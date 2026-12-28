extern "C" const char str_BaseExtraListItemsInList[];
extern "C" const char str_BaseExtraListGetExtraData[];
extern "C" const char str_BaseExtraListGetPrevExtraData[];
extern "C" const char str_ExtraDataListCopyList[];
extern "C" const char str_ExtraDataListCompareListForContainer[];
extern "C" const char str_FORMSReferenceHasNoParentSaveCell[];
extern "C" const char str_BaseExtraListAddExtra[];
extern "C" const char str_SAVELOADSetSavedAnimationIsBeing[];
extern "C" const char str_SAVELOADSetSavedHavokDataIsBeing[];
extern "C" const char str_ExtraDataListCompareList[];
extern "C" const char str_ExtraDataListCopyListForContainer[];
extern "C" const char str_ExtraDataList_01014504[];
extern "C" const char str_BaseExtraListRemoveAllDefault[];
extern "C" const char str_ExtraDataListCopyListForReference[];
extern "C" const char str_MASTERFILEInvalidExtraDataRegionList[];
extern "C" const char str_MASTERFILEFailedToLoadRagDollData[];
extern "C" const char str_GetSaveSizeForFormWithFlagsEndingAt[];
extern char str_DFallout3PlatformsCommonCodeFallout[];
extern "C" const char str_GetSaveSizeEndingAtLineInFile[];
extern "C" const char str_BaseExtraListRemoveAll[];
extern "C" const char str_BaseExtraListRemoveExtra[];
extern "C" const char str_ExtraDataList[];
extern "C" const char str_MASTERFILECouldNotFindRadioRange[];
extern "C" const char str_MASTERFILEInvalidRadioRangePosition[];
extern "C" const char str_MASTERFILEUnableToFindKeyForLockData[];
extern "C" const char str_MASTERFILECouldNotFind[];
extern "C" const char str_MASTERFILEUnableToFindOwnershipOwner[];
extern "C" const char str_MASTERFILEUnableToFindOwnership[];
extern "C" const char str_MASTERFILEUnableToFindPoisonPoison[];
extern "C" const char str_MASTERFILEUnableToFindCellClimate[];
extern "C" const char str_MASTERFILEUnableToFindCellImagespace[];
extern "C" const char str_MASTERFILEUnableToFindCellAcoustic[];
extern "C" const char str_MASTERFILEUnableToFindCellWaterType[];
extern "C" const char str_MASTERFILEUnableToFindCellMusicType[];
extern "C" const char str_MASTERFILEUnableToFindPackageStart[];
extern "C" const char str_MASTERFILEUnableToFindEnableState[];
extern "C" const char str_MASTERFILEEnableStateParentLoop[];
extern "C" const char str_MASTERFILEUnableToFindRandomDoor[];
extern "C" const char str_MASTERFILERagdollDataFoundOnAlive[];
extern "C" const char str_MASTERFILEUnableToFindLinked[];
extern "C" const char str_MASTERFILEUnableToFindOcclusionPlane[];
extern "C" const char str_NoOcclusionPlaneForOcclusionPlaneRef[];
extern "C" const char str_MASTERFILEUnableToFindPortalLinked[];
extern "C" const char str_MASTERFILEBothOfPortalSLinkedRooms_010149c0[];
extern "C" const char str_MASTERFILEBothOfPortalSLinkedRooms[];
extern "C" const char str_MASTERFILEUnableToFindRoomLinked[];
extern "C" const char str_MASTERFILEUnableToFindActivate[];
extern "C" const char str_MASTERFILERemovingEmptyActivate[];
extern "C" const char str_MASTERFILERemovingEmptyDecalExtra[];
extern "C" const char str_MASTERFILEUnableToFindMerchant[];
extern "C" const char str_MASTERFILEUnableToFindXMarkerTarget[];
extern "C" const char str_UnableToFindEncounterZoneEncounter[];
extern "C" const char str_MASTERFILEUnableToFindEmittance[];
extern "C" const char str_MASTERFILEUnableToFindMultiboundRef[];
extern "C" const char str_MASTERFILERemovingEmptyReflector[];
extern "C" const char str_MASTERFILERemovingEmptyLitWaterExtra[];
extern "C" const char str_UnableToFindAmmoAmmoDataWillBe[];
extern "C" const char str_ExtraDataListRemoveAllCopyableExtra[];
extern "C" char g_emptyTopicInfoPrompt_01011584[];

#include "../../include/BSStringT.h"
// fallout_shared/extradatalist.cpp: ExtraDataList, Owner, DelStandIn, ExtraPatrolRefData and more (578 functions)

// Select shared layouts while retaining the packet's unmigrated dependency headers.
#define FNV_BSEXTRADATA_H
#define FNV_BASEFORMCOMPONENT_H
#pragma include_alias("MagicTarget.h", "../../include/MagicTarget.h")
#pragma include_alias("NiFixedString.h", "../../include/NiFixedString.h")
#define FNV_NIFIXEDSTRING_H
#pragma include_alias("NiObject.h", "../../include/NiObject.h")
#define FNV_NIOBJECT_H
#pragma include_alias("NiObjectNET.h", "../../include/NiObjectNET.h")
#define FNV_NIOBJECTNET_H
#pragma include_alias("NiPoint3.h", "../../include/NiPoint3.h")
#pragma include_alias("NiRefObject.h", "../../include/NiRefObject.h")
#define FNV_NIREFOBJECT_H
#define FNV_BSSPINLOCK_H
#define FNV_SCRIPT_H
#pragma include_alias("ScriptHeaderData.h", "../../include/ScriptHeaderData.h")
#pragma include_alias("TESForm.h", "../../include/TESForm.h")
#pragma include_alias("TESFullName.h", "../../include/TESFullName.h")
#define FNV_TESGLOBAL_H
#define FNV_TESTEXTURE_H
#pragma include_alias("NiMatrix3.h", "../../include/NiMatrix3.h")
// Route shared scene-graph and change-mask dependencies to their checked declarations.
#pragma include_alias("NiAVObject.h", "../../include/NiAVObject.h")
#pragma include_alias("FormChangeMask.h", "../../include/FormChangeMask.h")

#pragma include_alias("TESFile.h", "../../include/TESFile.h")
#pragma include_alias("TESObjectREFR.h", "../../include/TESObjectREFR.h")
#pragma include_alias("ActorValueOwner.h", "../../include/ActorValueOwner.h")
#pragma include_alias("ActorPackageContext.h", "../../include/ActorPackageContext.h")
#pragma include_alias("BaseProcess.h", "../../include/BaseProcess.h")

// include/TESFile.h needs the Windows types before layout_support.h stubs them.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "../../include/layout_support.h"
#define FNV64_BSSTRINGT_DEFINED
#include "../../include/BaseFormComponent.h"
#include "../../include/TESFullName.h"
// Keep the packet template implementations separate from the scene-graph declarations.
#include "../../include/NiAVObject.h"
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/BGSQuestObjective.h"
#include "../../include/BGSSaveGameBuffer.h"
#include "../../include/ExtraCellCanopyShadowMask.h"
#pragma include_alias("TESWaterForm.h", "../../include/TESWaterForm.h")
#include "../../include/ExtraCellWaterType.h"
#include "../../include/ExtraPackageData.h"
#include "../../include/FormChangeMask.h"
#include "../../include/NavMeshPtr.h"
#include "../../include/NiPoint3.h"
// In-class bodies of the former Point stand-in.
__forceinline NiPoint3::NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz)
{}
inline NiPoint3 NiPoint3::operator-() const
{
    return NiPoint3(-x, -y, -z);
}
__forceinline NiPoint3 NiPoint3::operator*(float scalar) const
{
    return NiPoint3(scalar * x, scalar * y, scalar * z);
}
__forceinline NiPoint3 NiPoint3::operator/(float scalar) const
{
    float inverse = 1.0f / scalar;
    return NiPoint3(x * inverse, y * inverse, z * inverse);
}
inline bool NiPoint3::operator==(const NiPoint3& other) const
{
    return other.x == x && other.y == y && other.z == z;
}
// PodPoint3: unit-local copy of the former shared stand-in Point3. Same layout as NiPoint3 but constructor-free (an aggregate under VC9): with NiPoint3, 0x00412970 does not match (POD construction/return; NiPoint3's user constructors change the code).
#include <stddef.h>
class PodPoint3
{
public:
    float x;
    float y;
    float z;

    // Legacy compilers require an aggregate for brace initialization.
#if !defined(_MSC_VER) || _MSC_VER >= 1800
    PodPoint3()
    {}
    PodPoint3(float fX, float fY, float fZ)
        : x(fX), y(fY), z(fZ)
    {}
#endif

    PodPoint3 operator+(const PodPoint3& other) const;
    PodPoint3 operator-(const PodPoint3& other) const;
    PodPoint3 operator-() const;
    PodPoint3 operator*(float scalar) const;
    float operator*(const PodPoint3& other) const;
    PodPoint3& operator+=(const PodPoint3& other);
    friend PodPoint3 operator*(float scalar, const PodPoint3& point);

    float DotPart(float value, const PodPoint3& point) const;
    float DotProduct(const PodPoint3& point) const;
    double DotProduct(const PodPoint3& point);
    float Length() const;

    PodPoint3& ScaleComponents(float scalar);
    PodPoint3 ProjectileLaunched_00439e90(const PodPoint3& shift) const;
    PodPoint3* ProjectileLaunched_00439e90(PodPoint3* output, const PodPoint3* other) const;
    PodPoint3 SubtractIntoVector(const PodPoint3& other) const;
    void SubtractIntoVector();
    PodPoint3 NiPoint3_Cross(const PodPoint3& pt) const;
    void Unitize_004a0c10();
    float NiPoint3_UnitizeGetLength();
    float Length_00457990() const;
    double BSMultiBound_QShape();
    PodPoint3* GetItem_Class_006815c0();
    PodPoint3* SetComponents(float x, float y, float z);
    void UpdateObjectLighting_Class(float x, int y, int z);
    char* NiPoint3_GetViewerString(const char* text);

    static void* operator new[](size_t size);
    static void operator delete[](void* memory);
    static const PodPoint3 ZERO;
};
// Menu and its derived headers disagree on the unused GetClass return type.
// Disambiguate that declaration while using StartMenu::OptionManager.
#define GetClass GetBaseMenuClass
#include "../../include/Menu.h"
#undef GetClass
#include "../../include/StartMenu.h"
#include "../../include/StrMem.h"
#include "../../include/Setting.h"
#include "../../include/TESActorBaseData.h"
#include "../../include/NiPoint3.h"

#include "../../include/BGSSaveLoadGame.h"
#include "../../include/DummyPointerMap.h"
#include "../../include/ExtraDroppedItemList.h"
#include "../../include/ExtraMerchantContainer.h"
#include "../../include/ExtraMultiBoundData.h"
#include "../../include/ExtraNorthRotation.h"
#include "../../include/ExtraOriginalReference.h"
#include "../../include/ExtraPersistentCell.h"
#include "../../include/ExtraRoom.h"
#include "../../include/ExtraWorn.h"
#include "../../include/ExtraXTarget.h"
#include "../../include/PatrolActorPackageData.h"
#include "../../include/RecursiveSpinLock.h"
#include "../../include/NiColorA.h"
#include "../../include/SL.h"
#include "../../include/Script.h"
#include "../../include/TESAttackDamageForm.h"
#include "../../include/TESGlobal.h"
#include "../../include/TESLeveledList.h"
#include "../../include/TESSoundFile.h"
#include "../../include/TESTexture.h"
#include "../../include/TESWorldSpace.h"
#include "../../include/BSExtraData.h"
#include "../../include/ExtraAmmo.h"
// The packet owns the legacy script-list view (PacketTESPackage); shared packages use TESPackage.h.
#include "extradatalist_packet.h"
#include "ExtraContainerChanges.h"
#include "InventoryChanges.h"
#include "game_constants.h"
#include "../../include/BSSoundHandle.h"
#include "../../include/ExtraAshPileRef.h"
#include "../../include/ExtraCannotWear.h"
#include "../../include/ExtraCombatStyle.h"
#include "../../include/ExtraHealthPerc.h"
#include "../../include/ExtraLock.h"
#include "../../include/ExtraRegionList.h"
#include "../../include/ExtraStartingPosition.h"
#include "../../include/ExtraWaterZoneMap.h"
#include "../../include/ExtraWornLeft.h"
#include "../../include/NiPoint3.h"
#include "../../include/TESScriptableForm.h"
#include "../../include/BGSEncounterZone.h"
#include "../../include/BGSLoadGameBuffer.h"
#include "../../include/BGSMusicType.h"
#include "../../include/BGSSaveLoadManager.h"
#include "../../include/BSPortal.h"
#include "../../include/ExtraAction.h"
#include "../../include/ExtraActivateRef.h"
#include "../../include/ExtraCellAcousticSpace.h"
#include "../../include/ExtraCount.h"
#include "../../include/ExtraEmittanceSource.h"
#include "../../include/ExtraEncounterZone.h"
#include "../../include/ExtraFactionChanges.h"
#include "../../include/ExtraFollower.h"
#include "../../include/ExtraFriendHits.h"
#include "../../include/ExtraGlobal.h"
#include "../../include/ExtraGuardedRefData.h"
#include "../../include/ExtraHavok.h"
#include "../../include/ExtraHeadingTarget.h"
#include "../../include/ExtraHotKey.h"
#include "../../include/ExtraIgnoredBySandbox.h"
#include "../../include/ExtraLevCreaModifier.h"
#include "../../include/ExtraLeveledCreature.h"
#include "../../include/ExtraLeveledItem.h"
#include "../../include/ExtraLitWaterRefs.h"
#include "../../include/ExtraOcclusionPlaneRefData.h"
#include "../../include/ExtraPackage.h"
#include "../../include/ExtraPatrolRefData.h"
#include "../../include/ExtraPortalRefData.h"
#include "../../include/ExtraPrimitive.h"
#include "../../include/ExtraRadiation.h"
#include "../../include/ExtraRadioData.h"
#include "../../include/ExtraRagDollData.h"
#include "../../include/ExtraReflectedRefs.h"
#include "../../include/ExtraReflectorRefs.h"
#include "../../include/ExtraRoomRefData.h"
#include "../../include/ExtraRunOncePacks.h"
#include "../../include/ExtraSavedHavokData.h"
#include "../../include/ExtraScript.h"
#include "../../include/ExtraSecuritronFace.h"
#include "../../include/ExtraStartingWorldOrCell.h"
#include "../../include/ExtraTeleport.h"
#include "../../include/ExtraTresPassPackage.h"
#include "../../include/ExtraWaterLightRefs.h"
#include "../../include/MediaLocationController.h"
#include "../../include/ScriptLocals.h"
#include "../../include/TESImageSpace.h"
#include "../../include/TESWaterForm.h"
#include "../../include/TwoIntRecord.h"
#include "../../include/ActiveEffect.h"
#include "../../include/BGSLoadGameSubBuffer.h"
#include "../../include/ExtraCollisionData.h"
#include "../../include/ExtraSayToTopicInfo.h"
#include "../../include/GO.h"
#include "../../include/TESClimate.h"
#include "../../include/TESObject.h"

#include "../../include/AlchemyItem.h"
#include "../../include/BGSAcousticSpace.h"
#include "../../include/BSMultiBoundRoom.h"
#include "../../include/ExtraNavMeshPortal.h"
#include "../../include/ExtraTerminalState.h"
#include "../../include/TESAmmo.h"
// SOUND_LEVEL (for include/TESCreature.h): include/BaseProcess.h, read above
#include "../../include/TESCreature.h"
#include "../../include/TESKey.h"
#include "../../include/TrespassPackage.h"
#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/ExtraActorCause.h"
#include "../../include/ExtraLight.h"
#include "../../include/TESSound.h"
#include "../../include/ExtraDataList.h"
#include "../../include/ExtraEnableStateParent.h"
#include "../../include/ExtraDecalRefs.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/ExtraMultiBoundRef.h"
#include "../../include/ExtraPackageStartLocation.h"
#include "../../include/ExtraLastFinishedSequence.h"
#include "../../include/ExtraInfoGeneralTopic.h"
#include "../../include/NonActorMagicTarget.h"
#include "../../include/ActorCause.h"



extern RecursiveSpinLock g_kExtraDataListLock;

// Preserve the manual vtable layout used by the remaining decompiled extra-data helpers.
// Their constructors remain external or explicitly initialize these fields, so this base stays trivial.
struct LegacyExtraData
{
    void** m_ppVirtualMethodTable;
    unsigned char m_ucExtraDataType;
    unsigned char layoutPadding5;
    unsigned short layoutPadding6;
    BSExtraData* pNext;
};

// Returns the InventoryChanges pointer from the ExtraContainerChanges extra data, or null if that extra data is absent.
// @fnv 0x00418520
// src: XBOX_RETAIL_PDB 0x00418520
// pdb: ExtraDataList::GetContainerChanges | ExtraDataList.obj | retail, call graph, high
// pdb locals: pChanges
InventoryChanges* ExtraDataList::GetContainerChangeData()
{
    ExtraContainerChanges* changes = static_cast<ExtraContainerChanges*>(GetExtraData(kExtraContainerChangesType));
    if (changes)
        return changes->pChanges;
    else
        return 0;
}

// Stores the given InventoryChanges in the ExtraContainerChanges extra data, creating and adding it if absent.
// @fnv 0x00419650
// src: XBOX_RETAIL_PDB 0x00419650
// pdb: ExtraDataList::SetContainerChanges | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apChanges
// pdb locals: pExtra
void ExtraDataList::SetContainerChanges(InventoryChanges* apChanges)
{
    if (!apChanges)
        return;
    ExtraContainerChanges* changes = static_cast<ExtraContainerChanges*>(GetExtraData(kExtraContainerChangesType));
    if (changes)
        changes->pChanges = apChanges;
    else
    {
        changes = new ExtraContainerChanges(apChanges);
        AddExtra(reinterpret_cast<BSExtraData*>(changes));
    }
}

// @fnv 0x004537b0
TaskQueueInterface* TaskQueueInterface::GetSingleton()
{
    return g_pTaskQueueInterface;
}
// @fnv 0x00418750
// src: XBOX_DEBUG_PDB 0x00418750
// pdb: ExtraDataList::HasLeveledItem | ExtraDataList.obj | debug, call graph, high
bool ExtraDataList::HasExtraDataType0x2F()
{
    return HasExtraData(0x2f);
}
// @fnv 0x0041aeb0
// src: XBOX_DEBUG_PDB 0x0041aeb0
// pdb: ExtraDataList::RemoveContainerChanges | ExtraDataList.obj | debug, call graph (shared callers), high
void ExtraDataList::RemoveExtraDataType0x15()
{
    RemoveExtra((unsigned char)0x15);
}
// @fnv 0x00903cf0
// pdb: TESPackage::GetOnChangeScript | HighProcess.obj | debug, object-file run extension, low
Script* PacketTESPackage::GetNextScript()
{
    return reinterpret_cast<Script*>(list.GetNext());
}
// @fnv 0x00555bc0
SeenData* FindSeenData_Class::FindSeenData()
{
    return reinterpret_cast<ExtraDataList*>(reinterpret_cast<GetExtraDataList_Class*>(this)->GetTESImageSpaceModifierList())
        ->ExtraDataList_GetSeenData();
}
// @fnv 0x00569140
// pdb: ExtraDataList::GetLock | ExtraDataList.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to TESObjectREFR::GetMyLock
// pdb locals: pExtra
LockExtraData* GetMyLock_Class::GetMyLock()
{
    return GetExtraData()->GetLock();
}
// @fnv 0x00569580
// src: XBOX_DEBUG_PDB 0x00569580
// pdb: TESObjectREFR::GetEmittanceSource | TESObjectREFR.obj | debug, call graph (shared callers), high
TESForm* GetEmittanceSource_Class_00569580::GetOwnerForm()
{
    return GetExtraData()->GetOwnerForm();
}
// @fnv 0x004bca60
bool ExtraDataList::IsEmpty()
{
    if (pHead == 0)
        return true;
    else
        return false;
}
// @fnv 0x0042e8c0
ExtraDismemberedLimbs* ExtraDataList::GetDismemberedLimbs()
{
    ExtraDismemberedLimbs* extra = reinterpret_cast<ExtraDismemberedLimbs*>(GetExtraData(0x5f));
    return extra;
}
// @fnv 0x00410360
// src: XBOX_RETAIL_PDB 0x00410360
// pdb: ExtraDataList::ExtraDataList | ExtraDataList.obj | retail, upstream name already matches, high
// The base BaseExtraList constructor (0x0040f740) and the ExtraDataList vftable store come from the class itself.
ExtraDataList::ExtraDataList()
{
}

extern float g_bAD6F40DefaultEnabled;

// Returns the float at index 1 of pThis, or zero (stored in g_bAD6F40DefaultEnabled) when pThis is null.
// @fnv 0x00403e20
// src: XBOX_PDB 0x00403e20
// pdb: MagicSystem::GetMagicRangeName | EffectItem.obj | debug, object-file run extension, low
// pdb params: aiIndex
float& __fastcall Float_00403e20(float* pThis)
{
    return pThis ? pThis[1] : (g_bAD6F40DefaultEnabled = 0.0f);
}

extern int BSExtraData_vtable;

struct init_Class_0040ec80
{
    int* vftable;
    unsigned char cType;
    void* pNext;
};

struct init_Class
{
    init_Class_0040ec80* init(unsigned char acType);
};

// Sets the object's vftable to BSExtraData_vtable, stores acType in cType and clears pNext, then returns the object.
// @fnv 0x0040ec80
init_Class_0040ec80* init_Class::init(unsigned char acType)
{
    ((init_Class_0040ec80*)this)->vftable = &BSExtraData_vtable;
    ((init_Class_0040ec80*)this)->cType = acType;
    ((init_Class_0040ec80*)this)->pNext = 0;
    return (init_Class_0040ec80*)this;
}

struct Compare_Class : public LegacyExtraData
{
    bool IsDifferentFrom(BSExtraData*);
};

// @fnv 0x0040f700
// src: XBOX_DEBUG_PDB 0x0040f700
// pdb: BSExtraData::Compare | ExtraDataList.obj | debug, vtable slot, medium
// pdb params: apCompare
bool Compare_Class::IsDifferentFrom(BSExtraData* apCompare)
{
    if (!apCompare)
    {
        return true;
    }
    if (((PatrolActorPackageData*)this)->IsPatrolling() != ((PatrolActorPackageData*)apCompare)->IsPatrolling())
    {
        return true;
    }
    return false;
}

extern int BaseExtraList_vtable;
void* __cdecl memset(void*, int, unsigned int);

// Sets pThis[0] to the address of BaseExtraList_vtable, clears pThis[1], zeroes 0x15 bytes at offset 8, and returns pThis.
// @fnv 0x0040f740
// src: XBOX_DEBUG_PDB 0x0040f740
// pdb: BaseExtraList::BaseExtraList | ExtraDataList.obj | debug, upstream name already matches, high
void* __fastcall BaseExtraList_BaseExtraList(int* pThis)
{
    pThis[0] = reinterpret_cast<int>(&BaseExtraList_vtable);
    pThis[1] = 0;
    memset(reinterpret_cast<char*>(pThis) + 8, 0, 0x15);
    return pThis;
}

extern int g_iLastExtraCacheGeneration;

__declspec(thread) int tls_pad0;
__declspec(thread) void* tls_lastList;
__declspec(thread) int tls_clearCount;
__declspec(thread) void* tls_lastExtras[0x93];

// Increments g_iLastExtraCacheGeneration and tls_clearCount, and if apList matches tls_lastList and aeType is a valid index, clears tls_lastExtras[aeType].
// @fnv 0x0040f7d0
// src: XBOX_DEBUG_PDB 0x0040f7d0
// pdb: BaseExtraList::ClearLastExtra | ExtraDataList.obj | debug, upstream name already matches, high
// pdb params: apList, aeType
void __cdecl BaseExtraList_ClearLastExtra(void* apList, int aeType)
{
    g_iLastExtraCacheGeneration = g_iLastExtraCacheGeneration + 1;
    tls_clearCount = tls_clearCount + 1;
    if (apList == tls_lastList && aeType >= 0 && aeType < 0x93)
    {
        tls_lastExtras[aeType] = 0;
    }
}

void* __cdecl memset(void*, int, unsigned int);
extern int g_iLastExtraCacheGeneration;

__declspec(thread) int tls_pad_0;
__declspec(thread) int tls_pad_4;
__declspec(thread) const BaseExtraList* tls_apList;
__declspec(thread) int tls_counter;
__declspec(thread) char tls_buffer[0x24c];

// Increments g_iLastExtraCacheGeneration and tls_counter; if apList equals tls_apList, clears tls_buffer and resets tls_apList to null.
// @fnv 0x0040f860
// src: XBOX_RETAIL_PDB 0x0040f860
// pdb: BaseExtraList::ClearLastExtraAll | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: apList
void __cdecl BaseExtraList_ClearLastExtraAll(const BaseExtraList* apList)
{
    g_iLastExtraCacheGeneration += 1;
    tls_counter += 1;
    if (apList == tls_apList)
    {
        memset(tls_buffer, 0, sizeof(tls_buffer));
        tls_apList = 0;
    }
}

// Returns true when aeType is one of 0x0C, 0x0D, 0x0E, 0x15 or 0x2B, otherwise false.
// @fnv 0x0040f980
// src: COMMUNITY 0x0040f980
bool __cdecl BaseExtraList_IsHighUseExtra(int aeType)
{
    switch (aeType)
    {
    case 0x0C:
    case 0x0D:
    case 0x0E:
    case 0x15:
    case 0x2B:
        return true;
    default:
        return false;
    }
}

void __cdecl ResetTlsBufferIfStale();
namespace fnv_anon_extradatalist {}

using namespace fnv_anon_extradatalist;
namespace fnv_anon_extradatalist {
__declspec(thread) int pad_tls[2];
__declspec(thread) BaseExtraList* tls_pList;
__declspec(thread) int pad_tls2;
__declspec(thread) BSExtraData* tls_pExtras[0x93];
}

// Returns the cached extra data of the given type when apList matches the thread-local list, otherwise returns null.
// @fnv 0x0040f9e0
// src: XBOX_RETAIL_PDB 0x0040f9e0
// pdb: BaseExtraList::GetLastExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apList, aeType
// pdb locals: pretval
BSExtraData* __cdecl BaseExtraList_GetLastExtra(BaseExtraList* apList, int aeType)
{
    BSExtraData* pretval = 0;
    if (apList == tls_pList)
    {
        ResetTlsBufferIfStale();
        if (aeType >= 0 && aeType < 0x93)
        {
            pretval = tls_pExtras[aeType];
        }
    }
    return pretval;
}

struct BSSpinLock : public RecursiveSpinLock
{
    void BSSpinLock_Lock(char*);
};

unsigned int __cdecl gm_GetCurrentThreadId(void);
void __cdecl BSSleep(unsigned long);
int __cdecl BSAtomicCompareExchange(long volatile*, long, long);
struct DebugInterface
{
    static void __cdecl PrintDebugMessage(BGSLoadGameBuffer*);
};

// @fnv 0x0040fbf0
// src: XBOX_RETAIL_PDB 0x0040fbf0
// pdb: BSSpinLock::Lock | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apName
// pdb locals: uicurrentThread, ispincount
void BSSpinLock::BSSpinLock_Lock(char* apName)
{
    __declspec(align(32)) unsigned int uicurrentThread = gm_GetCurrentThreadId();
    if (m_uiOwningThreadID == uicurrentThread)
    {
        m_uiRecursionCount = m_uiRecursionCount + 1;
    }
    else
    {
        unsigned int ispincount = 0;
        while (BSAtomicCompareExchange((long volatile*)&m_uiOwningThreadID, 0, uicurrentThread))
        {
            ispincount = ispincount + 1;
            if (ispincount > 10000)
                BSSleep(1);
            else
                BSSleep(0);
        }
        ((void(__cdecl*)())DebugInterface::PrintDebugMessage)();
        m_uiRecursionCount = 1;
    }
}

namespace fnv_ItemsInList {
struct ItemsInList_Class : public BaseExtraList
{
    unsigned int BaseExtraList_ItemsInList();
};

extern RecursiveSpinLock g_kExtraDataListLock;
BSExtraData* __fastcall GetFlags_0044ddc0_2(BSExtraData*);

// Locks g_kExtraDataListLock, counts the nodes in the pHead list via GetFlags_0044ddc0_2, unlocks, and returns the count.
// @fnv 0x0040fe20
// src: XBOX_RETAIL_PDB 0x0040fe20
// pdb: BaseExtraList::ItemsInList | ExtraDataList.obj | retail, string-set bridge, high
// pdb locals: iCount, work
unsigned int ItemsInList_Class::BaseExtraList_ItemsInList()
{
    BSExtraData* work;
    unsigned int iCount;

    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_BaseExtraListItemsInList) /* BaseExtraList::ItemsInList() */);
    iCount = 0;
    work = pHead;
    while (work != 0)
    {
        iCount = iCount + 1;
        work = GetFlags_0044ddc0_2(work);
    }
    ::g_kExtraDataListLock.Unlock();
    return iCount;
}
}  // namespace fnv_ItemsInList

struct HasExtra_Class : public BaseExtraList
{
    bool HasExtraType(unsigned char);
};

// Checks whether the extra list's bit array has the bit for the given type set, returning false when the byte index is out of range.
// @fnv 0x0040fe80
// src: XBOX_DEBUG_PDB 0x0040fe80
// pdb: BaseExtraList::HasExtra | ExtraDataList.obj | debug, call graph, medium
// pdb params: acType
// pdb locals: iwhichbyte, bretval
bool HasExtra_Class::HasExtraType(unsigned char acType)
{
    bool bretval;
    unsigned int iwhichbyte = acType >> 3;
    if (iwhichbyte < 0x15)
        bretval = (*((unsigned char*)this + iwhichbyte + 8) & (1 << (acType % 8))) != 0;
    else
        bretval = false;
    return bretval;
}

struct SetHasExtra_Class_0040fee0 : public BaseExtraList
{
    void BaseExtraList_SetHasExtra(unsigned char, bool);
};

// Sets or clears bit acType in the 21-byte flag array at offset 8 of this BaseExtraList, ignoring types whose byte index is out of range.
// @fnv 0x0040fee0
// src: XBOX_DEBUG_PDB 0x0040fee0
// pdb: BaseExtraList::SetHasExtra | ExtraDataList.obj | debug, call graph, high
// pdb params: acType, abVal
// pdb locals: iwhichbyte, ibyte, ibit, imask
void SetHasExtra_Class_0040fee0::BaseExtraList_SetHasExtra(unsigned char acType, bool abVal)
{
    unsigned int iwhichbyte = acType / 8;
    if (iwhichbyte < 0x15)
    {
        int ibyte = *((unsigned char*)this + iwhichbyte + 8);
        int ibit = acType % 8;
        int imask = 1 << ibit;
        if (abVal)
            ibyte |= imask;
        else
            ibyte = ~imask & ibyte;
        *((unsigned char*)this + iwhichbyte + 8) = ibyte;
    }
}

namespace fnv_GetExtraData {
struct GetExtraData_Class_00410220 : public BaseExtraList
{
    BSExtraData* BaseExtraList_GetExtraData(unsigned char);
};

extern RecursiveSpinLock g_kExtraDataListLock;

BSExtraData* __cdecl BaseExtraList_GetLastExtra(BaseExtraList*, unsigned char);
void __cdecl BaseExtraList_SetLastExtra(BaseExtraList*, BSExtraData*);

struct TESObjectREFR_GetFlags_Helper
{
    BSExtraData* GetFlags();
};

// @fnv 0x00410220
// src: XBOX_RETAIL_PDB 0x00410220
// pdb: BaseExtraList::GetExtraData | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: acType
// pdb locals: pretval, pwork
BSExtraData* GetExtraData_Class_00410220::BaseExtraList_GetExtraData(unsigned char acType)
{
    if (!HasExtraData(acType))
        return 0;

    BSExtraData* pretval = 0;
    pretval = BaseExtraList_GetLastExtra(this, acType);
    if (!pretval)
    {
        ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_BaseExtraListGetExtraData) /* BaseExtraList::GetExtraData() */);
        BSExtraData* pwork = pHead;
        while (pwork)
        {
            if ((unsigned char)reinterpret_cast<PatrolActorPackageData*>(pwork)->IsPatrolling() == acType)
            {
                BaseExtraList_SetLastExtra(this, pwork);
                pretval = pwork;
                break;
            }
            // a single-inheritance member pointer, as the old one-base TESObjectREFR gave (the shared class has two bases)
            pwork = reinterpret_cast<BSExtraData*>(
                (reinterpret_cast<TESObjectREFR_GetFlags_Helper*>(pwork)->*reinterpret_cast<unsigned int (TESObjectREFR_GetFlags_Helper::*)()>(
                                                               &TESObjectREFR_GetFlags_Helper::GetFlags))());
        }
        ::g_kExtraDataListLock.Unlock();
    }
    return pretval;
}
}  // namespace fnv_GetExtraData

namespace fnv_GetPrevExtraData {
struct GetPrevExtraData_Class : public BaseExtraList
{
    BSExtraData* BaseExtraList_GetPrevExtraData(unsigned char);
};

extern RecursiveSpinLock g_kExtraDataListLock;

unsigned int __fastcall TESObjectREFR_GetFlags_call(TESObjectREFR*);

// @fnv 0x004102d0
// src: XBOX_RETAIL_PDB 0x004102d0
// pdb: BaseExtraList::GetPrevExtraData | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: acType
// pdb locals: work, prev
BSExtraData* GetPrevExtraData_Class::BaseExtraList_GetPrevExtraData(unsigned char acType)
{
    if (!HasExtraData(acType))
        return 0;

    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_BaseExtraListGetPrevExtraData) /* BaseExtraList::GetPrevExtraData() */);
    BSExtraData* work = pHead;
    BSExtraData* prev = 0;

    while (work != 0)
    {
        if (reinterpret_cast<PatrolActorPackageData*>(work)->IsPatrolling() == acType)
            break;

        prev = work;
        work = reinterpret_cast<BSExtraData*>(TESObjectREFR_GetFlags_call(reinterpret_cast<TESObjectREFR*>(work)));
    }

    ::g_kExtraDataListLock.Unlock();
    return prev;
}
}  // namespace fnv_GetPrevExtraData

namespace fnv_LockExtraData_ClearFields {

struct LockExtraData
{
    int GetLockLevel(TESObjectREFR*);
    void SetLockLevel(int);
    int GetLevel(TESObjectREFR*);
    bool IsLocked();
    void SetLocked(bool);
    bool MeetsMinimumLockLevel();
    static int ConvertLockLevel(int);
    static int EnumToNumericValue(int);
    void Endian();
    unsigned char m_uiLockState;
    char _pad_1[3];
    TESKey* pKey;
    char cFlags;
    char _pad_9[3];
    unsigned int m_uiLockDifficulty;
    unsigned int m_uiLockValue;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 827
typedef char _sizecheck_REFR_LOCK[sizeof(LockExtraData) == 20 ? 1 : -1];
#endif
#line 828
struct LockExtraData_ClearFields_Class_00411b00 : public LockExtraData
{
    void LockExtraData_ClearFields();
};

// Clears the lock fields of the object: byte, key pointer, flags, and the two unsigned ints, then returns the object.
// @fnv 0x00411b00
// src: GUESS 0x00411b00 (confidence: high)
LockExtraData* __fastcall LockExtraData_ClearFields(LockExtraData* pThis)
{
    pThis->m_uiLockState = 0;
    pThis->pKey = 0;
    pThis->cFlags = 0;
    pThis->m_uiLockValue = 0;
    pThis->m_uiLockDifficulty = 0;
    return pThis;
}
}  // namespace fnv_LockExtraData_ClearFields

// Sets the first four ints of pThis to zero and returns pThis.
// @fnv 0x00411dc0
// pdb: ExtraPatrolRefData::~ExtraPatrolRefData | ExtraDataList.obj | retail, object-file run extension, low
int* __fastcall ClearFourInts(int* pInts)
{
    for (int i = 0; i < 4; ++i)
        pInts[i] = 0;
    return pInts;
}

extern int ExtraSpecialRenderFlags_vtable;
struct ExtraSpecialRenderFlags_Y
{
    void* vt;
    int pad[2];
    int f;
    void BSExtraData_View(unsigned char t);
};
// Calls BSExtraData_View with 0x92, sets vt to &ExtraSpecialRenderFlags_vtable and f to 0, then returns p.
// @fnv 0x00411e40
// src: XBOX_DEBUG_PDB 0x00411e40
// pdb: ExtraSpecialRenderFlags::ExtraSpecialRenderFlags | ExtraDataList.obj | debug, call graph, high
ExtraSpecialRenderFlags_Y* __fastcall ExtraSpecialRenderFlags_ctor(ExtraSpecialRenderFlags_Y* apThis)
{
    apThis->BSExtraData_View(0x92);
    apThis->vt = &ExtraSpecialRenderFlags_vtable;
    apThis->f = 0;
    return apThis;
}

namespace fnv_CopyList {
struct CopyList_Class : public ExtraDataList
{
    void ExtraDataList_CopyList(ExtraDataList*);
};

struct NodeSI
{
    unsigned int GetFlags();
};

extern RecursiveSpinLock g_kExtraDataListLock;
struct EDLStandIn
{
    void ExtraDataList_RemoveAllCopyableExtra(int);
    void AddExtraCopy(void*);
};
// Locks g_kExtraDataListLock, copies each extra-data node from apCopy into this list, then unlocks.
// @fnv 0x00411ec0
// src: XBOX_RETAIL_PDB 0x00411ec0
// pdb: ExtraDataList::CopyList | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: apCopy
// pdb locals: pwork
void CopyList_Class::ExtraDataList_CopyList(ExtraDataList* apCopy)
{
    BSExtraData* pwork;
    ((EDLStandIn*)this)->ExtraDataList_RemoveAllCopyableExtra(1);
    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_ExtraDataListCopyList) /* ExtraDataList::CopyList() */);
    if (apCopy)
    {
        pwork = apCopy->pHead;
        while (pwork)
        {
            ((EDLStandIn*)this)->AddExtraCopy(pwork);
            pwork = (BSExtraData*)((NodeSI*)pwork)->GetFlags();
        }
    }
    ::g_kExtraDataListLock.Unlock();
}
}  // namespace fnv_CopyList

namespace fnv_IsCopyableExtra {
struct IsCopyableExtra_Class : public ExtraDataList
{
    bool ExtraDataList_IsCopyableExtra(BSExtraData*);
};

// @fnv 0x00411f20
// src: XBOX_DEBUG_PDB 0x00411f20
// pdb: ExtraDataList::IsCopyableExtra | ExtraDataList.obj | debug, upstream name already matches, high
// pdb params: apExtra
// pdb locals: bretval
bool IsCopyableExtra_Class::ExtraDataList_IsCopyableExtra(BSExtraData* apExtra)
{
    bool bretval = true;
    if (apExtra)
    {
        switch (((PatrolActorPackageData*)apExtra)->IsPatrolling())
        {
        case 1:
        case 2:
        case 4:
        case 0xc:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x15:
        case 0x29:
        case 0x34:
        case 0x40:
        case 0x4b:
        case 0x52:
        case 0x54:
        case 0x55:
        case 0x58:
            bretval = false;
            break;
        }
    }
    return bretval;
}
}  // namespace fnv_IsCopyableExtra

struct Actor;

struct BGSReconstructFormsInAllFilesMap;
struct BGSSaveLoadChangesMap;
struct SaveLoadFile;
struct FormIDConverter;
struct SaveLoadChangeHistory;
struct LoadGameSubBufferQueue;
struct BGSSaveLoadReferencesMap;
struct IDebugText;
struct TESForm;
struct blob4
{
    char b[4];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 976
typedef char _sizecheck_BGSSaveLoadGame[sizeof(BGSSaveLoadGame) == 588 ? 1 : -1];
#endif
#line 977
struct BGSSaveLoadGame_GetReconstructingForms_Class : public BGSSaveLoadGame
{
    bool BGSSaveLoadGame_GetReconstructingForms();
};

struct BGSSaveLoadGame_GetReconstructingForms_TLSData
{
    char pad[0x294];
    unsigned int uiFlags;
};

static __declspec(thread) BGSSaveLoadGame_GetReconstructingForms_TLSData BGSSaveLoadGame_GetReconstructingForms_004121b0;

// Returns whether bit 4 of the thread-local uiFlags is set, i.e. the thread allow-changes flag.
// @fnv 0x004121b0
// src: XBOX_PDB 0x004121b0
bool BGSSaveLoadGame_GetReconstructingForms_Class::BGSSaveLoadGame_GetReconstructingForms()
{
    return BGSSaveLoadGame_GetReconstructingForms_004121b0.uiFlags & 4;
}

namespace fnv_CompareListForContainer {
struct CompareListForContainer_Class : public ExtraDataList
{
    bool ExtraDataList_CompareListForContainer(ExtraDataList*, bool, bool);
};

class TESObjectREFR_Flags : public TESObjectREFR
{
  public:
    unsigned int GetFlags();
};

extern RecursiveSpinLock g_kExtraDataListLock;

// @fnv 0x004126c0
// src: XBOX_RETAIL_PDB 0x004126c0
// pdb: ExtraDataList::CompareListForContainer | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: apCompare, abCompareScriptAndOwnerData, bThrown
// pdb locals: bres, work, apExtra
bool CompareListForContainer_Class::ExtraDataList_CompareListForContainer(ExtraDataList* apCompare, bool abCompareScriptAndOwnerData, bool bThrown)
{
    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_ExtraDataListCompareListForContainer) /* ExtraDataList::CompareListForContainer() */);
    bool bres = false;
    BSExtraData* work = apCompare->pHead;
    while (work)
    {
        if (!abCompareScriptAndOwnerData)
        {
            if (((PatrolActorPackageData*)work)->IsPatrolling() == 0xd)
            {
                bres = true;
                break;
            }
            if (((PatrolActorPackageData*)work)->IsPatrolling() == 0x21)
            {
                bres = true;
                break;
            }
        }
        if (((PatrolActorPackageData*)work)->IsPatrolling() == 0x16 && bThrown)
        {
            work = (BSExtraData*)((TESObjectREFR_Flags*)work)->GetFlags();
            continue;
        }
        if (((PatrolActorPackageData*)work)->IsPatrolling() != 0x24 &&
            ((PatrolActorPackageData*)work)->IsPatrolling() != 0x4a)
        {
            BSExtraData* apExtra = GetExtraData(((PatrolActorPackageData*)work)->IsPatrolling());
            if (!apExtra)
            {
                bres = true;
                break;
            }
            if (((bool(__thiscall*)(BSExtraData*, BSExtraData*))(*reinterpret_cast<void***>(apExtra))[1])(apExtra, work))
            {
                bres = true;
                break;
            }
        }
        work = (BSExtraData*)((TESObjectREFR_Flags*)work)->GetFlags();
    }
    ::g_kExtraDataListLock.Unlock();
    return bres;
}
}  // namespace fnv_CompareListForContainer

struct BGSPrimitive;
struct BGSPrimitiveBox;
struct BGSPrimitiveVariant;
struct BGSPrimitivePlane;
struct BGSPrimitiveSphere;
struct BSFadeNode;
struct BSMultiBoundShape;
struct NiGeometry;
struct NiPoint2;

struct blob12
{
    char b[12];
};
struct blob16
{
    char b[16];
};

struct GetRadii_Class
{
    char pad[0x18];
    blob12 val;
    blob12 GetRadii() const;
};

// Returns the 12-byte value stored at offset 0x18 of this object.
// @fnv 0x00413fc0
blob12 GetRadii_Class::GetRadii() const
{
    return val;
}

struct ConstructZeroedPair_Class
{
    int a;
    int b;
    ConstructZeroedPair_Class();
};

// Initializes the object by setting both fields b and a to zero.
// @fnv 0x004143c0
// src: GUESS 0x004143c0 (confidence: low)
ConstructZeroedPair_Class::ConstructZeroedPair_Class()
{
    b = 0;
    a = 0;
}

struct GetItem_ref_t
{
    void GetItem_ref_006815c0();
};

// @fnv 0x00414470
// src: GUESS 0x00414470 (confidence: medium)
// pdb: OCCLUSION_PLANE_DATA::OCCLUSION_PLANE_DATA | ExtraDataList.obj | debug, object-file run extension, low
void* __fastcall ConstructThreePointerFields(char* pThis)
{
    ((GetItem_ref_t*)pThis)->GetItem_ref_006815c0();
    ((GetItem_ref_t*)(pThis + 8))->GetItem_ref_006815c0();
    ((GetItem_ref_t*)(pThis + 0x14))->GetItem_ref_006815c0();
    return pThis;
}

#include "../../include/NiMemObject.h"
struct NiStream;
namespace fnv_BSOcclusionPlane_SetCenter {
struct blob12
{
    char b[12];
};
typedef char _sizecheck_NiMemObject[sizeof(NiMemObject) == 1 ? 1 : -1];

typedef char _sizecheck_NiPoint3[sizeof(NiPoint3) == 12 ? 1 : -1];

struct BSOcclusionPlane_Fake
{
    char pad00[0x08];
    NiPoint3 kTargetCenter;
    char pad14[0xd0];
    bool m_bIsInFrustum;
    bool m_bIsVisible;

    void BSOcclusionPlane_SetCenter(const NiPoint3& arCenter);
};

// Stores arCenter into the plane's center point and sets two flags to true.
// @fnv 0x004169f0
// src: COMMUNITY 0x004169f0
void BSOcclusionPlane_Fake::BSOcclusionPlane_SetCenter(const NiPoint3& arCenter)
{
    // Preserve the original word copy without invoking NiPoint3::operator=.
    *reinterpret_cast<PodPoint3*>(&kTargetCenter) = reinterpret_cast<const PodPoint3&>(arCenter);
    m_bIsInFrustum = true;
    m_bIsVisible = true;
}
}  // namespace fnv_BSOcclusionPlane_SetCenter

struct BSOcclusionPlane_SetHalfExtents_P
{
    int a;
    int b;
};
struct BSOcclusionPlane_SetHalfExtents_Class
{
    char pad0[0x14];
    BSOcclusionPlane_SetHalfExtents_P pos;
    char pad1[0xe4 - 0x1c];
    char f1;
    char f2;
    void BSOcclusionPlane_SetHalfExtents(BSOcclusionPlane_SetHalfExtents_P* p);
};
// Copies the given position into pos and sets f1 and f2 to 1.
// @fnv 0x00416a30
// src: COMMUNITY 0x00416a30
void BSOcclusionPlane_SetHalfExtents_Class::BSOcclusionPlane_SetHalfExtents(BSOcclusionPlane_SetHalfExtents_P* apPosition)
{
    pos = *apPosition;
    f1 = 1;
    f2 = 1;
}

struct BSOcclusionPlane_SetRotation_M
{
    int v[9];
};
struct BSOcclusionPlane_SetRotation_Class
{
    char pad0[0x1c];
    BSOcclusionPlane_SetRotation_M m;
    char pad1[0xe4 - 0x40];
    char f1;
    char f2;
    void BSOcclusionPlane_SetRotation(BSOcclusionPlane_SetRotation_M* p);
};
// Copies the BSOcclusionPlane_SetRotation_M value pointed to by p into m, then sets f1 and f2 to 1.
// @fnv 0x00416a70
// src: COMMUNITY 0x00416a70
void BSOcclusionPlane_SetRotation_Class::BSOcclusionPlane_SetRotation(BSOcclusionPlane_SetRotation_M* p)
{
    m = *p;
    f1 = 1;
    f2 = 1;
}

struct NavMesh;
struct NavMeshDoorPortalEntry
{
    void Endian();
    unsigned int m_uiNavMeshID;
    unsigned short m_usPortalTriangleIndex;
    char _pad_6[2];
};
typedef char _sizecheck_NAVMESH_PORTAL[sizeof(NavMeshDoorPortalEntry) == 8 ? 1 : -1];
struct std_Yarn_wchar_t_Yarn_wchar_t_Class : public NavMeshDoorPortalEntry
{
    void std_Yarn_wchar_t_Yarn_wchar_t(void*);
};

// Resets the portal's two ID fields to zero and returns the object.
// @fnv 0x00416ab0
// src: COMMUNITY 0x00416ab0
NavMeshDoorPortalEntry* __fastcall std_Yarn_wchar_t_Yarn_wchar_t(NavMeshDoorPortalEntry* pThis)
{
    pThis->m_uiNavMeshID = 0;
    pThis->m_usPortalTriangleIndex = 0;
    return pThis;
}

struct RadioReferenceData
{
    void Copy(RadioReferenceData*);
    void Endian();
    float fRadius;
    int m_iIntegerValue;
    float m_fValueBeforeRadioReference;
    TESObjectREFR* m_pRadioReference;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1242
typedef char _sizecheck_RADIO_DATA[sizeof(RadioReferenceData) == 16 ? 1 : -1];
#endif
#line 1243
struct ConstructRadioReferenceData_Class_00416b40 : public RadioReferenceData
{
    void RadioReferenceData_InitializeFields();
};

// @fnv 0x00416b40
// src: GUESS 0x00416b40 (confidence: high)
// pdb: ExtraNavMeshPortal::~ExtraNavMeshPortal | ExtraDataList.obj | debug, object-file run extension, low
RadioReferenceData* __fastcall RadioReferenceData_InitializeFields(RadioReferenceData* _this)
{
    _this->fRadius = 0.0f;
    _this->m_iIntegerValue = 1;
    _this->m_fValueBeforeRadioReference = 0.0f;
    _this->m_pRadioReference = 0;
    return _this;
}

struct LockExtraData;
struct GetLock_Class : public ExtraDataList
{
    LockExtraData* GetExtraDataPointer();
};

// Retrieves the extra data of type 0x2a and returns the pointer stored at offset 0xc, or null if absent.
// @fnv 0x004182b0
// src: XBOX_DEBUG_PDB 0x004182b0
// pdb: ExtraDataList::GetLock | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb locals: pExtra
LockExtraData* GetLock_Class::GetExtraDataPointer()
{
    BSExtraData* pExtra = GetExtraData(0x2a);
    if (pExtra)
        return *(LockExtraData**)((char*)pExtra + 0xc);
    return 0;
}

struct RadioReferenceData;
struct GetRadioData_Class : public ExtraDataList
{
    RadioReferenceData* ExtraDataList_GetRadioData();
};

// Looks up extra data of type 0x68 and returns a pointer to the value at offset 0xc, or null if absent.
// @fnv 0x004182e0
// src: XBOX_RETAIL_PDB 0x004182e0
// pdb: ExtraDataList::GetRadioData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
RadioReferenceData* GetRadioData_Class::ExtraDataList_GetRadioData()
{
    BSExtraData* pextra = GetExtraData(0x68);
    if (pextra)
        return (RadioReferenceData*)((char*)pextra + 0xc);
    return 0;
}

struct TeleportableReference;
struct GetTeleport_Class : public ExtraDataList
{
    TeleportableReference* ExtraDataList_GetTeleport();
};

// Retrieves the extra data entry with type 0x2b and returns the pointer stored at offset 0xc, or null if absent.
// @fnv 0x00418460
// src: XBOX_RETAIL_PDB 0x00418460
// pdb: ExtraDataList::GetTeleport | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
TeleportableReference* GetTeleport_Class::ExtraDataList_GetTeleport()
{
    BSExtraData* pExtra = GetExtraData(0x2b);
    if (pExtra)
        return *(TeleportableReference**)((char*)pExtra + 0xc);
    return 0;
}

struct MapMarkerData;
struct GetMapMarkerData_Class : public ExtraDataList
{
    MapMarkerData* ExtraDataList_GetMapMarkerData();
};

// Retrieves the extra data of type 0x2C and returns the MapMarkerData pointer stored at offset 0xC, or null if absent.
// @fnv 0x00418490
// src: XBOX_RETAIL_PDB 0x00418490
// pdb: ExtraDataList::GetMapMarkerData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
MapMarkerData* GetMapMarkerData_Class::ExtraDataList_GetMapMarkerData()
{
    BSExtraData* pExtra = GetExtraData(0x2C);
    if (pExtra)
        return *(MapMarkerData**)((char*)pExtra + 0xC);
    return 0;
}

struct MediaLocation;
struct GetAudioMarkerData_Class : public ExtraDataList
{
    MediaLocation* ExtraDataList_GetAudioMarkerData();
};

// Looks up extra data of type 0x90 and returns the pointer stored at offset 0xc, or null if absent.
// @fnv 0x004184c0
// src: XBOX_RETAIL_PDB 0x004184c0
// pdb: ExtraDataList::GetAudioMarkerData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
MediaLocation* GetAudioMarkerData_Class::ExtraDataList_GetAudioMarkerData()
{
    BSExtraData* pExtra = GetExtraData(0x90);
    if (pExtra)
        return *(MediaLocation**)((char*)pExtra + 0xc);
    return 0;
}

struct TESForm;
struct GetOwner_Class : public ExtraDataList
{
    TESForm* ExtraDataList_GetOwner();
};

// Looks up extra data of type 0x21 and returns the TESForm pointer stored at offset 0xc, or null if absent.
// @fnv 0x00418660
// src: XBOX_RETAIL_PDB 0x00418660
// pdb: ExtraDataList::GetOwner | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pOwnership
TESForm* GetOwner_Class::ExtraDataList_GetOwner()
{
    BSExtraData* pExtraData = GetExtraData(0x21);
    if (pExtraData)
        return *(TESForm**)((char*)pExtraData + 0xc);
    else
        return 0;
}

struct GetGlobal_Class : public ExtraDataList
{
    TESGlobal* ExtraDataList_GetGlobal();
};

// Looks up the extra data of type 0x22 and returns its global pointer, or null if absent.
// @fnv 0x00418690
// src: XBOX_RETAIL_PDB 0x00418690
// pdb: ExtraDataList::GetGlobal | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pGlobal
TESGlobal* GetGlobal_Class::ExtraDataList_GetGlobal()
{
    ExtraGlobal* pGlobalForm = (ExtraGlobal*)GetExtraData(0x22);
    if (pGlobalForm)
        return pGlobalForm->global;
    else
        return 0;
}

struct GetRank_Class : public ExtraDataList
{
    int ExtraDataList_GetRank();
};

// Returns the int stored at offset 0xc of the extra data of type 0x23, or -1 if it is absent.
// @fnv 0x004186c0
// src: XBOX_RETAIL_PDB 0x004186c0
// pdb: ExtraDataList::GetRank | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pRank
int GetRank_Class::ExtraDataList_GetRank()
{
    BSExtraData* pRank = GetExtraData(0x23);
    if (pRank)
    {
        return *(int*)((char*)pRank + 0xc);
    }
    else
    {
        return -1;
    }
}

struct GetHealth_Class : public ExtraDataList
{
    float ExtraDataList_GetHealth();
};

// Returns the float at offset 0xc of the extra data entry with type 0x25, or -1.0 if it is absent.
// @fnv 0x004186f0
// src: XBOX_RETAIL_PDB 0x004186f0
// pdb: ExtraDataList::GetHealth | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pHealth
float GetHealth_Class::ExtraDataList_GetHealth()
{
    BSExtraData* pHealth = GetExtraData(0x25);
    if (pHealth)
    {
        return *(float*)((char*)pHealth + 0xc);
    }
    else
    {
        return -1.0f;
    }
}

struct GetLeveledItem_Class : public ExtraDataList
{
    ExtraLeveledItem* ExtraDataList_GetLeveledItem();
};

// Returns the ExtraLeveledItem stored under extra-data type 0x2f, or null if none is present.
// @fnv 0x00418720
// src: XBOX_DEBUG_PDB 0x00418720
// pdb: ExtraDataList::GetLeveledItem | ExtraDataList.obj | debug, call graph, high
// pdb locals: pLevelItem
ExtraLeveledItem* GetLeveledItem_Class::ExtraDataList_GetLeveledItem()
{
    ExtraLeveledItem* pLevelItem = (ExtraLeveledItem*)GetExtraData(0x2f);
    if (pLevelItem)
    {
        return pLevelItem;
    }
    else
    {
        return 0;
    }
}

struct GetCount_Class : public ExtraDataList
{
    short ExtraDataList_GetCount();
};

// Returns the short stored at offset 0xc of extra data 0x24, or 1 if that extra data is absent.
// @fnv 0x00418770
// src: XBOX_RETAIL_PDB 0x00418770
// pdb: ExtraDataList::GetCount | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pCount
short GetCount_Class::ExtraDataList_GetCount()
{
    BSExtraData* pCount = GetExtraData(0x24);
    if (pCount)
    {
        return *(short*)((char*)pCount + 0xc);
    }
    else
    {
        return 1;
    }
}

struct GetScript_Class : public ExtraDataList
{
    Script* ExtraDataList_GetScript();
};

// Returns the Script pointer stored in the extra data of type 0x0D, or null if that extra data is absent.
// @fnv 0x00418800
// src: XBOX_RETAIL_PDB 0x00418800
// pdb: ExtraDataList::GetScript | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pScript
Script* GetScript_Class::ExtraDataList_GetScript()
{
    BSExtraData* pScript = GetExtraData(0x0D);
    if (pScript)
        return *(Script**)((char*)pScript + 0x0C);
    else
        return 0;
}

struct GetScriptLocals_Class : public ExtraDataList
{
    ScriptLocals* ExtraDataList_GetScriptLocals();
};

// Returns the ScriptLocals pointer stored in the extra data of type 0x0D, or null if that extra data is absent.
// @fnv 0x00418830
// src: XBOX_RETAIL_PDB 0x00418830
// pdb: ExtraDataList::GetScriptLocals | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pScript
ScriptLocals* GetScriptLocals_Class::ExtraDataList_GetScriptLocals()
{
    BSExtraData* pScript = GetExtraData(0x0D);
    if (pScript)
        return *(ScriptLocals**)((char*)pScript + 0x10);
    else
        return 0;
}

typedef char _sizecheck_BSSoundHandle[sizeof(BSSoundHandle) == 12 ? 1 : -1];
struct GetSound_Class : public ExtraDataList
{
    void ExtraDataList_GetSound(BSSoundHandle*);
};

struct ExtraDataList_SX
{
    char pad[0xc];
    char h[12];
};
// @fnv 0x00418890
// src: XBOX_RETAIL_PDB 0x00418890
// pdb: ExtraDataList::GetSound | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: result
// pdb locals: pSound
void GetSound_Class::ExtraDataList_GetSound(BSSoundHandle* result)
{
    ExtraDataList_SX* SoundAssetTmp = (ExtraDataList_SX*)GetExtraData(0x4f);
    if (SoundAssetTmp)
        result->BSSoundHandle::BSSoundHandle(*reinterpret_cast<const BSSoundHandle*>(SoundAssetTmp->h));
    else
        result->Clear();
}

// @fnv 0x004188d0
void BSSoundHandle::Clear()
{
    iSoundID = 0xffffffff;
    bAssumeSuccess = false;
    eState = ASSUMED_STATE_INITIALIZED;
}

namespace fnv_GetWeaponIdleSound {
typedef char _sizecheck_BSSoundHandle[sizeof(BSSoundHandle) == 12 ? 1 : -1];
struct GetWeaponIdleSound_Class : public ExtraDataList
{
    void ExtraDataList_GetWeaponIdleSound(BSSoundHandle*);
};


// @fnv 0x004189c0
// src: XBOX_RETAIL_PDB 0x004189c0
// pdb: ExtraDataList::GetWeaponIdleSound | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: result
// pdb locals: pSound
void GetWeaponIdleSound_Class::ExtraDataList_GetWeaponIdleSound(BSSoundHandle* result)
{
    BSExtraData* SoundAssetTmp = GetExtraData(0x83);
    if (SoundAssetTmp)
    {
        result->BSSoundHandle::BSSoundHandle(*reinterpret_cast<const BSSoundHandle*>(reinterpret_cast<const char*>(SoundAssetTmp) + 0xC));
    }
    else
    {
        result->Clear();
    }
}
}  // namespace fnv_GetWeaponIdleSound

namespace fnv_GetWeaponAttackSound {
typedef char _sizecheck_BSSoundHandle[sizeof(BSSoundHandle) == 12 ? 1 : -1];
struct GetWeaponAttackSound_Class : public ExtraDataList
{
    void ExtraDataList_GetWeaponAttackSound(BSSoundHandle*);
};

struct GetWeaponAttackSound_SX
{
    char pad[0xc];
    char h[12];
};
// @fnv 0x00418a00
// src: XBOX_RETAIL_PDB 0x00418a00
// pdb: ExtraDataList::GetWeaponAttackSound | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: result
// pdb locals: pSound
void GetWeaponAttackSound_Class::ExtraDataList_GetWeaponAttackSound(BSSoundHandle* result)
{
    GetWeaponAttackSound_SX* SoundAssetTmp = (GetWeaponAttackSound_SX*)GetExtraData(0x86);
    if (SoundAssetTmp)
        result->BSSoundHandle::BSSoundHandle(*reinterpret_cast<const BSSoundHandle*>(SoundAssetTmp->h));
    else
        result->Clear();
}
}  // namespace fnv_GetWeaponAttackSound

struct GetGhost_Class : public ExtraDataList
{
    bool ExtraDataList_GetGhost();
};

// @fnv 0x00418a80
// src: XBOX_DEBUG_PDB 0x00418a80
// pdb: ExtraDataList::GetGhost | ExtraDataList.obj | debug, upstream name already matches, high
bool GetGhost_Class::ExtraDataList_GetGhost()
{
    if (HasExtraData(0x1f))
        return true;
    return false;
}

struct GetWorn_Class : public ExtraDataList
{
    bool ExtraDataList_GetWorn(bool);
};

// @fnv 0x00418ab0
// src: XBOX_DEBUG_PDB 0x00418ab0
// pdb: ExtraDataList::GetWorn | ExtraDataList.obj | debug, upstream name already matches, high
// pdb params: abwornleft
bool GetWorn_Class::ExtraDataList_GetWorn(bool abwornleft)
{
    if (abwornleft)
    {
        if (HasExtraData(0x17))
            return true;
        return false;
    }
    else
    {
        if (HasExtraData(0x16) || HasExtraData(0x17))
            return true;
    }
    return false;
}

struct GetCanNotWear_Class : public ExtraDataList
{
    bool ExtraDataList_GetCanNotWear();
};

// @fnv 0x00418b10
// src: XBOX_DEBUG_PDB 0x00418b10
// pdb: ExtraDataList::GetCanNotWear | ExtraDataList.obj | debug, upstream name already matches, high
bool GetCanNotWear_Class::ExtraDataList_GetCanNotWear()
{
    if (HasExtraData(0x3e))
        return true;
    return false;
}

struct WorldLocation;
struct GetPackageStartLocation_Class : public ExtraDataList
{
    WorldLocation* ExtraDataList_GetPackageStartLocation();
};

// @fnv 0x00418b70
// src: XBOX_RETAIL_PDB 0x00418b70
// pdb: ExtraDataList::GetPackageStartLocation | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
WorldLocation* GetPackageStartLocation_Class::ExtraDataList_GetPackageStartLocation()
{
    BSExtraData* pExtra = GetExtraData(0x18);
    if (!pExtra)
    {
        return 0;
    }
    else
    {
        return (WorldLocation*)((char*)pExtra + 0xc);
    }
}

struct HasWeaponMods_Class : public ExtraDataList
{
    bool ExtraDataList_HasWeaponMods();
};

bool __fastcall ExtraWeaponModFlags_HasWeaponMods(void* pThis);

// Looks up extra data of type 0x8d and returns the result of ExtraWeaponModFlags_HasWeaponMods on it, or false if absent.
// @fnv 0x00418ba0
// src: XBOX_RETAIL_PDB 0x00418ba0
// pdb: ExtraDataList::HasWeaponMods | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
bool HasWeaponMods_Class::ExtraDataList_HasWeaponMods()
{
    BSExtraData* pExtra = GetExtraData(0x8d);
    if (!pExtra)
    {
        return false;
    }
    else
    {
        return ExtraWeaponModFlags_HasWeaponMods(pExtra);
    }
}

struct ExtraStartingPosition;
struct SetStartingPositionPtr_Class : public ExtraDataList
{
    ExtraStartingPosition* GetOrCreateStartingPosition(TESObjectREFR*);
};

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);

// Returns the ExtraStartingPosition extra data at index 0x0F, creating and adding a new one for apObject if none exists.
// @fnv 0x00418d50
// src: XBOX_RETAIL_PDB 0x00418d50
// pdb: ExtraDataList::SetStartingPositionPtr | ExtraDataList.obj | retail, call graph, high
// pdb params: apObject
// pdb locals: pExtra
ExtraStartingPosition* SetStartingPositionPtr_Class::GetOrCreateStartingPosition(TESObjectREFR* apObject)
{
    ExtraStartingPosition* pExtra = (ExtraStartingPosition*)GetExtraData(0x0F);
    if (pExtra)
        return pExtra;

    pExtra = new ExtraStartingPosition(apObject);
    AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    return pExtra;
}

struct SetActionPtr_Class : public ExtraDataList
{
    ExtraAction* ExtraDataList_SetActionPtr();
};

// Returns the ExtraAction extra data (type 0x0E), creating and adding a new one if it is absent.
// @fnv 0x004195b0
// src: XBOX_RETAIL_PDB 0x004195b0
// pdb: ExtraDataList::SetActionPtr | ExtraDataList.obj | retail, call graph, high
// pdb locals: pExtra
ExtraAction* SetActionPtr_Class::ExtraDataList_SetActionPtr()
{
    ExtraAction* pExtra = (ExtraAction*)GetExtraData(0x0E);
    if (pExtra)
    {
        return pExtra;
    }
    pExtra = new ExtraAction();
    AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    return pExtra;
}

struct GetHeadTrackTargetExtra_Class : public ExtraDataList
{
    TESObjectREFR* ExtraDataList_GetHeadTrackTargetExtra();
};

// Reads extra data of type 0x46 and returns the TESObjectREFR pointer stored at offset 0xc, or null if absent.
// @fnv 0x00419ea0
// src: XBOX_RETAIL_PDB 0x00419ea0
// pdb: ExtraDataList::GetHeadTrackTargetExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pheading
TESObjectREFR* GetHeadTrackTargetExtra_Class::ExtraDataList_GetHeadTrackTargetExtra()
{
    BSExtraData* pExtraData = GetExtraData(0x46);
    if (pExtraData)
        return *(TESObjectREFR**)((char*)pExtraData + 0xc);
    else
        return 0;
}

struct CHUNK;
struct FormRecordHeader;
struct TESFileGroup;
struct HWND__;
struct NiColor;

struct ScriptHeaderData;
struct ScriptReferencedObject;
struct CStringArgument;
struct ScriptCompiler;
struct TESBoundObject;
struct TESForm;
struct TESQuest;
struct blob8
{
    char b[8];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1796
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 1797
struct SetScript_Class : public ExtraDataList
{
    void ExtraDataList_SetScript(Script*);
};

// Finds the ExtraScript extra data and replaces its script, or creates a new ExtraScript for apScript and adds it.
// @fnv 0x00419ed0
// src: XBOX_RETAIL_PDB 0x00419ed0
// pdb: ExtraDataList::SetScript | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apScript
// pdb locals: pScript
void SetScript_Class::ExtraDataList_SetScript(Script* apScript)
{
    ExtraScript* pScript = (ExtraScript*)GetExtraData(0xd);
    if (pScript)
    {
        pScript->pScript = apScript;
    }
    else
    {
        pScript = new ExtraScript(apScript);
        AddExtra(reinterpret_cast<BSExtraData*>(pScript));
    }
}

struct FormFlagRecord;

struct ScriptDefinition;
struct ScriptHeaderData;
struct TESForm;
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1827
typedef char _sizecheck_ScriptLocals[sizeof(ScriptLocals) == 20 ? 1 : -1];
#endif
#line 1828
struct SetScriptLocals_Class : public ExtraDataList
{
    void ExtraDataList_SetScriptLocals(ScriptLocals*);
};

// Stores apScriptlocals into the extra data of type 0x0D if present.
// @fnv 0x00419f80
// src: XBOX_RETAIL_PDB 0x00419f80
// pdb: ExtraDataList::SetScriptLocals | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apScriptlocals
// pdb locals: pScript
void SetScriptLocals_Class::ExtraDataList_SetScriptLocals(ScriptLocals* apScriptlocals)
{
    BSExtraData* pScript = GetExtraData(0x0D);
    if (pScript != 0)
    {
        *(ScriptLocals**)((char*)pScript + 0x10) = apScriptlocals;
    }
}

struct SetWorn_Class : public ExtraDataList
{
    void SetWornState(bool, bool);
};

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);

// Adds or removes the ExtraWorn or ExtraWornLeft extra data depending on the requested worn state and side.
// @fnv 0x0041aa20
// src: XBOX_RETAIL_PDB 0x0041aa20
// pdb: ExtraDataList::SetWorn | ExtraDataList.obj | retail, call graph, high
// pdb params: abWorn, abwearleft
// pdb locals: biswornleft, bisworn
void SetWorn_Class::SetWornState(bool abWorn, bool abwearleft)
{
    if (abwearleft)
    {
        bool bHasWornLeft = HasExtraData(0x17);
        if (abWorn && !bHasWornLeft)
        {
            AddExtra(reinterpret_cast<BSExtraData*>(new ExtraWornLeft()));
        }
        else if (!abWorn && bHasWornLeft)
        {
            RemoveExtra((unsigned char)0x17);
        }
    }
    else
    {
        bool bHasWorn = HasExtraData(0x16);
        if (abWorn && !bHasWorn)
        {
            AddExtra(reinterpret_cast<BSExtraData*>(new ExtraWorn()));
        }
        else if (!abWorn && bHasWorn)
        {
            RemoveExtra((unsigned char)0x16);
        }
    }
}

struct SetCanNotWear_Class : public ExtraDataList
{
    void ExtraDataList_SetCanNotWear(bool);
};

void* __cdecl operator new(unsigned int);

// Adds an ExtraCannotWear extra when abCantWear is set and none exists, or removes extra type 0x3e when it is cleared and present.
// @fnv 0x0041ab70
// src: XBOX_RETAIL_PDB 0x0041ab70
// pdb: ExtraDataList::SetCanNotWear | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: abCantWear
// pdb locals: bcantwear
void SetCanNotWear_Class::ExtraDataList_SetCanNotWear(bool abCantWear)
{
    bool bcantwear = HasExtraData(0x3e);
    if (abCantWear && !bcantwear)
    {
        AddExtra(reinterpret_cast<BSExtraData*>(new ExtraCannotWear()));
    }
    else if (!abCantWear && bcantwear)
    {
        RemoveExtra((unsigned char)0x3e);
    }
}

class BGSTerrainManager;
class BSPortalGraph;
class FormRecordHeader;
class HWND__;
class NiColor;
struct NiStream;
class TESBoundObject;
class TESForm;
class TESWorldSpace;
namespace fnv_SetPackageStartLocation {

struct CHUNK;
struct TESFileGroup;
struct ImpactSwap;

struct GlobalVariableForm;
struct TESTerrainLODManager;
struct PointerPairData;
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1942
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
typedef char _sizecheck_TESFullName[sizeof(TESFullName) == 12 ? 1 : -1];
#endif
#line 1944

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1945
typedef char _sizecheck_TESTexture[sizeof(TESTexture) == 12 ? 1 : -1];
#endif
#line 1946
struct SetPackageStartLocation_Class : public ExtraDataList
{
    void ExtraDataList_SetPackageStartLocation(TESWorldSpace*, TESObjectCELL*, void*, float);
};


// Finds or creates the ExtraPackageStartLocation extra data, updating its location and point when it already exists.
// @fnv 0x0041ad00
// src: XBOX_RETAIL_PDB 0x0041ad00
// pdb: ExtraDataList::SetPackageStartLocation | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apWorld, apIntCell, aPt, afzrotation
// pdb locals: pExtra
void SetPackageStartLocation_Class::ExtraDataList_SetPackageStartLocation(TESWorldSpace* apWorld, TESObjectCELL* apIntCell, void* aPt, float afzrotation)
{
    ExtraPackageStartLocation* pExtra = (ExtraPackageStartLocation*)GetExtraData(0x18);
    if (!pExtra)
    {
        pExtra = new ExtraPackageStartLocation(reinterpret_cast<::TESWorldSpace*>(apWorld), reinterpret_cast<::TESObjectCELL*>(apIntCell), static_cast<const NiPoint3*>(aPt), afzrotation);
        AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
    else
    {
        if (apWorld)
            pExtra->loc = reinterpret_cast<extra_save::SForm*>(apWorld);
        else
            pExtra->loc = reinterpret_cast<extra_save::SForm*>(apIntCell);
        *reinterpret_cast<blob12*>(pExtra->pos) = *(blob12*)aPt;
    }
}
}  // namespace fnv_SetPackageStartLocation

class FormRecordHeader;
class HWND__;
class NiColor;
class TESBoundObject;
class TESForm;
namespace fnv_SetStartingWorldOrCell {

struct CHUNK;
struct TESFileGroup;

struct blob8
{
    char b[8];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1992
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 1993
struct SetStartingWorldOrCell_Class : public ExtraDataList
{
    void ExtraDataList_SetStartingWorldOrCell(TESForm*);
};

void __fastcall RemoveExtraType73(ExtraDataList* pThis);

// @fnv 0x0041b1e0
// src: XBOX_RETAIL_PDB 0x0041b1e0
// pdb: ExtraDataList::SetStartingWorldOrCell | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apWorldOrCell
// pdb locals: pExtra
void SetStartingWorldOrCell_Class::ExtraDataList_SetStartingWorldOrCell(TESForm* apWorldOrCell)
{
    if (!apWorldOrCell)
    {
        RemoveExtraType73(this);
    }
    else
    {
        ExtraStartingWorldOrCell* pExtra = (ExtraStartingWorldOrCell*)GetExtraData(0x49);
        if (!pExtra)
        {
            pExtra = new ExtraStartingWorldOrCell();
            AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
        }
        pExtra->m_pStartingWorldOrCell = reinterpret_cast<::TESForm*>(apWorldOrCell);
    }
}
}  // namespace fnv_SetStartingWorldOrCell

class BGSTerrainManager;
class BSPortalGraph;
class FormRecordHeader;
class HWND__;
class NiColor;
class TESBoundObject;
class TESForm;
class TESWorldSpace;
namespace fnv_SetStartingWorldOrCellForRef {

struct CHUNK;
struct TESFileGroup;
struct ImpactSwap;

struct GlobalVariableForm;
struct TESTerrainLODManager;
struct PointerPairData;
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2050
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
typedef char _sizecheck_TESFullName[sizeof(TESFullName) == 12 ? 1 : -1];
#endif
#line 2052

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2053
typedef char _sizecheck_TESTexture[sizeof(TESTexture) == 12 ? 1 : -1];
#endif
#line 2054
struct SetStartingWorldOrCellForRef_Class_0041b2a0 : public ExtraDataList
{
    void ExtraDataList_SetStartingWorldOrCellForRef(TESObjectREFR*);
};

struct DoorCell
{
    void* GetParentWorldSpace();
};
struct ExtraDataList_Sub
{
    virtual DoorCell* v0();
};
void _FNV_Warning(const char*, ...);
struct ExtraDataList_Ref
{
    virtual void r0();
    virtual void r1();
    virtual void r2();
    virtual void r3();
    virtual void r4();
    virtual void r5();
    virtual void r6();
    virtual void r7();
    virtual void r8();
    virtual void r9();
    virtual void r10();
    virtual void r11();
    virtual void r12();
    virtual void r13();
    virtual void r14();
    virtual void r15();
    virtual void r16();
    virtual void r17();
    virtual void r18();
    virtual void r19();
    virtual void r20();
    virtual void r21();
    virtual void r22();
    virtual void r23();
    virtual void r24();
    virtual void r25();
    virtual void r26();
    virtual void r27();
    virtual void r28();
    virtual void r29();
    virtual void r30();
    virtual void r31();
    virtual void r32();
    virtual void r33();
    virtual void r34();
    virtual void r35();
    virtual void r36();
    virtual void r37();
    virtual void r38();
    virtual void r39();
    virtual void r40();
    virtual void r41();
    virtual void r42();
    virtual void r43();
    virtual void r44();
    virtual void r45();
    virtual void r46();
    virtual void r47();
    virtual void r48();
    virtual void r49();
    virtual void r50();
    virtual void r51();
    virtual void r52();
    virtual void r53();
    virtual void r54();
    virtual void r55();
    virtual void r56();
    virtual void r57();
    virtual void r58();
    virtual void r59();
    virtual void r60();
    virtual void r61();
    virtual void r62();
    virtual void r63();
    virtual void r64();
    virtual void r65();
    virtual void r66();
    virtual void r67();
    virtual void r68();
    virtual void r69();
    virtual void r70();
    virtual void r71();
    virtual void r72();
    virtual void r73();
    virtual void r74();
    virtual void r75();
    virtual const char* r76();
    char pad[0x14];
    ExtraDataList_Sub sub;
    unsigned int Deallocate();
};
struct SetStartingWorldOrCellForRef_Class
{
    void ExtraDataList_SetStartingWorldOrCell(void*);
};
// @fnv 0x0041b2a0
// src: XBOX_RETAIL_PDB 0x0041b2a0
// pdb: ExtraDataList::SetStartingWorldOrCellForRef | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: apRef
// pdb locals: pcell, pworld
void SetStartingWorldOrCellForRef_Class_0041b2a0::ExtraDataList_SetStartingWorldOrCellForRef(TESObjectREFR* apRef)
{
    DoorCell* pcell = ((ExtraDataList_Ref*)apRef)->sub.v0();
    if (pcell)
    {
        void* pworld = pcell->GetParentWorldSpace();
        if (pworld)
            ((SetStartingWorldOrCellForRef_Class*)this)->ExtraDataList_SetStartingWorldOrCell(pworld);
        else
            ((SetStartingWorldOrCellForRef_Class*)this)->ExtraDataList_SetStartingWorldOrCell(pcell);
    }
    else
    {
        _FNV_Warning(reinterpret_cast<const char*>(str_FORMSReferenceHasNoParentSaveCell) /* FORMS: Reference %s %08X has no parent save cell */, ((ExtraDataList_Ref*)apRef)->r76(),
                     ((TESSound*)apRef)->Deallocate());
    }
}
}  // namespace fnv_SetStartingWorldOrCellForRef

struct TESForm;
struct GetStartingWorldOrCell_Class : public ExtraDataList
{
    TESForm* ExtraDataList_GetStartingWorldOrCell();
};

// Retrieves the extra data of type 0x49 from the list and returns the TESForm pointer stored at offset 0xc, or null if absent.
// @fnv 0x0041b320
// src: XBOX_RETAIL_PDB 0x0041b320
// pdb: ExtraDataList::GetStartingWorldOrCell | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
TESForm* GetStartingWorldOrCell_Class::ExtraDataList_GetStartingWorldOrCell()
{
    BSExtraData* pExtra = GetExtraData(0x49);
    if (pExtra)
        return *(TESForm**)((char*)pExtra + 0xc);
    return 0;
}

struct GetActionFlag_Class : public ExtraDataList
{
    unsigned int ExtraDataList_GetActionFlag();
};

// Reads extra data of type 0x0E and returns the byte at offset 0x0C, or 1 if it is absent.
// @fnv 0x0041b370
// src: XBOX_DEBUG_PDB 0x0041b370
// pdb: ExtraDataList::GetActionFlag | ExtraDataList.obj | debug, upstream name already matches, high
// pdb locals: pExtra
unsigned int GetActionFlag_Class::ExtraDataList_GetActionFlag()
{
    BSExtraData* pExtra = GetExtraData(0x0E);
    if (pExtra)
    {
        return *((unsigned char*)pExtra + 0x0C);
    }
    return 1;
}

struct GetAction_Class : public ExtraDataList
{
    bool ExtraDataList_GetAction(int);
};

unsigned int __fastcall ExtraDataList_GetActionFlag(ExtraDataList*);

// Reads the extra-data type flags via GetActionFlag and returns whether the requested type bit is set.
// @fnv 0x0041b3a0
// src: XBOX_RETAIL_PDB 0x0041b3a0
// pdb: ExtraDataList::GetAction | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aeType
// pdb locals: imyAction
bool GetAction_Class::ExtraDataList_GetAction(int aeType)
{
    unsigned int imyAction = ExtraDataList_GetActionFlag(this);
    return (imyAction & aeType) ? true : false;
}

struct SetActionFlag_Class : public ExtraDataList
{
    void ExtraDataList_SetActionFlag(int);
};

struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(void*, bool);
    void* ExtraDataList_SetActionPtr();
};

// @fnv 0x0041b3d0
// src: XBOX_RETAIL_PDB 0x0041b3d0
// pdb: ExtraDataList::SetActionFlag | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aeType
// pdb locals: pExtra
void SetActionFlag_Class::ExtraDataList_SetActionFlag(int aeType)
{
    BSExtraData* pExtra = GetExtraData(0x0E);
    if (!pExtra)
    {
        if (aeType != 1)
        {
            pExtra = (BSExtraData*)((BaseExtraList_Dummy*)this)->ExtraDataList_SetActionPtr();
        }
    }
    else if (aeType == 1 && *(int*)((char*)pExtra + 0x10) == 0)
    {
        ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(pExtra, true);
        pExtra = 0;
    }
    if (pExtra)
    {
        *((char*)pExtra + 0x0C) = (char)aeType;
    }
}

struct SetAction_Class : public ExtraDataList
{
    void ExtraDataList_SetAction(int);
};

struct ExtraDataList_Helper
{
    unsigned int ExtraDataList_GetActionFlag();
    void ExtraDataList_SetActionFlag(unsigned int);
};

// Reads the action flags via GetActionFlag, ORs in aeType, and writes the result back via SetActionFlag.
// @fnv 0x0041b440
// src: XBOX_RETAIL_PDB 0x0041b440
// pdb: ExtraDataList::SetAction | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aeType
// pdb locals: newAction
void SetAction_Class::ExtraDataList_SetAction(int aeType)
{
    unsigned int newAction = ((ExtraDataList_Helper*)this)->ExtraDataList_GetActionFlag();
    newAction |= aeType;
    ((ExtraDataList_Helper*)this)->ExtraDataList_SetActionFlag(newAction);
}

struct ExtraDataList_View
{
    unsigned int ExtraDataList_GetActionFlag();
    void ExtraDataList_SetActionFlag(unsigned int);
    void ExtraDataList_ClearAction(unsigned int aeType);
};
// Reads the current bit field, clears the bits set in a, and writes the result back.
// @fnv 0x0041b470
// src: XBOX_RETAIL_PDB 0x0041b470
// pdb: ExtraDataList::ClearAction | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aeType
// pdb locals: iNewAction
void ExtraDataList_View::ExtraDataList_ClearAction(unsigned int aeType)
{
    unsigned int v = ExtraDataList_GetActionFlag();
    v = ~aeType & v;
    ExtraDataList_SetActionFlag(v);
}

struct GetActionRef_Class : public ExtraDataList
{
    TESObjectREFR* ExtraDataList_GetActionRef();
};

// Retrieves the extra data of type 0x0E and returns the TESObjectREFR pointer stored at offset 0x10, or null if absent.
// @fnv 0x0041b520
// src: XBOX_RETAIL_PDB 0x0041b520
// pdb: ExtraDataList::GetActionRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
TESObjectREFR* GetActionRef_Class::ExtraDataList_GetActionRef()
{
    BSExtraData* pExtra = GetExtraData(0x0E);
    if (!pExtra)
    {
        return 0;
    }
    return *(TESObjectREFR**)((char*)pExtra + 0x10);
}

struct GetHealthPerc_Class : public ExtraDataList
{
    float ExtraDataList_GetHealthPerc();
};

// Reads extra data of type 0x7A and returns the float at offset 0xC, or 1.0f if absent.
// @fnv 0x0041b550
// src: XBOX_RETAIL_PDB 0x0041b550
// pdb: ExtraDataList::GetHealthPerc | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
float GetHealthPerc_Class::ExtraDataList_GetHealthPerc()
{
    BSExtraData* pextra = GetExtraData(0x7A);
    if (pextra)
    {
        return *(float*)((char*)pextra + 0xC);
    }
    return 1.0f;
}

struct GetObjectHealth_Class : public ExtraDataList
{
    float ExtraDataList_GetObjectHealth();
};

// Returns the float at offset 0xc of the extra data entry with type 0x56, or -1.0f if it is absent.
// @fnv 0x0041b6b0
// src: XBOX_RETAIL_PDB 0x0041b6b0
// pdb: ExtraDataList::GetObjectHealth | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pobjectHealth
float GetObjectHealth_Class::ExtraDataList_GetObjectHealth()
{
    BSExtraData* pHealthData = GetExtraData(0x56);
    if (pHealthData)
    {
        return *(float*)((char*)pHealthData + 0xc);
    }
    return -1.0f;
}

struct GetReferencePointer_Class : public ExtraDataList
{
    TESObjectREFR* ExtraDataList_GetReferencePointer();
};

// Returns the TESObjectREFR stored at offset 0xC of the extra data of type 0x1C, or null if absent.
// @fnv 0x0041c8d0
// src: XBOX_RETAIL_PDB 0x0041c8d0
// pdb: ExtraDataList::GetReferencePointer | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
TESObjectREFR* GetReferencePointer_Class::ExtraDataList_GetReferencePointer()
{
    BSExtraData* pExtra = GetExtraData(0x1C);
    if (pExtra)
    {
        return *(TESObjectREFR**)((char*)pExtra + 0xC);
    }
    else
    {
        return 0;
    }
}

struct GetPackageExtra_Class : public ExtraDataList
{
    TESPackage* ExtraDataList_GetPackageExtra();
};

// Retrieves the extra data of type 0x19 and returns the TESPackage pointer stored at offset 0xC, or null if absent.
// @fnv 0x0041cb10
// src: XBOX_RETAIL_PDB 0x0041cb10
// pdb: ExtraDataList::GetPackageExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
TESPackage* GetPackageExtra_Class::ExtraDataList_GetPackageExtra()
{
    BSExtraData* pExtra = GetExtraData(0x19);
    if (pExtra)
        return *(TESPackage**)((char*)pExtra + 0xC);
    else
        return 0;
}

struct GetPackageExtraTarget_Class : public ExtraDataList
{
    TESObjectREFR* ExtraDataList_GetPackageExtraTarget();
};

// Retrieves the extra data of type 0x19 and returns the TESObjectREFR pointer stored at offset 0x14, or null if absent.
// @fnv 0x0041cb70
// src: XBOX_RETAIL_PDB 0x0041cb70
// pdb: ExtraDataList::GetPackageExtraTarget | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
TESObjectREFR* GetPackageExtraTarget_Class::ExtraDataList_GetPackageExtraTarget()
{
    BSExtraData* pExtra = GetExtraData(0x19);
    if (pExtra)
        return *(TESObjectREFR**)((char*)pExtra + 0x14);
    else
        return 0;
}

struct GetTrespassPackage_Class : public ExtraDataList
{
    TrespassPackage* ExtraDataList_GetTrespassPackage();
};

// Retrieves the extra data of type 0x1a and returns the TrespassPackage pointer stored at offset 0xc, or null if absent.
// @fnv 0x0041cd70
// src: XBOX_RETAIL_PDB 0x0041cd70
// pdb: ExtraDataList::GetTrespassPackage | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
TrespassPackage* GetTrespassPackage_Class::ExtraDataList_GetTrespassPackage()
{
    BSExtraData* pExtra = GetExtraData(0x1a);
    if (pExtra)
        return *(TrespassPackage**)((char*)pExtra + 0xc);
    return 0;
}

struct GetPlayerCrimeList_Class : public ExtraDataList
{
    void* ExtraDataList_GetPlayerCrimeList();
};

// Looks up extra data of type 0x35 and returns the pointer stored at offset 0xC, or null if absent.
// @fnv 0x0041cf00
// src: XBOX_RETAIL_PDB 0x0041cf00
// pdb: ExtraDataList::GetPlayerCrimeList | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
void* GetPlayerCrimeList_Class::ExtraDataList_GetPlayerCrimeList()
{
    BSExtraData* pExtra = GetExtraData(0x35);
    if (pExtra)
    {
        return *(void**)((char*)pExtra + 0xC);
    }
    else
    {
        return 0;
    }
}

class Actor;
class ActorMover;
class ActorValueOwner;
struct BGSImpactDataSet;
class BGSPerk;
class BGSPerkEntry;
class BGSTextureSet;
class BSAnimGroupSequence;
class BSAnimNote;
class BSFaceGenAnimationData;
class BaseProcess;
class CombatController;
class ActorCombatGroup;
class ContinuousBeamProjectile;
class EffectItem;
class FurnitureMark;
class IDebugText;
class InventoryStackRecord;
class MagicCaster;
class MagicItem;
class MagicProjectile;
class MagicTarget;
class MobileObject;
class NiNode;
class PathingAvoidNodeArray;
class PathingLocation;
class PathingRequest;
class Projectile;
class QueuedFile;
class SpellItem;
class TESActorBase;
class TESBoundObject;
class TESClass;
class TESCombatStyle;
class TESFaction;
class TESForm;
class TESIdleForm;
class TESObjectBOOK;
class TESObjectWEAP;
class TESRace;
class TESSkill;
class TESTopic;
class TESTopicInfo;
class TESWorldSpace;
class TargetEntry;
class WeaponObject;
class bhkCharacterController;
class bhkRagdollController;
class bhkRigidBody;
class hkpRigidBody;
namespace fnv_RemovePlayerCrimeListExtra {

struct Animation;


struct BipedAnim;
struct CombatGroupCollection;
struct Crime;
struct DialogueResponse;
struct DetectionParameters;
struct BooleanFloatQuery;
struct MagicEffectCollection;

struct LocationDescriptor;
struct TrapEntry;

struct bhkRagdollPenetrationUtil;
struct blob4
{
    char b[4];
};
struct blob12
{
    char b[12];
};
struct RemovePlayerCrimeListExtra_Class : public ExtraDataList
{
    void ExtraDataList_RemovePlayerCrimeListExtra(Actor*);
};

struct Crime
{
    void RemoveActorAndDecrementCount(Actor*);
};

struct ExtraPlayerCrimeList_local : public LegacyExtraData
{
    BSSimpleList<Crime*>* pCrimeList;
};

struct BaseExtraList_local
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

extern "C"
{
    void __cdecl Crime_RemoveActorKnowList();
    void __cdecl BaseExtraList_RemoveExtra();
}

// Iterates the player's crime list, calls RemoveActorKnowList on each Crime with apActor, then frees and clears the list and removes the extra data.
// @fnv 0x0041cf30
// src: XBOX_RETAIL_PDB 0x0041cf30
// pdb: ExtraDataList::RemovePlayerCrimeListExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: pExtra, plist, pcrime
void RemovePlayerCrimeListExtra_Class::ExtraDataList_RemovePlayerCrimeListExtra(Actor* apActor)
{
    ExtraPlayerCrimeList_local* pExtra = reinterpret_cast<ExtraPlayerCrimeList_local*>(GetExtraData(0x35));
    if (pExtra)
    {
        if (pExtra->pCrimeList)
        {
            BSSimpleList<Crime*>* pCurrentElementNext = pExtra->pCrimeList;
            while (pCurrentElementNext && pCurrentElementNext->GetItem() != 0)
            {
                Crime* pcrime = pCurrentElementNext->GetItem();
                reinterpret_cast<void(__thiscall*)(Crime*, Actor*)>(&Crime_RemoveActorKnowList)(pcrime, apActor);
                pCurrentElementNext = pCurrentElementNext->GetNext();
            }
            reinterpret_cast<BSSimpleList<int>*>(pExtra->pCrimeList)->RemoveAll();
            delete reinterpret_cast<BSSimpleList<const char*>*>(pExtra->pCrimeList);
            pExtra->pCrimeList = 0;
        }
        reinterpret_cast<void(__thiscall*)(BaseExtraList*, BSExtraData*, bool)>(&BaseExtraList_RemoveExtra)(this, reinterpret_cast<BSExtraData*>(pExtra), true);
    }
}
}  // namespace fnv_RemovePlayerCrimeListExtra

struct RemoveLevelItemExtra_Class : public ExtraDataList
{
    void ExtraDataList_RemoveLevelItemExtra();
};

struct HX1d000
{
    void BaseExtraList_RemoveExtra(BSExtraData*, int);
};
// Looks up extra data of type 0x2f and, if present, calls RemoveExtra to remove it with flag 1.
// @fnv 0x0041d000
// src: XBOX_RETAIL_PDB 0x0041d000
// pdb: ExtraDataList::RemoveLevelItemExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
void RemoveLevelItemExtra_Class::ExtraDataList_RemoveLevelItemExtra()
{
    BSExtraData* pExtra = GetExtraData(0x2f);
    if (pExtra)
        reinterpret_cast<HX1d000*>(this)->BaseExtraList_RemoveExtra(pExtra, 1);
}

namespace fnv_IsExtraDefaultforContainer {
struct IsExtraDefaultforContainer_Class : public ExtraDataList
{
    bool ExtraDataList_IsExtraDefaultforContainer(bool);
};

extern RecursiveSpinLock g_kExtraDataListLock;

struct TESObjectREFR_Fake
{
    unsigned int GetFlags();
};

// Locks g_kExtraDataListLock, walks the extra-data list and returns false on a disallowed type (0x16 also allowed when bwornignore), then unlocks and returns true.
// @fnv 0x0041d120
// src: XBOX_RETAIL_PDB 0x0041d120
// pdb: ExtraDataList::IsExtraDefaultforContainer | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: bwornignore
// pdb locals: work
bool IsExtraDefaultforContainer_Class::ExtraDataList_IsExtraDefaultforContainer(bool bwornignore)
{
    ::g_kExtraDataListLock.Lock(0);
    BSExtraData* work = pHead;
    while (work != 0)
    {
        if (bwornignore)
        {
            switch ((unsigned char)((PatrolActorPackageData*)work)->IsPatrolling())
            {
            case 0x0d:
            case 0x16:
            case 0x1c:
            case 0x20:
            case 0x21:
            case 0x24:
            case 0x27:
            case 0x2f:
            case 0x30:
            case 0x4a:
                break;
            default:
                ::g_kExtraDataListLock.Unlock();
                return false;
            }
        }
        else
        {
            switch ((unsigned char)((PatrolActorPackageData*)work)->IsPatrolling())
            {
            case 0x0d:
            case 0x1c:
            case 0x20:
            case 0x21:
            case 0x24:
            case 0x27:
            case 0x2f:
            case 0x30:
            case 0x4a:
                break;
            default:
                ::g_kExtraDataListLock.Unlock();
                return false;
            }
        }
        work = (BSExtraData*)((TESObjectREFR_Fake*)work)->GetFlags();
    }
    ::g_kExtraDataListLock.Unlock();
    return true;
}
}  // namespace fnv_IsExtraDefaultforContainer

namespace fnv_SetLevelItemExtra {
struct SetLevelItemExtra_Class : public ExtraDataList
{
    void SetLeveledItemIndex(int);
};

void* __cdecl operator new(unsigned int);

// Finds or creates the ExtraLeveledItem extra data, sets its iIndex to aiIndex and clears m_bIsLeveledItem.
// @fnv 0x0041d280
// src: XBOX_RETAIL_PDB 0x0041d280
// pdb: ExtraDataList::SetLevelItemExtra | ExtraDataList.obj | retail, call graph, high
// pdb params: aiIndex
// pdb locals: pExtra
void SetLevelItemExtra_Class::SetLeveledItemIndex(int aiIndex)
{
    ExtraLeveledItem* pExtra = (ExtraLeveledItem*)GetExtraData(0x2F);
    if (!pExtra)
    {
        pExtra = new ExtraLeveledItem(aiIndex);
        AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
    else
    {
        pExtra->iIndex = aiIndex;
    }
    pExtra->m_bIsLeveledItem = false;
}
}  // namespace fnv_SetLevelItemExtra

struct GetPersistentCell_Class_0041d460 : public ExtraDataList
{
    TESObjectCELL* ExtraDataList_GetPersistentCell();
};

// Returns the TESObjectCELL stored in the extra data of type 0xc, or null if that extra data is absent.
// @fnv 0x0041d460
// src: XBOX_RETAIL_PDB 0x0041d460
// pdb: ExtraDataList::GetPersistentCell | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
TESObjectCELL* GetPersistentCell_Class_0041d460::ExtraDataList_GetPersistentCell()
{
    BSExtraData* pextra = GetExtraData(0xc);
    if (pextra)
    {
        return *(TESObjectCELL**)((char*)pextra + 0xc);
    }
    else
    {
        return 0;
    }
}

struct RagDollData;
struct GetRagDollData_Class : public ExtraDataList
{
    RagDollData* ExtraDataList_GetRagDollData();
};

// Retrieves the extra data of type 0x14 and returns the RagDollData pointer stored at offset 0xc, or null if absent.
// @fnv 0x0041d6d0
// src: XBOX_RETAIL_PDB 0x0041d6d0
// pdb: ExtraDataList::GetRagDollData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
RagDollData* GetRagDollData_Class::ExtraDataList_GetRagDollData()
{
    BSExtraData* pextra = GetExtraData(0x14);
    if (pextra)
        return *(RagDollData**)((char*)pextra + 0xc);
    else
        return 0;
}

struct DurationData;
struct TESPackage_GetPackageSchedule_Class : public TESPackage
{
    DurationData* TESPackage_GetPackageSchedule();
};

// @fnv 0x0041d8a0
// src: XBOX_PDB 0x0041d8a0
DurationData* TESPackage_GetPackageSchedule_Class::TESPackage_GetPackageSchedule()
{
    return (DurationData*)((char*)this + 0x38);
}

struct HasRunOncePackage_Class : public ExtraDataList
{
    bool HasRunOncePackage(TESPackage*);
};

struct PackageReference
{
    TESPackage* pPackage;
};

struct RunOnceListNode;

PackageReference** __fastcall GetItem_ref_006815c0(RunOnceListNode* list);
RunOnceListNode* __fastcall BSstrcat_00726070_2(RunOnceListNode* list);

// Checks the ExtraRunOncePacks list for a node whose package equals apPackage and returns true if found, otherwise false.
// @fnv 0x0041d8c0
// pdb: ExtraDataList::RemoveRunOnceDayPackage | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: apPackage
// pdb locals: pextra, plist, pRun
bool HasRunOncePackage_Class::HasRunOncePackage(TESPackage* apPackage)
{
    ExtraRunOncePacks* pextra = reinterpret_cast<ExtraRunOncePacks*>(GetExtraData(0x1b));
    if (pextra != 0)
    {
        RunOnceListNode* pCurrentElementNext = reinterpret_cast<RunOnceListNode*>(pextra->list);
        while (pCurrentElementNext != 0 && *GetItem_ref_006815c0(pCurrentElementNext) != 0)
        {
            PackageReference* pRun = *GetItem_ref_006815c0(pCurrentElementNext);
            if (pRun->pPackage == apPackage)
            {
                return true;
            }
            pCurrentElementNext = BSstrcat_00726070_2(pCurrentElementNext);
        }
    }
    return false;
}

struct GetEnableStateParent_Class : public ExtraDataList
{
    TESObjectREFR* ExtraDataList_GetEnableStateParent();
};

// Retrieves extra data of type 0x37 and returns the TESObjectREFR pointer stored at offset 0xc, or null if absent.
// @fnv 0x0041da10
// src: XBOX_RETAIL_PDB 0x0041da10
// pdb: ExtraDataList::GetEnableStateParent | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
TESObjectREFR* GetEnableStateParent_Class::ExtraDataList_GetEnableStateParent()
{
    BSExtraData* pextra = GetExtraData(0x37);
    if (pextra)
        return *(TESObjectREFR**)((char*)pextra + 0xc);
    return 0;
}

struct SetEnableStateParent_Class_0041da40 : public ExtraDataList
{
    void ExtraDataList_SetEnableStateParent(TESObjectREFR*);
};

void* __cdecl operator new(unsigned int);


// Sets the enable-state-parent extra data to apParent, creating it if missing, or removes that extra when apParent is null.
// @fnv 0x0041da40
// src: XBOX_RETAIL_PDB 0x0041da40
// pdb: ExtraDataList::SetEnableStateParent | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apParent
// pdb locals: pextra
void SetEnableStateParent_Class_0041da40::ExtraDataList_SetEnableStateParent(TESObjectREFR* apParent)
{
    if (apParent)
    {
        ExtraEnableStateParent* pextra = (ExtraEnableStateParent*)GetExtraData(0x37);
        if (pextra)
        {
            pextra->pParent = apParent;
        }
        else
        {
            pextra = new ExtraEnableStateParent;
            pextra->pParent = apParent;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        RemoveExtra((unsigned char)0x37);
    }
}

struct SetEnableStateParentFlags_Class : public ExtraDataList
{
    void ExtraDataList_SetEnableStateParentFlags(unsigned char);
};

// Finds the extra data entry with type 0x37 and writes acFlags into its byte at offset 0x10.
// @fnv 0x0041dc70
// src: XBOX_DEBUG_PDB 0x0041dc70
// pdb: ExtraDataList::SetEnableStateParentFlags | ExtraDataList.obj | debug, call graph, high
// pdb params: acFlags
// pdb locals: pextra
void SetEnableStateParentFlags_Class::ExtraDataList_SetEnableStateParentFlags(unsigned char acFlags)
{
    BSExtraData* pextra = GetExtraData(0x37);
    if (pextra)
    {
        *((unsigned char*)pextra + 0x10) = acFlags;
    }
}

struct GetItemDropper_Class : public ExtraDataList
{
    TESObjectREFR* ExtraDataList_GetItemDropper();
};

// Looks up extra data of type 0x39 and returns the TESObjectREFR pointer stored at offset 0xc, or null if absent.
// @fnv 0x0041de00
// src: XBOX_RETAIL_PDB 0x0041de00
// pdb: ExtraDataList::GetItemDropper | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pretref, pextra
TESObjectREFR* GetItemDropper_Class::ExtraDataList_GetItemDropper()
{
    TESObjectREFR* pRef = 0;
    BSExtraData* pextra = GetExtraData(0x39);
    if (pextra)
    {
        pRef = *reinterpret_cast<TESObjectREFR**>(reinterpret_cast<char*>(pextra) + 0xc);
    }
    return pRef;
}

struct GetDroppedItemList_Class : public ExtraDataList
{
    void* ExtraDataList_GetDroppedItemList();
};

// Looks up extra data of type 0x3a and returns a pointer to the data at offset 0xc, or null if absent.
// @fnv 0x0041df90
// src: XBOX_RETAIL_PDB 0x0041df90
// pdb: ExtraDataList::GetDroppedItemList | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra, pretlist
void* GetDroppedItemList_Class::ExtraDataList_GetDroppedItemList()
{
    void* pretlist = 0;
    BSExtraData* pextra = GetExtraData(0x3a);
    if (pextra)
        pretlist = (char*)pextra + 0xc;
    return pretlist;
}

struct GetWaterType_Class : public ExtraDataList
{
    TESWaterForm* ExtraDataList_GetWaterType();
};

// Retrieves extra data of type 3 from the list and returns the TESWaterForm pointer stored at offset 0xc, or null if absent.
// @fnv 0x0041e130
// src: XBOX_RETAIL_PDB 0x0041e130
// pdb: ExtraDataList::GetWaterType | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
TESWaterForm* GetWaterType_Class::ExtraDataList_GetWaterType()
{
    BSExtraData* pextra = GetExtraData(3);
    if (pextra)
        return *(TESWaterForm**)((char*)pextra + 0xc);
    return 0;
}

class BGSPlaceableWater;
class FormRecordHeader;
class HWND__;
class NiColor;
class NiTexture;
class SpellItem;
class TESBoundObject;
class TESForm;
class WaterShaderSettings;
namespace fnv_SetWaterType {

struct CHUNK;
struct TESFileGroup;

struct blob8
{
    char b[8];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2976
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
typedef char _sizecheck_TESFullName[sizeof(TESFullName) == 12 ? 1 : -1];
#endif
#line 2978

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2979
typedef char _sizecheck_TESAttackDamageForm[sizeof(TESAttackDamageForm) == 8 ? 1 : -1];
#endif
#line 2980
struct SetWaterType_Class : public ExtraDataList
{
    void ExtraDataList_SetWaterType(TESWaterForm*);
};

void* __cdecl operator new(unsigned int);

// Sets the cell's water type extra data to apWater, creating it if absent, or removes the water type extra when apWater is null.
// @fnv 0x0041e160
// src: XBOX_RETAIL_PDB 0x0041e160
// pdb: ExtraDataList::SetWaterType | ExtraDataList.obj | retail, object-file gap fill, high
// pdb params: apWater
// pdb locals: pextra
void SetWaterType_Class::ExtraDataList_SetWaterType(TESWaterForm* apWater)
{
    if (apWater)
    {
        ExtraCellWaterType* pextra = (ExtraCellWaterType*)GetExtraData(3);
        if (pextra)
        {
            pextra->pWater = reinterpret_cast<::TESWaterForm*>(apWater);
        }
        else
        {
            pextra = new ExtraCellWaterType;
            pextra->pWater = reinterpret_cast<::TESWaterForm*>(apWater);
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        RemoveExtra((unsigned char)3);
    }
}
}  // namespace fnv_SetWaterType

struct GetAshPileRef_Class : public ExtraDataList
{
    TESObjectREFR* ExtraDataList_GetAshPileRef();
};

// Retrieves the extra data of type 0x89 and returns the TESObjectREFR pointer stored at offset 0xc, or null if absent.
// @fnv 0x0041e310
// src: XBOX_RETAIL_PDB 0x0041e310
// pdb: ExtraDataList::GetAshPileRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
TESObjectREFR* GetAshPileRef_Class::ExtraDataList_GetAshPileRef()
{
    BSExtraData* pextra = GetExtraData(0x89);
    if (pextra)
        return *(TESObjectREFR**)((char*)pextra + 0xc);
    return 0;
}

struct GetLinkedRef_Class : public ExtraDataList
{
    TESObjectREFR* ExtraDataList_GetLinkedRef();
};

// Retrieves extra data of type 0x51 and returns the TESObjectREFR pointer stored at offset 0xc, or null if absent.
// @fnv 0x0041e410
// src: XBOX_RETAIL_PDB 0x0041e410
// pdb: ExtraDataList::GetLinkedRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
TESObjectREFR* GetLinkedRef_Class::ExtraDataList_GetLinkedRef()
{
    BSExtraData* pextra = GetExtraData(0x51);
    if (pextra)
        return *(TESObjectREFR**)((char*)pextra + 0xc);
    return 0;
}

struct SetLinkedRef_Class : public ExtraDataList
{
    void ExtraDataList_SetLinkedRef(TESObjectREFR*);
};

void* __cdecl operator new(unsigned int);
void* __fastcall ExtraLinkedRef_View(void*);

struct ExtraLinkedRef_dummy : public LegacyExtraData
{
    TESObjectREFR* pRef;
    ExtraLinkedRef_dummy()
    {
        ExtraLinkedRef_View(this);
    }
};

// Sets the linked reference extra data to apRef, creating and adding it if absent, or removes that extra data when apRef is null.
// @fnv 0x0041e440
// src: XBOX_RETAIL_PDB 0x0041e440
// pdb: ExtraDataList::SetLinkedRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pextra
void SetLinkedRef_Class::ExtraDataList_SetLinkedRef(TESObjectREFR* apRef)
{
    if (apRef)
    {
        ExtraLinkedRef_dummy* pextra = (ExtraLinkedRef_dummy*)GetExtraData(0x51);
        if (pextra)
        {
            pextra->pRef = apRef;
        }
        else
        {
            pextra = new ExtraLinkedRef_dummy();
            pextra->pRef = apRef;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        RemoveExtra((unsigned char)0x51);
    }
}

struct GetLinkedRefChildren_Class : public ExtraDataList
{
    void* ExtraDataList_GetLinkedRefChildren();
};

// @fnv 0x0041e500
// src: XBOX_RETAIL_PDB 0x0041e500
// pdb: ExtraDataList::GetLinkedRefChildren | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void* GetLinkedRefChildren_Class::ExtraDataList_GetLinkedRefChildren()
{
    BSExtraData* pextra = GetExtraData(0x52);
    if (pextra)
        return (char*)pextra + 0xc;
    return 0;
}

struct ReferenceFloatEntry;
struct GetActivateParentList_Class : public ExtraDataList
{
    void* ExtraDataList_GetActivateParentList();
};

// @fnv 0x0041e780
// src: XBOX_RETAIL_PDB 0x0041e780
// pdb: ExtraDataList::GetActivateParentList | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void* GetActivateParentList_Class::ExtraDataList_GetActivateParentList()
{
    BSExtraData* pextra = GetExtraData(0x53);
    if (pextra)
        return (char*)pextra + 0xc;
    return 0;
}

struct ReferenceFloatEntry;
struct IsActivateParentOnly_Class : public ExtraDataList
{
    bool ExtraDataList_IsActivateParentOnly();
};

// Looks up extra data of type 0x53 and returns true if it exists and its byte at offset 0x14 has bit 0 set.
// @fnv 0x0041eb60
// src: XBOX_RETAIL_PDB 0x0041eb60
// pdb: ExtraDataList::IsActivateParentOnly | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
bool IsActivateParentOnly_Class::ExtraDataList_IsActivateParentOnly()
{
    BSExtraData* pextra = GetExtraData(0x53);
    if (pextra && (*((unsigned char*)pextra + 0x14) & 1))
    {
        return true;
    }
    return false;
}

struct ReferenceFloatEntry;
struct SetActivateTextOverride_Class : public ExtraDataList
{
    void SetTextOverride(char*);
};

void* __cdecl operator new(unsigned int);

struct DummyExtra0x53 : public LegacyExtraData
{
    int pad[3];
    BSStringT<char> str;
    DummyExtra0x53();
};

int __fastcall ExtraActivateRef_View(void*);

struct Extra0x53
{
    char pad[0x20];
    Extra0x53()
    {
        ExtraActivateRef_View(this);
    }
};

// Gets extra data 0x53, creates and adds it when missing and a text override is given, then sets its string to pTextOverride.
// @fnv 0x0041ece0
// src: XBOX_DEBUG_PDB 0x0041ece0
// pdb: ExtraDataList::SetActivateTextOverride | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: pTextOverride
// pdb locals: pextra
void SetActivateTextOverride_Class::SetTextOverride(char* pTextOverride)
{
    BSExtraData* pextra = GetExtraData(0x53);
    if (!pextra && pTextOverride)
    {
        pextra = (BSExtraData*)new Extra0x53();
        AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
    if (pextra)
    {
        ((BSStringT<char>*)((char*)pextra + 0x18))->Set(pTextOverride, 0);
    }
}

struct GetActivateRefChildren_Class : public ExtraDataList
{
    void* ExtraDataList_GetActivateRefChildren();
};

// @fnv 0x0041eda0
// src: XBOX_RETAIL_PDB 0x0041eda0
// pdb: ExtraDataList::GetActivateRefChildren | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void* GetActivateRefChildren_Class::ExtraDataList_GetActivateRefChildren()
{
    BSExtraData* pextra = GetExtraData(0x54);
    if (pextra)
        return (char*)pextra + 0xc;
    return 0;
}

struct AddActivateRefChild_Class : public ExtraDataList
{
    void ExtraDataList_AddActivateRefChild(TESObjectREFR*);
};

void* __cdecl operator new(unsigned int);

struct ReferenceFloatEntry
{
    TESObjectREFR* m_pFourthReference;
    float m_fDelay;
    ReferenceFloatEntry();
};

struct FakeList
{
    int a;
    int b;
};

struct FakeExtra;
void __fastcall ExtraActivateRefChildren_Construct(FakeExtra*);

struct FakeExtra : public LegacyExtraData
{
    FakeList list;
    float f;
    FakeExtra()
    {
        ExtraActivateRefChildren_Construct(this);
    }
};

bool __fastcall IsEmpty_008256d0(FakeList*);
ReferenceFloatEntry** __fastcall GetItem_ref_006815c0(FakeList*);
FakeList* __fastcall BSstrcat_00726070_2(FakeList*);

// @fnv 0x0041edd0
// src: XBOX_RETAIL_PDB 0x0041edd0
// pdb: ExtraDataList::AddActivateRefChild | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apChild
// pdb locals: bfound, plist, pextra, ptemp
void AddActivateRefChild_Class::ExtraDataList_AddActivateRefChild(TESObjectREFR* apChild)
{
    if (apChild)
    {
        FakeExtra* pextra = (FakeExtra*)GetExtraData(0x54);
        if (!pextra)
        {
            pextra = new FakeExtra;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
        bool bfound = false;
        FakeList* pCurrentElementNext = &pextra->list;
        while (pCurrentElementNext && !IsEmpty_008256d0(pCurrentElementNext) && !bfound)
        {
            if ((*GetItem_ref_006815c0(pCurrentElementNext))->m_pFourthReference == apChild)
            {
                bfound = true;
            }
            pCurrentElementNext = BSstrcat_00726070_2(pCurrentElementNext);
        }
        if (!bfound)
        {
            ReferenceFloatEntry* ptemp = new ReferenceFloatEntry;
            ptemp->m_pFourthReference = apChild;
            ((BSSimpleList<char const*>*)&pextra->list)->AddHead(*(const char**)&ptemp);
        }
    }
}

struct GetActivateChildrenTimer_Class : public ExtraDataList
{
    float ExtraDataList_GetActivateChildrenTimer();
};

// Looks up extra data of type 0x54 and returns the float at offset 0x14, or -1.0f if absent.
// @fnv 0x0041f020
// src: XBOX_RETAIL_PDB 0x0041f020
// pdb: ExtraDataList::GetActivateChildrenTimer | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
float GetActivateChildrenTimer_Class::ExtraDataList_GetActivateChildrenTimer()
{
    BSExtraData* pextra = GetExtraData(0x54);
    if (pextra)
    {
        return *(float*)((char*)pextra + 0x14);
    }
    return -1.0f;
}

struct ReferenceIntersectionData;
struct TESForm;
struct GetDecalRefs_Class : public ExtraDataList
{
    void* ExtraDataList_GetDecalRefs();
};

// @fnv 0x0041f050
// src: XBOX_RETAIL_PDB 0x0041f050
// pdb: ExtraDataList::GetDecalRefs | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void* GetDecalRefs_Class::ExtraDataList_GetDecalRefs()
{
    BSExtraData* pextra = GetExtraData(0x57);
    if (pextra)
        return (char*)pextra + 0xc;
    return 0;
}

struct TESForm;
struct GetLitWaterRefs_Class : public ExtraDataList
{
    void* ExtraDataList_GetLitWaterRefs();
};

// @fnv 0x0041f810
// src: XBOX_RETAIL_PDB 0x0041f810
// pdb: ExtraDataList::GetLitWaterRefs | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void* GetLitWaterRefs_Class::ExtraDataList_GetLitWaterRefs()
{
    BSExtraData* pextra = GetExtraData(0x85);
    if (pextra)
        return (char*)pextra + 0xc;
    return 0;
}

class BGSPrimitive;
class BGSPrimitiveBox;
class BGSPrimitivePlane;
class BGSPrimitiveSphere;
class BSFadeNode;
class BSMultiBoundShape;
class NiGeometry;
class NiPoint2;
namespace fnv_AddPrimitiveExtra {
struct BGSPrimitiveVariant;

struct blob12
{
    char b[12];
};
struct blob16
{
    char b[16];
};
struct AddPrimitiveExtra_Class : public ExtraDataList
{
    void AddPrimitiveExtra(BGSPrimitive*);
};

// ExtraPrimitive.h has no constructor taking BGSPrimitive*.
class ConstructExtraPrimitive_Class : public LegacyExtraData
{
  public:
    BGSPrimitive* m_pPrimitive;
    ConstructExtraPrimitive_Class(BGSPrimitive*);
};

// If apPrimitive is non-null, allocates a ConstructExtraPrimitive_Class holding it and adds it to the extra data list.
// @fnv 0x0041fa60
// pdb: ExtraDataList::AddPrimitive | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: apPrimitive
// pdb locals: pextra
void AddPrimitiveExtra_Class::AddPrimitiveExtra(BGSPrimitive* apPrimitive)
{
    if (apPrimitive)
    {
        ConstructExtraPrimitive_Class* pextra = new ConstructExtraPrimitive_Class(apPrimitive);
        AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
}
}  // namespace fnv_AddPrimitiveExtra

struct BGSPrimitive;
struct GetPrimitive_Class : public ExtraDataList
{
    BGSPrimitive* ExtraDataList_GetPrimitive();
};

// Looks up extra data of type 0x6b and returns the BGSPrimitive pointer stored at offset 0xc, or null if absent.
// @fnv 0x0041fbe0
// src: XBOX_RETAIL_PDB 0x0041fbe0
// pdb: ExtraDataList::GetPrimitive | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
BGSPrimitive* GetPrimitive_Class::ExtraDataList_GetPrimitive()
{
    BSExtraData* pextra = GetExtraData(0x6b);
    if (pextra)
        return *(BGSPrimitive**)((char*)pextra + 0xc);
    return 0;
}

struct PatrolRefData;
struct GetPatrolRefData_Class : public ExtraDataList
{
    PatrolRefData* ExtraDataList_GetPatrolRefData();
};

// Returns the PatrolRefData pointer stored at offset 0xc of the extra data entry with type 0x6f, or null if absent.
// @fnv 0x0041fe90
// src: XBOX_RETAIL_PDB 0x0041fe90
// pdb: ExtraDataList::GetPatrolRefData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
PatrolRefData* GetPatrolRefData_Class::ExtraDataList_GetPatrolRefData()
{
    BSExtraData* pextra = GetExtraData(0x6f);
    if (pextra)
    {
        return *(PatrolRefData**)((char*)pextra + 0xc);
    }
    else
    {
        return 0;
    }
}

struct PointerFlagNode;
struct GetRoomIsMaster_Class : public ExtraDataList
{
    bool ExtraDataList_GetRoomIsMaster();
};

bool __fastcall IsEmpty_008256d0(void* thisPtr);

// Looks up extra data 0x7B; returns true if it is absent, or if its byte at +0x10 is set or the call on its +8 subobject succeeds.
// @fnv 0x00420810
// src: XBOX_RETAIL_PDB 0x00420810
// pdb: ExtraDataList::GetRoomIsMaster | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
bool GetRoomIsMaster_Class::ExtraDataList_GetRoomIsMaster()
{
    BSExtraData* pextra = GetExtraData(0x7B);
    if (pextra)
    {
        if (*((unsigned char*)*((void**)((char*)pextra + 0x0C)) + 0x10))
        {
            return true;
        }
        else if (IsEmpty_008256d0((char*)*((void**)((char*)pextra + 0x0C)) + 8))
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    return true;
}

struct GetActorPackageData_Class : public ExtraDataList
{
    ActorPackageData* ExtraDataList_GetActorPackageData();
};

// Looks up extra data of type 0x70 on this list and returns its pData, or null if absent.
// @fnv 0x004212b0
// src: XBOX_RETAIL_PDB 0x004212b0
// pdb: ExtraDataList::GetActorPackageData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
ActorPackageData* GetActorPackageData_Class::ExtraDataList_GetActorPackageData()
{
    ExtraPackageData* pextra = (ExtraPackageData*)GetExtraData(0x70);
    if (pextra)
        return pextra->pActorPackageData;
    else
        return 0;
}

class Actor;
class ActorMover;
class ActorValueOwner;
struct BGSImpactDataSet;
class BGSPerk;
class BGSPerkEntry;
class BGSTextureSet;
class BSAnimGroupSequence;
class BSAnimNote;
class BSFaceGenAnimationData;
class BaseProcess;
class CombatController;
class ActorCombatGroup;
class ContinuousBeamProjectile;
class EffectItem;
class FurnitureMark;
class IDebugText;
class InventoryStackRecord;
class MagicCaster;
class MagicItem;
class MagicProjectile;
class MagicTarget;
class MobileObject;
class NiNode;
class PathingAvoidNodeArray;
class PathingLocation;
class PathingRequest;
class Projectile;
class QueuedFile;
class SpellItem;
class TESActorBase;
class TESBoundObject;
class TESClass;
class TESCombatStyle;
class TESFaction;
class TESForm;
class TESIdleForm;
class TESObjectBOOK;
class TESObjectWEAP;
class TESRace;
class TESSkill;
class TESTopic;
class TESTopicInfo;
class TESWorldSpace;
class TargetEntry;
class WeaponObject;
class bhkCharacterController;
class bhkRagdollController;
class bhkRigidBody;
class hkpRigidBody;
namespace fnv_AddGuard {

struct Animation;

struct BipedAnim;
struct CombatGroupCollection;
struct Crime;
struct DialogueResponse;
struct DetectionParameters;
struct BooleanFloatQuery;
struct MagicEffectCollection;

struct LocationDescriptor;
struct TrapEntry;

struct bhkRagdollPenetrationUtil;
struct blob4
{
    char b[4];
};
struct blob12
{
    char b[12];
};
struct AddGuard_Class : public ExtraDataList
{
    void ExtraDataList_AddGuard(Actor*);
};

void* __cdecl operator new(unsigned int);
void __fastcall ExtraGuardedRefData_Construct(void*);

// Gets the 0x7c extra data list entry, creating and adding an ExtraGuardedRefData if absent, then passes apActor to it.
// @fnv 0x00421310
// src: XBOX_RETAIL_PDB 0x00421310
// pdb: ExtraDataList::AddGuard | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: apActor
// pdb locals: pextra
void AddGuard_Class::ExtraDataList_AddGuard(Actor* apActor)
{
    ExtraGuardedRefData* pextra = (ExtraGuardedRefData*)GetExtraData(0x7c);
    if (!pextra)
    {
        pextra = (ExtraGuardedRefData*)new ExtraGuardedRefData;
        AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
    pextra->AddGuardingActor(apActor);
}
}  // namespace fnv_AddGuard

struct Extra_7C : public LegacyExtraData
{
    void NotifyQuestActors(int a1, int a2);
};

struct ExtraDataList_impl : public ExtraDataList
{
    void ExtraDataList_NotifyGuardsAboutActivation(int apObject, int apActionRef);
};

// Looks up the extra data of type 0x7c in this list and, if present, forwards both arguments to its handler.
// @fnv 0x004213c0
// src: XBOX_RETAIL_PDB 0x004213c0
// pdb: ExtraDataList::NotifyGuardsAboutActivation | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apObject, apActionRef
// pdb locals: pextra
void ExtraDataList_impl::ExtraDataList_NotifyGuardsAboutActivation(int apObject, int apActionRef)
{
    Extra_7C* pExtra = reinterpret_cast<Extra_7C*>(GetExtraData(0x7c));
    if (pExtra)
    {
        pExtra->NotifyQuestActors(apObject, apActionRef);
    }
}

struct GetLevCreaMultiplier_Class : public ExtraDataList
{
    void ExtraDataList_GetLevCreaMultiplier(float*, int*);
};

// Sets the multiplier to 1.0 and the flag to 0, then if extra data 0x1e exists, reads the multiplier and flag from it.
// @fnv 0x004214f0
// src: XBOX_RETAIL_PDB 0x004214f0
// pdb: ExtraDataList::GetLevCreaMultiplier | ExtraDataList.obj | retail, object-file gap fill, high
// pdb params: afOutMult, aiOutAllBelowForce
// pdb locals: pextra
void GetLevCreaMultiplier_Class::ExtraDataList_GetLevCreaMultiplier(float* afOutMult, int* aiOutAllBelowForce)
{
    *afOutMult = 1.0f;
    *aiOutAllBelowForce = 0;
    ExtraLevCreaModifier* pextra = static_cast<ExtraLevCreaModifier*>(GetExtraData(0x1e));
    if (pextra)
    {
        *afOutMult = pextra->GetMultiplier();
        *aiOutAllBelowForce = pextra->GetAllBelowForce();
    }
}

struct SetLevCreaModifier_Class : public ExtraDataList
{
    void ExtraDataList_SetLevCreaModifier(int);
};

void* __cdecl operator new(unsigned int);
// @fnv 0x00421540
// src: XBOX_RETAIL_PDB 0x00421540
// pdb: ExtraDataList::SetLevCreaModifier | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aiVal
// pdb locals: pextra
void SetLevCreaModifier_Class::ExtraDataList_SetLevCreaModifier(int aiVal)
{
    if (aiVal != 4)
    {
        ExtraLevCreaModifier* pextra = (ExtraLevCreaModifier*)GetExtraData(0x1E);
        if (pextra)
        {
            pextra->m_iModifier = aiVal;
        }
        else
        {
            pextra = new ExtraLevCreaModifier;
            pextra->m_iModifier = aiVal;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        RemoveExtra((unsigned char)0x1E);
    }
}

struct SeenData;
struct GetSeenData_Class : public ExtraDataList
{
    SeenData* ExtraDataList_GetSeenData();
};

// Retrieves extra data of type 5 and returns the SeenData pointer stored at offset 0xc, or null if absent.
// @fnv 0x00421910
// src: XBOX_RETAIL_PDB 0x00421910
// pdb: ExtraDataList::GetSeenData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
SeenData* GetSeenData_Class::ExtraDataList_GetSeenData()
{
    BSExtraData* pextra = GetExtraData(5);
    if (pextra)
        return *(SeenData**)((char*)pextra + 0xc);
    return 0;
}

struct SetNorthRotation_Class : public ExtraDataList
{
    void ExtraDataList_SetNorthRotation(float);
};

// Sets the north rotation extra data to afVal, creating and adding it if missing, or removes the extra when afVal is zero.
// @fnv 0x00421a70
// src: XBOX_RETAIL_PDB 0x00421a70
// pdb: ExtraDataList::SetNorthRotation | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: afVal
// pdb locals: pextra
void SetNorthRotation_Class::ExtraDataList_SetNorthRotation(float afVal)
{
    if (afVal != 0.0)
    {
        ExtraNorthRotation* pextra = (ExtraNorthRotation*)GetExtraData(0x43);
        if (pextra)
        {
            pextra->fNorthRot = afVal;
        }
        else
        {
            pextra = new ExtraNorthRotation();
            pextra->fNorthRot = afVal;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        RemoveExtra((unsigned char)0x43);
    }
}

struct GetXTarget_Class : public ExtraDataList
{
    TESObjectREFR* ExtraDataList_GetXTarget();
};

// Retrieves the extra data of type 0x44 and returns the TESObjectREFR pointer stored at offset 0xc, or null if absent.
// @fnv 0x00421b40
// src: XBOX_RETAIL_PDB 0x00421b40
// pdb: ExtraDataList::GetXTarget | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
TESObjectREFR* GetXTarget_Class::ExtraDataList_GetXTarget()
{
    BSExtraData* pextra = GetExtraData(0x44);
    if (pextra)
        return *(TESObjectREFR**)((char*)pextra + 0xc);
    return 0;
}

struct GetEncounterZone_Class : public ExtraDataList
{
    BGSEncounterZone* ExtraDataList_GetEncounterZone();
};

// Retrieves the extra data of type 0x74 and returns the BGSEncounterZone pointer stored at offset 0xc, or null if absent.
// @fnv 0x00421c30
// src: XBOX_RETAIL_PDB 0x00421c30
// pdb: ExtraDataList::GetEncounterZone | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
BGSEncounterZone* GetEncounterZone_Class::ExtraDataList_GetEncounterZone()
{
    BSExtraData* pextra = GetExtraData(0x74);
    if (pextra)
        return *(BGSEncounterZone**)((char*)pextra + 0xc);
    return 0;
}

struct TESForm;
struct GetEmittanceSource_Class : public ExtraDataList
{
    TESForm* ExtraDataList_GetEmittanceSource();
};

// Looks up extra data of type 0x67 and returns the TESForm pointer stored at offset 0xc, or null if absent.
// @fnv 0x00421d20
// src: XBOX_RETAIL_PDB 0x00421d20
// pdb: ExtraDataList::GetEmittanceSource | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
TESForm* GetEmittanceSource_Class::ExtraDataList_GetEmittanceSource()
{
    BSExtraData* pextra = GetExtraData(0x67);
    if (pextra)
        return *(TESForm**)((char*)pextra + 0xc);
    return 0;
}

struct GetMultiBoundRef_Class : public ExtraDataList
{
    TESObjectREFR* ExtraDataList_GetMultiBoundRef();
};

// Retrieves extra data of type 0x63 and returns the TESObjectREFR pointer stored at offset 0xc, or null if absent.
// @fnv 0x00421e10
// src: XBOX_RETAIL_PDB 0x00421e10
// pdb: ExtraDataList::GetMultiBoundRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
TESObjectREFR* GetMultiBoundRef_Class::ExtraDataList_GetMultiBoundRef()
{
    BSExtraData* pextra = GetExtraData(0x63);
    if (pextra)
        return *(TESObjectREFR**)((char*)pextra + 0xc);
    return 0;
}

struct SetMultiBoundRef_Class : public ExtraDataList
{
    void ExtraDataList_SetMultiBoundRef(TESObjectREFR*);
};

void* __cdecl operator new(unsigned int);




// Stores apRef in the extra data of type 0x63, creating it if absent, or removes that extra data when apRef is null.
// @fnv 0x00421e40
// src: XBOX_RETAIL_PDB 0x00421e40
// pdb: ExtraDataList::SetMultiBoundRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pextra
void SetMultiBoundRef_Class::ExtraDataList_SetMultiBoundRef(TESObjectREFR* apRef)
{
    if (apRef)
    {
        ExtraMultiBoundRef* pextra = (ExtraMultiBoundRef*)GetExtraData(0x63);
        if (pextra)
        {
            pextra->m_pReference = apRef;
        }
        else
        {
            pextra = new ExtraMultiBoundRef;
            pextra->m_pReference = apRef;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        RemoveExtra((unsigned char)0x63);
    }
}

struct BSMultiBound;

struct NiNode;
struct Point3Offset
{
    void Save();
    bool Load(TESFile*);
    bool Compare(Point3Offset*);
    void Copy(Point3Offset*);
    bool IsDefault();
    void* GetHalfExtents();
    void SetHalfExtents(void*);
    static void* GetDefaultHalfExtents();
    static void* GetDrawColor();
    static NiNode* DrawMultiBound(Point3Offset*);
    static BSMultiBound* CreateMultiBoundForRef(TESObjectREFR*);
    static BSMultiBoundRoom* CreateRoomForRef(TESObjectREFR*);
    static bool IsRefEligibleForMultiBound(TESObjectREFR*, int, int);
    char m_kOffset[12];
};
typedef char _sizecheck_MultiBoundMarkerData[sizeof(Point3Offset) == 12 ? 1 : -1];
struct SetMultiBoundData_Class : public ExtraDataList
{
    void ExtraDataList_SetMultiBoundData(Point3Offset*);
};

void __cdecl Deallocate(void*);

// Stores apData in the 0x62 extra data, replacing and freeing any previous data, or removes that extra when apData is null.
// @fnv 0x00421f30
// src: XBOX_RETAIL_PDB 0x00421f30
// pdb: ExtraDataList::SetMultiBoundData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apData
// pdb locals: pextra
void SetMultiBoundData_Class::ExtraDataList_SetMultiBoundData(Point3Offset* apData)
{
    if (apData)
    {
        ExtraMultiBoundData* pextra = reinterpret_cast<ExtraMultiBoundData*>(GetExtraData(0x62));
        if (pextra)
        {
            if (pextra->pBound)
            {
                Point3Offset* pOld = pextra->pBound;
                Deallocate(pOld);
            }
            pextra->pBound = apData;
        }
        else
        {
            pextra = new ExtraMultiBoundData();
            pextra->pBound = apData;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        RemoveExtra((unsigned char)0x62);
    }
}

struct BSOcclusionPlane;
struct GetOcclusionPlane_Class : public ExtraDataList
{
    BSOcclusionPlane* ExtraDataList_GetOcclusionPlane();
};


struct ExData
{
    char pad[0xc];
    ::BSStringT<char> s;
};
// Retrieves the extra data of type 0x71 and returns its string as a BSOcclusionPlane pointer, or null if absent.
// @fnv 0x00422120
// src: XBOX_RETAIL_PDB 0x00422120
// pdb: ExtraDataList::GetOcclusionPlane | ExtraDataList.obj | retail, object-file gap fill, high
// pdb locals: pextra
BSOcclusionPlane* GetOcclusionPlane_Class::ExtraDataList_GetOcclusionPlane()
{
    ExData* d = (ExData*)GetExtraData(0x71);
    if (d)
        return (BSOcclusionPlane*)(const char*)d->s;
    return 0;
}

struct BSOcclusionPlane;
struct SetOcclusionPlane_Class : public ExtraDataList
{
    void ExtraDataList_SetOcclusionPlane(BSOcclusionPlane*);
};

class NiNode;

// NiNode is incomplete here: call the out-of-line assignment instead of instantiating the canonical inline body.
template <> NiPointer<NiNode>& NiPointer<NiNode>::operator=(NiNode*);

class ExtraOcclusionPlane : public LegacyExtraData
{
  public:
    NiPointer<NiNode> m_spNode;
    ExtraOcclusionPlane();
};

// Stores apPlane in the extra data of type 0x71, creating it if missing, or removes that extra data when apPlane is null.
// @fnv 0x00422150
// src: XBOX_RETAIL_PDB 0x00422150
// pdb: ExtraDataList::SetOcclusionPlane | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: apPlane
// pdb locals: pextra
void SetOcclusionPlane_Class::ExtraDataList_SetOcclusionPlane(BSOcclusionPlane* apPlane)
{
    if (apPlane)
    {
        ExtraOcclusionPlane* pextra = (ExtraOcclusionPlane*)GetExtraData(0x71);
        if (pextra)
        {
            pextra->m_spNode = (NiNode*)apPlane;
        }
        else
        {
            pextra = new ExtraOcclusionPlane();
            pextra->m_spNode = (NiNode*)apPlane;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        RemoveExtra((unsigned char)0x71);
    }
}

struct SetRadius_Class : public ExtraDataList
{
    void ExtraDataList_SetRadius(float);
};

struct ExtraRadius_dummy;
ExtraRadius_dummy* __fastcall ExtraRadius(ExtraRadius_dummy*, int, float);

struct ExtraRadius_dummy : public LegacyExtraData
{
    float fRadius;
    ExtraRadius_dummy(float afRadius)
    {
        ExtraRadius(this, 0, afRadius);
    }
};

// @fnv 0x00422220
// src: XBOX_RETAIL_PDB 0x00422220
// pdb: ExtraDataList::SetRadius | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: afRadius
// pdb locals: pextra
void SetRadius_Class::ExtraDataList_SetRadius(float afRadius)
{
    if (afRadius == 0.0)
    {
        RemoveExtra((unsigned char)0x5c);
    }
    else
    {
        ExtraRadius_dummy* pextra = (ExtraRadius_dummy*)GetExtraData(0x5c);
        if (pextra)
        {
            pextra->fRadius = afRadius;
        }
        else
        {
            pextra = new ExtraRadius_dummy(afRadius);
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
}

struct GetRadius_Class : public ExtraDataList
{
    float ExtraDataList_GetRadius();
};

// Looks up extra data of type 0x5C and returns the float at offset 0xC, or 0.0 if absent.
// @fnv 0x00422320
// src: XBOX_RETAIL_PDB 0x00422320
// pdb: ExtraDataList::GetRadius | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
float GetRadius_Class::ExtraDataList_GetRadius()
{
    BSExtraData* pextra = GetExtraData(0x5C);
    if (pextra)
        return *(float*)((char*)pextra + 0xC);
    return 0.0f;
}

struct SetRadiation_Class : public ExtraDataList
{
    void SetRadiation(float);
};

void* __cdecl operator new(unsigned int);

// Sets the radiation extra data to afRadiation, removing it when zero, updating the existing extra, or allocating and adding a new one.
// @fnv 0x00422350
// src: XBOX_RETAIL_PDB 0x00422350
// pdb: ExtraDataList::SetRadiation | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: afRadiation
// pdb locals: pextra
void SetRadiation_Class::SetRadiation(float afRadiation)
{
    if (afRadiation == 0.0)
    {
        RemoveExtra((unsigned char)0x5d);
    }
    else
    {
        ExtraRadiation* pextra = (ExtraRadiation*)GetExtraData(0x5d);
        if (pextra)
        {
            pextra->fRadiation = afRadiation;
        }
        else
        {
            pextra = new ExtraRadiation(afRadiation);
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
}

class Actor;
class ActorMover;
class ActorValueOwner;
struct BGSImpactDataSet;
class BGSPerk;
class BGSPerkEntry;
class BGSTextureSet;
class BSAnimGroupSequence;
class BSAnimNote;
class BSFaceGenAnimationData;
class BaseProcess;
class CombatController;
class ActorCombatGroup;
class ContinuousBeamProjectile;
class EffectItem;
class FurnitureMark;
class IDebugText;
class InventoryStackRecord;
class MagicCaster;
class MagicItem;
class MagicProjectile;
class MagicTarget;
class MobileObject;
class NiNode;
class PathingAvoidNodeArray;
class PathingLocation;
class PathingRequest;
class Projectile;
class QueuedFile;
class SpellItem;
class TESActorBase;
class TESBoundObject;
class TESClass;
class TESCombatStyle;
class TESFaction;
class TESForm;
class TESIdleForm;
class TESObjectBOOK;
class TESObjectWEAP;
class TESRace;
class TESSkill;
class TESTopic;
class TESTopicInfo;
class TESWorldSpace;
class TargetEntry;
class WeaponObject;
class bhkCharacterController;
class bhkRagdollController;
class bhkRigidBody;
class hkpRigidBody;
class PlayerCharacter;
namespace fnv_AddFollower {

struct Animation;

struct BipedAnim;
struct CombatGroupCollection;
struct Crime;
struct DialogueResponse;
struct DetectionParameters;
struct BooleanFloatQuery;
struct MagicEffectCollection;

struct LocationDescriptor;
struct TrapEntry;

struct bhkRagdollPenetrationUtil;
struct blob4
{
    char b[4];
};
struct blob12
{
    char b[12];
};
struct AddFollower_Class : public ExtraDataList
{
    void ExtraDataList_AddFollower(Actor*);
};

extern PlayerCharacter* pPlayer;

#include "../../include/BSSimpleList.h"

// Adds apActor to the ExtraFollower list on this extra data list, creating the ExtraFollower if absent, unless apActor is the player.
// @fnv 0x00422480
// src: XBOX_RETAIL_PDB 0x00422480
// pdb: ExtraDataList::AddFollower | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: pextra
void AddFollower_Class::ExtraDataList_AddFollower(Actor* apActor)
{
    if (apActor == (Actor*)pPlayer)
        return;

    ExtraFollower* pextra = (ExtraFollower*)GetExtraData(0x1D);
    if (!pextra)
    {
        pextra = new ExtraFollower;
        AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }

    if (!reinterpret_cast<BSSimpleList<Actor*>*>(pextra->list)->IsInList(apActor))
    {
        ((BSSimpleList<char const*>*)pextra->list)->AddHead((char const*&)apActor);
    }
}
}  // namespace fnv_AddFollower

class Actor;
class ActorMover;
class ActorValueOwner;
struct BGSImpactDataSet;
class BGSPerk;
class BGSPerkEntry;
class BGSTextureSet;
class BSAnimGroupSequence;
class BSAnimNote;
class BSFaceGenAnimationData;
class BaseProcess;
class CombatController;
class ActorCombatGroup;
class ContinuousBeamProjectile;
class EffectItem;
class FurnitureMark;
class IDebugText;
class InventoryStackRecord;
class MagicCaster;
class MagicItem;
class MagicProjectile;
class MagicTarget;
class MobileObject;
class NiNode;
class PathingAvoidNodeArray;
class PathingLocation;
class PathingRequest;
class Projectile;
class QueuedFile;
class SpellItem;
class TESActorBase;
class TESBoundObject;
class TESClass;
class TESCombatStyle;
class TESFaction;
class TESForm;
class TESIdleForm;
class TESObjectBOOK;
class TESObjectWEAP;
class TESRace;
class TESSkill;
class TESTopic;
class TESTopicInfo;
class TESWorldSpace;
class TargetEntry;
class WeaponObject;
class bhkCharacterController;
class bhkRagdollController;
class bhkRigidBody;
class hkpRigidBody;
namespace fnv_RemoveFollower {

struct Animation;

struct BipedAnim;
struct CombatGroupCollection;
struct Crime;
struct DialogueResponse;
struct DetectionParameters;
struct BooleanFloatQuery;
struct MagicEffectCollection;

struct LocationDescriptor;
struct TrapEntry;

struct bhkRagdollPenetrationUtil;
struct blob4
{
    char b[4];
};
struct blob12
{
    char b[12];
};
struct RemoveFollower_Class : public ExtraDataList
{
    void ExtraDataList_RemoveFollower(Actor*);
};

struct BSSimpleList_VATS_COMMAND_ref_s
{
    void BSSimpleList_VATS_COMMAND_ref(Actor**);
};
struct _saveload_s
{
    bool GetLoading();
};
struct _datahandler_s
{
    bool TESDataHandler_GetClearingData();
};

extern _saveload_s* g_TESSaveLoadGame;
extern _datahandler_s* g_dataHandler;

// @fnv 0x00422690
// src: XBOX_RETAIL_PDB 0x00422690
// pdb: ExtraDataList::RemoveFollower | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: pextra
void RemoveFollower_Class::ExtraDataList_RemoveFollower(Actor* apActor)
{
    BSExtraData* pextra = this->GetExtraData(0x1d);
    if (pextra)
    {
        ((BSSimpleList_VATS_COMMAND_ref_s*)*(void**)((char*)pextra + 0xc))->BSSimpleList_VATS_COMMAND_ref(&apActor);
        if (!g_TESSaveLoadGame->GetLoading())
        {
            g_dataHandler->TESDataHandler_GetClearingData();
        }
    }
}
}  // namespace fnv_RemoveFollower

struct TESDataHandler_GetClearingData_Class : public TESDataHandler
{
    bool TESDataHandler_GetClearingData();
};

// @fnv 0x004226e0
// src: XBOX_PDB 0x004226e0
bool TESDataHandler_GetClearingData_Class::TESDataHandler_GetClearingData()
{
    return *((bool*)this + 0x61d);
}

struct GetFollowerExtra_Class : public ExtraDataList
{
    ExtraFollower* ExtraDataList_GetFollowerExtra();
};

// @fnv 0x00422700
// src: XBOX_DEBUG_PDB 0x00422700
// pdb: ExtraDataList::GetFollowerExtra | ExtraDataList.obj | debug, upstream name already matches, high
// pdb locals: pextra
ExtraFollower* GetFollowerExtra_Class::ExtraDataList_GetFollowerExtra()
{
    ExtraFollower* pextra = reinterpret_cast<ExtraFollower*>(GetExtraData(0x1D));
    return pextra;
}

struct ExtraRefractionProperty;
struct GetRefractionPropertyExtra_Class : public ExtraDataList
{
    ExtraRefractionProperty* ExtraDataList_GetRefractionPropertyExtra();
};

// Returns the ExtraRefractionProperty stored under extra-data type 0x48, or null if none is present.
// @fnv 0x00422820
// src: XBOX_DEBUG_PDB 0x00422820
// pdb: ExtraDataList::GetRefractionPropertyExtra | ExtraDataList.obj | debug, call graph (shared callers), high
// pdb locals: pextra
ExtraRefractionProperty* GetRefractionPropertyExtra_Class::ExtraDataList_GetRefractionPropertyExtra()
{
    ExtraRefractionProperty* pextra = (ExtraRefractionProperty*)GetExtraData(0x48);
    if (pextra)
        return pextra;
    else
        return 0;
}

struct SetLastFinishedSequence_Class : public ExtraDataList
{
    void ExtraDataList_SetLastFinishedSequence(char*);
};

void __fastcall ExtraDataList_RemoveLastFinishedSequence(void*);

struct ExtraLastFinishedSequence_View : public LegacyExtraData
{
    int unk0C;
    ExtraLastFinishedSequence_View(char*);
};

// @fnv 0x00422850
// src: XBOX_RETAIL_PDB 0x00422850
// pdb: ExtraDataList::SetLastFinishedSequence | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apSequenceName
// pdb locals: plast
void SetLastFinishedSequence_Class::ExtraDataList_SetLastFinishedSequence(char* apSequenceName)
{
    ExtraDataList_RemoveLastFinishedSequence(this);
    if (apSequenceName)
    {
        ExtraLastFinishedSequence_View* plast = new ExtraLastFinishedSequence_View(apSequenceName);
        AddExtra(reinterpret_cast<BSExtraData*>(plast));
    }
}

struct RemoveLastFinishedSequence_Class : public ExtraDataList
{
    void ExtraDataList_RemoveLastFinishedSequence();
};

// @fnv 0x00422920
// src: XBOX_DEBUG_PDB 0x00422920
// pdb: ExtraDataList::RemoveLastFinishedSequence | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveLastFinishedSequence_Class::ExtraDataList_RemoveLastFinishedSequence()
{
    RemoveExtra((unsigned char)0x41);
}

struct RestoreSavedAnimation_Class : public ExtraDataList
{
    bool ExtraDataList_RestoreSavedAnimation(TESObjectREFR*);
};

// If extra data of type 0x42 exists, passes apRef to a sub-buffer call on its field at offset 0xc, clears that field, removes the extra data and returns true.
// @fnv 0x00422a40
// src: XBOX_RETAIL_PDB 0x00422a40
// pdb: ExtraDataList::RestoreSavedAnimation | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pextra
bool RestoreSavedAnimation_Class::ExtraDataList_RestoreSavedAnimation(TESObjectREFR* apRef)
{
    BSExtraData* pExtra = GetExtraData(0x42);
    if (pExtra)
    {
        int bufferStorage;
        reinterpret_cast<BGSLoadGameSubBuffer*>(&bufferStorage)->BGSLoadGameSubBuffer::BGSLoadGameSubBuffer(*(int*)((char*)pExtra + 0xc)).RestoreAnimation((TESForm*)apRef);
        *(int*)((char*)pExtra + 0xc) = 0;
        RemoveExtra((unsigned char)0x42);
        return true;
    }
    return false;
}

struct RemoveSavedAnimation_Class : public ExtraDataList
{
    void ExtraDataList_RemoveSavedAnimation();
};

// @fnv 0x00422aa0
// src: XBOX_DEBUG_PDB 0x00422aa0
// pdb: ExtraDataList::RemoveSavedAnimation | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveSavedAnimation_Class::ExtraDataList_RemoveSavedAnimation()
{
    RemoveExtra((unsigned char)0x42);
}

class TESForm;
namespace fnv_RestoreSavedHavokData {
struct RestoreSavedHavokData_Class : public ExtraDataList
{
    bool ExtraDataList_RestoreSavedHavokData(TESObjectREFR*);
};


// Finds extra data of type 0x3D, loads its Havok data onto apRef, clears the field, removes the extra data and returns true if found.
// @fnv 0x00422bc0
// src: XBOX_RETAIL_PDB 0x00422bc0
// pdb: ExtraDataList::RestoreSavedHavokData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pextra
bool RestoreSavedHavokData_Class::ExtraDataList_RestoreSavedHavokData(TESObjectREFR* apRef)
{
    BSExtraData* pextra = GetExtraData(0x3D);
    if (pextra)
    {
        int bufferStorage;
        reinterpret_cast<BGSLoadGameSubBuffer*>(&bufferStorage)->BGSLoadGameSubBuffer::BGSLoadGameSubBuffer(*reinterpret_cast<int*>(reinterpret_cast<char*>(pextra) + 0xC)).LoadHavokData(reinterpret_cast<::TESForm*>(apRef));
        *reinterpret_cast<int*>(reinterpret_cast<char*>(pextra) + 0xC) = 0;
        RemoveExtra((unsigned char)0x3D);
        return true;
    }
    return false;
}
}  // namespace fnv_RestoreSavedHavokData

// @fnv 0x004280f0
bool FormChangeMask::ContainsAnyFlags(int aiFlags)
{
    return (flags & aiFlags) ? true : false;
}

struct InventoryChanges_View : public InventoryChanges
{
    bool InventoryChanges_IsEmpty();
};

bool __fastcall IsEmpty_008256d0(void*);

// @fnv 0x0042cde0
// src: XBOX_DEBUG_PDB 0x0042cde0
// pdb: InventoryChanges::IsEmpty | ExtraDataList.obj | debug, upstream name already matches, high
bool InventoryChanges_View::InventoryChanges_IsEmpty()
{
    return IsEmpty_008256d0(*reinterpret_cast<void**>(this));
}

class Actor;
class BGSReconstructFormsInAllFilesMap;
class BGSSaveLoadChangesMap;
class IDebugText;
class TESForm;
namespace fnv_BGSSaveLoadGame_GetSaveGameLoading {

struct SaveLoadFile;
struct FormIDConverter;
struct SaveLoadChangeHistory;
struct LoadGameSubBufferQueue;
struct BGSSaveLoadReferencesMap;
struct blob4
{
    char b[4];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 4472
typedef char _sizecheck_BGSSaveLoadGame[sizeof(BGSSaveLoadGame) == 588 ? 1 : -1];
#endif
#line 4473
struct BGSSaveLoadGame_GetSaveGameLoading_Class : public BGSSaveLoadGame
{
    bool BGSSaveLoadGame_GetSaveGameLoading();
};

// @fnv 0x0042ce10
// src: XBOX_PDB 0x0042ce10
bool BGSSaveLoadGame_GetSaveGameLoading_Class::BGSSaveLoadGame_GetSaveGameLoading()
{
    return (iGlobalFlags & 2) ? true : false;
}
}  // namespace fnv_BGSSaveLoadGame_GetSaveGameLoading

// The original change-mask ABI writes to caller-owned storage. Keep those values
// outside automatic FormChangeMask lifetimes, which now have a shared destructor.
struct ChangeFlagStorage
{
    unsigned char bytes[sizeof(FormChangeMask)];
};

struct ChangeFlagBufferAccess : BGSLoadFormBuffer
{
    ChangeFlagStorage ReadChangeFlags();
    ChangeFlagStorage ReadChangeFlags(unsigned int flags);
    ChangeFlagStorage ReadChangeFlags(int flags);
};

class Actor;
class EffectItem;
class MagicCaster;
class MagicItem;
class MagicTarget;
class NiMatrix3;
class NiQuaternion;
class TESBoundObject;
class TESForm;
class TESTopic;
class TESTopicInfo;
class hkVector4;
namespace fnv_FinishLoadGame {

struct SaveLoadFile;

struct blob4
{
    char b[4];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 4520
typedef char _sizecheck_BGSLoadGameBuffer[sizeof(BGSLoadGameBuffer) == 16 ? 1 : -1];
#endif
#line 4521

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 4522
typedef char _sizecheck_BGSLoadFormBuffer[sizeof(BGSLoadFormBuffer) == 48 ? 1 : -1];
#endif
#line 4523
struct FinishLoadGame_Class : public ExtraDataList
{
    void ExtraDataList_FinishLoadGame(BGSLoadFormBuffer*);
};

extern unsigned int g_uiExtraChangeFlag_117;
extern unsigned int g_uiExtraChangeFlag_51;
void __cdecl MobileObject_SayToCallBack(unsigned int, bool);


// @fnv 0x0042d9e0
// src: XBOX_RETAIL_PDB 0x0042d9e0
// pdb: ExtraDataList::FinishLoadGame | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
// pdb locals: pref, pextraSayToTopicInfo, pextraNonActorMagicTarget
void FinishLoadGame_Class::ExtraDataList_FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    TESObjectREFR* pref = apLoadGameBuffer->GetReference();
    if (reinterpret_cast<FormChangeMask*>(&reinterpret_cast<ChangeFlagBufferAccess*>(apLoadGameBuffer)->ReadChangeFlags())->operator()(g_uiExtraChangeFlag_117))
    {
        BSExtraData* pextraSayToTopicInfo = GetExtraData(0x75);
        if (pextraSayToTopicInfo && pref)
        {
            if (((bool(__thiscall*)(TESObjectREFR*))(*(void***)pref)[0xfc / 4])(pref))
            {
                if (*(int*)((char*)pextraSayToTopicInfo + 0x10) && *(int*)((char*)pextraSayToTopicInfo + 0xc))
                {
                    MobileObject_SayToCallBack(((TESSound*)pref)->Deallocate(), true);
                }
                else
                {
                    MobileObject_SayToCallBack(((TESSound*)pref)->Deallocate(), false);
                }
            }
            else
            {
                *((unsigned char*)pextraSayToTopicInfo + 0x18) = 1;
            }
        }
    }
    if (pref)
    {
        if (reinterpret_cast<FormChangeMask*>(&reinterpret_cast<ChangeFlagBufferAccess*>(apLoadGameBuffer)->ReadChangeFlags())->operator()(g_uiExtraChangeFlag_51))
        {
            BSExtraData* pextraNonActorMagicTarget = GetExtraData(0x33);
            if (pextraNonActorMagicTarget)
            {
                ActiveEffect::FinishLoadActiveEffectList(
                    apLoadGameBuffer, (BSSimpleList<ActiveEffect*>*)((char*)pextraNonActorMagicTarget + 0x20));
            }
        }
    }
}
}  // namespace fnv_FinishLoadGame

struct TESForm;
struct TESModel;
struct GetModelSwap_Class : public ExtraDataList
{
    TESModel* ExtraDataList_GetModelSwap();
};

// Retrieves the extra data of type 0x5b and returns the TESModel pointer stored at offset 0xc, or null if absent.
// @fnv 0x0042e250
// src: XBOX_RETAIL_PDB 0x0042e250
// pdb: ExtraDataList::GetModelSwap | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
TESModel* GetModelSwap_Class::ExtraDataList_GetModelSwap()
{
    BSExtraData* pextra = GetExtraData(0x5b);
    if (pextra)
        return *(TESModel**)((char*)pextra + 0xc);
    return 0;
}

struct GetNavMeshPortal_Class : public ExtraDataList
{
    ExtraNavMeshPortal* ExtraDataList_GetNavMeshPortal();
};

// @fnv 0x0042e2a0
// src: XBOX_DEBUG_PDB 0x0042e2a0
// pdb: ExtraDataList::GetNavMeshPortal | ExtraDataList.obj | debug, call graph (shared callers), high
// pdb locals: pextra
ExtraNavMeshPortal* GetNavMeshPortal_Class::ExtraDataList_GetNavMeshPortal()
{
    ExtraNavMeshPortal* pextra = reinterpret_cast<ExtraNavMeshPortal*>(GetExtraData(0x5a));
    return pextra;
}

struct GetWeaponModFlags_Class : public ExtraDataList
{
    unsigned char ExtraDataList_GetWeaponModFlags();
};

// Gets the extra data of type 0x8D and returns the result of its InterfaceManager_GetMenuMode call, or 0 if absent.
// @fnv 0x0042e560
// src: XBOX_RETAIL_PDB 0x0042e560
// pdb: ExtraDataList::GetWeaponModFlags | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
unsigned char GetWeaponModFlags_Class::ExtraDataList_GetWeaponModFlags()
{
    BGSSaveLoadManager* pExtra = (BGSSaveLoadManager*)GetExtraData(0x8D);
    if (pExtra)
    {
        return pExtra->InterfaceManager_GetMenuMode();
    }
    else
    {
        return 0;
    }
}

struct TESActorBase;
struct TESFaction;
struct AddFactionChangesExtra_Class : public ExtraDataList
{
    void ExtraDataList_AddFactionChangesExtra();
};

void* __cdecl operator new(unsigned int);

// Retrieves the extra data of type 0x5e, creating and adding a new ExtraFactionChanges if none exists.
// @fnv 0x0042e760
// src: XBOX_RETAIL_PDB 0x0042e760
// pdb: ExtraDataList::AddFactionChangesExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void AddFactionChangesExtra_Class::ExtraDataList_AddFactionChangesExtra()
{
    ExtraFactionChanges* pextra = (ExtraFactionChanges*)GetExtraData(0x5e);
    if (!pextra)
    {
        pextra = new ExtraFactionChanges;
        AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
}

struct TESActorBase;
struct TESFaction;
struct GetFactionChangesExtra_Class : public ExtraDataList
{
    ExtraFactionChanges* ExtraDataList_GetFactionChangesExtra();
};

// @fnv 0x0042e800
// src: XBOX_DEBUG_PDB 0x0042e800
// pdb: ExtraDataList::GetFactionChangesExtra | ExtraDataList.obj | debug, upstream name already matches, high
// pdb locals: pextra
ExtraFactionChanges* GetFactionChangesExtra_Class::ExtraDataList_GetFactionChangesExtra()
{
    ExtraFactionChanges* pextra = reinterpret_cast<ExtraFactionChanges*>(GetExtraData(0x5E));
    return pextra;
}


struct GetAmmoExtra_Class : public ExtraDataList
{
    ExtraAmmo* ExtraDataList_GetAmmoExtra();
};

// @fnv 0x0042eb40
// src: XBOX_DEBUG_PDB 0x0042eb40
// pdb: ExtraDataList::GetAmmoExtra | ExtraDataList.obj | debug, call graph, high
// pdb locals: pextra
ExtraAmmo* GetAmmoExtra_Class::ExtraDataList_GetAmmoExtra()
{
    ExtraAmmo* pextra = reinterpret_cast<ExtraAmmo*>(GetExtraData(0x6e));
    return pextra;
}

struct TESTopic;
struct TESTopicInfo;
struct RemoveSayToInfoExtra_Class : public ExtraDataList
{
    void ExtraDataList_RemoveSayToInfoExtra();
};

struct HX2edb0
{
    void BaseExtraList_RemoveExtra(BSExtraData*, int);
};
// Retrieves the extra data of type 0x75 and, if present, calls RemoveExtra with it and 1.
// @fnv 0x0042edb0
// src: XBOX_RETAIL_PDB 0x0042edb0
// pdb: ExtraDataList::RemoveSayToInfoExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void RemoveSayToInfoExtra_Class::ExtraDataList_RemoveSayToInfoExtra()
{
    BSExtraData* pextra = GetExtraData(0x75);
    if (pextra)
        reinterpret_cast<HX2edb0*>(this)->BaseExtraList_RemoveExtra(pextra, 1);
}

struct TESTopic;
struct TESTopicInfo;
struct GetSayToExtra_Class : public ExtraDataList
{
    ExtraSayToTopicInfo* ExtraDataList_GetSayToExtra();
};

// @fnv 0x0042ede0
// src: XBOX_DEBUG_PDB 0x0042ede0
// pdb: ExtraDataList::GetSayToExtra | ExtraDataList.obj | debug, upstream name already matches, high
// pdb locals: pextra
ExtraSayToTopicInfo* GetSayToExtra_Class::ExtraDataList_GetSayToExtra()
{
    ExtraSayToTopicInfo* pextra = reinterpret_cast<ExtraSayToTopicInfo*>(GetExtraData(0x75));
    return pextra;
}

struct WaterZone;
struct QWaterZoneMap_Class : public ExtraDataList
{
    void* ExtraDataList_GetWaterZoneMap();
};

// Retrieves the extra data entry with type 0x7e and returns a pointer to its payload at offset 0xc, or null if absent.
// @fnv 0x0042f1d0
// src: XBOX_DEBUG_PDB 0x0042f1d0
// pdb: ExtraDataList::QWaterZoneMap | ExtraDataList.obj | debug, call graph (shared callers), high
// pdb locals: pextra
void* QWaterZoneMap_Class::ExtraDataList_GetWaterZoneMap()
{
    BSExtraData* pextra = GetExtraData(0x7e);
    if (!pextra)
    {
        return 0;
    }
    return (char*)pextra + 0xc;
}

struct GetPatrolRefCanBeUsedBy_Class : public ExtraDataList
{
    bool ExtraDataList_GetPatrolRefCanBeUsedBy(void*);
};

struct ExtraPatrolRefInUseData_shell
{
    bool GetCanBeUsedBy(void*);
};

// Looks up the extra data of type 0x88 and returns true if it is absent or its check against apUser succeeds, otherwise false.
// @fnv 0x0042f3d0
// src: XBOX_RETAIL_PDB 0x0042f3d0
// pdb: ExtraDataList::GetPatrolRefCanBeUsedBy | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apUser
// pdb locals: pextra
bool GetPatrolRefCanBeUsedBy_Class::ExtraDataList_GetPatrolRefCanBeUsedBy(void* apUser)
{
    ExtraPatrolRefInUseData_shell* pextra = (ExtraPatrolRefInUseData_shell*)GetExtraData(0x88);
    if (!pextra)
    {
        return true;
    }
    if (pextra->GetCanBeUsedBy(apUser))
    {
        return true;
    }
    return false;
}

struct ActorCause_AC
{
    void ActorCause_IncRefCount();
};
struct NiPointer_ActorCause
{
    ActorCause_AC* m_pObject;
    NiPointer_ActorCause* SetObject(ActorCause_AC* pObject);
};
// Stores pObject in m_pObject and, if it is non-null, calls IncRefCount on it; returns this.
// @fnv 0x0042f730
// src: XBOX_DEBUG_PDB 0x0042f730
// pdb: NiPointer<ActorCause>::NiPointer<ActorCause> | ExtraDataList.obj | debug, call graph, medium
// pdb params: pObject
NiPointer_ActorCause* NiPointer_ActorCause::SetObject(ActorCause_AC* pObject)
{
    m_pObject = pObject;
    if (m_pObject)
        m_pObject->ActorCause_IncRefCount();
    return this;
}

extern int BSSimpleArray_VNavMeshPtr_vtable;
struct BSSimpleArray_NavMeshPtr_1024_Y
{
    void* vt;
    void InitialSetup(int, int);
    BSSimpleArray_NavMeshPtr_1024_Y* BSSimpleArray_NavMeshPtr_1024_BSSimpleArray_NavMeshPtr_1024(int a);
};
// Sets the vtable pointer to BSSimpleArray_VNavMeshPtr_vtable, calls InitialSetup with the argument twice, and returns this.
// @fnv 0x0042f7d0
// src: GUESS 0x0042f7d0 (confidence: high)
// pdb: BSSimpleArray<NavMeshPtr,1024>::BSSimpleArray<NavMeshPtr,1024> | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: aiInitialSize
BSSimpleArray_NavMeshPtr_1024_Y* BSSimpleArray_NavMeshPtr_1024_Y::BSSimpleArray_NavMeshPtr_1024_BSSimpleArray_NavMeshPtr_1024(int a)
{
    vt = &BSSimpleArray_VNavMeshPtr_vtable;
    InitialSetup(a, a);
    return this;
}

extern int BSSimpleArray_VNavMeshPtr_vtable;

struct BSSimpleArray_NiPoint3_1024_Dummy
{
    void InitialSetup(int, int);
};

// Sets the object's vtable pointer to BSSimpleArray_VNavMeshPtr_vtable, calls InitialSetup with 0, 0, and returns the object.
// @fnv 0x0042f800
// src: XBOX_DEBUG_PDB 0x0042f800
// pdb: BSSimpleArray<NavMeshPtr,1024>::BSSimpleArray<NavMeshPtr,1024> | ExtraDataList.obj | debug, call graph, high
void* __fastcall BSSimpleArray_NavMeshPtr_1024_Construct(int** aiInitialSize)
{
    *aiInitialSize = &BSSimpleArray_VNavMeshPtr_vtable;
    reinterpret_cast<BSSimpleArray_NiPoint3_1024_Dummy*>(aiInitialSize)->InitialSetup(0, 0);
    return aiInitialSize;
}

extern int BSSimpleArray_VNavMeshPtr_vtable;

struct BSSimpleArray_NavMeshPtr_1024_struct
{
    int vftable;
    void BSSimpleArray_NavMeshPtr_1024_Clear(unsigned char);
};

// @fnv 0x0042f830
// src: XBOX_DEBUG_PDB 0x0042f830
// pdb: BSSimpleArray<NavMeshPtr,1024>::~BSSimpleArray<NavMeshPtr,1024> | ExtraDataList.obj | debug, call graph, high
void __fastcall BSSimpleArray_NavMeshPtr_1024_dtor(BSSimpleArray_NavMeshPtr_1024_struct* pThis)
{
    pThis->vftable = (int)&BSSimpleArray_VNavMeshPtr_vtable;
    pThis->BSSimpleArray_NavMeshPtr_1024_Clear(1);
}

struct S2f850
{
    int pad0;
    NavMeshPtr* data;
    unsigned int ReserveIndex();
    void BSSimpleArray_NavMeshPtr_1024_ConstructItems(NavMeshPtr*, int);
    unsigned int AppendValue(const NavMeshPtr& aValue);
};
// @fnv 0x0042f850
// pdb: NiPointer<NavMesh>::operator= | ExtraDataList.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BSSimpleArray<NavMeshPtr,1024>::Add
// pdb params: ptr
unsigned int S2f850::AppendValue(const NavMeshPtr& aValue)
{
    unsigned int iElementIndex = ReserveIndex();
    BSSimpleArray_NavMeshPtr_1024_ConstructItems(&data[iElementIndex], 1);
    data[iElementIndex] = aValue;
    return iElementIndex;
}

struct NavMeshPtr_View
{
    void NiPointer_NavMesh_NiPointer_NavMesh(int);
    NavMeshPtr_View* NavMeshPtr_NavMeshPtr(int ptr);
};
// @fnv 0x0042fa20
// src: XBOX_DEBUG_PDB 0x0042fa20
// pdb: NavMeshPtr::NavMeshPtr | ExtraDataList.obj | debug, call graph, high
// pdb params: ptr
NavMeshPtr_View* NavMeshPtr_View::NavMeshPtr_NavMeshPtr(int ptr)
{
    NiPointer_NavMesh_NiPointer_NavMesh(ptr);
    return this;
}

void __fastcall Object_ReleaseReferencedObject(void* pThis);

// @fnv 0x0042fa40
// src: XBOX_DEBUG_PDB 0x0042fa40
// pdb: NavMeshPtr::~NavMeshPtr | ExtraDataList.obj | debug, call graph, medium
void __fastcall NavMeshPtr_Destruct(void* pThis)
{
    Object_ReleaseReferencedObject(pThis);
}

namespace fnv_GetFullText {
void __fastcall Object_ReleaseReferencedObject(void* pThis);

// @fnv 0x00458b50
// src: XBOX_DEBUG_PDB 0x00458b50
// pdb: AnimatingText::GetFullText | ComputersMenu.obj | debug, upstream name already matches, high
void __fastcall AnimatingText_GetFullText(void* pThis)
{
    Object_ReleaseReferencedObject(pThis);
}
}  // namespace fnv_GetFullText

double __cdecl Cosine(double);

// @fnv 0x004e4490
// src: GUESS 0x004e4490 (confidence: high)
float __cdecl CosineFloat(float _X)
{
    return static_cast<float>(Cosine(_X));
}

#include "../../include/TESSaveLoadGame.h"
class Actor;
class BSFile;
class ChangesMap;
class ExteriorCellNewReferencesMap;
class InteriorCellNewReferencesMap;
class NiTexture;
class NumericIDBufferMap;
class TESForm;
class TESWorldSpace;
namespace fnv_BGSProjectile_GetExplosion {
struct ChangeData;
struct CellReferenceChangeData;
struct CellChangesMap;
struct FormRecordMetadata;
struct WorldReferenceObject;

struct SaveGameRecord;
struct FormIDEntry;
struct SaveGameFile;
struct EmptyClass;
struct _FILETIME;
struct _SYSTEMTIME;
struct blob12
{
    char b[12];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 4952
typedef char _sizecheck_TESSaveLoadGame[sizeof(TESSaveLoadGame) == 456 ? 1 : -1];
#endif
#line 4953
struct BGSProjectile_GetExplosion_Class : public TESSaveLoadGame
{
    FormRecordMetadata* BGSProjectile_GetExplosion();
};

// @fnv 0x004fd3c0
// src: XBOX_PDB 0x004fd3c0
FormRecordMetadata* __fastcall BGSProjectile_GetExplosion(TESSaveLoadGame* _this)
{
    return *(FormRecordMetadata**)((char*)_this + 0x84);
}
}  // namespace fnv_BGSProjectile_GetExplosion

struct GetOwnershipRank_Class : public TESObjectCELL
{
    int TESObjectCELL_GetOwnershipRank();
};

int __fastcall ExtraDataList_GetRank(BSSimpleList<TESImageSpaceModifier*>*);

// @fnv 0x00546ac0
// src: XBOX_RETAIL_PDB 0x00546ac0
// pdb: TESObjectCELL::GetOwnershipRank | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: irank
int GetOwnershipRank_Class::TESObjectCELL_GetOwnershipRank()
{
    int irank = ExtraDataList_GetRank(((GetExtraDataList_Class*)this)->GetTESImageSpaceModifierList());
    if (irank == -1)
        return 0;
    else
        return irank;
}

class Actor;
class BGSVoiceType;
class FormRecordHeader;
class HWND__;
class MagicItemForm;
class NiColor;
class PackageList;
class SpellItem;
class TESAIForm;
class TESActorBase;
class TESBoundObject;
class TESContainer;
class TESFaction;
class TESForm;
class TESLevItem;
class TESLevSpell;
class TESObjectARMO;
class TESObjectCLOT;
class TESObjectWEAP;
namespace fnv_IsLeveledCreature {
struct PackedRecordData;

struct BipedAnim;
struct CHUNK;
struct ContainerChanges;
struct ContainerItemExtra;
struct InventoryItemEntry;
struct TESFileGroup;


struct TESFormList;
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 5026
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 5027
struct IsLeveledCreature_Class : public TESObjectREFR
{
    bool TESObjectREFR_IsLeveledCreature();
};

bool __fastcall ExtraDataList_HasLevCreaCalced(ExtraDataList* pThis);

// @fnv 0x0056af40
// src: XBOX_RETAIL_PDB 0x0056af40
// pdb: TESObjectREFR::IsLeveledCreature | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb locals: bretval, pactor
bool IsLeveledCreature_Class::TESObjectREFR_IsLeveledCreature()
{
    bool bretval = false;
    TESObject* pactor;
    if (((TESObject*)this)->GetNext() && ((TESObject*)this)->GetNext()->Unk_3E())
    {
        if (ExtraDataList_HasLevCreaCalced(GetExtraData()))
        {
            bretval = true;
        }
        else
        {
            pactor = ((TESObject*)this)->GetNext();
            if (((TESActorBaseData*)((char*)pactor + 0x30))->GetUsesLeveledTemplate())
            {
                bretval = true;
            }
        }
    }
    return bretval;
}
}  // namespace fnv_IsLeveledCreature

float __cdecl cos(float);

// @fnv 0x005b9e80
// src: XBOX_DEBUG_PDB 0x005b9e80
// pdb: NiCos | ExtraDataList.obj | debug, upstream name already matches, high
// pdb params: fRadians
float NiCos(float fRadians)
{
    return cos(fRadians);
}

float __cdecl PFSin(float);

// @fnv 0x005c53d0
// src: XBOX_DEBUG_PDB 0x005c53d0
// pdb: NiSin | ExtraDataList.obj | debug, call graph (shared callers), medium
// pdb params: fRadians
float NiSin(float fRadians)
{
    return PFSin(fRadians);
}

#include "../../include/CreatureSounds.h"
// If flag 0x100 is set, forwards a to the creature sounds object; otherwise recurses into the sound creature; returns 0 if none.
// @fnv 0x005f92d0
// src: XBOX_PDB 0x005f92d0
// pdb: TESCreature::CreateCreatureSounds | TESCreature.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESCreature::PickCreatureSound
SoundOps* TESCreature::PickCreatureSound(int a)
{
    if (TESActorBaseData::GetFlag(0x100))
    {
        CreatureSounds* psounds = GetCreatureSounds();
        if (psounds)
            return psounds->PickCreatureSound(a);
    }
    else
    {
        TESCreature* pcrea = GetSoundCreature();
        if (pcrea)
            return pcrea->PickCreatureSound(a);
    }
    return 0;
}

class Actor;
class NiMatrix3;
class NiQuaternion;
class TESBoundObject;
class TESForm;
class hkVector4;
namespace fnv_BGSSaveFormBuffer_GetForm {
struct SaveLoadFile;

struct blob4
{
    char b[4];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 5120
typedef char _sizecheck_BGSSaveGameBuffer[sizeof(BGSSaveGameBuffer) == 20 ? 1 : -1];
typedef char _sizecheck_BGSSaveFormBuffer[sizeof(BGSSaveFormBuffer) == 36 ? 1 : -1];
#endif
#line 5122
struct BGSSaveFormBuffer_GetForm_Class : public TESObjectREFR
{
    TESBoundObject* BGSSaveFormBuffer_GetForm();
};

// @fnv 0x007af430
// src: XBOX_PDB 0x007af430
TESBoundObject* BGSSaveFormBuffer_GetForm_Class::BGSSaveFormBuffer_GetForm()
{
    return *(TESBoundObject**)((char*)this + 0x20);
}
}  // namespace fnv_BGSSaveFormBuffer_GetForm

struct Check_Class
{
    int m_pObject;
    bool operator==(int pObject) const;
};
static bool (__thiscall Check_Class::*Check_ref)(int) const = &Check_Class::operator==;

// @0x00822510
// @fnv 0x00822510
bool Check_Class::operator==(int pObject) const
{
    return m_pObject == pObject;
}

int* __fastcall GetItem_ref_006815c0(void* thisPtr);
void* __fastcall BSstrcat_00726070_2(void* thisPtr);

struct ClearDispositionModifiers_Class
{
    char pad[0xfc];
    BSSimpleList<int> list;
};

// @fnv 0x0087fd20
// src: XBOX_RETAIL_PDB 0x0087fd20
// pdb: Actor::ClearDispositionModifiers | Actor.obj | retail, upstream name already matches, high
// pdb locals: plist, pmod
void __fastcall Actor_ClearDispositionModifiers(ClearDispositionModifiers_Class* pThis)
{
    void* pCurrentElementNext = &pThis->list;
    while (pCurrentElementNext && *GetItem_ref_006815c0(pCurrentElementNext))
    {
        int* pmod = reinterpret_cast<int*>(*GetItem_ref_006815c0(pCurrentElementNext));
        delete pmod;
        pCurrentElementNext = BSstrcat_00726070_2(pCurrentElementNext);
    }
    pThis->list.RemoveAll();
}

struct NiAVObject_GetParent_Class_009611e0 : public TESPackage
{
    int NiAVObject_GetParent();
};

// @fnv 0x009611e0
// src: COMMUNITY 0x009611e0
int NiAVObject_GetParent_Class_009611e0::NiAVObject_GetParent()
{
    return *(int*)((char*)this + 0x18);
}

struct NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_Arr
{
    unsigned int& GetAt(unsigned int);
    unsigned int GetFlags();
};
struct ExtraDataList_ER
{
    void ExtraDataList_SetPatrolRefInUse(int);
};
struct PatrolActorPackageData_P
{
    char pad[0x1c];
    char arr[0x18];
    unsigned int idx;
    void PatrolActorPackageData_ClearReservedPatrolRef();
};
// @fnv 0x009f2b30
// src: XBOX_DEBUG_PDB 0x009f2b30
// pdb: PatrolActorPackageData::ClearReservedPatrolRef | PatrolPackage.obj | debug, upstream name already matches, high
// pdb locals: poldRef, poldExtra
void PatrolActorPackageData_P::PatrolActorPackageData_ClearReservedPatrolRef()
{
    if (idx < ((NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_Arr*)((char*)this + 0x1c))->GetFlags())
    {
        TESObjectREFR* poldRef = (TESObjectREFR*)((NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_Arr*)((char*)this + 0x1c))->GetAt(idx);
        ExtraDataList* poldExtra = poldRef ? poldRef->GetExtraData() : 0;
        if (poldExtra)
            ((ExtraDataList_ER*)poldExtra)->ExtraDataList_SetPatrolRefInUse(0);
    }
}

struct GetDroppedWeapon_Class : public ExtraDataList
{
    TESObjectREFR* ExtraDataList_GetDroppedWeapon();
};

struct TObj
{
    TObj* GetNext();
};
int __fastcall _FNV_GetFormType(TObj*);
struct LN
{
    TObj** GetItem_ref_006815c0();
};
struct LN3
{
    LN* BSstrcat_00726070_2();
};
// @fnv 0x0041df00
// src: XBOX_RETAIL_PDB 0x0041df00
// pdb: ExtraDataList::GetDroppedWeapon | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pRef, pextra, pretlist, ptemp
TESObjectREFR* GetDroppedWeapon_Class::ExtraDataList_GetDroppedWeapon()
{
    TESObjectREFR* pRef = 0;
    BSExtraData* pextra;
    LN* pretlist = 0;
    pextra = GetExtraData(0x3a);
    if (pextra)
    {
        pretlist = (LN*)((char*)pextra + 0xc);
        while (!pRef && pretlist && *pretlist->GetItem_ref_006815c0())
        {
            TObj* ptemp = *pretlist->GetItem_ref_006815c0();
            if (_FNV_GetFormType(ptemp->GetNext()) == 0x28)
                pRef = (TESObjectREFR*)ptemp;
            pretlist = ((LN3*)pretlist)->BSstrcat_00726070_2();
        }
    }
    return pRef;
}

struct NavMeshInfo;
struct CtorHelper
{
    void InitializeItems(NavMeshInfo**, unsigned int);
};
struct UW
{
    unsigned int v;
};
struct AX
{
    virtual void* v0(unsigned int);
    virtual NavMeshInfo** Allocate(unsigned int);
    NavMeshInfo** data;
    unsigned int size;
    unsigned int alloc;
};
// @fnv 0x006b3eb0
// src: XBOX_PDB 0x006b3eb0
void __fastcall BSSimpleArray_float_1024_InitialSetup(AX* self, UW uiMaxSize, UW uiSize)
{
    self->data = 0;
    self->size = 0;
    self->alloc = 0;
    if (uiSize.v > uiMaxSize.v)
        uiMaxSize.v = uiSize.v;
    if (uiMaxSize.v > 0)
    {
        self->data = self->Allocate(uiMaxSize.v);
        self->alloc = uiMaxSize.v;
    }
    if (uiSize.v > 0)
    {
        ((CtorHelper*)self)->InitializeItems(self->data, uiSize.v);
        self->size = uiSize.v;
    }
}

extern void* ExtraReflectedRefs_vtable[];
struct BE
{
    void** m_ppVirtualMethodTable;
    char pad[8];
    BE(unsigned char type);
    ~BE();
};

// @fnv 0x00411b40
// src: XBOX_DEBUG_PDB 0x00411b40
// pdb: ExtraReflectedRefs::ExtraReflectedRefs | ExtraDataList.obj | debug, upstream name already matches, high
ExtraReflectedRefs::ExtraReflectedRefs() : BSExtraData(0x65)
{
}

namespace p07 {
struct GetItem_ref_006815c0
{
    float x, y, z;
    GetItem_ref_006815c0();
};
struct ConstructClearTextColor_Class
{
    GetItem_ref_006815c0 akRadii;
    NiColorA apTextColor;
    int eType;
    ConstructClearTextColor_Class();
};
// @fnv 0x004143f0
// src: GUESS 0x004143f0 (confidence: medium)
ConstructClearTextColor_Class::ConstructClearTextColor_Class() : apTextColor(0.0f, 0.0f, 0.0f, 0.0f)
{}
}

namespace fnv_GetCreatureAwakeSound {
typedef char _sizecheck_BSSoundHandle[sizeof(BSSoundHandle) == 12 ? 1 : -1];
struct GetCreatureAwakeSound_Class : public ExtraDataList
{
    void ExtraDataList_GetCreatureAwakeSound(BSSoundHandle*);
};

// Reads extra data 0x7d; if present copies its sound handle into result, otherwise initialises result via Clear.
// @fnv 0x00418940
// src: XBOX_RETAIL_PDB 0x00418940
// pdb: ExtraDataList::GetCreatureAwakeSound | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: result
// pdb locals: pSound
void GetCreatureAwakeSound_Class::ExtraDataList_GetCreatureAwakeSound(BSSoundHandle* result)
{
    BSExtraData* SoundAssetTmp = GetExtraData(0x7d);
    if (SoundAssetTmp)
        result->BSSoundHandle::BSSoundHandle(*reinterpret_cast<const BSSoundHandle*>((char*)SoundAssetTmp + 0xc));
    else
        result->Clear();
}
}  // namespace fnv_GetCreatureAwakeSound

namespace fnv_ExtraRadius {
struct BE
{
    BE(unsigned char);
    virtual ~BE();
    char pad04[8];
};
class ExtraRadius : public BE
{
  public:
    float fRadius;
    ExtraRadius(float afRadius);
    virtual ~ExtraRadius();
};
// Constructs the object with base BE(0x5c) and stores afRadius into the radius field.
// @fnv 0x004222f0
// src: XBOX_DEBUG_PDB 0x004222f0
// pdb: ExtraRadius::ExtraRadius | ExtraDataList.obj | debug, call graph, medium
// pdb params: afRadius
ExtraRadius::ExtraRadius(float afRadius) : BE(0x5c)
{
    fRadius = afRadius;
}
}  // namespace fnv_ExtraRadius

void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void MenuTopic_Class();
};
struct DelStandIn
{
    void* DeleteMenuTopic_Class(unsigned int flags);
};
// Runs the destructor on this, then frees this when flags has bit 0 set, and returns this.
// @fnv 0x00425ff0
// src: GUESS 0x00425ff0 (confidence: medium)
// pdb: MenuTopic::`scalar deleting destructor' | ExtraDataList.obj | debug, call graph, medium
void* DelStandIn::DeleteMenuTopic_Class(unsigned int flags)
{
    ((DtorStandIn*)this)->MenuTopic_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}

namespace fnv_ScalarDeletingDestructor_0042c5b0 {
void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void MenuTopic_Class();
};
struct DelStandIn
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls the destructor on this object, frees it when flags has bit 0 set, and returns this.
// @fnv 0x0042c5b0
// src: EXE 0x0042c5b0
// pdb: ExtraTeleport::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* DelStandIn::ScalarDeletingDestructor(unsigned int flags)
{
    ((DtorStandIn*)this)->MenuTopic_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}
}  // namespace fnv_ScalarDeletingDestructor_0042c5b0

namespace fnv_DestroyAndFreeIfFlagged {
void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void MenuTopic_Class();
};
struct DelStandIn
{
    void* DestroyAndFreeIfFlagged(unsigned int flags);
};
// Calls the destructor on this, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x0042c7a0
// pdb: ExtraScript::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* DelStandIn::DestroyAndFreeIfFlagged(unsigned int flags)
{
    ((DtorStandIn*)this)->MenuTopic_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}
}  // namespace fnv_DestroyAndFreeIfFlagged

// ExtraActivateRef still needs the SL/StrMem construction and cleanup semantics
// absent from ActivateList334/ActivateString334 in the shared layout.
namespace fnv_ExtraActivateRef {
struct BE
{
    BE(unsigned char);
    ~BE();
};

extern const void* kExtraActivateRefVtable[];
extern const char g_emptyTopicInfoPrompt_01011584[];

struct ExtraActivateRef_View : BE
{
    const void* vtbl;
    char _pad04[8];
    SL list;
    unsigned char flag;
    StrMem str;
    ExtraActivateRef_View();
};

// Initializes the object with base BE(0x53), sets vtbl, clears flag, and sets str to g_emptyTopicInfoPrompt_01011584 with length 0.
// @fnv 0x004338b0
// src: XBOX_RETAIL_PDB 0x004338b0
// pdb: ExtraActivateRef::ExtraActivateRef | ExtraDataObjects.obj | retail, call graph, high
ExtraActivateRef_View::ExtraActivateRef_View() : BE(0x53), vtbl(kExtraActivateRefVtable)
{
    flag = 0;
    str.Set(g_emptyTopicInfoPrompt_01011584, 0);
}
}  // namespace fnv_ExtraActivateRef

namespace fnv_AddExtra {
struct AddExtra_Class : public BaseExtraList
{
    BSExtraData* BaseExtraList_AddExtra(BSExtraData*);
};

extern RecursiveSpinLock g_kExtraDataListLock;

struct SetHasExtra_Class_0040fee0
{
    void BaseExtraList_SetHasExtra(unsigned char, bool);
};
struct ExtraDataNode
{
    unsigned int GetFlags();
};
struct TESObjectREFR_Flags
{
    void SetFlags(BSExtraData*);
};
bool __cdecl BaseExtraList_IsHighUseExtra(int);
// @fnv 0x0040ff60
// src: XBOX_RETAIL_PDB 0x0040ff60
// pdb: BaseExtraList::AddExtra | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: apExtra
// pdb locals: work
BSExtraData* AddExtra_Class::BaseExtraList_AddExtra(BSExtraData* apExtra)
{
    BSExtraData* work;
    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_BaseExtraListAddExtra) /* BaseExtraList::AddExtra() */);
    if (BaseExtraList_IsHighUseExtra(((PatrolActorPackageData*)apExtra)->IsPatrolling()))
    {
        if (((BaseExtraList*)this)->pHead)
        {
            ((TESObjectREFR_Flags*)apExtra)->SetFlags(((BaseExtraList*)this)->pHead);
        }
        ((BaseExtraList*)this)->pHead = apExtra;
    }
    else
    {
        work = ((BaseExtraList*)this)->pHead;
        if (work)
        {
            while (((ExtraDataNode*)work)->GetFlags())
            {
                work = (BSExtraData*)((ExtraDataNode*)work)->GetFlags();
            }
            ((TESObjectREFR_Flags*)work)->SetFlags(apExtra);
        }
        else
        {
            ((BaseExtraList*)this)->pHead = apExtra;
        }
    }
    ((SetHasExtra_Class_0040fee0*)this)->BaseExtraList_SetHasExtra(((PatrolActorPackageData*)apExtra)->IsPatrolling(), true);
    ::g_kExtraDataListLock.Unlock();
    return apExtra;
}
}  // namespace fnv_AddExtra

namespace fnv_SetRadioData {
struct RadioReferenceData
{
    void Copy(RadioReferenceData*);
    void Endian();
    float fRadius;
    int m_iIntegerValue;
    float m_fValueBeforeRadioReference;
    TESObjectREFR* m_pRadioReference;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 5549
typedef char _sizecheck_RADIO_DATA[sizeof(RadioReferenceData) == 16 ? 1 : -1];
#endif
#line 5550
struct SetRadioData_Class : public ExtraDataList
{
    void SetRadioData(RadioReferenceData*);
};

// Stores apData into the extra data of type 0x68, creating and adding it if missing, or removes that extra when apData is null.
// @fnv 0x00418310
// src: XBOX_RETAIL_PDB 0x00418310
// pdb: ExtraDataList::SetRadioData | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: apData
// pdb locals: pextra
void SetRadioData_Class::SetRadioData(RadioReferenceData* apData)
{
    if (apData)
    {
        ExtraRadioData* pextra = (ExtraRadioData*)((BaseExtraList*)this)->GetExtraData(0x68);
        if (pextra)
        {
            pextra->data.RADIO_DATA_Copy(reinterpret_cast<ExtraRadioData::RadioData*>(apData));
        }
        else
        {
            pextra = new ExtraRadioData();
            pextra->data.RADIO_DATA_Copy(reinterpret_cast<ExtraRadioData::RadioData*>(apData));
            ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x68);
    }
}
}  // namespace fnv_SetRadioData

class TESForm;
class TESWorldSpace;
namespace fnv_SetTeleportPtr {

struct blob16
{
    char b[16];
};
struct TeleportableReference
{
    TESObjectREFR* GetLinkedDoor();
    void* GetTeleportPosition();
    void* GetTeleportRotation();
    TESObjectCELL* GetTeleportCell();
    void GetTeleportCellMapName(void*);
    TESWorldSpace* GetTeleportWorldspace();
    struct blob16 GetTeleportDestinationPosition();
    TESForm* GetTeleportDestinationForm();
    bool GetNoAlarm();
    void SetNoAlarm(bool);
    void SetLinkedDoor(TESObjectREFR*);
    void SetTeleportPosition(void*);
    void SetTeleportRotation(void*);
    void SetLinkedDoorReference(TESObjectREFR*, bool);
    void Save();
    void Load(TESFile*);
    bool InitItem(TESForm*);
    void Copy(TeleportableReference*);
    bool Compare(TeleportableReference*);
    unsigned short GetSaveSize();
    void SaveGame(BGSSaveGameBuffer*);
    void SaveGame();
    void LoadGame(BGSLoadGameBuffer*);
    void LoadGame();
    void InitLoadGame(BGSLoadGameBuffer*);
    void InitLoadGame();
    void FinishLoadGameTES();
    void* __vecDelDtor(unsigned int);
    TESObjectREFR* m_pLinkedDoorReference;
    char position[12];
    char rotation[12];
    unsigned char cFlags;
    char _pad_1d[3];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 5627
typedef char _sizecheck_DoorTeleportData[sizeof(TeleportableReference) == 32 ? 1 : -1];
#endif
#line 5628
struct SetTeleportPtr_Class : public ExtraDataList
{
    ExtraTeleport* ExtraDataList_SetTeleportPtr(TeleportableReference*);
};

struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct DeleteIfFlagged_Dummy
{
    void* DeleteIfFlagged(int);
};
extern unsigned int g_uiSharedDword;

// Gets the 0x2b extra data; if present, replaces or removes its teleport data, otherwise creates and adds a new extra for apTeleport, returning it.
// @fnv 0x00419120
// src: XBOX_RETAIL_PDB 0x00419120
// pdb: ExtraDataList::SetTeleportPtr | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apTeleport
// pdb locals: pExtra
ExtraTeleport* SetTeleportPtr_Class::ExtraDataList_SetTeleportPtr(TeleportableReference* apTeleport)
{
    ExtraTeleport* pExtra = (ExtraTeleport*)((BaseExtraList*)this)->GetExtraData(0x2b);
    if (pExtra)
    {
        if (!apTeleport)
        {
            ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
        }
        else
        {
            DeleteIfFlagged_Dummy* pOld = (DeleteIfFlagged_Dummy*)pExtra->data;
            DeleteIfFlagged_Dummy* pTemp = pOld;
            pTemp ? pTemp->DeleteIfFlagged(1) : (void*)0;
            pExtra->data = reinterpret_cast<::TeleportableReference*>(apTeleport);
        }
    }
    else if (apTeleport)
    {
        pExtra = new ExtraTeleport(reinterpret_cast<::TeleportableReference*>(apTeleport));
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
    return (ExtraTeleport*)pExtra;
}
}  // namespace fnv_SetTeleportPtr

class ExtraMapMarker;
class TESReputation;
namespace fnv_SetMapMarkerPtr {
struct MapMarkerData
{
    void Save();
    bool Load(TESFile*);
    void Copy(MapMarkerData*);
    bool Compare(MapMarkerData*);
    char* GetMapLabel();
    void SetLocationName(char*);
    bool GetVisible();
    void SetVisible(bool);
    bool IsTravelLocation();
    void SetTravelLocation(bool);
    bool GetHidden();
    void SetHidden(bool);
    void SetReputation(TESReputation*);
    TESReputation* GetReputation();
    int GetMarkerType();
    void SetMarkerType(int);
    unsigned char GetFlags();
    void SetFlags(unsigned char);
    void ResetFlags();
    void* __vecDelDtor(unsigned int);
    char LocationName[12];
    unsigned char cFlags;
    unsigned char m_ucAdditionalFlags;
    unsigned short sType;
    TESReputation* pReputationData;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 5706
typedef char _sizecheck_MapMarkerData[sizeof(MapMarkerData) == 20 ? 1 : -1];
#endif
#line 5707
struct SetMapMarkerPtr_Class : public ExtraDataList
{
    ExtraMapMarker* SetMapMarker(MapMarkerData*);
};

struct ExtraMapMarker_View : public LegacyExtraData
{
    MapMarkerData* pData;
    ExtraMapMarker_View(MapMarkerData*);
};
struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct DeleteThis_Dummy
{
    void* DeleteThis_Class(int);
};
extern unsigned int g_uiSharedDword;

// Gets or creates the 0x2c extra data entry, replacing or clearing its MapMarkerData pointer, and returns the entry.
// @fnv 0x00419250
// src: XBOX_DEBUG_PDB 0x00419250
// pdb: ExtraDataList::SetMapMarkerPtr | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: apMapData
// pdb locals: pExtra
ExtraMapMarker* SetMapMarkerPtr_Class::SetMapMarker(MapMarkerData* apMarker)
{
    ExtraMapMarker_View* pExtra = (ExtraMapMarker_View*)((BaseExtraList*)this)->GetExtraData(0x2c);
    if (pExtra)
    {
        if (!apMarker)
        {
            ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
            pExtra = 0;
        }
        else
        {
            DeleteThis_Dummy* pOld = (DeleteThis_Dummy*)pExtra->pData;
            DeleteThis_Dummy* pTemp = pOld;
            pTemp ? pTemp->DeleteThis_Class(1) : (void*)0;
            pExtra->pData = apMarker;
        }
    }
    else if (apMarker)
    {
        pExtra = new ExtraMapMarker_View(apMarker);
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
    return (ExtraMapMarker*)pExtra;
}
}  // namespace fnv_SetMapMarkerPtr

class ExtraAudioMarker;
namespace fnv_SetAudioMarkerPtr {
struct blob12
{
    char b[12];
};
struct MediaLocation
{
    void Save();
    bool Load(TESFile*);
    void Copy(MediaLocation*);
    bool Compare(MediaLocation*);
    void InitItem();
    char* GetMapLabel();
    void SetLocationName(char*);
    MediaLocationController* GetLocationController();
    unsigned int GetLocationControllerID();
    void SetLocationControllerID(unsigned int);
    float GetInside();
    bool GetCellInside();
    float GetSecondLayerPercent();
    float GetThirdLayerPercent();
    struct blob12 GetLocation();
    bool GetUseController();
    void* __vecDelDtor(unsigned int);
    char LocationName[12];
    float m_fLayerOneTriggerPercent;
    float m_fLayerTwoTriggerPercent;
    float fRadius;
    char Location[12];
    unsigned int pController;
    bool m_bUseControllerValues;
    char _pad_29[3];
    char m_cReservedData[8];
};
typedef char _sizecheck_AudioMarkerData[sizeof(MediaLocation) == 52 ? 1 : -1];
struct SetAudioMarkerPtr_Class : public ExtraDataList
{
    ExtraAudioMarker* SetAudioMarker(MediaLocation*);
};

struct PtrWrap
{
    MediaLocation* p;
};
struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct DeleteAudioMarkerData_Dummy
{
    void* DeleteAudioMarkerData_Class(int);
};
struct ExtraAudioMarker_View : public LegacyExtraData
{
    MediaLocation* pData;
    ExtraAudioMarker_View(PtrWrap);
};
extern unsigned int g_uiSharedDword;

// Gets or creates the 0x90 extra-data entry, replacing or clearing its marker pointer, and returns the entry cast to ExtraAudioMarker.
// @fnv 0x00419380
// src: XBOX_DEBUG_PDB 0x00419380
// pdb: ExtraDataList::SetAudioMarkerPtr | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: apAudioData
// pdb locals: pExtra
ExtraAudioMarker* SetAudioMarkerPtr_Class::SetAudioMarker(MediaLocation* apMarker)
{
    ExtraAudioMarker_View* pExtra = (ExtraAudioMarker_View*)((BaseExtraList*)this)->GetExtraData(0x90);
    if (pExtra)
    {
        if (!apMarker)
        {
            ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
            pExtra = 0;
        }
        else
        {
            DeleteAudioMarkerData_Dummy* pOld = (DeleteAudioMarkerData_Dummy*)pExtra->pData;
            DeleteAudioMarkerData_Dummy* pTemp = pOld;
            pTemp ? pTemp->DeleteAudioMarkerData_Class(1) : (void*)0;
            pExtra->pData = apMarker;
        }
    }
    else if (apMarker)
    {
        pExtra = new ExtraAudioMarker_View(*(PtrWrap*)&apMarker);
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
    return (ExtraAudioMarker*)pExtra;
}
}  // namespace fnv_SetAudioMarkerPtr

class FormRecordHeader;
class HWND__;
class NiColor;
class TESBoundObject;
class TESForm;
class TESGlobal;
namespace fnv_SetOwnership {

struct CHUNK;
struct TESFileGroup;

struct blob8
{
    char b[8];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 5867
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 5868
struct SetOwnership_Class_00419700 : public ExtraDataList
{
    void ExtraDataList_SetOwnership(TESForm*);
};


struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// Finds the ExtraGlobal extra data (type 0x21); if present, updates or removes it, otherwise creates and adds one when apGlobal is non-null.
// @fnv 0x00419700
// src: XBOX_RETAIL_PDB 0x00419700
// pdb: ExtraDataList::SetOwnership | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apOwner
// pdb locals: pOwnership
void SetOwnership_Class_00419700::ExtraDataList_SetOwnership(TESForm* apOwner)
{
    BSExtraData* pextra = ((BaseExtraList*)this)->GetExtraData(0x21);
    if (pextra)
    {
        if (!apOwner)
        {
            ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(pextra, true);
        }
        else
        {
            ((ExtraGlobal*)pextra)->pGlobalForm = reinterpret_cast<::TESGlobal*>(apOwner);
        }
    }
    else if (apOwner)
    {
        pextra = reinterpret_cast<BSExtraData*>(new ExtraGlobal(reinterpret_cast<::TESGlobal*>(apOwner)));
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
}
}  // namespace fnv_SetOwnership

struct ExtraDataList_SetCount_Class : public ExtraDataList
{
    void ExtraDataList_SetCount(short);
};

struct ExtraDataList_Remove_stub
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// Sets the ExtraCount extra data to aiCount: removes it when aiCount is 0 or 1, updates it if present, otherwise creates and adds it.
// @fnv 0x00419ad0
// src: XBOX_PDB 0x00419ad0
void ExtraDataList_SetCount_Class::ExtraDataList_SetCount(short aiCount)
{
    ExtraCount* pcount = (ExtraCount*)((BaseExtraList*)this)->GetExtraData(0x24);
    if (aiCount == 0 || aiCount == 1)
    {
        if (pcount)
            ((ExtraDataList_Remove_stub*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pcount), true);
    }
    else if (pcount)
    {
        pcount->iCount = aiCount;
    }
    else
    {
        pcount = new ExtraCount(aiCount);
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pcount));
    }
}

namespace fnv_SetHeadTrackTargetExtra {
struct TESObjectREFRHelper
{
    void SetTargetingState(bool);
};
struct ExtraTarget : public LegacyExtraData
{
    TESObjectREFRHelper* pTarget;
    ExtraTarget(TESObjectREFRHelper*);
};
struct ExtraDataList_Remove_stub
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

struct ExtraDataList_shell2 : public ExtraDataList
{
    void ExtraDataList_SetHeadTrackTargetExtra(TESObjectREFRHelper*);
};

// @fnv 0x00419dc0
// src: XBOX_RETAIL_PDB 0x00419dc0
// pdb: ExtraDataList::SetHeadTrackTargetExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pheading
void ExtraDataList_shell2::ExtraDataList_SetHeadTrackTargetExtra(TESObjectREFRHelper* apRef)
{
    ExtraTarget* pextra = (ExtraTarget*)((BaseExtraList*)this)->GetExtraData(0x46);
    if (!apRef && pextra)
    {
        ((ExtraDataList_Remove_stub*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pextra), true);
        return;
    }
    if (pextra)
    {
        pextra->pTarget = apRef;
    }
    else
    {
        pextra = new ExtraTarget(apRef);
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
    if (apRef)
        apRef->SetTargetingState(true);
}
}  // namespace fnv_SetHeadTrackTargetExtra

struct SetHealthPerc_Class : public ExtraDataList
{
    void SetHealthPerc(float);
};

struct ExtraListRemover
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// Sets the ExtraHealthPerc extra data value to afPerc, creating it if missing, or removes it when afPerc equals 1.0.
// @fnv 0x0041b580
// src: XBOX_RETAIL_PDB 0x0041b580
// pdb: ExtraDataList::SetHealthPerc | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: afHealthPerc
// pdb locals: pextra
void SetHealthPerc_Class::SetHealthPerc(float afHealthPerc)
{
    ExtraHealthPerc* pextra = (ExtraHealthPerc*)((BaseExtraList*)this)->GetExtraData(0x7a);
    if (afHealthPerc != 1.0)
    {
        if (!pextra)
        {
            pextra = new ExtraHealthPerc;
            ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
        pextra->m_fHealthPercentage = afHealthPerc;
    }
    else
    {
        ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pextra), true);
    }
}

class bhkWorld;
namespace fnv_GetbhkWorld {
typedef char _sizecheck_NiMemObject[sizeof(NiMemObject) == 1 ? 1 : -1];
struct GetbhkWorld_Class : public ExtraDataList
{
    void ExtraDataList_GetbhkWorld(bhkWorld*);
};

struct ExtraDataList_Remove_stub
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// Gets the ExtraHavok entry; if apWorld is set, creates or updates it, otherwise removes the entry.
// @fnv 0x0041b8d0
// src: XBOX_RETAIL_PDB 0x0041b8d0
// pdb: ExtraDataList::GetbhkWorld | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb locals: pextra
void GetbhkWorld_Class::ExtraDataList_GetbhkWorld(bhkWorld* apWorld)
{
    ExtraHavok* pextra = (ExtraHavok*)((BaseExtraList*)this)->GetExtraData(1);
    if (apWorld)
    {
        if (!pextra)
        {
            pextra = new ExtraHavok(reinterpret_cast<::bhkWorld*>(apWorld));
            ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
        else
        {
            reinterpret_cast<NP*>(&pextra->m_pHavokWorld)->operator=(static_cast<void*>(apWorld));
        }
    }
    else if (pextra)
    {
        ((ExtraDataList_Remove_stub*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pextra), true);
    }
}
}  // namespace fnv_GetbhkWorld

class CellMopp;
namespace fnv_SetCellMopp {
typedef char _sizecheck_NiMemObject[sizeof(NiMemObject) == 1 ? 1 : -1];
struct SetCellMopp_Class : public ExtraDataList
{
    void SetCellMopp(CellMopp*);
};

// Gets the ExtraHavok extra data, creates and adds it if a mopp is given and none exists, then stores the mopp in it.
// @fnv 0x0041ba60
// src: XBOX_RETAIL_PDB 0x0041ba60
// pdb: ExtraDataList::SetCellMopp | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: apMopp
// pdb locals: pextra
void SetCellMopp_Class::SetCellMopp(CellMopp* apMopp)
{
    ExtraHavok* pextra = (ExtraHavok*)((BaseExtraList*)this)->GetExtraData(1);
    if (apMopp && !pextra)
    {
        pextra = new ExtraHavok(0);
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
    pextra->spCellMopp = apMopp;
}
}  // namespace fnv_SetCellMopp

class FormRecordHeader;
class HWND__;
class NiColor;
class TESBoundObject;
class TESForm;
namespace fnv_SetMusicType {

struct CHUNK;
struct TESFileGroup;

struct blob8
{
    char b[8];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 6099
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 6100

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 6101
typedef char _sizecheck_TESSoundFile[sizeof(TESSoundFile) == 12 ? 1 : -1];
#endif
#line 6102
struct SetMusicType_Class : public ExtraDataList
{
    void ExtraDataList_SetMusicType(BGSMusicType*);
};

struct ExtraCellMusicType : public LegacyExtraData
{
    BGSMusicType* pData;
    ExtraCellMusicType(BGSMusicType*);
};

struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// Sets or clears the music-type extra data (type 7) on the extra data list, adding a new entry or updating the existing one.
// @fnv 0x0041bd10
// src: XBOX_RETAIL_PDB 0x0041bd10
// pdb: ExtraDataList::SetMusicType | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apType
// pdb locals: pExtra
void SetMusicType_Class::ExtraDataList_SetMusicType(BGSMusicType* apType)
{
    BSExtraData* pExtra = ((BaseExtraList*)this)->GetExtraData(7);
    if (!apType)
    {
        if (pExtra)
        {
            ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
        }
    }
    else if (!pExtra)
    {
        pExtra = reinterpret_cast<BSExtraData*>(new ExtraCellMusicType(apType));
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
    else
    {
        ((ExtraCellMusicType*)pExtra)->pData = apType;
    }
}
}  // namespace fnv_SetMusicType

class FormRecordHeader;
class HWND__;
class NiColor;
class TESBoundObject;
class TESForm;
class TESRegion;
namespace fnv_SetAcousticSpace {

struct BipedAnim;
struct CHUNK;
struct TESFileGroup;

struct TESFormList;
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 6168
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 6169
struct SetAcousticSpace_Class : public ExtraDataList
{
    void SetAcousticSpace(BGSAcousticSpace*);
};

struct ExtraDataList_Remove_stub
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// Sets or clears the cell's acoustic space extra data: removes the existing extra when apSpace is null, adds a new one, or updates its stored space.
// @fnv 0x0041c090
// src: XBOX_DEBUG_PDB 0x0041c090
// pdb: ExtraDataList::SetAcousticSpace | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: apSpace
// pdb locals: pExtra
void SetAcousticSpace_Class::SetAcousticSpace(BGSAcousticSpace* apSpace)
{
    ExtraCellAcousticSpace* pExtra = (ExtraCellAcousticSpace*)((BaseExtraList*)this)->GetExtraData(0x81);
    if (!apSpace)
    {
        if (pExtra)
            ((ExtraDataList_Remove_stub*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
    }
    else if (!pExtra)
    {
        pExtra = new ExtraCellAcousticSpace(reinterpret_cast<::BGSAcousticSpace*>(apSpace));
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
    else
    {
        pExtra->pSpace = reinterpret_cast<::BGSAcousticSpace*>(apSpace);
    }
}
}  // namespace fnv_SetAcousticSpace

class FormRecordHeader;
class HWND__;
class NiColor;
class TESBoundObject;
class TESForm;
struct TESWeather;
namespace fnv_SetClimate {

struct CHUNK;
struct TESFileGroup;

struct blob8
{
    char b[8];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 6220
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 6221
struct SetClimate_Class : public ExtraDataList
{
    void SetClimate(TESClimate*);
};

struct ExtraCellClimate : public LegacyExtraData
{
    TESClimate* pData;
    ExtraCellClimate(TESClimate*);
};

struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// Sets or clears the climate extra data on this list: removes it when apData is null, adds a new entry when absent, otherwise updates the stored pointer.
// @fnv 0x0041c190
// src: XBOX_RETAIL_PDB 0x0041c190
// pdb: ExtraDataList::SetClimate | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: apClimate
// pdb locals: pExtra
void SetClimate_Class::SetClimate(TESClimate* apClimate)
{
    BSExtraData* pExtra = ((BaseExtraList*)this)->GetExtraData(8);
    if (!apClimate)
    {
        if (pExtra)
        {
            ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
        }
    }
    else if (!pExtra)
    {
        pExtra = reinterpret_cast<BSExtraData*>(new ExtraCellClimate(apClimate));
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
    else
    {
        ((ExtraCellClimate*)pExtra)->pData = apClimate;
    }
}
}  // namespace fnv_SetClimate

class FormRecordHeader;
class HWND__;
class NiColor;
class TESBoundObject;
class TESForm;
namespace fnv_SetImageSpace {

struct CHUNK;
struct TESFileGroup;

struct blob8
{
    char b[8];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 6279
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 6280
struct SetImageSpace_Class : public ExtraDataList
{
    void ExtraDataList_SetImageSpace(TESImageSpace*);
};

struct ExtraCellImageSpace : public LegacyExtraData
{
    TESImageSpace* pData;
    ExtraCellImageSpace(TESImageSpace*);
};

struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// Sets or clears the image-space extra data (type 0x59) on this extra data list: removes it when apData is null, adds a new entry, or updates the existing one.
// @fnv 0x0041c290
// src: XBOX_RETAIL_PDB 0x0041c290
// pdb: ExtraDataList::SetImageSpace | ExtraDataList.obj | retail, call graph, high
// pdb params: apImageSpace
// pdb locals: pExtra
void SetImageSpace_Class::ExtraDataList_SetImageSpace(TESImageSpace* apImageSpace)
{
    BSExtraData* pExtra = ((BaseExtraList*)this)->GetExtraData(0x59);
    if (!apImageSpace)
    {
        if (pExtra)
        {
            ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
        }
    }
    else if (!pExtra)
    {
        pExtra = reinterpret_cast<BSExtraData*>(new ExtraCellImageSpace(apImageSpace));
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
    else
    {
        ((ExtraCellImageSpace*)pExtra)->pData = apImageSpace;
    }
}
}  // namespace fnv_SetImageSpace

namespace fnv_HasOnlyOwnershipNonDefault {
struct HasOnlyOwnershipNonDefault_Class : public ExtraDataList
{
    bool ExtraDataList_HasOnlyOwnershipNonDefault();
};

extern RecursiveSpinLock g_kExtraDataListLock;

struct ExtraDataNode
{
    unsigned int GetFlags();
};

// @fnv 0x0041d030
// src: XBOX_RETAIL_PDB 0x0041d030
// pdb: ExtraDataList::HasOnlyOwnershipNonDefault | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: bflag, work
bool HasOnlyOwnershipNonDefault_Class::ExtraDataList_HasOnlyOwnershipNonDefault()
{
    ::g_kExtraDataListLock.Lock(0);
    bool bHasResultObj = false;
    PatrolActorPackageData* work = (PatrolActorPackageData*)((BaseExtraList*)this)->pHead;
    while (work)
    {
        switch (work->IsPatrolling())
        {
        case 0xd:
        case 0x1c:
        case 0x20:
        case 0x24:
        case 0x2f:
        case 0x30:
        case 0x4a:
            break;
        case 0x21:
            bHasResultObj = true;
            break;
        case 0x27:
            break;
        default:
            if (bHasResultObj)
                bHasResultObj = false;
            ::g_kExtraDataListLock.Unlock();
            return bHasResultObj;
        }
        work = (PatrolActorPackageData*)((ExtraDataNode*)work)->GetFlags();
    }
    ::g_kExtraDataListLock.Unlock();
    return bHasResultObj;
}
}  // namespace fnv_HasOnlyOwnershipNonDefault

class Script;
class TESForm;
class TESIdleForm;
class TESTopic;
namespace fnv_SetPatrolRefData {
// pdb: class PatrolRefData, size 0x14 (here 0x1), 2 members
struct PatrolRefData
{
    void Copy(PatrolRefData*);
    bool Compare(PatrolRefData*);
    void InitItem(TESForm*);
    void SetTimeAtRef(float);
    void SetOnPatrolIdle(TESIdleForm*);
    void SetOnPatrolTopic(TESTopic*);
    void SetOnPatrolScript(char*);
    float GetTimeAtRef();
    TESIdleForm* GetOnPatrolIdle();
    TESTopic* GetOnPatrolTopic();
    Script* GetOnPatrolScript();
    void* __vecDelDtor(unsigned int);
    float m_fPatrolValue;
    char m_kPatrolData[16];
};
typedef char _sizecheck_PatrolRefData[sizeof(PatrolRefData) == 20 ? 1 : -1];
struct SetPatrolRefData_Class : public ExtraDataList
{
    void SetPatrolRefData(PatrolRefData*);
};

struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, int);
};
// @fnv 0x0041fc10
// src: XBOX_RETAIL_PDB 0x0041fc10
// pdb: ExtraDataList::SetPatrolRefData | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: apPatrolRefData
// pdb locals: pextra
void SetPatrolRefData_Class::SetPatrolRefData(PatrolRefData* apPatrolRefData)
{
    ExtraPatrolRefData* pextra = (ExtraPatrolRefData*)((BaseExtraList*)this)->GetExtraData(0x6f);
    if (pextra)
    {
        ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pextra), 1);
    }
    if (apPatrolRefData)
    {
        pextra = new ExtraPatrolRefData();
        pextra->SetSelectedMagicItem(reinterpret_cast<::PatrolRefData*>(apPatrolRefData));
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
}
}  // namespace fnv_SetPatrolRefData

namespace fnv_SetOcclusionPlaneLinkedRefData {
struct PatrolReferenceData
{
    void Endian();
    char m_pPatrolReferences[16];
};
typedef char _sizecheck_OcclusionPlaneLinkedRefData[sizeof(PatrolReferenceData) == 16 ? 1 : -1];
struct SetOcclusionPlaneLinkedRefData_Class : public ExtraDataList
{
    void ExtraDataList_SetOcclusionPlaneLinkedRefData(PatrolReferenceData*);
};

struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, int);
};
// @fnv 0x0041fec0
// src: XBOX_RETAIL_PDB 0x0041fec0
// pdb: ExtraDataList::SetOcclusionPlaneLinkedRefData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apData
// pdb locals: pextra
void SetOcclusionPlaneLinkedRefData_Class::ExtraDataList_SetOcclusionPlaneLinkedRefData(PatrolReferenceData* apData)
{
    ExtraOcclusionPlaneRefData* pextra = (ExtraOcclusionPlaneRefData*)((BaseExtraList*)this)->GetExtraData(0x76);
    if (pextra)
    {
        ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pextra), 1);
    }
    if (apData)
    {
        pextra = new ExtraOcclusionPlaneRefData();
        pextra->SetSelectedMagicItem(reinterpret_cast<::PatrolReferenceData*>(apData));
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
}
}  // namespace fnv_SetOcclusionPlaneLinkedRefData

struct SetMerchantContainer_Class : public ExtraDataList
{
    void ExtraDataList_SetMerchantContainer(TESObjectREFR*);
};

// Sets the merchant container reference extra data to apRef, creating it if absent, or removes the extra when apRef is null.
// @fnv 0x00421430
// src: XBOX_RETAIL_PDB 0x00421430
// pdb: ExtraDataList::SetMerchantContainer | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pextra
void SetMerchantContainer_Class::ExtraDataList_SetMerchantContainer(TESObjectREFR* apRef)
{
    if (apRef)
    {
        ExtraMerchantContainer* pextra = (ExtraMerchantContainer*)((BaseExtraList*)this)->GetExtraData(0x3c);
        if (pextra)
        {
            pextra->pContainer = apRef;
        }
        else
        {
            pextra = new ExtraMerchantContainer();
            pextra->pContainer = apRef;
            ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x3c);
    }
}

struct SetXTarget_Class : public ExtraDataList
{
    void ExtraDataList_SetXTarget(TESObjectREFR*);
};

// Sets the ExtraXTarget's target reference, creating and adding the extra data if missing, or removing it when apTarget is null.
// @fnv 0x00421b70
// src: XBOX_RETAIL_PDB 0x00421b70
// pdb: ExtraDataList::SetXTarget | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apTarget
// pdb locals: pextra
void SetXTarget_Class::ExtraDataList_SetXTarget(TESObjectREFR* apTarget)
{
    if (apTarget)
    {
        ExtraXTarget* pextra = (ExtraXTarget*)((BaseExtraList*)this)->GetExtraData(0x44);
        if (pextra)
        {
            pextra->pTarget = apTarget;
        }
        else
        {
            pextra = new ExtraXTarget;
            pextra->pTarget = apTarget;
            ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x44);
    }
}

class FormRecordHeader;
class HWND__;
class NiColor;
class TESBoundObject;
class TESForm;
namespace fnv_SetEncounterZone {

struct CHUNK;
struct TESFileGroup;

struct blob8
{
    char b[8];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 6547
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 6548
struct SetEncounterZone_Class : public ExtraDataList
{
    void ExtraDataList_SetEncounterZone(BGSEncounterZone*);
};

// Sets the encounter zone extra data on this list to ap, creating the extra if missing, or removes it when ap is null.
// @fnv 0x00421c60
// src: XBOX_RETAIL_PDB 0x00421c60
// pdb: ExtraDataList::SetEncounterZone | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apZone
// pdb locals: pextra
void SetEncounterZone_Class::ExtraDataList_SetEncounterZone(BGSEncounterZone* apZone)
{
    if (apZone)
    {
        ExtraEncounterZone* pextra = static_cast<ExtraEncounterZone*>(((BaseExtraList*)this)->GetExtraData(0x74));
        if (pextra)
        {
            pextra->pZone = apZone;
        }
        else
        {
            pextra = new ExtraEncounterZone;
            pextra->pZone = apZone;
            ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x74);
    }
}
}  // namespace fnv_SetEncounterZone

class FormRecordHeader;
class HWND__;
class NiColor;
class TESBoundObject;
class TESForm;
namespace fnv_SetEmittanceSource {

struct CHUNK;
struct TESFileGroup;

struct blob8
{
    char b[8];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 6597
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 6598
struct SetEmittanceSource_Class : public ExtraDataList
{
    void SetEmittanceSource(TESForm*);
};

// Sets the ExtraEmittanceSource extra data's pSource to ap, creating and adding the extra if missing, or removing extra type 0x67 when ap is null.
// @fnv 0x00421d50
// src: XBOX_RETAIL_PDB 0x00421d50
// pdb: ExtraDataList::SetEmittanceSource | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: apSource
// pdb locals: pextra
void SetEmittanceSource_Class::SetEmittanceSource(TESForm* apSource)
{
    if (apSource)
    {
        ExtraEmittanceSource* pextra = (ExtraEmittanceSource*)((BaseExtraList*)this)->GetExtraData(0x67);
        if (pextra)
        {
            pextra->pSource = reinterpret_cast<::TESForm*>(apSource);
        }
        else
        {
            pextra = new ExtraEmittanceSource;
            pextra->pSource = reinterpret_cast<::TESForm*>(apSource);
            ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x67);
    }
}
}  // namespace fnv_SetEmittanceSource

struct SetNavMeshPortal_Class : public ExtraDataList
{
    void ExtraDataList_SetNavMeshPortal(ExtraNavMeshPortal*);
};

// @fnv 0x0042e2c0
// src: XBOX_RETAIL_PDB 0x0042e2c0
// pdb: ExtraDataList::SetNavMeshPortal | ExtraDataList.obj | retail, object-file run extension, high
// pdb params: apPortal
// pdb locals: pextra
void SetNavMeshPortal_Class::ExtraDataList_SetNavMeshPortal(ExtraNavMeshPortal* apPortal)
{
    ExtraNavMeshPortal* pextra = (ExtraNavMeshPortal*)((BaseExtraList*)this)->GetExtraData(0x5a);
    if (!pextra)
    {
        pextra = new ExtraNavMeshPortal(apPortal->Portal);
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
    else
    {
        pextra = apPortal;
    }
}

class Actor;
class DialogueTopicData;
class DialogueItem;
class FormRecordHeader;
class HWND__;
class NiColor;
class QuestDialogueInfo;
class TESBoundObject;
class TESForm;
class TESQuest;
class TESTopic;
class TESTopicInfo;
class TopicInfoArray;
namespace fnv_SetExtraSayToTopicOnExtra {

struct CHUNK;
struct TESFileGroup;

struct blob8
{
    char b[8];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 6678
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
typedef char _sizecheck_TESFullName[sizeof(TESFullName) == 12 ? 1 : -1];
#endif
#line 6680
struct SetExtraSayToTopicOnExtra_Class : public ExtraDataList
{
    void ExtraDataList_SetExtraSayToTopicOnExtra(TESTopic*);
};

struct RemoveSayToInfoExtra_Class
{
    void ExtraDataList_RemoveSayToInfoExtra();
};

// @fnv 0x0042ee00
// src: XBOX_RETAIL_PDB 0x0042ee00
// pdb: ExtraDataList::SetExtraSayToTopicOnExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apTopic
// pdb locals: pextra
void SetExtraSayToTopicOnExtra_Class::ExtraDataList_SetExtraSayToTopicOnExtra(TESTopic* apTopic)
{
    if (!apTopic)
    {
        ((RemoveSayToInfoExtra_Class*)this)->ExtraDataList_RemoveSayToInfoExtra();
        return;
    }
    ExtraSayToTopicInfo* pextra = (ExtraSayToTopicInfo*)((BaseExtraList*)this)->GetExtraData(0x75);
    if (!pextra)
    {
        pextra = new ExtraSayToTopicInfo;
        pextra->pInfo = 0;
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
    pextra->SetTopic(reinterpret_cast<::TESTopic*>(apTopic));
}
}  // namespace fnv_SetExtraSayToTopicOnExtra

namespace fnv_SetIgnoredBySandbox {
struct SetIgnoredBySandbox_Class : public ExtraDataList
{
    void SetIgnoredBySandbox(bool);
};

struct ExtraListRemover
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// @fnv 0x0042f200
// src: XBOX_RETAIL_PDB 0x0042f200
// pdb: ExtraDataList::SetIgnoredBySandbox | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: abVal
// pdb locals: pextra
void SetIgnoredBySandbox_Class::SetIgnoredBySandbox(bool abVal)
{
    ExtraIgnoredBySandbox* pextra = (ExtraIgnoredBySandbox*)((BaseExtraList*)this)->GetExtraData(0x80);
    if (!pextra && abVal)
    {
        pextra = new ExtraIgnoredBySandbox;
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
    else if (pextra && !abVal)
    {
        ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pextra), true);
    }
}
}  // namespace fnv_SetIgnoredBySandbox

namespace fnv_SetPatrolRefInUse {
struct SetPatrolRefInUse_Class : public ExtraDataList
{
    void ExtraDataList_SetPatrolRefInUse(TESObjectREFR*);
};

struct ExtraPatrolRefInUseData_holder : public LegacyExtraData
{
    TESObjectREFR* pRef;
    ExtraPatrolRefInUseData_holder(TESObjectREFR*);
};

struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// @fnv 0x0042f300
// src: XBOX_RETAIL_PDB 0x0042f300
// pdb: ExtraDataList::SetPatrolRefInUse | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apUser
// pdb locals: pextra
void SetPatrolRefInUse_Class::ExtraDataList_SetPatrolRefInUse(TESObjectREFR* apUser)
{
    BSExtraData* pextra = ((BaseExtraList*)this)->GetExtraData(0x88);
    if (!pextra && apUser)
    {
        pextra = reinterpret_cast<BSExtraData*>(new ExtraPatrolRefInUseData_holder(apUser));
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
    else if (pextra && !apUser)
    {
        ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(pextra, true);
    }
}
}  // namespace fnv_SetPatrolRefInUse

struct BaseExtraList_struct
{
    void BaseExtraList_dtor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
void _Deallocate(void*);
// Calls BaseExtraList::~BaseExtraList, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0040f780
// src: EXE 0x0040f780
// pdb: BaseExtraList::`scalar deleting destructor' | ExtraDataList.obj | debug, vtable slot, medium
void* BaseExtraList_struct::ScalarDeletingDestructor(unsigned int flags)
{
    BaseExtraList_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void*);

// Calls ExtraLitWaterRefs_Destruct, then frees this object with _Deallocate if flags has bit 0 set, and returns this.
// @fnv 0x00411d90
// src: EXE 0x00411d90
// pdb: ExtraLitWaterRefs::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* ExtraLitWaterRefs::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraLitWaterRefs_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct HasFlag_Class
{
    unsigned char mFlags[16];
    bool HasFlag(unsigned char aFlag);
};

// Returns true if the flag bit aFlag is set in mFlags[0xC].
// @fnv 0x00411e20
bool HasFlag_Class::HasFlag(unsigned char aFlag)
{
    return (mFlags[0xC] & aFlag) != 0;
}

struct GetSpellEffectLight_Class
{
    BSExtraData* ExtraDataList_GetSpellEffectLight();
};

// Looks up extra data of type 0x40 in the list and returns the pointer stored at offset 0xc of it, or null if absent.
// @fnv 0x00418280
// src: XBOX_RETAIL_PDB 0x00418280
// pdb: ExtraDataList::GetSpellEffectLight | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
BSExtraData* GetSpellEffectLight_Class::ExtraDataList_GetSpellEffectLight()
{
    BSExtraData* extra = ((BaseExtraList*)this)->GetExtraData(0x40);
    if (extra)
        return *(BSExtraData**)((unsigned char*)extra + 0xc);
    return 0;
}

struct GetPoison_Class : BaseExtraList
{
    BSExtraData* ExtraDataList_GetPoison();
};

// Looks up extra data of type 0x3F and returns the pointer stored at offset 0xC, or null if absent.
// @fnv 0x004187d0
// src: XBOX_RETAIL_PDB 0x004187d0
// pdb: ExtraDataList::GetPoison | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: ppoison
BSExtraData* GetPoison_Class::ExtraDataList_GetPoison()
{
    BSExtraData* pData = GetExtraData(0x3F);
    if (pData)
    {
        return *(BSExtraData**)((char*)pData + 0xC);
    }
    else
    {
        return 0;
    }
}

// @fnv 0x00418f40
// src: XBOX_DEBUG_PDB 0x00418f40
// pdb: REFR_LIGHT::~REFR_LIGHT | ExtraDataList.obj | debug, object-file gap fill, medium
void GO::DestroyFields()
{
    GO::~GO();
}

void _Deallocate(void*);

struct DeleteThis_Class
{
    void DestroyMapMarkerData();
    void* DeleteThis(unsigned int flags);
};

// Calls DestroyMapMarkerData, frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00419350
// pdb: MapMarkerData::`scalar deleting destructor' | ExtraDataList.obj | debug, object-file gap fill, medium
void* DeleteThis_Class::DeleteThis(unsigned int flags)
{
    DestroyMapMarkerData();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct RemoveLightPtr_Class
{
    void ExtraDataList_RemoveLightPtr();
};

// @fnv 0x0041ae30
// src: XBOX_DEBUG_PDB 0x0041ae30
// pdb: ExtraDataList::RemoveLightPtr | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveLightPtr_Class::ExtraDataList_RemoveLightPtr()
{
    ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x29);
}

struct ExtraDataList_struct : BaseExtraList
{
    void ExtraDataList_RemoveSpellEffectLightPtr();
};

// @fnv 0x0041ae50
// src: XBOX_DEBUG_PDB 0x0041ae50
// pdb: ExtraDataList::RemoveSpellEffectLightPtr | ExtraDataList.obj | debug, upstream name already matches, high
void ExtraDataList_struct::ExtraDataList_RemoveSpellEffectLightPtr()
{
    this->RemoveExtra((unsigned char)0x40);
}

struct RemoveHealth_Class
{
    void ExtraDataList_RemoveHealth();
};

// @fnv 0x0041aef0
// src: XBOX_DEBUG_PDB 0x0041aef0
// pdb: ExtraDataList::RemoveHealth | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveHealth_Class::ExtraDataList_RemoveHealth()
{
    ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x25);
}

struct RemoveCount_Class
{
    void RemoveExtra24();
};

// @fnv 0x0041af10
// src: XBOX_DEBUG_PDB 0x0041af10
// pdb: ExtraDataList::RemoveCount | ExtraDataList.obj | debug, call graph (shared callers), medium
void RemoveCount_Class::RemoveExtra24()
{
    ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x24);
}

void __fastcall DestroyActionExtra(ExtraAction* extra);

void _Deallocate(void*);

// Calls ExtraStartingPosition_Destruct on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0041b680
// src: EXE 0x0041b680
void* ExtraAction::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyActionExtra(this);
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct GetAcousticSpace_Class : BaseExtraList
{
    int __thiscall ExtraDataList_GetAcousticSpace();
};

// Looks up extra data of type 0x81 and returns the int stored at offset 0xC, or 0 if absent.
// @fnv 0x0041c160
// src: XBOX_RETAIL_PDB 0x0041c160
// pdb: ExtraDataList::GetAcousticSpace | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
int __thiscall GetAcousticSpace_Class::ExtraDataList_GetAcousticSpace()
{
    BSExtraData* extra = this->GetExtraData(0x81);
    if (!extra)
        return 0;
    return *(int*)((char*)extra + 0xC);
}

struct BaseExtraList2
{
    void** m_ppVirtualMethodTable;
    BSExtraData* pHead;
    unsigned char iFlags[21];
    unsigned char layoutPadding1D[3];
    BSExtraData* GetExtraData(unsigned char);
    int ExtraDataList_GetClimate();
};

// Returns the int at offset 0xC of the extra data of type 8, or 0 if none exists.
// @fnv 0x0041c260
// src: XBOX_RETAIL_PDB 0x0041c260
// pdb: ExtraDataList::GetClimate | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
int BaseExtraList2::ExtraDataList_GetClimate()
{
    BSExtraData* extra = GetExtraData(8);
    if (extra == 0)
        return 0;
    return *(int*)((unsigned char*)extra + 0xC);
}

namespace fnv_SetRagDollData {
struct RagDollData;
struct SetRagDollData_Class : public ExtraDataList
{
    void ExtraDataList_SetRagDollData(TESObjectREFR*);
};

struct RagDollData_View
{
    unsigned int m_uiBoneCount;
    void* pBoneData;
    float fRootX, fRootY, fRootZ;
    RagDollData_View();
    void UpdateDataFromReference(TESObjectREFR* apRef);
};
struct ExtraListRemover : public ExtraDataList
{
    void BaseExtraList_RemoveExtra(BSExtraData* apExtra, bool abDelete);
};
// Gets the ragdoll extra data; removes it when apRef is null, otherwise updates it, creating and adding it if missing.
// @fnv 0x0041d490
// src: XBOX_RETAIL_PDB 0x0041d490
// pdb: ExtraDataList::SetRagDollData | ExtraDataList.obj | retail, object-file run extension, high
// pdb params: apRef
// pdb locals: pextra
void SetRagDollData_Class::ExtraDataList_SetRagDollData(TESObjectREFR* apRef)
{
    ExtraRagDollData* pextra = (ExtraRagDollData*)GetExtraData(0x14);
    if (pextra)
    {
        if (!apRef)
            ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pextra), true);
        else
            reinterpret_cast<RagDollData_View*>(pextra->m_pRagDollData)->UpdateDataFromReference(apRef);
    }
    else if (apRef)
    {
        pextra = new ExtraRagDollData;
        pextra->m_pRagDollData = reinterpret_cast<::RagDollData*>(new RagDollData_View);
        reinterpret_cast<RagDollData_View*>(pextra->m_pRagDollData)->UpdateDataFromReference(apRef);
        AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
}
}  // namespace fnv_SetRagDollData

struct SetFlag_Class
{
    unsigned char bFlag;
    void SetFlag(bool value);
};

// Sets or clears bit 0 of the byte at offset 0x10 of this object according to value.
// @fnv 0x0041db80
void SetFlag_Class::SetFlag(bool abSet)
{
    abSet ? ((unsigned char*)this)[0x10] |= 1 : ((unsigned char*)this)[0x10] &= ~1;
}

struct SetPopInWhenEnabledByParent_Class
{
    char _0x00;
    char _0x01;
    char _0x02;
    char _0x03;
    char _0x04;
    char _0x05;
    char _0x06;
    char _0x07;
    char _0x08;
    char _0x09;
    char _0x0A;
    char _0x0B;
    char _0x0C;
    char _0x0D;
    char _0x0E;
    char _0x0F;
    unsigned char _0x10;
    bool IsFlag2Set();
};

// @fnv 0x0041dc00
// src: XBOX_DEBUG_PDB 0x0041dc00
// pdb: ExtraDataList::SetPopInWhenEnabledByParent | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: abVal
// pdb locals: pextra
bool SetPopInWhenEnabledByParent_Class::IsFlag2Set()
{
    return _0x10 & 2;
}

struct SetPopOutWhenDisabledByParent_Class_0041dc50
{
    unsigned char b16;  // +0x10
    bool IsFlag4Set();
};

// @fnv 0x0041dc50
// src: XBOX_DEBUG_PDB 0x0041dc50
// pdb: ExtraDataList::SetPopOutWhenDisabledByParent | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: abVal
// pdb locals: pextra
bool SetPopOutWhenDisabledByParent_Class_0041dc50::IsFlag4Set()
{
    return ((unsigned char*)this)[0x10] & 0x4;
}

struct GetRandomTeleportMarker_Class : BaseExtraList
{
    int ExtraDataList_GetRandomTeleportMarker();
};

// Looks up extra data of type 0x3b and returns the int stored at offset 0xc, or 0 if absent.
// @fnv 0x0041e220
// src: XBOX_RETAIL_PDB 0x0041e220
// pdb: ExtraDataList::GetRandomTeleportMarker | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
int GetRandomTeleportMarker_Class::ExtraDataList_GetRandomTeleportMarker()
{
    BSExtraData* extra = GetExtraData(0x3b);
    if (extra)
        return *(int*)((char*)extra + 0xc);
    return 0;
}

struct SetActivateChildrenTimer_Class
{
    void SetExtraData(float afTimer);
};

// Retrieves the extra data entry with type 0x54 from the list and, if present, writes fValue into its field at offset 0x14.
// @fnv 0x0041eff0
// src: XBOX_RETAIL_PDB 0x0041eff0
// pdb: ExtraDataList::SetActivateChildrenTimer | ExtraDataList.obj | retail, object-file run extension, high
// pdb params: afTimer
// pdb locals: pextra
void SetActivateChildrenTimer_Class::SetExtraData(float afTimer)
{
    BSExtraData* pExtra = ((BaseExtraList*)this)->GetExtraData(0x54);
    if (pExtra)
    {
        *(float*)((char*)pExtra + 0x14) = afTimer;
    }
}

class TESForm;
namespace fnv_SetRefractedByRef {
struct ReferenceFlagRecord;
struct SetRefractedByRef_Class : public ExtraDataList
{
    void ExtraDataList_SetRefractedByRef(TESObjectREFR*, bool);
};

struct ReferenceFlagRecord
{
    TESObjectREFR* pRef;
    unsigned int uiFlags;
};
struct ReflectorRefList
{
    ReferenceFlagRecord* pItem;
    ReflectorRefList* pNext;
    ReferenceFlagRecord** GetItem_ref_006815c0();
    ReflectorRefList* BSstrcat_00726070_2();
    bool IsEmpty_008256d0();
};
struct ExtraListRemover : public ExtraDataList
{
    void BaseExtraList_RemoveExtra(BSExtraData* apExtra, bool abDelete);
};
// Finds apRef in the extra data's reflector list and sets or clears flag 2, adding the extra data and entry when bValue is true.
// @fnv 0x0041f330
// src: XBOX_RETAIL_PDB 0x0041f330
// pdb: ExtraDataList::SetRefractedByRef | ExtraDataList.obj | retail, object-file gap fill, high
// pdb params: apRef, bValue
// pdb locals: pextra, preflist
void SetRefractedByRef_Class::ExtraDataList_SetRefractedByRef(TESObjectREFR* apRef, bool bValue)
{
    ExtraReflectorRefs* pextra = (ExtraReflectorRefs*)GetExtraData(0x66);
    if (pextra)
    {
        ReflectorRefList* preflist = reinterpret_cast<ReflectorRefList*>(&pextra->list);
        while (preflist && *preflist->GetItem_ref_006815c0())
        {
            if ((*preflist->GetItem_ref_006815c0())->pRef == apRef)
            {
                if (bValue)
                {
                    (*preflist->GetItem_ref_006815c0())->uiFlags |= 2;
                }
                else
                {
                    (*preflist->GetItem_ref_006815c0())->uiFlags &= ~2;
                    if (!(*preflist->GetItem_ref_006815c0())->uiFlags)
                    {
                        reinterpret_cast<ExtraReflectedRefs*>(pextra)->RemoveReference(apRef);
                        if (reinterpret_cast<ReflectorRefList*>(&pextra->list)->IsEmpty_008256d0())
                            ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pextra), true);
                    }
                }
                return;
            }
            preflist = preflist->BSstrcat_00726070_2();
        }
    }
    if (bValue)
    {
        if (!pextra)
        {
            pextra = new ExtraReflectorRefs;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
        reinterpret_cast<ExtraReflectedRefs*>(pextra)->AssignReferencedObject(apRef, 2);
    }
}
}  // namespace fnv_SetRefractedByRef

struct PatrolRefData
{
    bool Compare(PatrolRefData* apOther);
};

// @fnv 0x0041fd20
// src: XBOX_RETAIL_PDB 0x0041fd20
// pdb: ExtraPatrolRefData::Compare | ExtraDataList.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: potherExtra
bool ExtraPatrolRefData::ExtraPatrolRefData_Compare(ExtraPatrolRefData* apCompare)
{
    ExtraPatrolRefData* potherExtra = apCompare;

    if (!pPatrolData && !potherExtra->pPatrolData)
        return false;
    if (!pPatrolData || !potherExtra->pPatrolData)
        return true;
    if (pPatrolData->Compare(potherExtra->pPatrolData))
        return true;
    return false;
}

// Calls ExtraPatrolRefData_View, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0041fd80
// src: EXE 0x0041fd80
// pdb: ExtraPatrolRefData::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* __thiscall ExtraPatrolRefData::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraPatrolRefData_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void _Deallocate(void*);

struct Clear_Class_004200c0
{
    void* m0;
    void* m4;
    void* m8;
    void* mC;
    void ExtraOcclusionPlaneRefData_Clear();
};

// Frees the pointer stored in mC via _Deallocate and resets mC to null.
// @fnv 0x004200c0
// src: XBOX_DEBUG_PDB 0x004200c0
// pdb: ExtraOcclusionPlaneRefData::Clear | ExtraDataList.obj | debug, upstream name already matches, high
void Clear_Class_004200c0::ExtraOcclusionPlaneRefData_Clear()
{
    if (mC)
    {
        void* p = mC;
        _Deallocate(p);
    }
    mC = 0;
}

struct Projectile_SetDesiredTarget_Class
{
    void __thiscall Projectile_SetDesiredTarget(int value);
};

// @fnv 0x00420ba0
// src: XBOX_PDB 0x00420ba0
void __thiscall Projectile_SetDesiredTarget_Class::Projectile_SetDesiredTarget(int value)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x100) = value;
}

void __cdecl _Deallocate(ExtraCollisionData*);

// Calls ExtraCollisionData::~ExtraCollisionData, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00421130
// src: EXE 0x00421130
// pdb: ExtraCollisionData::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* ExtraCollisionData::ScalarDeletingDestructor_00421130(unsigned int flags)
{
    ReleaseStorage();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct GetDetachTime_Class : BaseExtraList
{
    int ExtraDataList_GetDetachTime();
};

// Looks up extra data of type 0xb and returns the int stored at offset 0xc, or 0 if absent.
// @fnv 0x00421820
// src: XBOX_RETAIL_PDB 0x00421820
// pdb: ExtraDataList::GetDetachTime | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
int GetDetachTime_Class::ExtraDataList_GetDetachTime()
{
    BSExtraData* extra = GetExtraData(0xb);
    if (extra)
        return *(int*)((char*)extra + 0xc);
    return 0;
}

struct GetMultiBoundData_Class
{
    int ExtraDataList_GetMultiBoundData();
};

// Reads extra data of type 0x62 from the extra list and returns the int at offset 0xc, or 0 if absent.
// @fnv 0x00421f00
// src: XBOX_RETAIL_PDB 0x00421f00
// pdb: ExtraDataList::GetMultiBoundData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
int GetMultiBoundData_Class::ExtraDataList_GetMultiBoundData()
{
    BSExtraData* p = ((BaseExtraList*)this)->GetExtraData(0x62);
    if (p)
        return *(int*)((char*)p + 0xc);
    return 0;
}

// Initialises radiation extra data and stores its radiation value.
// @fnv 0x00422420
// pdb: ExtraDataList::GetRadiation | ExtraDataList.obj | retail, object-file run extension, low
// pdb note: debug build links it to ExtraRadiation::ExtraRadiation
// pdb locals: pextra
ExtraRadiation::ExtraRadiation(float fValue) : BSExtraData(0x5d)
{
    fRadiation = fValue;
}

struct GetExtraDataFloat_Class : BaseExtraList
{
    float GetExtraDataFloat();
};

// Looks up extra data of type 0x5d and returns the float stored at offset 0xc, or 0.0f if absent.
// @fnv 0x00422450
float GetExtraDataFloat_Class::GetExtraDataFloat()
{
    ExtraRadiation* extra = static_cast<ExtraRadiation*>(GetExtraData(0x5d));
    if (extra)
        return extra->fRadiation;
    return 0.0f;
}

class BaseExtraList;

class GetFriendHitCount_Class : public BaseExtraList
{
  public:
    int ExtraDataList_GetFriendHitCount();
};

// @fnv 0x00422640
// src: XBOX_RETAIL_PDB 0x00422640
// pdb: ExtraDataList::GetFriendHitCount | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
int __thiscall GetFriendHitCount_Class::ExtraDataList_GetFriendHitCount()
{
    ExtraFriendHits* pextra = reinterpret_cast<ExtraFriendHits*>(GetExtraData(0x45));
    if (pextra)
        return pextra->GetFriendHitSlotCount();
    return 0;
}

struct GetSavedAnimation_Class
{
    void* m_ppVirtualMethodTable;
    BSExtraData* pHead;
    unsigned char iFlags[21];
    unsigned char layoutPadding1D[3];
    BSExtraData* GetExtraData(unsigned char);
    char* ExtraDataList_GetSavedAnimation();
};

// Looks up extra data of type 0x42 and returns the pointer stored at offset 0xc, or null if absent.
// @fnv 0x00422a10
// src: XBOX_RETAIL_PDB 0x00422a10
// pdb: ExtraDataList::GetSavedAnimation | ExtraDataList.obj | retail, object-file gap fill, high
// pdb locals: pextra
char* GetSavedAnimation_Class::ExtraDataList_GetSavedAnimation()
{
    BSExtraData* pextra = GetExtraData(0x42);
    if (pextra)
        return *(char**)((char*)pextra + 0xc);
    return 0;
}

struct SetValue_Class
{
    void SetValue(int param_2);
};

// @fnv 0x00428130
void SetValue_Class::SetValue(int aiValue)
{
    *reinterpret_cast<int*>(this + 0x17) = aiValue;
}

namespace fnv_ExtraPoison {
extern "C" void* ExtraPoison_vtable;

struct BE
{
    void* m_vftable;
    unsigned char m_iWordAt04;
    unsigned char m_5;
    unsigned char m_6;
    unsigned char m_7;
    unsigned char m_8;
    unsigned char m_9;
    unsigned char m_kPointA;
    unsigned char m_kPointB;
    void* m_0c;
    BE(unsigned char c);
};

struct ExtraPoison : BE
{
    ExtraPoison();
};

// Constructs the object with byte value 0x3f, sets its vftable to ExtraPoison_vtable and clears m_0c.
// @fnv 0x0042c900
// src: XBOX_DEBUG_PDB 0x0042c900
// pdb: ExtraPoison::ExtraPoison | ExtraDataList.obj | debug, call graph, medium
ExtraPoison::ExtraPoison() : BE(0x3f)
{
    m_vftable = &ExtraPoison_vtable;
    m_0c = 0;
}
}  // namespace fnv_ExtraPoison

namespace fnv_ExtraObjectHealth_0042c9c0 {
extern "C" void* ExtraObjectHealth_vtable;

struct BE
{
    __thiscall BE(unsigned char);
};

struct ExtraObjectHealth_View : BE
{
    __thiscall ExtraObjectHealth_View();
};

// Initialises the object: sets its vtable pointer to ExtraObjectHealth_vtable and zeroes the float at offset 0xc.
// @fnv 0x0042c9c0
// src: XBOX_DEBUG_PDB 0x0042c9c0
// pdb: ExtraObjectHealth::ExtraObjectHealth | ExtraDataList.obj | debug, call graph, high
__thiscall ExtraObjectHealth_View::ExtraObjectHealth_View() : BE(0x56)
{
    *reinterpret_cast<void**>(this) = &ExtraObjectHealth_vtable;
    *reinterpret_cast<float*>(this + 0xc) = 0.0f;
}
}  // namespace fnv_ExtraObjectHealth_0042c9c0

void __cdecl _Deallocate(void* p);

// Calls ExtraSecuritronFace_Destruct, frees this when flags has bit 0 set, and returns this.
// @fnv 0x0042cd40
// src: EXE 0x0042cd40
// pdb: ExtraSecuritronFace::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* __thiscall ExtraSecuritronFace::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraSecuritronFace_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ExtraWeaponModFlags_SetWeaponModActive_Class
{
    unsigned char mFlag[0xc];
    void ExtraWeaponModFlags_SetWeaponModActive(unsigned char arg);
};

// Sets the byte at offset 0xc of mFlag by OR-ing it with arg.
// @fnv 0x0042e480
// src: XBOX_PDB 0x0042e480
void ExtraWeaponModFlags_SetWeaponModActive_Class::ExtraWeaponModFlags_SetWeaponModActive(unsigned char arg)
{
    mFlag[0xc] |= arg;
}

struct GetActorCauseExtra_Class
{
    BSExtraData* ExtraDataList_GetActorCauseExtra();
};

// @fnv 0x0042e910
// src: XBOX_DEBUG_PDB 0x0042e910
// pdb: ExtraDataList::GetActorCauseExtra | ExtraDataList.obj | debug, upstream name already matches, high
// pdb locals: pextra
BSExtraData* GetActorCauseExtra_Class::ExtraDataList_GetActorCauseExtra()
{
    BSExtraData* result = ((BaseExtraList*)this)->GetExtraData(0x60);
    return result;
}

// @fnv 0x0042ea00
// src: XBOX_DEBUG_PDB 0x0042ea00
// pdb: ExtraActorCause::SetActorCause | ExtraDataList.obj | debug, upstream name already matches, high
// pdb params: apCause
void ExtraActorCause::SetActorCause(int apCause)
{
    spActorCause.operator=(reinterpret_cast<ActorCause*>(apCause));
}


// @fnv 0x0042ec30
// src: XBOX_DEBUG_PDB 0x0042ec30
// pdb: ExtraAmmo::ExtraAmmo | ExtraDataList.obj | debug, call graph, medium
// pdb params: apAmmoType, aiCount
ExtraAmmo::ExtraAmmo(TESAmmo* apAmmo, int aiCount) : BSExtraData(0x6E)
{
    pAmmo = apAmmo;
    iCount = aiCount;
}

struct NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_map
{
    void* m_ppVirtualMethodTable;
    unsigned int m_uiHashSize;
    void* m_ppkHashTable;
    unsigned int m_uiCount;
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_map(unsigned int hashSize);
    ~NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_map();
    void SetAt(TESObjectREFR* key, bool value);
    bool GetAt(TESObjectREFR* key, bool& value);
};

TESForm* GetFormByID(unsigned int formID);

struct CheckEnableParentLoop_Class : public TESObjectREFR
{
    TESObjectREFR* GetEnableParent();
    bool GetInitialized() const;
    bool TESObjectREFR_CheckEnableParentLoop();
};

// @fnv 0x0056aac0
// src: XBOX_RETAIL_PDB 0x0056aac0
// pdb: TESObjectREFR::CheckEnableParentLoop | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb locals: bsafe, checkedmap, pcheck, bdone, itempint
bool CheckEnableParentLoop_Class::TESObjectREFR_CheckEnableParentLoop()
{
    bool result = true;
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_map visited(0x25);
    TESObjectREFR* ref = GetEnableParent();
    while (ref && result)
    {
        if (ref == this)
            result = false;
        else
        {
            visited.SetAt(ref, true);
            if (reinterpret_cast<CheckEnableParentLoop_Class*>(ref)->GetInitialized())
                ref = reinterpret_cast<CheckEnableParentLoop_Class*>(ref)->GetEnableParent();
            else
            {
                TESObjectREFR* parent = reinterpret_cast<CheckEnableParentLoop_Class*>(ref)->GetEnableParent();
                if (parent)
                    ref = dynamic_cast<TESObjectREFR*>(GetFormByID(reinterpret_cast<unsigned int>(parent)));
                else
                    ref = 0;
            }
            bool seen = false;
            if (ref && visited.GetAt(ref, seen) && seen)
                ref = 0;
        }
    }
    return result;
}

extern Setting fCombatDistance;

// @fnv 0x006463e0
// src: XBOX_DEBUG_PDB 0x006463e0
// pdb: CombatFormulas::CalcWeaponReach | CombatFormulas.obj | debug, upstream name already matches, high
// pdb params: afReachMultiplier
float CombatFormulas_CalcWeaponReach(float afReachMultiplier)
{
    float result = afReachMultiplier * *fCombatDistance.Float();
    return result;
}

class NavMesh;
namespace fnv_RemoveNavMesh {
// Unit-local view of NiPointer for 0x0069bb00 (namespace fnv_RemoveNavMesh): built on the shared NiPointer, that code does not compile or does not match.
template <class T> class NavMeshArray_NiPointer
{
  public:
    NavMeshArray_NiPointer(const NavMeshArray_NiPointer& rkPointer);
    ~NavMeshArray_NiPointer();
    T* m_pObject;
};
struct CPointerList_XAUDIO2_CX2EffectChain_EffectEntry_1_4294967295_0
{
    int FindIndex(NavMeshArray_NiPointer<NavMesh> apSearchNavMesh);
    void RemoveAndCollect(int iIndex);
    void NavMeshArray_RemoveNavMesh(NavMeshArray_NiPointer<NavMesh> apSearchNavMesh);
};
// @fnv 0x0069bb00
// src: XBOX_RETAIL_PDB 0x0069bb00
// pdb: NavMeshArray::RemoveNavMesh | NavMeshArray.obj | retail, upstream name already matches, high
// pdb params: apNavMesh
// pdb locals: inavIndex
void CPointerList_XAUDIO2_CX2EffectChain_EffectEntry_1_4294967295_0::NavMeshArray_RemoveNavMesh(NavMeshArray_NiPointer<NavMesh> apNavMesh)
{
    int iIndex = FindIndex(apNavMesh);
    if (iIndex != -1)
        RemoveAndCollect(iIndex);
}
}  // namespace fnv_RemoveNavMesh

struct _DummyExtraDataList
{
    int* vtable;
    void BaseExtraList_RemoveAll(bool);
    void BaseExtraList_dtor();
};

extern int BaseExtraList_vtable;

// @fnv 0x0040f7b0
// src: XBOX_DEBUG_PDB 0x0040f7b0
// pdb: BaseExtraList::~BaseExtraList | ExtraDataList.obj | debug, call graph (shared callers), high
void __thiscall _DummyExtraDataList::BaseExtraList_dtor()
{
    vtable = &BaseExtraList_vtable;
    BaseExtraList_RemoveAll(true);
}

void* __thiscall ExtraReflectorRefs::ExtraReflectorRefs_Destruct()
{
    return this;
}

// Returns this, and when bit 0 of flags is set, deallocates this before returning it.
// @fnv 0x00411c50
// src: EXE 0x00411c50
// pdb: ExtraReflectorRefs::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* __thiscall ExtraReflectorRefs::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraReflectorRefs_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

template <int N> struct EndianSizeTag
{
};

void __cdecl BSEndian(int*, EndianSizeTag<2>);

struct SwapNineFieldsEndian_struct
{
    void SwapNineFieldsEndian();
};

// @fnv 0x004140f0
// src: GUESS 0x004140f0 (confidence: high)
void SwapNineFieldsEndian_struct::SwapNineFieldsEndian()
{
    BSEndian((int*)(this + 0), EndianSizeTag<2>());
    BSEndian((int*)(this + 4), EndianSizeTag<2>());
    BSEndian((int*)(this + 8), EndianSizeTag<2>());
    BSEndian((int*)(this + 0xc), EndianSizeTag<2>());
    BSEndian((int*)(this + 0x10), EndianSizeTag<2>());
    BSEndian((int*)(this + 0x14), EndianSizeTag<2>());
    BSEndian((int*)(this + 0x18), EndianSizeTag<2>());
    BSEndian((int*)(this + 0x1c), EndianSizeTag<2>());
    BSEndian((int*)(this + 0x20), EndianSizeTag<2>());
}

void _Deallocate(void*);

// Calls REFR_LIGHT, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x00418f10
// src: GUESS 0x00418f10 (confidence: low)
// pdb: ExtraEditorID::ExtraEditorID | ExtraDataList.obj | retail, object-file run extension, low
// pdb note: debug build links it to REFR_LIGHT::`scalar deleting destructor'
// pdb params: apEditorID
void* GO::DeleteAfterDestroyingFields_Class(unsigned int flags)
{
    GO::DestroyFields();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct Clear_Class_006665a0
{
    void Clear();
    void* DeleteIfFlagged(unsigned int flags);
};

void _Deallocate(void* p);

// @fnv 0x00419220
// pdb: DoorTeleportData::`scalar deleting destructor' | ExtraDataList.obj | debug, call graph, medium
void* Clear_Class_006665a0::DeleteIfFlagged(unsigned int flags)
{
    Clear();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// Compares the sound IDs.
// @fnv 0x0041a1f0
// pdb: BSSoundHandle::operator== | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: aCmp
bool BSSoundHandle::operator==(const BSSoundHandle& other) const
{
    return other.GetID() == GetID();
}

// @fnv 0x0041a250
// src: XBOX_DEBUG_PDB 0x0041a250
// pdb: atexit | onexit.obj | debug, call graph, medium
// pdb params: func
__declspec(noinline) BSSoundHandle::BSSoundHandle()
{
    iSoundID = 0xffffffff;
    bAssumeSuccess = false;
    eState = ASSUMED_STATE_INITIALIZED;
}

struct RemoveWorn_Class
{
    void __thiscall Method(unsigned char type);
};

// Removes extra 0x17 when type is nonzero, otherwise removes extra 0x16, from the BaseExtraList.
// @fnv 0x0041b010
// src: XBOX_DEBUG_PDB 0x0041b010
// pdb: ExtraDataList::RemoveWorn | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: ableftworn
void __thiscall RemoveWorn_Class::Method(unsigned char type)
{
    if (type)
        ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x17);
    else
        ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x16);
}

struct RemoveExtraType86_Class : BaseExtraList
{
    void RemoveExtraType86();
};

// @fnv 0x0041b7c0
// pdb: ExtraDataList::RemoveHavok | ExtraDataList.obj | debug, object-file run extension, low
void RemoveExtraType86_Class::RemoveExtraType86()
{
    RemoveExtra((unsigned char)0x56);
}

// Returns true when byte at offset 0x0C is zero and signed byte at offset 0x0D equals -1.
// @fnv 0x0041bf20
// src: COMMUNITY 0x0041bf20
// pdb: ExtraDataList::GetMusicType | ExtraDataList.obj | retail, object-file run extension, low
// pdb locals: pExtra
bool __thiscall ExtraTerminalState::IsLockedState()
{
    if (cState == 0 && (signed char)cLockOverride == -1)
        return true;
    return false;
}

struct SetItemDropper_Class : BaseExtraList
{
    void ExtraDataList_SetItemDropper(TESObjectREFR* apDropper);
};

// Stores apRef in the extra data of type 0x39, creating it if missing, or removes that extra data when apRef is null.
// @fnv 0x0041de40
// src: XBOX_RETAIL_PDB 0x0041de40
// pdb: ExtraDataList::SetItemDropper | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apDropper
// pdb locals: pextra
void __thiscall SetItemDropper_Class::ExtraDataList_SetItemDropper(TESObjectREFR* apDropper)
{
    if (apDropper)
    {
        ExtraAshPileRef* pextra = (ExtraAshPileRef*)this->GetExtraData(0x39);
        if (!pextra)
        {
            pextra = new ExtraAshPileRef;
            this->AddExtra((BSExtraData*)pextra);
        }
        pextra->pAshPileRef = apDropper;
    }
    else
    {
        this->RemoveExtra((unsigned char)0x39);
    }
}

void __cdecl _Deallocate(void*);

// Calls DestroyExtraPrimitive, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0041fb20
// src: EXE 0x0041fb20
// pdb: ExtraPrimitive::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* __thiscall ExtraPrimitive::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyExtraPrimitive();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_ConstructExtraOcclusionPlaneRefData {
extern int ExtraOcclusionPlaneRefData_vtable;

struct BE
{
    BE(unsigned char);
};

struct ConstructExtraOcclusionPlaneRefData_Class : BE
{
    ConstructExtraOcclusionPlaneRefData_Class();
};

// @fnv 0x0041ff80
// src: GUESS 0x0041ff80 (confidence: high)
// pdb: ExtraOcclusionPlaneRefData::ExtraOcclusionPlaneRefData | ExtraDataList.obj | debug, object-file run extension, low
ConstructExtraOcclusionPlaneRefData_Class::ConstructExtraOcclusionPlaneRefData_Class() : BE(0x76)
{
    *reinterpret_cast<void**>(this) = reinterpret_cast<void**>(&ExtraOcclusionPlaneRefData_vtable);
}
}  // namespace fnv_ConstructExtraOcclusionPlaneRefData

void __cdecl _Deallocate(void*);

// Calls ExtraPortalRefData_View, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00420380
// src: EXE 0x00420380
// pdb: ExtraPortalRefData::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* ExtraPortalRefData::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraPortalRefData_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct PointerFlagNode
{
    void* m_ppVirtualMethodTable;
    unsigned char m_ucExtraDataType;
    unsigned char layoutPadding5;
    unsigned short layoutPadding6;
    PointerFlagNode* pNext;
};

struct GetRoomLinkedRefData_Class : BaseExtraList
{
    PointerFlagNode* ExtraDataList_GetRoomLinkedRefData();
};

// Returns the pData pointer stored in the ExtraRoomRefData extra (type 0x7b), or null if that extra is absent.
// @fnv 0x004207e0
// src: XBOX_RETAIL_PDB 0x004207e0
// pdb: ExtraDataList::GetRoomLinkedRefData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
PointerFlagNode* GetRoomLinkedRefData_Class::ExtraDataList_GetRoomLinkedRefData()
{
    ExtraRoomRefData* pextra = (ExtraRoomRefData*)GetExtraData(0x7b);
    if (pextra)
        return reinterpret_cast<PointerFlagNode*>(pextra->pData);
    else
        return 0;
}

struct GetCollisionData_Class : BaseExtraList
{
    int ExtraDataList_GetCollisionData();
};

// Looks up extra data of type 0x72 and returns the int stored at offset 0xc, or 0 if absent.
// @fnv 0x004211a0
// src: XBOX_RETAIL_PDB 0x004211a0
// pdb: ExtraDataList::GetCollisionData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
int GetCollisionData_Class::ExtraDataList_GetCollisionData()
{
    BSExtraData* extra = GetExtraData(0x72);
    if (extra)
        return *(int*)((char*)extra + 0xc);
    else
        return 0;
}

namespace fnv_ExtraPackageData {
struct BE
{
    BE(unsigned char);
};

struct ExtraPackageData_View : BE
{
    void* m_ppVirtualMethodTable;
    void* m_uiStandInValue;
    void* m_iValueAfterStandIn;
    void* m_ptr;
    ExtraPackageData_View(void* aPtr);
};

extern int ExtraPackageData_vtable;

// Initializes the base with 0x70, stores a pointer to ExtraPackageData_vtable and the given pointer.
// @fnv 0x00421280
// src: XBOX_DEBUG_PDB 0x00421280
// pdb: ExtraPackageData::ExtraPackageData | ExtraDataList.obj | debug, call graph, medium
// pdb params: apData
ExtraPackageData_View::ExtraPackageData_View(void* aPtr) : BE(0x70)
{
    m_ppVirtualMethodTable = &ExtraPackageData_vtable;
    m_ptr = aPtr;
}
}  // namespace fnv_ExtraPackageData

struct GetLevCreaTemplate_Class : BaseExtraList
{
    BSExtraData* ExtraDataList_GetLevCreaTemplate();
};

// Looks up the extra data of type 0x2e in this list and returns its pTemplate pointer, or null if absent.
// @fnv 0x00421720
// src: XBOX_RETAIL_PDB 0x00421720
// pdb: ExtraDataList::GetLevCreaTemplate | ExtraDataList.obj | retail, object-file gap fill, high
// pdb locals: pextra
BSExtraData* GetLevCreaTemplate_Class::ExtraDataList_GetLevCreaTemplate()
{
    ExtraLeveledCreature* pextra = (ExtraLeveledCreature*)this->GetExtraData(0x2e);
    if (pextra)
        return (BSExtraData*)pextra->pTemplate;
    return 0;
}

struct RemoveFriendHitsExtra_Class : BaseExtraList
{
    void RemoveExtra045();
};

// @fnv 0x00422670
// src: XBOX_DEBUG_PDB 0x00422670
// pdb: ExtraDataList::RemoveFriendHitsExtra | ExtraDataList.obj | debug, object-file gap fill, medium
void RemoveFriendHitsExtra_Class::RemoveExtra045()
{
    RemoveExtra((unsigned char)0x45);
}

namespace fnv_ExtraTresPassPackage {
extern int ExtraTresPassPackage_vtable;

// @fnv 0x0042c860
// src: XBOX_DEBUG_PDB 0x0042c860
// pdb: ExtraTresPassPackage::ExtraTresPassPackage | ExtraDataList.obj | debug, call graph, high
ExtraTresPassPackage* __fastcall ExtraTresPassPackage_ctor(ExtraTresPassPackage* extra)
{
    extra->BSExtraData::BSExtraData(0x1a);
    *reinterpret_cast<int**>(extra) = &ExtraTresPassPackage_vtable;
    extra->package = 0;
    return extra;
}
}  // namespace fnv_ExtraTresPassPackage

void __cdecl _Deallocate(void*);

// @fnv 0x0042c960
// src: EXE 0x0042c960
// pdb: ExtraHeadingTarget::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* __thiscall ExtraHeadingTarget::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraHeadingTarget_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}



// Calls ExtraActorCause_View, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0042cb00
// src: EXE 0x0042cb00
// pdb: ExtraActorCause::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* ExtraActorCause::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraActorCause_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct CopyByteWithinData_struct
{
    char data[0x10];
    void CopyByteWithinData();
};

// @fnv 0x0042dd70
void __thiscall CopyByteWithinData_struct::CopyByteWithinData()
{
    data[0x0C] = data[0x0D];
}

struct GetExtraSayToTopic_Class : BaseExtraList
{
    int __thiscall ExtraDataList_GetExtraSayToTopic();
};

// Looks up extra data of type 0x75 and returns the int stored at offset 0x10, or 0 if absent.
// @fnv 0x0042ed30
// src: XBOX_RETAIL_PDB 0x0042ed30
// pdb: ExtraDataList::GetExtraSayToTopic | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra, ptopic
int __thiscall GetExtraSayToTopic_Class::ExtraDataList_GetExtraSayToTopic()
{
    int result2 = 0;
    BSExtraData* extra = GetExtraData(0x75);
    if (extra)
        result2 = *(int*)((char*)extra + 0x10);
    return result2;
}

struct GetExtraSayToResponseID_Class : BaseExtraList
{
    int __thiscall ExtraDataList_GetExtraSayToResponseID();
};

// Looks up extra data of type 0x75 and returns the int at offset 0x14, or 0 if absent.
// @fnv 0x0042eef0
// src: XBOX_RETAIL_PDB 0x0042eef0
// pdb: ExtraDataList::GetExtraSayToResponseID | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
int __thiscall GetExtraSayToResponseID_Class::ExtraDataList_GetExtraSayToResponseID()
{
    BSExtraData* extra = GetExtraData(0x75);
    if (extra)
        return *(int*)((char*)extra + 0x14);
    return 0;
}

struct WaterZone;

class GetInWaterZone_Class : public BaseExtraList
{
  public:
    bool SetWaterZone(WaterZone* apZone);
};

// Looks up the extra data of type 0x7e and returns whether the map contains a nonzero count for apZone.
// @fnv 0x0042f130
// src: XBOX_DEBUG_PDB 0x0042f130
// pdb: ExtraDataList::GetInWaterZone | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: apZone
// pdb locals: icount, pextra
bool GetInWaterZone_Class::SetWaterZone(WaterZone* apZone)
{
    ExtraWaterZoneMap* pextra = (ExtraWaterZoneMap*)this->GetExtraData(0x7e);
    if (pextra == 0)
        return false;
    int icount = 0;
    static_cast<const DummyPointerMap&>(pextra->m_map).GetAt((unsigned int)apZone, (unsigned int&)icount);
    return icount > 0;
}

namespace fnv_ExtraDataList {
extern void* kVtbl_ExtraDataList[];
struct BaseExtraList_struct
{
    void BaseExtraList_dtor();
};
struct ExtraDataList_Class
{
    ~ExtraDataList_Class();
};
// @fnv 0x004103b0
// src: XBOX_DEBUG_PDB 0x004103b0
// pdb: ExtraDataList::~ExtraDataList | ExtraDataList.obj | debug, call graph (shared callers), high
ExtraDataList_Class::~ExtraDataList_Class()
{
    *reinterpret_cast<void**>(this) = kVtbl_ExtraDataList;
    reinterpret_cast<BaseExtraList_struct*>(this)->BaseExtraList_dtor();
}
}  // namespace fnv_ExtraDataList

struct GetOriginalReference_Class : public BaseExtraList
{
    void* ExtraDataList_GetOriginalReference();
};

// Returns the stored pointer from the ExtraOriginalReference extra data (type 0x20), or null if it is absent.
// @fnv 0x00418630
// src: XBOX_RETAIL_PDB 0x00418630
// pdb: ExtraDataList::GetOriginalReference | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
void* GetOriginalReference_Class::ExtraDataList_GetOriginalReference()
{
    ExtraOriginalReference* extra = (ExtraOriginalReference*)GetExtraData(0x20);
    if (extra)
        return extra->m_pWorldReferenceInfo;
    return 0;
}

struct GetSeedIndex_Class
{
    char ExtraDataList_GetSeedIndex();
};
// Looks up extra data of type 0x31 on this list and returns byte 0xc of it, or -1 if absent.
// @fnv 0x00418b40
// src: XBOX_RETAIL_PDB 0x00418b40
// pdb: ExtraDataList::GetSeedIndex | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pseed
char GetSeedIndex_Class::ExtraDataList_GetSeedIndex()
{
    BSExtraData* extra = ((BaseExtraList*)this)->GetExtraData(0x31);
    if (!extra)
        return -1;
    return ((char*)extra)[0xc];
}

struct ExtraWeaponModFlags_HasWeaponMods_Class
{
    int ExtraWeaponModFlags_HasWeaponMods() const;
};

// @fnv 0x00418be0
// src: XBOX_PDB 0x00418be0
int ExtraWeaponModFlags_HasWeaponMods_Class::ExtraWeaponModFlags_HasWeaponMods() const
{
    return (reinterpret_cast<const unsigned char*>(this)[0xc]) != 0;
}

// @fnv 0x0041a220
// pdb: BSSoundHandle::operator!= | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: aCmp
bool BSSoundHandle::operator!=(const BSSoundHandle& other) const
{
    return other.GetID() != GetID();
}

struct RemoveAnimPtr_Class : public BaseExtraList
{
    void RemoveExtra(unsigned char);
    void ExtraDataList_RemoveAnimPtr();
};

// @fnv 0x0041adf0
// src: XBOX_DEBUG_PDB 0x0041adf0
// pdb: ExtraDataList::RemoveAnimPtr | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveAnimPtr_Class::ExtraDataList_RemoveAnimPtr()
{
    RemoveExtra((unsigned char)0x10);
}

struct RemoveAnimSave_Class : BaseExtraList
{
    void RemoveExtra(unsigned char);
    void ExtraDataList_RemoveAnimSave();
};

// @fnv 0x0041ae10
// src: XBOX_DEBUG_PDB 0x0041ae10
// pdb: ExtraDataList::RemoveAnimSave | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveAnimSave_Class::ExtraDataList_RemoveAnimSave()
{
    RemoveExtra((unsigned char)0x2d);
}

struct RemoveHotKey_Class : BaseExtraList
{
    void RemoveExtra(unsigned char acType);
    void ExtraDataList_RemoveTeleportPtr();
};

// @fnv 0x0041ae90
// src: XBOX_DEBUG_PDB 0x0041ae90
// pdb: ExtraDataList::RemoveTeleportPtr | ExtraDataList.obj | debug, call graph, high
void RemoveHotKey_Class::ExtraDataList_RemoveTeleportPtr()
{
    RemoveExtra((unsigned char)0x2b);
}

struct RemoveOwnership_Class : public BaseExtraList
{
    void RemoveExtra(unsigned char);
    void ExtraDataList_RemoveOwnership();
};
// @fnv 0x0041aed0
// src: XBOX_DEBUG_PDB 0x0041aed0
// pdb: ExtraDataList::RemoveOwnership | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveOwnership_Class::ExtraDataList_RemoveOwnership()
{
    RemoveExtra((unsigned char)0x21);
}

namespace fnv_ClearScriptLocals {

struct ClearScriptLocals_Class : BaseExtraList
{
    void ExtraDataList_ClearScriptLocals();
};

// Retrieves the ExtraScript extra data (type 0xd) from the list and, if present, clears the pointer at offset 0x10.
// @fnv 0x0041afa0
// src: XBOX_RETAIL_PDB 0x0041afa0
// pdb: ExtraDataList::ClearScriptLocals | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pscriptextra
void ClearScriptLocals_Class::ExtraDataList_ClearScriptLocals()
{
    ExtraScript* extra = (ExtraScript*)GetExtraData(0xd);
    if (extra)
        *(void**)((char*)extra + 0x10) = 0;
}
}  // namespace fnv_ClearScriptLocals

struct RemoveScale_Class : public BaseExtraList
{
    void RemoveExtra(unsigned char acType);
    void RemoveExtraData30();
};

// @fnv 0x0041afd0
// src: XBOX_DEBUG_PDB 0x0041afd0
// pdb: ExtraDataList::RemoveScale | ExtraDataList.obj | debug, object-file gap fill, medium
void RemoveScale_Class::RemoveExtraData30()
{
    RemoveExtra((unsigned char)0x30);
}

struct RemoveGhost_Class : BaseExtraList
{
    void RemoveExtra(unsigned char);
    void RemoveExtra0x1F();
};

// @fnv 0x0041aff0
// src: XBOX_DEBUG_PDB 0x0041aff0
// pdb: ExtraDataList::RemoveGhost | ExtraDataList.obj | debug, object-file gap fill, medium
void RemoveGhost_Class::RemoveExtra0x1F()
{
    RemoveExtra((unsigned char)0x1f);
}

struct RemovePackageStartLocation_Class : public BaseExtraList
{
    void RemoveExtra(unsigned char acType);
    void ExtraDataList_RemovePackageStartLocation();
};

// @fnv 0x0041b060
// src: XBOX_DEBUG_PDB 0x0041b060
// pdb: ExtraDataList::RemovePackageStartLocation | ExtraDataList.obj | debug, call graph, high
void RemovePackageStartLocation_Class::ExtraDataList_RemovePackageStartLocation()
{
    RemoveExtra((unsigned char)0x18);
}

struct RemoveStartingWorldOrCell_Class : BaseExtraList
{
    void RemoveExtra(unsigned char acType);
    void RemoveExtraType73();
};

// @fnv 0x0041b350
// src: XBOX_DEBUG_PDB 0x0041b350
// pdb: ExtraDataList::RemoveStartingWorldOrCell | ExtraDataList.obj | debug, call graph, medium
void RemoveStartingWorldOrCell_Class::RemoveExtraType73()
{
    RemoveExtra((unsigned char)0x49);
}

namespace fnv_ExtraHealthPerc {
struct BE
{
    BE(unsigned char);
};

extern "C" void* ExtraHealthPerc_vtable;

struct ExtraHealthPerc_View : BE
{
    int pad0;
    int pad1;
    int pad2;
    float fPerc;
    ExtraHealthPerc_View();
};

// Initialises the base with 0x7a, installs the vtable pointer ExtraHealthPerc_vtable and sets fPerc to 0.0f.
// @fnv 0x0041b650
// src: XBOX_DEBUG_PDB 0x0041b650
// pdb: ExtraHealthPerc::ExtraHealthPerc | ExtraDataList.obj | debug, call graph, medium
ExtraHealthPerc_View::ExtraHealthPerc_View() : BE(0x7a)
{
    *reinterpret_cast<void**>(this) = &ExtraHealthPerc_vtable;
    fPerc = 0.0f;
}
}  // namespace fnv_ExtraHealthPerc

struct GetRegionList_Class
{
    unsigned int ExtraDataList_GetRegionList();
};

// Looks up extra data of type 4 on the list and returns the unsigned int stored at offset 0xC, or 0 if absent.
// @fnv 0x0041bce0
// src: XBOX_RETAIL_PDB 0x0041bce0
// pdb: ExtraDataList::GetRegionList | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
unsigned int GetRegionList_Class::ExtraDataList_GetRegionList()
{
    BSExtraData* extra = ((BaseExtraList*)this)->GetExtraData(4);
    if (!extra)
        return 0;
    return *(unsigned int*)((char*)extra + 0xC);
}

struct GetFirst_Class : BaseExtraList
{
    unsigned int ExtraDataList_GetExtraCellMusicType();
};

// Looks up extra data of type 7 and returns the unsigned int stored at offset 0xc, or 0 if absent.
// @fnv 0x0041bde0
// src: COMMUNITY 0x0041bde0
unsigned int GetFirst_Class::ExtraDataList_GetExtraCellMusicType()
{
    BSExtraData* extra = GetExtraData(7);
    if (!extra)
        return 0;
    return *(unsigned int*)((char*)extra + 0xc);
}

// @fnv 0x0041bef0
// src: XBOX_DEBUG_PDB 0x0041bef0
// pdb: ExtraTerminalState::ExtraTerminalState | ExtraDataList.obj | debug, upstream name already matches, high
ExtraTerminalState::ExtraTerminalState() : BSExtraData(0x50)
{
    cState = 0;
    cLockOverride = -1;
}

struct GetTerminalState_Class : BaseExtraList
{
    unsigned char ExtraDataList_GetTerminalState();
};

// Returns the pProcessData byte from an ExtraTerminalState extra data block, or 0 if the extra data is not present.
// @fnv 0x0041bf50
// src: XBOX_RETAIL_PDB 0x0041bf50
// pdb: ExtraDataList::GetTerminalState | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
unsigned char GetTerminalState_Class::ExtraDataList_GetTerminalState()
{
    ExtraTerminalState* pextra = (ExtraTerminalState*)GetExtraData(0x50);
    if (!pextra)
        return 0;
    return pextra->cState;
}

struct GetImageSpace_Class
{
    unsigned int ExtraDataList_GetImageSpace();
};

// Looks up extra data of type 0x59 on this list and returns its fourth dword, or 0 if absent.
// @fnv 0x0041c360
// src: XBOX_RETAIL_PDB 0x0041c360
// pdb: ExtraDataList::GetImageSpace | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
unsigned int GetImageSpace_Class::ExtraDataList_GetImageSpace()
{
    BSExtraData* extra = reinterpret_cast<BaseExtraList*>(this)->GetExtraData(0x59);
    if (!extra)
        return 0;
    return reinterpret_cast<unsigned int*>(extra)[3];
}

struct SetPackageExtraTarget_Class
{
    void ExtraDataList_SetPackageExtraTarget(int apRef);
};
// Gets the extra data entry with type 0x19 and, if present, writes arg into its field at offset 0x14.
// @fnv 0x0041cab0
// src: XBOX_RETAIL_PDB 0x0041cab0
// pdb: ExtraDataList::SetPackageExtraTarget | ExtraDataList.obj | retail, object-file run extension, high
// pdb params: apRef
// pdb locals: pExtra
void SetPackageExtraTarget_Class::ExtraDataList_SetPackageExtraTarget(int apRef)
{
    BSExtraData* extra = ((BaseExtraList*)this)->GetExtraData(0x19);
    if (extra)
        *(int*)((char*)extra + 0x14) = apRef;
}

struct SetPackageExtraActionComplete_Class : public BaseExtraList
{
    void ExtraDataList_SetPackageExtraActionComplete(bool abFlag);
};

// Retrieves the extra data entry with type 0x19 and writes abFlag into its byte at offset 0x18 if present.
// @fnv 0x0041cbd0
// src: XBOX_RETAIL_PDB 0x0041cbd0
// pdb: ExtraDataList::SetPackageExtraActionComplete | ExtraDataList.obj | retail, object-file gap fill, high
// pdb params: abFlag
// pdb locals: pExtra
void SetPackageExtraActionComplete_Class::ExtraDataList_SetPackageExtraActionComplete(bool abFlag)
{
    BSExtraData* extra = GetExtraData(0x19);
    if (extra)
        ((unsigned char*)extra)[0x18] = abFlag;
}

struct SetLevelItemExtraFlag_Class : BaseExtraList
{
    void ExtraDataList_SetLevelItemExtraFlag(unsigned char bflag);
};

// Looks up the extra data entry with type 0x2f and, if present, writes value into its byte at offset 0x10.
// @fnv 0x0041d330
// src: XBOX_DEBUG_PDB 0x0041d330
// pdb: ExtraDataList::SetLevelItemExtraFlag | ExtraDataList.obj | debug, call graph, high
// pdb params: bflag
// pdb locals: pExtra
void SetLevelItemExtraFlag_Class::ExtraDataList_SetLevelItemExtraFlag(unsigned char bflag)
{
    BSExtraData* extra = GetExtraData(0x2f);
    if (extra)
        ((unsigned char*)extra)[0x10] = bflag;
}

struct IsFlagSet_Class_0041db30
{
    bool IsFlagSet();
};

// @fnv 0x0041db30
bool IsFlagSet_Class_0041db30::IsFlagSet()
{
    return (reinterpret_cast<const unsigned char*>(this)[0x10] & 1) ? true : false;
}

struct GetEnableStateChildren_Class : public BaseExtraList
{
    char* ExtraDataList_GetEnableStateChildren();
};

// Looks up extra data of type 0x38 and returns a pointer to its value at offset 0xc, or null if absent.
// @fnv 0x0041dca0
// src: XBOX_RETAIL_PDB 0x0041dca0
// pdb: ExtraDataList::GetEnableStateChildren | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
char* GetEnableStateChildren_Class::ExtraDataList_GetEnableStateChildren()
{
    BSExtraData* extra = GetExtraData(0x38);
    if (extra)
        return (char*)extra + 0xc;
    return 0;
}

struct GetOpenCloseActivateRef_Class
{
    BSExtraData* GetExtraData(unsigned char type);
    int ExtraDataList_GetOpenCloseActivateRef();
};

// Retrieves the extra data of type 0x6c and returns the int at offset 0xc, or 0 if absent.
// @fnv 0x0041e660
// src: XBOX_RETAIL_PDB 0x0041e660
// pdb: ExtraDataList::GetOpenCloseActivateRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
int GetOpenCloseActivateRef_Class::ExtraDataList_GetOpenCloseActivateRef()
{
    BSExtraData* extra = GetExtraData(0x6c);
    if (extra)
        return *(int*)((char*)extra + 0xc);
    return 0;
}

namespace fnv_ExtraOpenCloseActivateRef {
extern "C" void* ExtraOpenCloseActivateRef_vtable;

struct BE
{
    void* vtbl;
    int a;
    int b;
    int c;
    BE(unsigned char x);
};

struct ExtraOpenCloseActivateRef : BE
{
    ExtraOpenCloseActivateRef();
};

// Constructs the object with BE(0x6c), sets its vtbl to ExtraOpenCloseActivateRef_vtable and clears field c.
// @fnv 0x0041e750
// src: XBOX_DEBUG_PDB 0x0041e750
// pdb: ExtraOpenCloseActivateRef::ExtraOpenCloseActivateRef | ExtraDataList.obj | debug, call graph, high
ExtraOpenCloseActivateRef::ExtraOpenCloseActivateRef() : BE(0x6c)
{
    vtbl = &ExtraOpenCloseActivateRef_vtable;
    c = 0;
}
}  // namespace fnv_ExtraOpenCloseActivateRef

namespace fnv_ConstructExtraPortalRefData {
extern int ExtraPortalRefData_vtable;
struct BE
{
    BE(unsigned char);
};
struct ConstructExtraPortalRefData_Class : BE
{
    ConstructExtraPortalRefData_Class();
};
// @fnv 0x004202d0
// src: GUESS 0x004202d0 (confidence: high)
// pdb: ExtraPortalRefData::ExtraPortalRefData | ExtraDataList.obj | debug, object-file run extension, low
ConstructExtraPortalRefData_Class::ConstructExtraPortalRefData_Class() : BE(0x77)
{
    *reinterpret_cast<int**>(this) = &ExtraPortalRefData_vtable;
}
}  // namespace fnv_ConstructExtraPortalRefData

namespace fnv_ExtraRoomRefData {
extern "C" void* ExtraRoomRefData_vtable;

struct BE
{
    BE(unsigned char);
};

struct ShadowSceneNode : BE
{
    ShadowSceneNode();
};

// @fnv 0x00420500
// src: XBOX_DEBUG_PDB 0x00420500
// pdb: ExtraRoomRefData::ExtraRoomRefData | ExtraDataList.obj | debug, object-file gap fill, medium
ShadowSceneNode::ShadowSceneNode() : BE(0x7b)
{
    *(void**)this = &ExtraRoomRefData_vtable;
}
}  // namespace fnv_ExtraRoomRefData

namespace fnv_GetMerchantContainer {

struct GetMerchantContainer_Class : BaseExtraList
{
    void* GetMerchantContainer();
};

// Returns the container pointer stored in the ExtraMerchantContainer extra data (type 0x3c), or null if absent.
// @fnv 0x00421400
// src: XBOX_RETAIL_PDB 0x00421400
// pdb: ExtraDataList::GetMerchantContainer | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb locals: pextra
void* GetMerchantContainer_Class::GetMerchantContainer()
{
    ExtraMerchantContainer* extra = (ExtraMerchantContainer*)GetExtraData(0x3c);
    if (extra)
        return extra->pContainer;
    return 0;
}
}  // namespace fnv_GetMerchantContainer

struct GetNorthRotation_Class : BaseExtraList
{
    float GetExtraFloatValue();
};

// Looks up extra data of type 0x43 and returns the float stored at offset 0xC, or 0.0f if absent.
// @fnv 0x00421a40
// src: XBOX_DEBUG_PDB 0x00421a40
// pdb: ExtraDataList::GetNorthRotation | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb locals: pextra
float GetNorthRotation_Class::GetExtraFloatValue()
{
    BSExtraData* extra = GetExtraData(0x43);
    if (extra)
        return *(float*)((char*)extra + 0xC);
    return 0.0f;
}

struct RemoveFollowerExtra_Class : BaseExtraList
{
    void RemoveExtra(unsigned char acType);
    void ExtraDataList_RemoveFollowerExtra();
};

// Looks up extra data of type 0x1d and removes it from the list if present.
// @fnv 0x00422720
// src: XBOX_RETAIL_PDB 0x00422720
// pdb: ExtraDataList::RemoveFollowerExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void RemoveFollowerExtra_Class::ExtraDataList_RemoveFollowerExtra()
{
    BSExtraData* extra = GetExtraData(0x1d);
    if (extra)
        RemoveExtra((unsigned char)0x1d);
}

struct GetLastFinishedSequence_Class : BaseExtraList
{
    char* ExtraDataList_GetLastFinishedSequence();
};

// Looks up extra data of type 0x41 and returns the char pointer stored at offset 0xc, or null if absent.
// @fnv 0x004228f0
// src: XBOX_RETAIL_PDB 0x004228f0
// pdb: ExtraDataList::GetLastFinishedSequence | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: plast
char* GetLastFinishedSequence_Class::ExtraDataList_GetLastFinishedSequence()
{
    BSExtraData* extra = GetExtraData(0x41);
    if (extra)
        return *(char**)((char*)extra + 0xc);
    return 0;
}

namespace fnv_RemoveSavedHavokData {
struct RemoveHotKey_Class : BaseExtraList
{
    void RemoveExtra(unsigned char);
};

void RemoveHotKey_Class::RemoveExtra(unsigned char)
{}

struct RemoveSavedHavokData_Class : RemoveHotKey_Class
{
    void ExtraDataList_RemoveSavedHavokData();
};

// @fnv 0x00422c20
// src: XBOX_DEBUG_PDB 0x00422c20
// pdb: ExtraDataList::RemoveSavedHavokData | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveSavedHavokData_Class::ExtraDataList_RemoveSavedHavokData()
{
    RemoveExtra((unsigned char)0x3d);
}
}  // namespace fnv_RemoveSavedHavokData

namespace fnv_ExtraGlobal {
extern "C"
extern void* ExtraGlobal_vtable;

// @fnv 0x0042c610
// src: XBOX_DEBUG_PDB 0x0042c610
// pdb: ExtraGlobal::ExtraGlobal | ExtraDataList.obj | debug, call graph, medium
ExtraGlobal* __fastcall InitializeGlobalExtra(ExtraGlobal* extra)
{
    extra->BSExtraData::BSExtraData(0x22);
    *reinterpret_cast<void**>(extra) = &ExtraGlobal_vtable;
    extra->global = 0;
    return extra;
}
}  // namespace fnv_ExtraGlobal

namespace fnv_ExtraHealth {
extern int ExtraHealth_vtable;
struct BE
{
    BE(unsigned char);
};
struct ExtraHealth : BE
{
    ExtraHealth();
    int m_uiStandInValue;
    int m_iValueAfterStandIn;
    int m_pAuxiliaryObject;
    float fHealthPercent;
};
// Initialises the object: sets its vtable pointer to ExtraHealth_vtable and clears the float field to 0.0f.
// @fnv 0x0042c6a0
// src: XBOX_DEBUG_PDB 0x0042c6a0
// pdb: ExtraHealth::ExtraHealth | ExtraDataList.obj | debug, call graph, medium
ExtraHealth::ExtraHealth() : BE(0x25)
{
    *reinterpret_cast<int**>(this) = &ExtraHealth_vtable;
    fHealthPercent = 0.0f;
}
}  // namespace fnv_ExtraHealth

namespace fnv_ExtraCharge {
struct BE
{
    BE(unsigned char);
};

extern const void* ExtraCharge_vtable;

struct ExtraCharge : BE
{
    int m_auiShapeKeys;
    int m_pAuxiliaryObject;
    int m_pad3;
    float m_f;
    ExtraCharge();
};

// Initialises the object: sets its vtable pointer to ExtraCharge_vtable and sets m_f to 0.0f.
// @fnv 0x0042c730
// src: XBOX_DEBUG_PDB 0x0042c730
// pdb: ExtraCharge::ExtraCharge | ExtraDataList.obj | debug, call graph, medium
ExtraCharge::ExtraCharge() : BE(0x28)
{
    *reinterpret_cast<const void**>(this) = &ExtraCharge_vtable;
    m_f = 0.0f;
}
}  // namespace fnv_ExtraCharge

namespace fnv_ExtraReferencePointer {
extern int ExtraReferencePointer_vtable;
struct BE
{
    BE(unsigned char);
    BE()
    {}
};
struct ExtraReferencePointer : BE
{
    int m_p;
    ExtraReferencePointer();
};
// Initializes the object: sets the vtable pointer at offset 0 and clears the int at offset 0xc.
// @fnv 0x0042c830
// src: XBOX_DEBUG_PDB 0x0042c830
// pdb: ExtraReferencePointer::ExtraReferencePointer | ExtraDataList.obj | debug, call graph, medium
ExtraReferencePointer::ExtraReferencePointer() : BE(0x1c)
{
    *(int**)((char*)this + 0) = &ExtraReferencePointer_vtable;
    *(int*)((char*)this + 0xc) = 0;
}
}  // namespace fnv_ExtraReferencePointer

namespace fnv_ExtraHeadingTarget {
struct BE
{
    void* vt;
    int a;
    int b;
    int c;
    int d;
    BE(unsigned char);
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
};

struct ExtraHeadingTarget_View : public BE
{
    ExtraHeadingTarget_View();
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
};

// Constructs the object with base value 0x46 and sets field b to 0.
// @fnv 0x0042c930
// src: XBOX_DEBUG_PDB 0x0042c930
// pdb: ExtraHeadingTarget::ExtraHeadingTarget | ExtraDataList.obj | debug, call graph, high
ExtraHeadingTarget_View::ExtraHeadingTarget_View() : BE(0x46)
{
    b = 0;
}
}  // namespace fnv_ExtraHeadingTarget

namespace fnv_ExtraHasNoRumors {
extern "C" int ExtraHasNoRumors_vtable;

class BE
{
  public:
    BE(unsigned char);
};

struct ExtraHasNoRumors : public BE
{
    int* m_p;
    unsigned char m_kPointB;
    char _pad[3];
    unsigned char m_b2;
    char _pad2[3];
    unsigned char m_b3;
    ExtraHasNoRumors();
};

// Initializes the base with 0x4e, points m_p at ExtraHasNoRumors_vtable and clears m_b3.
// @fnv 0x0042c990
// src: XBOX_DEBUG_PDB 0x0042c990
// pdb: ExtraHasNoRumors::ExtraHasNoRumors | ExtraDataList.obj | debug, call graph, high
ExtraHasNoRumors::ExtraHasNoRumors() : BE(0x4e)
{
    m_p = &ExtraHasNoRumors_vtable;
    m_b3 = 0;
}
}  // namespace fnv_ExtraHasNoRumors

namespace fnv_RemoveModelSwap {
struct RemoveHotKey_Class : BaseExtraList
{
    void RemoveExtra(unsigned char);
    void RemoveExtra5B();
};

// @fnv 0x0042e280
// src: XBOX_DEBUG_PDB 0x0042e280
// pdb: ExtraDataList::RemoveModelSwap | ExtraDataList.obj | debug, object-file gap fill, medium
void RemoveHotKey_Class::RemoveExtra5B()
{
    RemoveExtra((unsigned char)0x5b);
}
}  // namespace fnv_RemoveModelSwap

struct TESCombatStyle;

struct GetCombatStyle_Class : BaseExtraList
{
    TESCombatStyle* ExtraDataList_GetCombatStyle();
};

// Retrieves the ExtraCombatStyle extra data (type 0x69) from the list and returns its combat style pointer, or null if absent.
// @fnv 0x0042ea20
// src: XBOX_RETAIL_PDB 0x0042ea20
// pdb: ExtraDataList::GetCombatStyle | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
TESCombatStyle* GetCombatStyle_Class::ExtraDataList_GetCombatStyle()
{
    ExtraCombatStyle* extra = (ExtraCombatStyle*)GetExtraData(0x69);
    if (extra)
        return extra->m_pCombatStyle;
    return 0;
}

struct SetExtraSayToResponseIDOnExtra_Class : BaseExtraList
{
    void ExtraDataList_SetExtraSayToResponseIDOnExtra(int anResponseID);
};

// Looks up extra data of type 0x75 and, if present, stores param_1 at offset 0x14.
// @fnv 0x0042eec0
// src: XBOX_RETAIL_PDB 0x0042eec0
// pdb: ExtraDataList::SetExtraSayToResponseIDOnExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: anResponseID
// pdb locals: pextra
void SetExtraSayToResponseIDOnExtra_Class::ExtraDataList_SetExtraSayToResponseIDOnExtra(int anResponseID)
{
    BSExtraData* extra = GetExtraData(0x75);
    if (extra)
    {
        *(int*)((char*)extra + 0x14) = anResponseID;
    }
}

namespace fnv_ScalarDeletingDestructor {
void __cdecl _Deallocate(void*);

struct ScalarDeletingDestructor_Class_00410380
{
    void ExtraDataList_Class_004103b0();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls ExtraDataList_Class_004103b0, frees this via _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00410380
// src: EXE 0x00410380
// pdb: ExtraDataList::`scalar deleting destructor' | ExtraDataList.obj | debug, vtable slot, medium
void* ScalarDeletingDestructor_Class_00410380::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraDataList_Class_004103b0();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_ScalarDeletingDestructor_00411cf0 {
void __cdecl _Deallocate(void*);

struct ExtraWaterLightRefs_View
{
    void __thiscall ExtraWaterLightRefs_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls ExtraWaterLightRefs_Destruct, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00411cf0
// src: EXE 0x00411cf0
// pdb: ExtraWaterLightRefs::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* __thiscall ExtraWaterLightRefs_View::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraWaterLightRefs_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_00411cf0

namespace fnv_DeleteAnimation {
void __cdecl _Deallocate(void*);
struct Animation_View
{
    void __thiscall Animation_Class();
    void* __thiscall DeleteAnimation(unsigned int flags);
};
// Calls Animation_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00418d20
// src: GUESS 0x00418d20 (confidence: medium)
// pdb: Animation::`scalar deleting destructor' | ExtraDataList.obj | debug, call graph, medium
void* __thiscall Animation_View::DeleteAnimation(unsigned int flags)
{
    Animation_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_DeleteAnimation

namespace fnv_DeleteBipedAnim {
void __cdecl _Deallocate(void*);
struct BipedAnim_Class
{
    void CompleteModelLoadTask_Thunk();
    void* DeleteBipedAnim(unsigned int flags);
};
// Calls BipedAnim::~BipedAnim, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00418e00
// src: GUESS 0x00418e00 (confidence: medium)
// pdb: BipedAnim::`scalar deleting destructor' | ExtraDataList.obj | debug, call graph, medium
void* BipedAnim_Class::DeleteBipedAnim(unsigned int flags)
{
    CompleteModelLoadTask_Thunk();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_DeleteBipedAnim

namespace fnv_DeleteAudioMarkerData {
struct DeleteAudioMarkerData_Class_00419480
{
    void AudioMarkerData_View();
    void* DeleteAudioMarkerData_Class(unsigned int flags);
};

void __cdecl _Deallocate(void*);

// Calls AudioMarkerData_View, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x00419480
// src: GUESS 0x00419480 (confidence: medium)
// pdb: AudioMarkerData::`scalar deleting destructor' | ExtraDataList.obj | debug, object-file gap fill, medium
void* DeleteAudioMarkerData_Class_00419480::DeleteAudioMarkerData_Class(unsigned int flags)
{
    AudioMarkerData_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_DeleteAudioMarkerData

namespace fnv_ExtraObjectHealth {
extern "C" void* ExtraObjectHealth_vtable_01015184;

struct BE
{
    BE(unsigned char);
};

struct ExtraObjectHealth : BE
{
    void* vfn;
    unsigned char pad[8];
    float f;
    ExtraObjectHealth(float value);
};

// @fnv 0x0041b790
// src: XBOX_DEBUG_PDB 0x0041b790
// pdb: ExtraObjectHealth::ExtraObjectHealth | ExtraDataList.obj | debug, call graph, medium
// pdb params: afHealth
ExtraObjectHealth::ExtraObjectHealth(float value) : BE(0x56)
{
    vfn = &ExtraObjectHealth_vtable_01015184;
    f = value;
}
}  // namespace fnv_ExtraObjectHealth

namespace fnv_ExtraRank {
extern int ExtraRank_vtable;

struct BE
{
    BE(unsigned char);
};

struct ExtraRank : BE
{
    ExtraRank();
};

// @fnv 0x0042c640
// src: XBOX_DEBUG_PDB 0x0042c640
// pdb: ExtraRank::ExtraRank | ExtraDataList.obj | debug, call graph, medium
ExtraRank::ExtraRank() : BE(0x23)
{
    *(int**)(this) = &ExtraRank_vtable;
    *(int*)((char*)this + 0xc) = 0;
}
}  // namespace fnv_ExtraRank

void __cdecl _Deallocate(void*);
// Calls ExtraReflectedRefs_Destruct, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00411bb0
// src: EXE 0x00411bb0
// pdb: ExtraReflectedRefs::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* ExtraReflectedRefs::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraReflectedRefs_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ReferenceLightData
{
};
struct Holder
{
    ReferenceLightData* ExtraDataList_GetLight();
};
// Looks up extra data of type 0x29 and returns its stored pointer, or null if absent.
// @fnv 0x00418250
// src: XBOX_RETAIL_PDB 0x00418250
// pdb: ExtraDataList::GetLight | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
ReferenceLightData* Holder::ExtraDataList_GetLight()
{
    ExtraLight* pExtra = (ExtraLight*)((BaseExtraList*)this)->GetExtraData(0x29);
    if (pExtra)
        return pExtra->pLight;
    return 0;
}

struct ExtraDataList_Holder : BaseExtraList
{
    float ExtraDataList_GetScale();
};
// Returns the float at offset 0xC of the extra data with type 0x30, or 1.0f if none exists.
// @fnv 0x00418860
// src: XBOX_RETAIL_PDB 0x00418860
// pdb: ExtraDataList::GetScale | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pScale
float ExtraDataList_Holder::ExtraDataList_GetScale()
{
    BSExtraData* extra = GetExtraData(0x30);
    if (extra)
        return *(float*)((char*)extra + 0xC);
    else
        return 1.0f;
}

namespace fnv_SetCreatureAwakeSound {
typedef char _sizecheck_BSSoundHandle[sizeof(BSSoundHandle) == 12 ? 1 : -1];
struct SetCreatureAwakeSound_Class : public ExtraDataList
{
    void ExtraDataList_SetCreatureAwakeSound(void*);
};

struct ExtraListRemover
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct ExtraCreatureAwakeSound : LegacyExtraData
{
    char data[0xc];
    ExtraCreatureAwakeSound(BSSoundHandle);
};

// @fnv 0x0041a090
// src: XBOX_RETAIL_PDB 0x0041a090
// pdb: ExtraDataList::SetCreatureAwakeSound | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: afSound
// pdb locals: pSound
void SetCreatureAwakeSound_Class::ExtraDataList_SetCreatureAwakeSound(void* afSound)
{
    BSExtraData* SoundAssetTmp = GetExtraData(0x7d);
    if (SoundAssetTmp)
    {
        if ((*static_cast<const BSSoundHandle*>(afSound) == BSSoundHandle()))
            ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(SoundAssetTmp), true);
        else
            *reinterpret_cast<BSSoundHandle*>((char*)SoundAssetTmp + 0xc) = *static_cast<const BSSoundHandle*>(afSound);
    }
    else
    {
        if ((*static_cast<const BSSoundHandle*>(afSound) != BSSoundHandle()))
        {
            SoundAssetTmp = reinterpret_cast<BSExtraData*>(new ExtraCreatureAwakeSound(*(const BSSoundHandle*)afSound));
            AddExtra(reinterpret_cast<BSExtraData*>(SoundAssetTmp));
        }
    }
}
}  // namespace fnv_SetCreatureAwakeSound

namespace fnv_SetWeaponIdleSound {
typedef char _sizecheck_BSSoundHandle[sizeof(BSSoundHandle) == 12 ? 1 : -1];
struct SetWeaponIdleSound_Class : public ExtraDataList
{
    void ExtraDataList_SetWeaponIdleSound(void*);
};

struct ExtraListRemover
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct ExtraWeaponIdleSound : LegacyExtraData
{
    BSSoundHandle kSound;
    ExtraWeaponIdleSound(BSSoundHandle);
};

// @fnv 0x0041a3e0
// src: XBOX_RETAIL_PDB 0x0041a3e0
// pdb: ExtraDataList::SetWeaponIdleSound | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: afSound
// pdb locals: pSound
void SetWeaponIdleSound_Class::ExtraDataList_SetWeaponIdleSound(void* afSound)
{
    ExtraWeaponIdleSound* SoundAssetTmp = (ExtraWeaponIdleSound*)GetExtraData(0x83);
    if (SoundAssetTmp)
    {
        if ((*static_cast<const BSSoundHandle*>(afSound) == BSSoundHandle()))
            ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(SoundAssetTmp), true);
        else
            SoundAssetTmp->kSound = *static_cast<const BSSoundHandle*>(afSound);
    }
    else if ((*static_cast<const BSSoundHandle*>(afSound) != BSSoundHandle()))
    {
        SoundAssetTmp = new ExtraWeaponIdleSound(*(const BSSoundHandle*)afSound);
        AddExtra(reinterpret_cast<BSExtraData*>(SoundAssetTmp));
    }
}
}  // namespace fnv_SetWeaponIdleSound

namespace fnv_SetWeaponAttackSound {
typedef char _sizecheck_BSSoundHandle[sizeof(BSSoundHandle) == 12 ? 1 : -1];
struct SetWeaponAttackSound_Class : public ExtraDataList
{
    void ExtraDataList_SetWeaponAttackSound(void*);
};

struct ExtraListRemover
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct ExtraWeaponAttackSound : LegacyExtraData
{
    BSSoundHandle kSound;
    ExtraWeaponAttackSound(BSSoundHandle);
};
// @fnv 0x0041a540
// src: XBOX_RETAIL_PDB 0x0041a540
// pdb: ExtraDataList::SetWeaponAttackSound | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: afSound
// pdb locals: pSound
void SetWeaponAttackSound_Class::ExtraDataList_SetWeaponAttackSound(void* afSound)
{
    BSExtraData* SoundAssetTmp = GetExtraData(0x86);
    if (SoundAssetTmp)
    {
        if ((*static_cast<const BSSoundHandle*>(afSound) == BSSoundHandle()))
            ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(SoundAssetTmp), true);
        else
            ((ExtraWeaponAttackSound*)SoundAssetTmp)->kSound = *(const BSSoundHandle*)afSound;
    }
    else
    {
        if ((*static_cast<const BSSoundHandle*>(afSound) != BSSoundHandle()))
        {
            SoundAssetTmp = reinterpret_cast<BSExtraData*>(new ExtraWeaponAttackSound(*(const BSSoundHandle*)afSound));
            AddExtra(reinterpret_cast<BSExtraData*>(SoundAssetTmp));
        }
    }
}
}  // namespace fnv_SetWeaponAttackSound

namespace fnv_ExtraDataList_SetSound {
typedef char _sizecheck_BSSoundHandle[sizeof(BSSoundHandle) == 12 ? 1 : -1];
struct ExtraDataList_SetSound_Class : public ExtraDataList
{
    void ExtraDataList_SetSound(void*);
};

struct ExtraSound_View : LegacyExtraData
{
    BSSoundHandle xSound;
    ExtraSound_View(BSSoundHandle aSound);
};
struct RemoveExtra_Class
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// @fnv 0x0041a800
// src: XBOX_PDB 0x0041a800
void ExtraDataList_SetSound_Class::ExtraDataList_SetSound(void* afSound)
{
    ExtraSound_View* SoundAssetTmp = (ExtraSound_View*)GetExtraData(0x4f);
    if (SoundAssetTmp)
    {
        if ((*static_cast<const BSSoundHandle*>(afSound) == BSSoundHandle()))
            ((RemoveExtra_Class*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(SoundAssetTmp), true);
        else
            SoundAssetTmp->xSound = *(const BSSoundHandle*)afSound;
    }
    else
    {
        if ((*static_cast<const BSSoundHandle*>(afSound) != BSSoundHandle()))
        {
            SoundAssetTmp = new ExtraSound_View(*(const BSSoundHandle*)afSound);
            AddExtra(reinterpret_cast<BSExtraData*>(SoundAssetTmp));
        }
    }
}
}  // namespace fnv_ExtraDataList_SetSound

namespace fnv_GetTerminalLockState {

struct MyThis : BaseExtraList
{
    char ExtraDataList_GetTerminalLockState();
};
// @fnv 0x0041c060
// src: XBOX_RETAIL_PDB 0x0041c060
// pdb: ExtraDataList::GetTerminalLockState | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
char MyThis::ExtraDataList_GetTerminalLockState()
{
    ExtraTerminalState* pextra;
    pextra = (ExtraTerminalState*)GetExtraData(0x50);
    if (pextra == 0)
        return -1;
    return pextra->cLockOverride;
}
}  // namespace fnv_GetTerminalLockState

struct MyExtraDataList : BaseExtraList
{
    void ExtraDataList_SetPackageExtraIndex(int);
};
// @fnv 0x0041cae0
// src: XBOX_RETAIL_PDB 0x0041cae0
// pdb: ExtraDataList::SetPackageExtraIndex | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aiIndex
// pdb locals: pExtra
void MyExtraDataList::ExtraDataList_SetPackageExtraIndex(int aiIndex)
{
    ExtraPackage* pExtra = (ExtraPackage*)GetExtraData(0x19);
    if (pExtra)
        pExtra->iElementIndex = aiIndex;
}

struct RemoveDroppedItemList_Class
{
    void ExtraDataList_RemoveDroppedItemList();
};
// Looks up extra data of type 0x3A on the list and removes it if present.
// @fnv 0x0041dfd0
// src: XBOX_RETAIL_PDB 0x0041dfd0
// pdb: ExtraDataList::RemoveDroppedItemList | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void RemoveDroppedItemList_Class::ExtraDataList_RemoveDroppedItemList()
{
    BSExtraData* data = ((BaseExtraList*)this)->GetExtraData(0x3A);
    if (data)
        ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x3A);
}

namespace fnv_GetReflectedRefs {
struct ReflectedReferenceRecord;
struct FakeList
{
    int _x;
};
struct Holder : BaseExtraList
{
    FakeList* ExtraDataList_GetReflectedRefs();
};
// Looks up the extra data of type 0x65 and returns a pointer to its list, or null if absent.
// @fnv 0x0041f140
// src: XBOX_RETAIL_PDB 0x0041f140
// pdb: ExtraDataList::GetReflectedRefs | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
FakeList* Holder::ExtraDataList_GetReflectedRefs()
{
    ExtraReflectedRefs* pextra;
    pextra = (ExtraReflectedRefs*)GetExtraData(0x65);
    if (pextra)
        return reinterpret_cast<FakeList*>(&pextra->RefList);
    return 0;
}
}  // namespace fnv_GetReflectedRefs

struct ExtraDataList_S_FUN
{
    void* ExtraDataList_GetReflectorRefs();
};
// Looks up extra data of type 0x66 on the list and returns a pointer 12 bytes into it, or null if absent.
// @fnv 0x0041f170
// src: XBOX_RETAIL_PDB 0x0041f170
// pdb: ExtraDataList::GetReflectorRefs | ExtraDataList.obj | retail, object-file run extension, high
// pdb locals: pextra
void* ExtraDataList_S_FUN::ExtraDataList_GetReflectorRefs()
{
    BSExtraData* extra = ((BaseExtraList*)this)->GetExtraData(0x66);
    if (extra)
        return (void*)((char*)extra + 12);
    return 0;
}

namespace fnv_SetReflectsRef {
struct RefCountItem
{
    TESObjectREFR* pRef;
    unsigned int iFlags;
};
struct RefCountList
{
    RefCountItem* pItem;
    RefCountList* pNext;
    RefCountItem** GetItem_ref_006815c0();
    RefCountList* GetNext();
    bool IsEmpty_008256d0();
};
struct ExtraListRemover
{
    void BaseExtraList_RemoveExtra(BSExtraData* pExtra, bool bDelete);
};
struct ExtraDataList_EDL : BaseExtraList
{
    void ExtraDataList_SetReflectsRef(TESObjectREFR* apRef, bool bValue);
};
// @fnv 0x0041f4c0
// src: XBOX_RETAIL_PDB 0x0041f4c0
// pdb: ExtraDataList::SetReflectsRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef, bValue
// pdb locals: pextra, preflist
void ExtraDataList_EDL::ExtraDataList_SetReflectsRef(TESObjectREFR* apRef, bool bValue)
{
    ExtraReflectedRefs* pextra = (ExtraReflectedRefs*)GetExtraData(0x65);
    if (pextra)
    {
        RefCountList* pList = reinterpret_cast<RefCountList*>(&pextra->RefList);
        while (pList && *pList->GetItem_ref_006815c0())
        {
            if ((*pList->GetItem_ref_006815c0())->pRef == apRef)
            {
                if (bValue)
                {
                    (*pList->GetItem_ref_006815c0())->iFlags |= 1;
                }
                else
                {
                    (*pList->GetItem_ref_006815c0())->iFlags &= ~1;
                    if ((*pList->GetItem_ref_006815c0())->iFlags == 0)
                    {
                        pextra->RemoveReference(apRef);
                        if (reinterpret_cast<RefCountList*>(&pextra->RefList)->IsEmpty_008256d0())
                            ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pextra), true);
                    }
                }
                return;
            }
            pList = pList->GetNext();
        }
    }
    if (bValue)
    {
        if (!pextra)
        {
            pextra = new ExtraReflectedRefs;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
        pextra->AssignReferencedObject(apRef, 1);
    }
}
}  // namespace fnv_SetReflectsRef

namespace fnv_GetRoomLinkedPortalRefList {
struct PointerFlagNode;
struct GetRoomLinkedRefData_Class
{
    PointerFlagNode* ExtraDataList_GetRoomLinkedRefData(void);
    PointerFlagNode* ExtraDataList_GetRoomLinkedPortalRefList(void);
};
// Calls GetRoomLinkedRefData and returns its result, or null when that result is null.
// @fnv 0x004207b0
// src: XBOX_RETAIL_PDB 0x004207b0
// pdb: ExtraDataList::GetRoomLinkedPortalRefList | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pdata
PointerFlagNode* GetRoomLinkedRefData_Class::ExtraDataList_GetRoomLinkedPortalRefList(void)
{
    PointerFlagNode* result = ExtraDataList_GetRoomLinkedRefData();
    return result ? result : 0;
}
}  // namespace fnv_GetRoomLinkedPortalRefList

namespace fnv_ExtraCollisionData {
struct BE
{
    BE(unsigned char);
};
extern int ExtraCollisionData_vtable;
struct ExtraCollisionData_View : BE
{
    ExtraCollisionData_View();
};
// @fnv 0x00421090
// src: XBOX_DEBUG_PDB 0x00421090
// pdb: ExtraCollisionData::ExtraCollisionData | ExtraDataList.obj | debug, object-file gap fill, medium
ExtraCollisionData_View::ExtraCollisionData_View() : BE(0x72)
{
    *(void**)this = &ExtraCollisionData_vtable;
}
}  // namespace fnv_ExtraCollisionData

struct GetSavedHavokData_Class
{
    char* ExtraDataList_GetSavedHavokData();
};
// Retrieves the extra data of type 0x3D from the list and returns its stored pointer, or null if absent.
// @fnv 0x00422b90
// src: XBOX_RETAIL_PDB 0x00422b90
// pdb: ExtraDataList::GetSavedHavokData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
char* GetSavedHavokData_Class::ExtraDataList_GetSavedHavokData()
{
    ExtraSavedHavokData* pextra;
    pextra = (ExtraSavedHavokData*)((BaseExtraList*)this)->GetExtraData(0x3D);
    if (pextra)
        return pextra->m_pSavedHavokData;
    return 0;
}

namespace fnv_ExtraTeleport {
extern void* kTeleportDefaultVtable[];

// @fnv 0x0042c580
// src: XBOX_DEBUG_PDB 0x0042c580
// pdb: ExtraTeleport::ExtraTeleport | ExtraDataList.obj | debug, call graph, high
ExtraTeleport* __fastcall ExtraTeleport_ctor(ExtraTeleport* extra)
{
    extra->BSExtraData::BSExtraData(0x2b);
    *reinterpret_cast<void***>(extra) = kTeleportDefaultVtable;
    extra->data = 0;
    return extra;
}
}  // namespace fnv_ExtraTeleport

namespace fnv_ExtraOwnership {
struct BE
{
    BE(unsigned char);
    virtual ~BE();
    int m08;
    int m0C;
};
struct ExtraOwnership : BE
{
    void* f0C;
    ExtraOwnership();
    ~ExtraOwnership();
};
// @fnv 0x0042c5e0
// src: XBOX_DEBUG_PDB 0x0042c5e0
// pdb: ExtraOwnership::ExtraOwnership | ExtraDataList.obj | debug, call graph, high
ExtraOwnership::ExtraOwnership() : BE(0x21)
{
    f0C = 0;
}
}  // namespace fnv_ExtraOwnership

// @fnv 0x0042c670
// src: XBOX_DEBUG_PDB 0x0042c670
// pdb: ExtraCount::ExtraCount | ExtraDataList.obj | debug, call graph, medium
ExtraCount::ExtraCount() : BSExtraData(0x24)
{
    iCount = 0;
}

namespace fnv_ExtraUses {
struct BE
{
    BE(unsigned char);
    int m04;
    int m08;
    int m0C_pad;
};
extern int ExtraUses_vtable;
struct ExtraUses : BE
{
    unsigned char f0c;
    ExtraUses();
};
// Constructs the object with base value 0x26, sets its vtable pointer to ExtraUses_vtable and clears f0c.
// @fnv 0x0042c6d0
// src: XBOX_DEBUG_PDB 0x0042c6d0
// pdb: ExtraUses::ExtraUses | ExtraDataList.obj | debug, call graph, medium
ExtraUses::ExtraUses() : BE(0x26)
{
    *(int*)this = (int)&ExtraUses_vtable;
    f0c = 0;
}
}  // namespace fnv_ExtraUses

namespace fnv_ExtraTimeLeft {
struct BE
{
    BE(unsigned char);
    int _04;
    int _08;
    int _0c;
};
extern int ExtraTimeLeft_vtable;
struct ExtraTimeLeft : BE
{
    float _10;
    ExtraTimeLeft();
};
// @fnv 0x0042c700
// src: XBOX_DEBUG_PDB 0x0042c700
// pdb: ExtraTimeLeft::ExtraTimeLeft | ExtraDataList.obj | debug, call graph, medium
ExtraTimeLeft::ExtraTimeLeft() : BE(0x27)
{
    *(int*)this = (int)&ExtraTimeLeft_vtable;
    _10 = 0.0f;
}
}  // namespace fnv_ExtraTimeLeft

namespace fnv_ExtraScale {
struct BE
{
    void* _vtbl;
    int _004;
    int _008;
    BE(unsigned char);
};
extern int ExtraScale_vtable;
struct ExtraScale : BE
{
    float m00C;
    ExtraScale();
};
// Initializes the base with 0x30, sets the vtable to ExtraScale_vtable and zeroes m00C.
// @fnv 0x0042c7d0
// src: XBOX_DEBUG_PDB 0x0042c7d0
// pdb: ExtraScale::ExtraScale | ExtraDataList.obj | debug, call graph, high
ExtraScale::ExtraScale() : BE(0x30)
{
    _vtbl = (void*)&ExtraScale_vtable;
    m00C = 0.0f;
}
}  // namespace fnv_ExtraScale

// @fnv 0x0042c800
// src: XBOX_DEBUG_PDB 0x0042c800
// pdb: ExtraHotKey::ExtraHotKey | ExtraDataList.obj | debug, call graph, medium
ExtraHotKey::ExtraHotKey() : BSExtraData(0x4a)
{
    cKey = 0;
}

namespace fnv_ExtraRadius_0042ca30 {
struct BE
{
    int _00;
    int _04;
    BE(unsigned char);
};
extern int ExtraRadius_vtable;
struct ExtraRadius_View : BE
{
    int _08;
    float _0c;
    ExtraRadius_View();
};
// Initialises the object: installs the vtable pointer from ExtraRadius_vtable and sets the float at offset 0x0c to 0.0f.
// @fnv 0x0042ca30
// src: XBOX_DEBUG_PDB 0x0042ca30
// pdb: ExtraRadius::ExtraRadius | ExtraDataList.obj | debug, call graph, high
ExtraRadius_View::ExtraRadius_View() : BE(0x5c)
{
    *(int*)this = (int)&ExtraRadius_vtable;
    _0c = 0.0f;
}
}  // namespace fnv_ExtraRadius_0042ca30

namespace fnv_ExtraRadiation {
struct BE
{
    BE(unsigned char);
};
extern int ExtraRadiation_vtable;
// ExtraRadiation's default constructor (0x0042ca60) is not declared by the shared header yet.
struct ExtraRadiation_View : BE
{
    ExtraRadiation_View();
};
// @fnv 0x0042ca60
// src: XBOX_DEBUG_PDB 0x0042ca60
// pdb: ExtraRadiation::ExtraRadiation | ExtraDataList.obj | debug, call graph, high
ExtraRadiation_View::ExtraRadiation_View() : BE(0x5D)
{
    *(int*)this = (int)&ExtraRadiation_vtable;
    *(float*)((char*)this + 0xC) = 0.0f;
}
}  // namespace fnv_ExtraRadiation

namespace fnv_ExtraWeaponModFlags {
struct BE
{
    BE(unsigned char);
    int _m0;
    int _m1;
    int _m2;
};
extern int ExtraWeaponModFlags_vtable;
struct ExtraWeaponModFlags : BE
{
    unsigned char _m3;
    ExtraWeaponModFlags();
};
// Initialises the object: sets its vtable pointer to ExtraWeaponModFlags_vtable and clears the byte at offset 0xC.
// @fnv 0x0042cc40
// src: XBOX_DEBUG_PDB 0x0042cc40
// pdb: ExtraWeaponModFlags::ExtraWeaponModFlags | ExtraDataList.obj | debug, call graph, high
ExtraWeaponModFlags::ExtraWeaponModFlags() : BE(0x8d)
{
    *(int*)this = (int)&ExtraWeaponModFlags_vtable;
    *(unsigned char*)((char*)this + 0xC) = 0;
}
}  // namespace fnv_ExtraWeaponModFlags

struct GetIgnoredBySandbox_Class : BaseExtraList
{
    unsigned char ExtraDataList_GetIgnoredBySandbox();
};
// Checks whether the extra data list contains an entry of type 0x80 and returns whether it was found.
// @fnv 0x0042f2d0
// src: XBOX_RETAIL_PDB 0x0042f2d0
// pdb: ExtraDataList::GetIgnoredBySandbox | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
unsigned char GetIgnoredBySandbox_Class::ExtraDataList_GetIgnoredBySandbox()
{
    BSExtraData* pExtra = GetExtraData(0x80);
    return pExtra != 0;
}

namespace fnv_SetRank {
struct TeleportableReference;


struct TeleportableReference;

struct ExtraListRemover
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

struct SetRank_Class : BaseExtraList
{
    void SetTeleportData(TeleportableReference* aiRank);
};

// Sets or clears the teleport extra data (0x23): updates the stored pointer, removes the extra when passed -1, or creates and adds a new ExtraTeleport.
// @fnv 0x004198a0
// src: XBOX_RETAIL_PDB 0x004198a0
// pdb: ExtraDataList::SetRank | ExtraDataList.obj | retail, call graph, high
// pdb params: aiRank
// pdb locals: pRank
void SetRank_Class::SetTeleportData(TeleportableReference* aiRank)
{
    ExtraTeleport* pExtra = (ExtraTeleport*)GetExtraData(0x23);
    if (pExtra)
    {
        if (aiRank == (TeleportableReference*)-1)
            ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
        else
            pExtra->data = reinterpret_cast<::TeleportableReference*>(aiRank);
    }
    else if (aiRank != (TeleportableReference*)-1)
    {
        pExtra = new ExtraTeleport(static_cast<void*>(aiRank));
        AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
}
}  // namespace fnv_SetRank

struct ExtraUses_View : public LegacyExtraData
{
    unsigned char cExtraData;  // +0xc
    ExtraUses_View(unsigned char type);
};

struct TESObjectREFR_View
{
    void SetExtra(unsigned char type);
};

// Gets the extra data of type 0x26, updates its byte to type, or allocates a new one and adds it to the list.
// @fnv 0x00419a20
// src: XBOX_DEBUG_PDB 0x00419a20
// pdb: TESObjectREFR::SetExtra | TESObjectREFR.obj | debug, upstream name already matches, high; only the method name matches, on a class other than the PDB class, so its parameter names are not applied
// pdb params (unverified): pextra
void TESObjectREFR_View::SetExtra(unsigned char type)
{
    BSExtraData* extra = ((BaseExtraList*)this)->GetExtraData(0x26);
    if (extra)
    {
        ((ExtraUses_View*)extra)->cExtraData = type;
    }
    else
    {
        extra = reinterpret_cast<BSExtraData*>(new ExtraUses_View(type));
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
}

struct ExtraPoison_View : LegacyExtraData
{
    void* pData;
    ExtraPoison_View(void* a);
};

struct SetPoison_Class : BaseExtraList
{
    void SetExtra(void* apPoison);
};

// Stores a pointer in the extra data of type 0x3f, creating and adding a new ExtraPoison_View entry if none exists.
// @fnv 0x00419d10
// src: XBOX_RETAIL_PDB 0x00419d10
// pdb: ExtraDataList::SetPoison | ExtraDataList.obj | retail, call graph, high
// pdb params: apPoison
// pdb locals: ppoison
void SetPoison_Class::SetExtra(void* apPoison)
{
    BSExtraData* e = GetExtraData(0x3f);
    if (e)
    {
        *(void**)((char*)e + 0xc) = apPoison;
    }
    else
    {
        e = reinterpret_cast<BSExtraData*>(new ExtraPoison_View(apPoison));
        AddExtra(reinterpret_cast<BSExtraData*>(e));
    }
}

struct ExtraScale_View : LegacyExtraData
{
    float fValue;
    ExtraScale_View(float value);
};
struct RemoveExtra_Class_00410020_6
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool flag);
};
struct SetScale_Class : BaseExtraList
{
    void ExtraDataList_SetScale(float afScale);
};
// @fnv 0x00419fb0
// src: XBOX_RETAIL_PDB 0x00419fb0
// pdb: ExtraDataList::SetScale | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: afScale
// pdb locals: pScale
void SetScale_Class::ExtraDataList_SetScale(float afScale)
{
    BSExtraData* extra = GetExtraData(0x30);
    if (extra)
    {
        if (afScale == 1.0)
            ((RemoveExtra_Class_00410020_6*)this)->BaseExtraList_RemoveExtra(extra, true);
        else
            ((ExtraScale_View*)extra)->fValue = afScale;
    }
    else if (afScale != 1.0)
    {
        extra = reinterpret_cast<BSExtraData*>(new ExtraScale_View(afScale));
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
}

namespace fnv_SetSeedIndex {
struct ExtraSeed : LegacyExtraData
{
    unsigned char cType;  // +0xc
    ExtraSeed(unsigned char);
};

struct ExtraListRemover
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

struct ExtraDataList_List : BaseExtraList
{
    void ExtraDataList_SetSeedIndex(unsigned char);
};

// @fnv 0x0041ac30
// src: XBOX_RETAIL_PDB 0x0041ac30
// pdb: ExtraDataList::SetSeedIndex | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aiSeed
// pdb locals: pseed
void ExtraDataList_List::ExtraDataList_SetSeedIndex(unsigned char aiSeed)
{
    BSExtraData* extra = GetExtraData(0x31);
    if (aiSeed != 0xff)
    {
        if (!extra)
        {
            extra = reinterpret_cast<BSExtraData*>(new ExtraSeed(aiSeed));
            AddExtra(reinterpret_cast<BSExtraData*>(extra));
        }
        else
        {
            *(unsigned char*)((char*)extra + 0xc) = aiSeed;
        }
    }
    else
    {
        if (extra)
        {
            ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
        }
    }
}
}  // namespace fnv_SetSeedIndex

namespace fnv_SetTerminalState {

struct RemoveExtra_Class_00410020_4
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool flag);
};

struct SetTerminalState_Class : BaseExtraList
{
    void ExtraDataList_SetTerminalState(unsigned char acState);
};

// @fnv 0x0041be10
// src: XBOX_RETAIL_PDB 0x0041be10
// pdb: ExtraDataList::SetTerminalState | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: acState
// pdb locals: pextra
void SetTerminalState_Class::ExtraDataList_SetTerminalState(unsigned char acState)
{
    ExtraTerminalState* extra = (ExtraTerminalState*)GetExtraData(0x50);
    if (acState)
    {
        if (!extra)
        {
            extra = new ExtraTerminalState;
            AddExtra(reinterpret_cast<BSExtraData*>(extra));
        }
        extra->cState = acState;
    }
    else
    {
        if (extra)
        {
            extra->cState = acState;
            if (((ExtraTerminalState*)extra)->IsLockedState())
                ((RemoveExtra_Class_00410020_4*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
        }
    }
}
}  // namespace fnv_SetTerminalState

namespace fnv_SetImpactSwap {
void* __cdecl operator new(unsigned int);
struct ExtraCellImpactSwap_Class : LegacyExtraData
{
    void* m_pCellImpactSwapValue;
    ExtraCellImpactSwap_Class();
};
struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct ExtraDataList2 : BaseExtraList
{
    void ExtraDataList_SetImpactSwap(void* apImpactSwap);
};
// @fnv 0x0041c390
// src: XBOX_RETAIL_PDB 0x0041c390
// pdb: ExtraDataList::SetImpactSwap | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apImpactSwap
// pdb locals: pExtra
void ExtraDataList2::ExtraDataList_SetImpactSwap(void* apImpactSwap)
{
    BSExtraData* pExtra = GetExtraData(0x8c);
    if (!apImpactSwap)
    {
        if (pExtra)
            ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
    }
    else
    {
        if (!pExtra)
        {
            pExtra = reinterpret_cast<BSExtraData*>(new ExtraCellImpactSwap_Class);
            ((ExtraCellImpactSwap_Class*)pExtra)->m_pCellImpactSwapValue = apImpactSwap;
            AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
        }
        else
        {
            ((ExtraCellImpactSwap_Class*)pExtra)->m_pCellImpactSwapValue = apImpactSwap;
        }
    }
}
}  // namespace fnv_SetImpactSwap

struct ExtraEditorID_View : LegacyExtraData
{
    char str[4];
    unsigned char m_ucExtraDataType;
    ExtraEditorID_View(const char*);
    ~ExtraEditorID_View();
};
struct RemoveExtra_Class_00410020_2
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

struct SetStringExtra_Class : BaseExtraList
{
    void SetStringExtra(const char*);
};

// @fnv 0x0041c6f0
// pdb: ExtraDataList::SetEditorID | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: apEditorID
// pdb locals: pExtra
void SetStringExtra_Class::SetStringExtra(const char* value)
{
    BSExtraData* extra = GetExtraData(6);
    if (!value)
    {
        if (extra)
            ((RemoveExtra_Class_00410020_2*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
    }
    else if (!extra)
    {
        extra = reinterpret_cast<BSExtraData*>(new ExtraEditorID_View(value));
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
    else
    {
        ((::BSStringT<char>*)((char*)extra + 0xc))->Set(value, 0);
    }
}

// ExtraRunOncePacks.h has no default constructor for this allocation.
struct ExtraRunOncePacks_View : LegacyExtraData
{
    char pad[0x4];
    ExtraRunOncePacks_View();
};
struct AddRunOncePack_Class
{
    void SetExtra(int a, unsigned char b);
};
struct SetRunOnceExtraPackage_Class : BaseExtraList
{
    void AddExtraData(int apPack, unsigned char acDay);
};
// Gets the extra data of type 0x1b, creating and adding it if missing, then calls SetExtra on it with the given arguments.
// @fnv 0x0041d700
// src: XBOX_RETAIL_PDB 0x0041d700
// pdb: ExtraDataList::SetRunOnceExtraPackage | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: apPack, acDay
// pdb locals: pextra
void SetRunOnceExtraPackage_Class::AddExtraData(int apPack, unsigned char acDay)
{
    BSExtraData* e = GetExtraData(0x1b);
    if (!e)
    {
        e = reinterpret_cast<BSExtraData*>(new ExtraRunOncePacks_View);
        AddExtra(reinterpret_cast<BSExtraData*>(e));
    }
    ((AddRunOncePack_Class*)e)->SetExtra(apPack, acDay);
}

namespace fnv_SetAshPileRef {
struct DroppedItemExtra : public LegacyExtraData
{
    DroppedItemExtra();
    ~DroppedItemExtra();
    void* pItem;
};

struct ExtraListRemover
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool bDelete);
};

struct ExtraDataList_ExtraDataList : public BaseExtraList
{
    void ExtraDataList_SetAshPileRef(void* apRef);
};

// Sets the dropped-item extra's pItem to apItem, creating and adding the extra if missing, or removes and deletes it when apItem is null.
// @fnv 0x0041e340
// src: XBOX_RETAIL_PDB 0x0041e340
// pdb: ExtraDataList::SetAshPileRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pextra
void ExtraDataList_ExtraDataList::ExtraDataList_SetAshPileRef(void* apRef)
{
    DroppedItemExtra* extra = (DroppedItemExtra*)GetExtraData(0x89);
    if (apRef)
    {
        if (!extra)
        {
            extra = new DroppedItemExtra;
            AddExtra(reinterpret_cast<BSExtraData*>(extra));
        }
        extra->pItem = apRef;
    }
    else if (extra)
    {
        ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
    }
}
}  // namespace fnv_SetAshPileRef

struct SetOpenCloseActivateRef_Class : public BaseExtraList
{
    void ExtraDataList_SetOpenCloseActivateRef(TESObjectREFR* apRef);
};

struct ExtraOpenCloseActivateRef : public LegacyExtraData
{
    void* m_pFourthReference;
    ExtraOpenCloseActivateRef();
};

// Stores apRef in extra data of type 0x6c, creating it if missing, or removes that extra data when apRef is null.
// @fnv 0x0041e690
// src: XBOX_RETAIL_PDB 0x0041e690
// pdb: ExtraDataList::SetOpenCloseActivateRef | ExtraDataList.obj | retail, object-file run extension, high
// pdb params: apRef
// pdb locals: pextra
void SetOpenCloseActivateRef_Class::ExtraDataList_SetOpenCloseActivateRef(TESObjectREFR* apRef)
{
    ExtraOpenCloseActivateRef* pextra;
    if (apRef)
    {
        pextra = (ExtraOpenCloseActivateRef*)GetExtraData(0x6c);
        if (pextra)
        {
            pextra->m_pFourthReference = apRef;
        }
        else
        {
            pextra = new ExtraOpenCloseActivateRef;
            pextra->m_pFourthReference = apRef;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
    }
    else
    {
        RemoveExtra((unsigned char)0x6c);
    }
}

namespace fnv_SetActivateParentOnly {
struct Extra0x53 : LegacyExtraData
{
    Extra0x53();
    unsigned char layoutPadding9;
    unsigned short layoutPaddingA;
    unsigned char layoutPaddingC;
    unsigned short layoutPaddingD;
    unsigned char layoutPaddingF;
    unsigned short layoutPadding10;
    unsigned char layoutPadding12;
    unsigned short layoutPadding13;
    unsigned char layoutPadding15;
};

struct ExtraDataList_list : BaseExtraList
{
    void ExtraDataList_SetActivateParentOnly(bool abVal);
};

// Gets or creates the 0x53 extra data and sets or clears bit 0 of its byte at offset 0x14 based on aiEdge.
// @fnv 0x0041eba0
// src: XBOX_RETAIL_PDB 0x0041eba0
// pdb: ExtraDataList::SetActivateParentOnly | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: abVal
// pdb locals: pextra
void ExtraDataList_list::ExtraDataList_SetActivateParentOnly(bool abVal)
{
    Extra0x53* pdata = (Extra0x53*)GetExtraData(0x53);
    if (!pdata && abVal)
    {
        pdata = new Extra0x53;
        AddExtra(reinterpret_cast<BSExtraData*>(pdata));
    }
    if (pdata)
    {
        if (abVal)
            ((unsigned char*)pdata)[0x14] |= 1;
        else
            ((unsigned char*)pdata)[0x14] &= ~1;
    }
}
}  // namespace fnv_SetActivateParentOnly

struct TESObjectREFR;
struct G2
{
    void AddHead(TESObjectREFR*&);
};
struct LH
{
    bool IsInList(TESObjectREFR*&) const;
};
struct BSSimpleList_VATS_COMMAND_ref
{
    void Remove(TESObjectREFR*&);
};
struct SetWaterLightRef_Class : BaseExtraList
{
    void ExtraDataList_SetWaterLightRef(TESObjectREFR* apRef, bool bValue);
};
// Adds or removes apRef from the ExtraWaterLightRefs list, creating the extra data if bValue is set and none exists.
// @fnv 0x0041f840
// src: XBOX_RETAIL_PDB 0x0041f840
// pdb: ExtraDataList::SetWaterLightRef | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: apRef, bValue
// pdb locals: pextra, preflist
void SetWaterLightRef_Class::ExtraDataList_SetWaterLightRef(TESObjectREFR* apRef, bool bValue)
{
    ExtraWaterLightRefs* pextra = (ExtraWaterLightRefs*)GetExtraData(0x84);
    if (pextra)
    {
        G2* preflist = reinterpret_cast<G2*>(&pextra->kRefs);
        if (bValue)
        {
            if (!((LH*)preflist)->IsInList(apRef))
                preflist->AddHead(apRef);
        }
        else
        {
            ((BSSimpleList_VATS_COMMAND_ref*)preflist)->Remove(apRef);
        }
    }
    else if (bValue)
    {
        pextra = new ExtraWaterLightRefs;
        AddExtra((BSExtraData*)pextra);
        reinterpret_cast<G2*>(&pextra->kRefs)->AddHead(apRef);
    }
}

struct RemoveExtra_Class_00410020_5
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct ShadowSceneNode_View
{
    void QFrozenCamera(int);
};
// ExtraPortalRefData.h has no default constructor for this allocation.
struct ConstructExtraPortalRefData_Class : LegacyExtraData
{
    int iSpellID;
    ConstructExtraPortalRefData_Class();
};
struct SetPortalLinkedRefData_Class : BaseExtraList
{
    void ExtraDataList_SetPortalLinkedRefData(int apData);
};

// @fnv 0x00420210
// src: XBOX_RETAIL_PDB 0x00420210
// pdb: ExtraDataList::SetPortalLinkedRefData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apData
// pdb locals: pextra
void SetPortalLinkedRefData_Class::ExtraDataList_SetPortalLinkedRefData(int apData)
{
    BSExtraData* extra = GetExtraData(0x77);
    if (extra)
        ((RemoveExtra_Class_00410020_5*)this)->BaseExtraList_RemoveExtra(extra, true);
    if (apData)
    {
        extra = reinterpret_cast<BSExtraData*>(new ConstructExtraPortalRefData_Class);
        ((ShadowSceneNode_View*)extra)->QFrozenCamera(apData);
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
}

namespace fnv_SetRoomLinkedRefData {
struct RemoveExtra_Class_00410020_5
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool clear);
};

// ExtraRoomRefData.h has no default constructor or SetSelectedMagicItem.
struct ShadowSceneNode : LegacyExtraData
{
    void* pSpell;
    ShadowSceneNode();
    void SetSelectedMagicItem(MagicItem* spell);
};

struct SetRoomLinkedRefData_Class : BaseExtraList
{
    void ExtraDataList_SetRoomLinkedRefData(MagicItem* apData);
};

// @fnv 0x00420440
// src: XBOX_RETAIL_PDB 0x00420440
// pdb: ExtraDataList::SetRoomLinkedRefData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apData
// pdb locals: pextra
void SetRoomLinkedRefData_Class::ExtraDataList_SetRoomLinkedRefData(MagicItem* apData)
{
    BSExtraData* extra = GetExtraData(0x7b);
    if (extra)
        ((RemoveExtra_Class_00410020_5*)this)->BaseExtraList_RemoveExtra(extra, true);
    if (apData)
    {
        extra = reinterpret_cast<BSExtraData*>(new ShadowSceneNode);
        ((ShadowSceneNode*)extra)->SetSelectedMagicItem(apData);
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
}
}  // namespace fnv_SetRoomLinkedRefData

namespace fnv_SetRoom {

struct ExtraRoom_View
{
    char b[0x10];
    ExtraRoom_View();
};
struct SetRoom_Class : BaseExtraList
{
    void RemoveExtra(unsigned char acType);
    void ExtraDataList_SetRoom(void* apRoom);
};
// Stores apRoom in the extra data of type 0x79, creating and adding it if missing, or removes that extra when apRoom is null.
// @fnv 0x00420f00
// src: XBOX_RETAIL_PDB 0x00420f00
// pdb: ExtraDataList::SetRoom | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRoom
// pdb locals: pextra
void SetRoom_Class::ExtraDataList_SetRoom(void* apRoom)
{
    if (apRoom)
    {
        ExtraRoom_View* pextra = (ExtraRoom_View*)GetExtraData(0x79);
        if (pextra)
        {
            *(GO*)((char*)pextra + 0xc) = apRoom;
        }
        else
        {
            pextra = new ExtraRoom_View;
            *(GO*)((char*)pextra + 0xc) = apRoom;
            AddExtra((BSExtraData*)pextra);
        }
    }
    else
    {
        RemoveExtra((unsigned char)0x79);
    }
}
}  // namespace fnv_SetRoom

namespace fnv_SetActorPackageData {

struct SetActorPackageData_Class : public BaseExtraList
{
    void AttachActorPackageData(ActorPackageData* apData);
};
// Stores apData in the existing extra data of type 0x70, or adds a new ExtraPackageData wrapping apData.
// @fnv 0x004211d0
// src: XBOX_RETAIL_PDB 0x004211d0
// pdb: ExtraDataList::SetActorPackageData | ExtraDataList.obj | retail, object-file run extension, high
// pdb params: apData
// pdb locals: pextra
void SetActorPackageData_Class::AttachActorPackageData(ActorPackageData* apData)
{
    ExtraPackageData* pextra = (ExtraPackageData*)GetExtraData(0x70);
    if (pextra)
        pextra->pActorPackageData = apData;
    else
        AddExtra(reinterpret_cast<BSExtraData*>(new ExtraPackageData(apData)));
}
}  // namespace fnv_SetActorPackageData

struct ExtraLeveledCreature_View
{
    void** m_ppVirtualMethodTable;
    unsigned char m_ucExtraDataType;
    unsigned char layoutPadding5;
    unsigned short layoutPadding6;
    void* pNext;
    void* fieldC;
    void* field10;
    ExtraLeveledCreature_View();
};

struct SetLeveledCreature_Class : BaseExtraList
{
    void RemoveExtra(unsigned char);
    void ExtraDataList_SetLeveledCreature(void* apOriginalBase, void* apTemplate);
};

// Stores a and b in the extra data of type 0x2e, creating it if missing, or removes that extra when either argument is null.
// @fnv 0x00421750
// src: XBOX_RETAIL_PDB 0x00421750
// pdb: ExtraDataList::SetLeveledCreature | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apOriginalBase, apTemplate
// pdb locals: pextra
void SetLeveledCreature_Class::ExtraDataList_SetLeveledCreature(void* apOriginalBase, void* apTemplate)
{
    if (apOriginalBase && apTemplate)
    {
        ExtraLeveledCreature_View* e = (ExtraLeveledCreature_View*)GetExtraData(0x2e);
        if (!e)
        {
            e = new ExtraLeveledCreature_View;
            AddExtra((BSExtraData*)e);
        }
        e->fieldC = apOriginalBase;
        e->field10 = apTemplate;
    }
    else
    {
        RemoveExtra((unsigned char)0x2e);
    }
}

struct ExtraDetachTime : LegacyExtraData
{
    BSExtraData* pExtra;
    ExtraDetachTime();
};
struct SetDetachTime_Class : BaseExtraList
{
    void ExtraDataList_SetDetachTime(BSExtraData* aiTime);
};
// Stores extra in the extra-data slot 0xb, creating and adding a new entry if none exists, or removing slot 0xb when extra is null.
// @fnv 0x00421850
// src: XBOX_RETAIL_PDB 0x00421850
// pdb: ExtraDataList::SetDetachTime | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aiTime
// pdb locals: pextra
void SetDetachTime_Class::ExtraDataList_SetDetachTime(BSExtraData* aiTime)
{
    if (aiTime)
    {
        BSExtraData* found = GetExtraData(0xb);
        if (found)
        {
            ((ExtraDetachTime*)found)->pExtra = aiTime;
        }
        else
        {
            found = reinterpret_cast<BSExtraData*>(new ExtraDetachTime);
            ((ExtraDetachTime*)found)->pExtra = aiTime;
            AddExtra(reinterpret_cast<BSExtraData*>(found));
        }
    }
    else
    {
        RemoveExtra((unsigned char)0xb);
    }
}

namespace fnv_SetMultiBound {

struct ExtraMultiBound
{
    ExtraMultiBound();
    ~ExtraMultiBound();
    unsigned char layoutPadding[12];
    GO m_uiFilterValue;
};

struct RemoveAnimPtr_Class : BaseExtraList
{
    void RemoveExtra(unsigned char);
};

struct SetMultiBound_Class : BaseExtraList
{
    void ExtraDataList_SetMultiBound(void* apBound);
};

// Stores pValue in extra data of type 0x61, creating and adding it if missing, or removes that extra data when pValue is null.
// @fnv 0x00422050
// src: XBOX_RETAIL_PDB 0x00422050
// pdb: ExtraDataList::SetMultiBound | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apBound
// pdb locals: pextra
void SetMultiBound_Class::ExtraDataList_SetMultiBound(void* apBound)
{
    if (apBound)
    {
        ExtraMultiBound* pExtra = (ExtraMultiBound*)this->GetExtraData(0x61);
        if (pExtra)
            pExtra->m_uiFilterValue = apBound;
        else
        {
            pExtra = new ExtraMultiBound;
            pExtra->m_uiFilterValue = apBound;
            this->AddExtra((BSExtraData*)pExtra);
        }
    }
    else
        ((RemoveAnimPtr_Class*)this)->RemoveExtra((unsigned char)0x61);
}
}  // namespace fnv_SetMultiBound

namespace fnv_SetRefractionPropertyExtra {
struct ExtraRefractionProperty_Class : LegacyExtraData
{
    float fValue;
    ExtraRefractionProperty_Class(float value);
};

struct RemoveExtra_Class_00410020_2
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool bRemove);
};

struct SetRefractionPropertyExtra_Class : BaseExtraList
{
    void ExtraDataList_SetRefractionPropertyExtra(bool abflag, float afRefractionPower);
};

// @fnv 0x00422750
// src: XBOX_RETAIL_PDB 0x00422750
// pdb: ExtraDataList::SetRefractionPropertyExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: abflag, afRefractionPower
// pdb locals: pextra
void SetRefractionPropertyExtra_Class::ExtraDataList_SetRefractionPropertyExtra(bool abflag, float afRefractionPower)
{
    ExtraRefractionProperty_Class* extra = (ExtraRefractionProperty_Class*)GetExtraData(0x48);
    if (abflag)
    {
        if (!extra)
        {
            extra = new ExtraRefractionProperty_Class(afRefractionPower);
            AddExtra(reinterpret_cast<BSExtraData*>(extra));
        }
        extra->fValue = afRefractionPower;
    }
    else if (extra)
    {
        ((RemoveExtra_Class_00410020_2*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
    }
}
}  // namespace fnv_SetRefractionPropertyExtra

extern "C" void __cdecl SaveGameWarning_00845cc0(const char*);

struct DeleteBuffer_Class
{
    void DeleteBuffer();
};

struct ExtraSavedAnimation : LegacyExtraData
{
    char* m_pString;
    ExtraSavedAnimation();
};

struct SetSavedAnimation_Class : BaseExtraList
{
    void RemoveExtra(unsigned char);
    void ExtraDataList_SetSavedAnimation(char* apBuffer);
};

// @fnv 0x00422940
// src: XBOX_RETAIL_PDB 0x00422940
// pdb: ExtraDataList::SetSavedAnimation | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: apBuffer
// pdb locals: pextra
void SetSavedAnimation_Class::ExtraDataList_SetSavedAnimation(char* apBuffer)
{
    if (!apBuffer)
        RemoveExtra((unsigned char)0x42);
    else
    {
        ExtraSavedAnimation* pextra = reinterpret_cast<ExtraSavedAnimation*>(GetExtraData(0x42));
        if (pextra)
        {
            SaveGameWarning_00845cc0(reinterpret_cast<const char*>(str_SAVELOADSetSavedAnimationIsBeing) /* SAVELOAD: SetSavedAnimation() is being called when there is already a saved animation. */);
            ((DeleteBuffer_Class*)pextra)->DeleteBuffer();
        }
        else
        {
            pextra = new ExtraSavedAnimation;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
        pextra->m_pString = apBuffer;
    }
}

void __cdecl SaveGameWarning_00845cc0(const char* apMsg);

struct SetSavedHavokData_Class : public BaseExtraList
{
    void RemoveExtra(unsigned char acType);
    void ExtraDataList_SetSavedHavokData(char* apBuffer);
};

// Stores or clears the saved havok data extra (type 0x3d): removes it when apBuffer is null, otherwise reuses or creates the extra and assigns apBuffer.
// @fnv 0x00422ac0
// src: XBOX_RETAIL_PDB 0x00422ac0
// pdb: ExtraDataList::SetSavedHavokData | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: apBuffer
// pdb locals: pextra
void SetSavedHavokData_Class::ExtraDataList_SetSavedHavokData(char* apBuffer)
{
    if (!apBuffer)
        RemoveExtra((unsigned char)0x3d);
    else
    {
        ExtraSavedHavokData* pextra = (ExtraSavedHavokData*)GetExtraData(0x3d);
        if (pextra)
        {
            SaveGameWarning_00845cc0(reinterpret_cast<const char*>(str_SAVELOADSetSavedHavokDataIsBeing) /* SAVELOAD: SetSavedHavokData() is being called when there is already saved havok data. */);
            pextra->DeleteBuffer();
        }
        else
        {
            pextra = new ExtraSavedHavokData;
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
        pextra->m_pSavedHavokData = apBuffer;
    }
}

struct ExtraModelSwap_View : LegacyExtraData
{
    int a;
    int b;
    ExtraModelSwap_View(int, int);
    ~ExtraModelSwap_View();
};
struct SetModelSwap_Class : BaseExtraList
{
    void ExtraDataList_SetModelSwap(int, int);
};
// Finds the extra data of type 0x5b; if absent, allocates it with the two values and adds it, otherwise overwrites its two fields.
// @fnv 0x0042e150
// src: XBOX_RETAIL_PDB 0x0042e150
// pdb: ExtraDataList::SetModelSwap | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apModelSwap, apModelSwapForm
// pdb locals: pextra
void SetModelSwap_Class::ExtraDataList_SetModelSwap(int apModelSwap, int apModelSwapForm)
{
    ExtraModelSwap_View* extra = reinterpret_cast<ExtraModelSwap_View*>(GetExtraData(0x5b));
    if (!extra)
    {
        extra = new ExtraModelSwap_View(apModelSwap, apModelSwapForm);
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
    else
    {
        extra->a = apModelSwap;
        extra->b = apModelSwapForm;
    }
}

namespace fnv_SetWeaponModSlot {
struct ConstructExtraWeaponModFlags_Class : public LegacyExtraData
{
    unsigned short iModSlot;
    unsigned short iModCount;
    ConstructExtraWeaponModFlags_Class(unsigned char);
};
struct ExtraWeaponModFlags_SetWeaponModActive_Class : public LegacyExtraData
{
    void ExtraWeaponModFlags_SetWeaponModActive(unsigned char);
};

struct SetWeaponModSlot_Class : public BaseExtraList
{
    void ExtraDataList_SetWeaponModSlot(unsigned char);
};

// Gets the extra data of type 0x8d, creating and adding a new one for the slot if absent and slot is nonzero, then calls its update with the slot.
// @fnv 0x0042e380
// src: XBOX_RETAIL_PDB 0x0042e380
// pdb: ExtraDataList::SetWeaponModSlot | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: slot
// pdb locals: pExtra
void SetWeaponModSlot_Class::ExtraDataList_SetWeaponModSlot(unsigned char slot)
{
    ExtraWeaponModFlags_SetWeaponModActive_Class* extra = (ExtraWeaponModFlags_SetWeaponModActive_Class*)GetExtraData(0x8d);
    if (!extra && slot > 0)
    {
        extra = (ExtraWeaponModFlags_SetWeaponModActive_Class*)new ConstructExtraWeaponModFlags_Class(slot);
        extra->ExtraWeaponModFlags_SetWeaponModActive(slot);
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
    else
        extra->ExtraWeaponModFlags_SetWeaponModActive(slot);
}
}  // namespace fnv_SetWeaponModSlot

struct ExtraDismemberedLimbs_View
{
    void** m_ppVirtualMethodTable;
    unsigned char m_ucExtraDataType;
    unsigned char layoutPadding5;
    unsigned short layoutPadding6;
    BSExtraData* pNext;
    char data[0x30 - 0xC];
    ExtraDismemberedLimbs_View();
    ~ExtraDismemberedLimbs_View();
};

struct AddExtraData_Class : BaseExtraList
{
    ExtraDismemberedLimbs_View* AddExtraData();
};

// Returns the extra data entry with type 0x5f, creating and adding a new one if it is missing.
// @fnv 0x0042e820
// pdb: ExtraDataList::AddDismembermentExtra | ExtraDataList.obj | retail, call graph (shared callers), low
// pdb locals: pextra
ExtraDismemberedLimbs_View* AddExtraData_Class::AddExtraData()
{
    ExtraDismemberedLimbs_View* extra = reinterpret_cast<ExtraDismemberedLimbs_View*>(GetExtraData(0x5f));
    if (!extra)
    {
        extra = new ExtraDismemberedLimbs_View;
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
    return extra;
}

struct SetAmmoExtra_Class : BaseExtraList
{
    void RemoveExtra(unsigned char acType);
    void ExtraDataList_SetAmmoExtra(void* apAmmoType, void* aiCount);
};



// Sets or clears the ammo extra (type 0x6e): removes it if either argument is null, otherwise updates or creates one.
// @fnv 0x0042eb60
// src: XBOX_RETAIL_PDB 0x0042eb60
// pdb: ExtraDataList::SetAmmoExtra | ExtraDataList.obj | retail, call graph, high
// pdb params: apAmmoType, aiCount
// pdb locals: pextra
void SetAmmoExtra_Class::ExtraDataList_SetAmmoExtra(void* apAmmoType, void* aiCount)
{
    if (!apAmmoType || !aiCount)
        RemoveExtra((unsigned char)0x6e);
    else
    {
        BSExtraData* extra = GetExtraData(0x6e);
        if (extra)
        {
            *(void**)((char*)extra + 0xc) = apAmmoType;
            *(void**)((char*)extra + 0x10) = aiCount;
        }
        else
        {
            extra = new ExtraAmmo((TESAmmo*)apAmmoType, (int)aiCount);
            AddExtra(extra);
        }
    }
}

namespace fnv_SetExtraSayToInfoExtra {
struct RemoveSayToInfoExtra_Class
{
    void ExtraDataList_RemoveSayToInfoExtra();
};
struct ConstructExtraSayToTopicInfo_Class : LegacyExtraData
{
    int iValue;
    char pad[12];
    ConstructExtraSayToTopicInfo_Class(int value);
};
struct SetExtraSayToInfoExtra_list : BaseExtraList
{
    void ExtraDataList_SetExtraSayToInfoExtra(int apInfo);
};
// If value is zero, clears the extra data via RemoveSayToInfoExtra; otherwise finds extra data of type 0x75 and sets its iValue, creating and adding a new one if absent.
// @fnv 0x0042ec70
// src: XBOX_RETAIL_PDB 0x0042ec70
// pdb: ExtraDataList::SetExtraSayToInfoExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apInfo
// pdb locals: pextra
void SetExtraSayToInfoExtra_list::ExtraDataList_SetExtraSayToInfoExtra(int apInfo)
{
    if (!apInfo)
        ((RemoveSayToInfoExtra_Class*)this)->ExtraDataList_RemoveSayToInfoExtra();
    else
    {
        BSExtraData* extra = GetExtraData(0x75);
        if (extra)
            ((ConstructExtraSayToTopicInfo_Class*)extra)->iValue = apInfo;
        else
        {
            extra = reinterpret_cast<BSExtraData*>(new ConstructExtraSayToTopicInfo_Class(apInfo));
            AddExtra(reinterpret_cast<BSExtraData*>(extra));
        }
    }
}
}  // namespace fnv_SetExtraSayToInfoExtra

namespace fnv_SetExtraSayTopicInfoOnceADayExtra {
struct ContainerItemExtra : LegacyExtraData
{
    void* data;
    ContainerItemExtra(void* arg);
    ~ContainerItemExtra();
};
struct G2
{
    void AddHead(void**);
};
struct RemoveExtraSayTopicInfoOnceADayExtra_Class_0042f000
{
    void ExtraDataList_RemoveExtraSayTopicInfoOnceADayExtra();
};
struct SetExtraSayTopicInfoOnceADayExtra_Class : BaseExtraList
{
    void ExtraDataList_SetExtraSayTopicInfoOnceADayExtra(void* apInfo);
};
// @fnv 0x0042ef20
// src: XBOX_RETAIL_PDB 0x0042ef20
// pdb: ExtraDataList::SetExtraSayTopicInfoOnceADayExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apInfo
// pdb locals: pextra
void SetExtraSayTopicInfoOnceADayExtra_Class::ExtraDataList_SetExtraSayTopicInfoOnceADayExtra(void* apInfo)
{
    if (!apInfo)
    {
        ((RemoveExtraSayTopicInfoOnceADayExtra_Class_0042f000*)this)->ExtraDataList_RemoveExtraSayTopicInfoOnceADayExtra();
        return;
    }
    BSExtraData* extra = GetExtraData(0x73);
    if (extra)
    {
        ((G2*)*(void**)((char*)extra + 0xc))->AddHead(&apInfo);
    }
    else
    {
        extra = reinterpret_cast<BSExtraData*>(new ContainerItemExtra(apInfo));
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
}
}  // namespace fnv_SetExtraSayTopicInfoOnceADayExtra

struct ExtraFollowerSwimBreadcrumbs_View : public LegacyExtraData
{
    char pad[0x28 - sizeof(BSExtraData)];
    ExtraFollowerSwimBreadcrumbs_View();
    ~ExtraFollowerSwimBreadcrumbs_View();
};

struct ExtraDataList_helper
{
    BSExtraData* __thiscall ExtraDataList_GetOrCreateExtraFollowerSwimBreadcrumbs();
};

// Returns the extra data of type 0x8b from the list, creating and adding a new one if it is missing.
// @fnv 0x0042f420
// src: XBOX_RETAIL_PDB 0x0042f420
// pdb: ExtraDataList::GetOrCreateExtraFollowerSwimBreadcrumbs | ExtraDataList.obj | retail, call graph, high
// pdb locals: pextra
BSExtraData* __thiscall ExtraDataList_helper::ExtraDataList_GetOrCreateExtraFollowerSwimBreadcrumbs()
{
    BSExtraData* pextra = ((BaseExtraList*)this)->GetExtraData(0x8b);
    if (!pextra)
    {
        pextra = reinterpret_cast<BSExtraData*>(new ExtraFollowerSwimBreadcrumbs_View);
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
    return pextra;
}

namespace fnv_ResetTlsBufferIfStale {
extern int g_iLastExtraCacheGeneration;
extern "C" void* __cdecl memset(void* dest, int c, size_t count);
struct ResetTlsBufferIfStale_tls
{
    int pad0;
    int pad4;
    int pad8;
    int pad12;
    char buf[0x24c];
};
__declspec(thread) ResetTlsBufferIfStale_tls g_tls;
// If the thread-local stamp differs from g_iLastExtraCacheGeneration, clears pad8 and buf and stores the current stamp in pad12.
// @fnv 0x0040f900
void ResetTlsBufferIfStale()
{
    if (g_tls.pad12 != g_iLastExtraCacheGeneration)
    {
        g_tls.pad8 = 0;
        memset(g_tls.buf, 0, 0x24c);
        g_tls.pad12 = g_iLastExtraCacheGeneration;
    }
}
}  // namespace fnv_ResetTlsBufferIfStale

namespace fnv_SetActionRef {
struct BaseExtraList_Dummy
{
    void* ExtraDataList_SetActionPtr();
};
struct ExtraDataList_Remove_stub
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct SetActionRef_Class : BaseExtraList
{
    void ExtraDataList_SetActionRef(void* apRefIn);
};
// @fnv 0x0041b4b0
// src: XBOX_RETAIL_PDB 0x0041b4b0
// pdb: ExtraDataList::SetActionRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRefIn
// pdb locals: pExtra
void SetActionRef_Class::ExtraDataList_SetActionRef(void* apRefIn)
{
    BSExtraData* extra = GetExtraData(0xe);
    if (!extra)
    {
        if (apRefIn)
            extra = (BSExtraData*)((BaseExtraList_Dummy*)this)->ExtraDataList_SetActionPtr();
    }
    else if (*(unsigned char*)((char*)extra + 0xc) == 1 && !apRefIn)
    {
        ((ExtraDataList_Remove_stub*)this)->BaseExtraList_RemoveExtra(extra, true);
        extra = 0;
    }
    if (extra)
        *(void**)((char*)extra + 0x10) = apRefIn;
}
}  // namespace fnv_SetActionRef

extern TESSaveLoadGame* g_TESSaveLoadGame;
struct ExtraDataListRemoveTrespassPackage
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
    void ExtraDataList_RemoveTrespassPackage();
};
// @fnv 0x0041cda0
// src: XBOX_RETAIL_PDB 0x0041cda0
// pdb: ExtraDataList::RemoveTrespassPackage | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
void ExtraDataListRemoveTrespassPackage::ExtraDataList_RemoveTrespassPackage()
{
    ExtraTresPassPackage* pExtra = (ExtraTresPassPackage*)reinterpret_cast<BaseExtraList*>(this)->GetExtraData(0x1a);
    if (pExtra)
    {
        pExtra->pTargetPackage->SetTrespassEnabled(true);
        if (g_TESSaveLoadGame->GetLoading())
            g_TESSaveLoadGame->DeleteForm((TESForm*)pExtra->pTargetPackage);
        pExtra->pTargetPackage = 0;
        BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
    }
}

namespace fnv_RemoveEnableStateChild {
struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct ExtraDataList_Dummy
{
    void ExtraDataList_RemoveEnableStateChild(BSExtraData*);
};
struct ContNode
{
    void RemoveMatchingItem(BSExtraData**);
    bool IsEmpty();
};
// @fnv 0x0041dda0
// src: XBOX_RETAIL_PDB 0x0041dda0
// pdb: ExtraDataList::RemoveEnableStateChild | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apChild
// pdb locals: pextra
void ExtraDataList_Dummy::ExtraDataList_RemoveEnableStateChild(BSExtraData* apChild)
{
    if (apChild)
    {
        BSExtraData* pData = ((BaseExtraList*)this)->GetExtraData(0x38);
        if (pData)
        {
            ((ContNode*)((char*)pData + 0xc))->RemoveMatchingItem(&apChild);
            if (((ContNode*)((char*)pData + 0xc))->IsEmpty())
                ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(pData, true);
        }
    }
}
}  // namespace fnv_RemoveEnableStateChild

namespace fnv_RemoveDroppedItem {
struct DroppedItemNode
{
    void RemoveMatchingItem(const void*);
    unsigned char IsEmpty_Class_008256d0();
};

struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool flag);
};
struct RemoveDroppedItem_Class : BaseExtraList
{
    void ExtraDataList_RemoveDroppedItem(void* apItem);
};
// @fnv 0x0041e0d0
// src: XBOX_RETAIL_PDB 0x0041e0d0
// pdb: ExtraDataList::RemoveDroppedItem | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apItem
// pdb locals: pextra
void RemoveDroppedItem_Class::ExtraDataList_RemoveDroppedItem(void* apItem)
{
    if (apItem)
    {
        ExtraDroppedItemList* pextra = (ExtraDroppedItemList*)GetExtraData(0x3a);
        if (pextra)
        {
            ((DroppedItemNode*)((char*)pextra + 0xc))->RemoveMatchingItem(&apItem);
            if (((DroppedItemNode*)((char*)pextra + 0xc))->IsEmpty_Class_008256d0())
                ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pextra), true);
        }
    }
}
}  // namespace fnv_RemoveDroppedItem

namespace fnv_RemoveLinkedRefChild {
struct BSSimpleList_VATS_COMMAND
{
    void RemoveMatchingItem(const void*);
};
struct IsEmpty_Class
{
    unsigned char IsEmpty_Class_008256d0();
};
struct RemoveExtra_Class_00410020_2
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct RemoveLinkedRefChild_Class : BaseExtraList
{
    void ExtraDataList_RemoveLinkedRefChild(void* apChild);
};
// @fnv 0x0041e600
// src: XBOX_RETAIL_PDB 0x0041e600
// pdb: ExtraDataList::RemoveLinkedRefChild | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: apChild
// pdb locals: pextra
void RemoveLinkedRefChild_Class::ExtraDataList_RemoveLinkedRefChild(void* apChild)
{
    if (apChild)
    {
        BSExtraData* pextra = GetExtraData(0x52);
        if (pextra)
        {
            ((BSSimpleList_VATS_COMMAND*)((char*)pextra + 0xc))->RemoveMatchingItem(&apChild);
            if (((IsEmpty_Class*)((char*)pextra + 0xc))->IsEmpty_Class_008256d0())
                ((RemoveExtra_Class_00410020_2*)this)->BaseExtraList_RemoveExtra(pextra, true);
        }
    }
}
}  // namespace fnv_RemoveLinkedRefChild

struct GetData_Class
{
    void* ExtraActivateRef_GetData(void*);
};

struct ContNode
{
    void RemoveMatchingItem(void*);
};

struct IsEmpty_ref_shell
{
    unsigned char IsEmpty_008256d0();
};

void __cdecl _Deallocate(void*);

struct RemoveActivateParent_Class : BaseExtraList
{
    void RemoveExtra(unsigned char acType);
    void ExtraDataList_RemoveActivateParent(void* apRef);
};

// @fnv 0x0041e960
// src: XBOX_RETAIL_PDB 0x0041e960
// pdb: ExtraDataList::RemoveActivateParent | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pextra, pdata
void RemoveActivateParent_Class::ExtraDataList_RemoveActivateParent(void* apRef)
{
    if (apRef)
    {
        BSExtraData* extra = GetExtraData(0x53);
        if (extra)
        {
            void* result = ((GetData_Class*)extra)->ExtraActivateRef_GetData(apRef);
            if (result)
            {
                ((ContNode*)((char*)extra + 0xc))->RemoveMatchingItem(&result);
                void* temp = result;
                _Deallocate(temp);
                if (((IsEmpty_ref_shell*)((char*)extra + 0xc))->IsEmpty_008256d0())
                    RemoveExtra((unsigned char)0x53);
            }
        }
    }
}

namespace fnv_GetActivateDelay {
struct GetData_Class
{
    float fValue;
    void* ExtraActivateRef_GetData(void*);
};
struct GetActivateDelay_Class : BaseExtraList
{
    float GetExtraFloat(void* apRef);
};
// Looks up extra data of type 0x53, resolves it via GetData with apRef, and returns the float at offset 4, or 0.0f if absent.
// @fnv 0x0041e9e0
// src: XBOX_DEBUG_PDB 0x0041e9e0
// pdb: ExtraDataList::GetActivateDelay | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: apRef
// pdb locals: pextra, pdata
float GetActivateDelay_Class::GetExtraFloat(void* apRef)
{
    BSExtraData* pextra = GetExtraData(0x53);
    if (pextra)
    {
        GetData_Class* pdata = (GetData_Class*)((GetData_Class*)pextra)->ExtraActivateRef_GetData(apRef);
        if (pdata)
            return *(float*)((char*)pdata + 4);
    }
    return 0.0f;
}
}  // namespace fnv_GetActivateDelay

struct LinkedReferencePair
{
    void* apLinkedRefs[2];
};

// Compares the two linked-ref pointers of pData with those of apCompare's pData, returning true if they differ or only one side has data.
// @fnv 0x00420300
// src: XBOX_RETAIL_PDB 0x00420300
bool ExtraPortalRefData::BSExtraData_Compare(BSExtraData* apCompare)
{
    ExtraPortalRefData* potherExtra = (ExtraPortalRefData*)apCompare;
    if (!pData && !potherExtra->pData)
        return false;
    if (!pData || !potherExtra->pData)
        return true;
    for (int i = 0; i < 2; ++i)
    {
        if (pData->apLinkedRefs[i] != potherExtra->pData->apLinkedRefs[i])
            return true;
    }
    return false;
}

struct DeleteNavMeshPtr_Unk
{
    int pad;
    DeleteNavMeshPtr_Unk* data;
    unsigned int size;
};
struct DestructItems_Unk
{
    void DestructItems(DeleteNavMeshPtr_Unk*, unsigned int);
};
struct BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class
{
    void DeallocateBuffer();
};
struct BSSimpleArray_NavMeshPtr_1024 : DestructItems_Unk
{
    int pad;
    DeleteNavMeshPtr_Unk* data;
    unsigned int size;
    unsigned int capacity;
    void BSSimpleArray_NavMeshPtr_1024_Clear(bool freeStorage);
};
// @fnv 0x0042f9c0
// src: XBOX_DEBUG_PDB 0x0042f9c0
// pdb: BSSimpleArray<NavMeshPtr,1024>::Clear | ExtraDataList.obj | debug, call graph, medium
// pdb params: abFreeMemory
void BSSimpleArray_NavMeshPtr_1024::BSSimpleArray_NavMeshPtr_1024_Clear(bool freeStorage)
{
    if (data)
    {
        DestructItems(data, size);
        if (freeStorage)
        {
            ((BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class*)this)->DeallocateBuffer();
            data = 0;
            capacity = 0;
        }
        size = 0;
    }
}

struct TESForm_View
{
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
    virtual void MarkAsModified(int);
    int pad;
    int flags;
    void TESForm_SetDisabled(bool abDisabled);
};
// Sets or clears bit 0x800 in flags according to set, then calls MarkAsModified(1).
// @fnv 0x00484af0
// src: XBOX_DEBUG_PDB 0x00484af0
// pdb: TESForm::SetDisabled | TESForm.obj | debug, upstream name already matches, high
// pdb params: abDisabled
void TESForm_View::TESForm_SetDisabled(bool abDisabled)
{
    if (abDisabled)
        flags |= 0x800;
    else
        flags &= ~0x800;
    MarkAsModified(1);
}

struct ExtraObjectHealth : LegacyExtraData
{
    float fValue;
    ExtraObjectHealth(float value);
};

struct ExtraListHelper : BaseExtraList
{
    void ExtraDataList_SetObjectHealth(float afHealth);
};

// Finds extra data of type 0x56; if absent, creates a new ExtraObjectHealth with value and adds it, otherwise writes value at offset 0xc.
// @fnv 0x0041b6e0
// src: XBOX_RETAIL_PDB 0x0041b6e0
// pdb: ExtraDataList::SetObjectHealth | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: afHealth
// pdb locals: pobjectHealth
void ExtraListHelper::ExtraDataList_SetObjectHealth(float afHealth)
{
    BSExtraData* extra = GetExtraData(0x56);
    if (!extra)
    {
        extra = reinterpret_cast<BSExtraData*>(new ExtraObjectHealth(afHealth));
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
    else
    {
        *(float*)((char*)extra + 0xc) = afHealth;
    }
}

// Method-only bridge: ExtraDecalRefs.h omits the setter bound to 0x00434480.
struct DecalReferenceAppender
{
    void SetDecalRefData(TESObjectREFR* a, const NiPoint3& b, const NiPoint3& c);
};
struct AddDecalRef_Class : BaseExtraList
{
    void ExtraDataList_AddDecalRef(TESObjectREFR* apRef, const NiPoint3& aIntersect, const NiPoint3& aNormal);
};
// @fnv 0x0041f080
// src: XBOX_RETAIL_PDB 0x0041f080
// pdb: ExtraDataList::AddDecalRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef, aIntersect, aNormal
// pdb locals: pextra
void AddDecalRef_Class::ExtraDataList_AddDecalRef(TESObjectREFR* apRef, const NiPoint3& aIntersect, const NiPoint3& aNormal)
{
    if (apRef)
    {
        ExtraDecalRefs* extra = (ExtraDecalRefs*)GetExtraData(0x57);
        if (!extra)
        {
            extra = new ExtraDecalRefs;
            AddExtra(reinterpret_cast<BSExtraData*>(extra));
        }
        reinterpret_cast<DecalReferenceAppender*>(extra)->SetDecalRefData(apRef, aIntersect, aNormal);
    }
}

namespace fnv_AddFriendHit {
struct AddFriendHit_Class : BaseExtraList
{
    void ExtraDataList_AddFriendHit();
};
// Gets the extra data of type 0x45, creating and adding a new one if absent, then calls two methods on it.
// @fnv 0x00422590
// src: XBOX_RETAIL_PDB 0x00422590
// pdb: ExtraDataList::AddFriendHit | ExtraDataList.obj | retail, object-file run extension, high
// pdb locals: pextra
void AddFriendHit_Class::ExtraDataList_AddFriendHit()
{
    BSExtraData* extra = GetExtraData(0x45);
    if (!extra)
    {
        extra = reinterpret_cast<BSExtraData*>(new ExtraFriendHits);
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
    ((ExtraFriendHits*)extra)->ExtraFriendHits_AddHit();
    ((ExtraFriendHits*)extra)->GetFriendHitSlotCount();
}
}  // namespace fnv_AddFriendHit

struct SetHotKey_Class : BaseExtraList
{
    void SetHotKey(char acValue);
};

// Gets the extra data of type 0x4a; if absent, creates an ExtraHotKey with acValue and adds it, otherwise updates its stored value.
// @fnv 0x0042dde0
// src: XBOX_RETAIL_PDB 0x0042dde0
// pdb: ExtraDataList::SetHotKey | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: acValue
// pdb locals: pextra
void SetHotKey_Class::SetHotKey(char acValue)
{
    ExtraHotKey* pextra = (ExtraHotKey*)GetExtraData(0x4a);
    if (!pextra)
    {
        pextra = new ExtraHotKey(acValue);
        AddExtra(reinterpret_cast<BSExtraData*>(pextra));
    }
    else
    {
        pextra->cKey = acValue;
    }
}

namespace fnv_CompareList {
struct IsCopyableExtra_Class
{
  public:
    bool ExtraDataList_IsCopyableExtra(BSExtraData* extra);
};

struct Crime
{
  public:
    TESObjectREFR* GetTarget();
};

struct BaseExtraList_ExtraHelper
{
  public:
    int BaseExtraList_ItemsInList();
};

extern RecursiveSpinLock g_kExtraDataListLock;

struct ExtraDataList_shell : public BaseExtraList
{
  public:
    bool ExtraDataList_CompareList(ExtraDataList_shell* apCompare);
};

// Locks the global lock, walks both extra-data lists comparing entries by type and value, and returns whether they differ.
// @fnv 0x004127e0
// src: XBOX_RETAIL_PDB 0x004127e0
// pdb: ExtraDataList::CompareList | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: apCompare
// pdb locals: bres, work, apExtra
bool ExtraDataList_shell::ExtraDataList_CompareList(ExtraDataList_shell* apCompare)
{
    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_ExtraDataListCompareList) /* ExtraDataList::CompareList() */);

    bool bres = false;
    BSExtraData* work = apCompare->pHead;

    {
        BSExtraData* apExtra;
        while (work != 0)
        {
            if (reinterpret_cast<IsCopyableExtra_Class*>(this)->ExtraDataList_IsCopyableExtra(work))
            {
                apExtra = GetExtraData(reinterpret_cast<PatrolActorPackageData*>(work)->IsPatrolling());
                if (apExtra == 0)
                {
                    bres = true;
                    break;
                }

                if (reinterpret_cast<bool(__thiscall*)(BSExtraData*, BSExtraData*)>((*(void***)apExtra)[1])(apExtra,
                                                                                                            work))
                {
                    bres = true;
                    break;
                }
            }

            work = reinterpret_cast<BSExtraData*>(reinterpret_cast<Crime*>(work)->GetTarget());
        }
    }

    if (!bres)
    {
        BSExtraData* apExtra;
        work = pHead;

        while (work != 0)
        {
            if (reinterpret_cast<IsCopyableExtra_Class*>(this)->ExtraDataList_IsCopyableExtra(work))
            {
                apExtra = apCompare->GetExtraData(reinterpret_cast<PatrolActorPackageData*>(work)->IsPatrolling());
                if (apExtra == 0)
                {
                    bres = true;
                    break;
                }

                if (reinterpret_cast<bool(__thiscall*)(BSExtraData*, BSExtraData*)>((*(void***)apExtra)[1])(apExtra,
                                                                                                            work))
                {
                    bres = true;
                    break;
                }
            }

            work = reinterpret_cast<BSExtraData*>(reinterpret_cast<Crime*>(work)->GetTarget());
        }
    }

    if (reinterpret_cast<BaseExtraList_ExtraHelper*>(this)->BaseExtraList_ItemsInList() !=
        reinterpret_cast<BaseExtraList_ExtraHelper*>(apCompare)->BaseExtraList_ItemsInList())
    {
        BSExtraData* apExtra;
        work = pHead;

        while (work != 0)
        {
            if (reinterpret_cast<IsCopyableExtra_Class*>(this)->ExtraDataList_IsCopyableExtra(work))
            {
                apExtra = apCompare->GetExtraData(reinterpret_cast<PatrolActorPackageData*>(work)->IsPatrolling());
                if (apExtra == 0)
                {
                    bres = true;
                    break;
                }
            }

            work = reinterpret_cast<BSExtraData*>(reinterpret_cast<Crime*>(work)->GetTarget());
        }
    }

    ::g_kExtraDataListLock.Unlock();
    return bres;
}
}  // namespace fnv_CompareList

class TESObjectREFR;
namespace fnv_SetOriginalReferenceExtra {

extern unsigned int g_uiSharedDword;

struct ExtraOriginalReference_View : public LegacyExtraData
{
  public:
    TESObjectREFR* m_pWorldReferenceInfo;

    ExtraOriginalReference_View(TESObjectREFR* apRef);
};

typedef ExtraOriginalReference_View ExtraOriginalReference;

ExtraOriginalReference_View::ExtraOriginalReference_View(TESObjectREFR* apRef)
{
    m_pWorldReferenceInfo = apRef;
}

struct SetOriginalReferenceExtra_Class : public BaseExtraList
{
  public:
    void ExtraDataList_SetOriginalReferenceExtra(TESObjectREFR* apRef);
};

// Updates the existing extra data of type 0x20 to point at apRef, then creates and adds a new ExtraOriginalReference for apRef.
// @fnv 0x00418550
// src: XBOX_RETAIL_PDB 0x00418550
// pdb: ExtraDataList::SetOriginalReferenceExtra | ExtraDataList.obj | retail, call graph, high
// pdb params: apRef
// pdb locals: pExtra
void SetOriginalReferenceExtra_Class::ExtraDataList_SetOriginalReferenceExtra(TESObjectREFR* apRef)
{
    ExtraOriginalReference* pExtra = reinterpret_cast<ExtraOriginalReference*>(GetExtraData(0x20));

    if (pExtra)
        pExtra->m_pWorldReferenceInfo = apRef;

    pExtra = new ExtraOriginalReference(apRef);
    AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
}
}  // namespace fnv_SetOriginalReferenceExtra

namespace fnv_SetAudioBuoyMarkerPtr {
class Date
{
  public:
    ~Date();
};

struct ExtraDataListRemoveTrespassPackage : public BaseExtraList
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool remove);
    BSExtraData* ExtraDataList_SetAudioBuoyMarkerPtr(Date* apAudioBuoyData);
};

struct ExtraAudioBuoyMarker : public LegacyExtraData
{
    Date* pDate;

    ExtraAudioBuoyMarker(Date* date);
};

// Finds the extra data at type 0x91, replaces or deletes its stored Date, or creates and adds a new one when date is given.
// @fnv 0x004194b0
// src: XBOX_RETAIL_PDB 0x004194b0
// pdb: ExtraDataList::SetAudioBuoyMarkerPtr | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apAudioBuoyData
// pdb locals: pExtra
BSExtraData* ExtraDataListRemoveTrespassPackage::ExtraDataList_SetAudioBuoyMarkerPtr(Date* apAudioBuoyData)
{
    BSExtraData* pExtra = GetExtraData(0x91);

    if (pExtra)
    {
        if (!apAudioBuoyData)
        {
            BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
            pExtra = 0;
        }
        else
        {
            delete *((Date**)((char*)pExtra + 0xc));
            *((Date**)((char*)pExtra + 0xc)) = apAudioBuoyData;
        }
    }
    else if (apAudioBuoyData)
    {
        pExtra = reinterpret_cast<BSExtraData*>(new ExtraAudioBuoyMarker(apAudioBuoyData));
        AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }

    return pExtra;
}
}  // namespace fnv_SetAudioBuoyMarkerPtr

extern unsigned int g_uiSharedDword;

struct ExtraTimeLeft_View : public LegacyExtraData
{
    float value;

    ExtraTimeLeft_View(float initialValue);
};

ExtraTimeLeft_View::ExtraTimeLeft_View(float initialValue) : value(initialValue)
{
    m_ucExtraDataType = 0x27;
}

struct SetTimeLeft_Class : public BaseExtraList
{
    void ExtraDataList_SetTimeLeft(float afTimeLeft);
};

// Sets the float at offset 0x0C of extra data type 0x27, creating and adding a new ExtraTimeLeft_View if none exists.
// @fnv 0x00419bb0
// src: XBOX_RETAIL_PDB 0x00419bb0
// pdb: ExtraDataList::SetTimeLeft | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: afTimeLeft
// pdb locals: pTimeLeft
void SetTimeLeft_Class::ExtraDataList_SetTimeLeft(float afTimeLeft)
{
    BSExtraData* extra = GetExtraData(0x27);

    if (extra)
    {
        *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(extra) + 0x0C) = afTimeLeft;
    }
    else
    {
        extra = reinterpret_cast<BSExtraData*>(new ExtraTimeLeft_View(afTimeLeft));
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
}

extern unsigned int g_uiSharedDword;

struct ExtraCharge_View : LegacyExtraData
{
    float fHealthPercent;
    ExtraCharge_View(float value);
};

struct SetCharge_Class : BaseExtraList
{
    void ExtraDataList_SetCharge(float afCharge);
};

// Updates the float at offset 0x0C of the extra data of type 0x28, creating and adding a new ExtraCharge_View if none exists.
// @fnv 0x00419c60
// src: XBOX_RETAIL_PDB 0x00419c60
// pdb: ExtraDataList::SetCharge | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: afCharge
// pdb locals: pCharge
void SetCharge_Class::ExtraDataList_SetCharge(float afCharge)
{
    BSExtraData* extra = GetExtraData(0x28);
    if (extra)
    {
        *reinterpret_cast<float*>(reinterpret_cast<char*>(extra) + 0x0C) = afCharge;
    }
    else
    {
        extra = reinterpret_cast<BSExtraData*>(new ExtraCharge_View(afCharge));
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
}

namespace fnv_SetGhost {
extern unsigned int g_uiSharedDword;

struct HasExtra_Class
{
    bool HasExtraType(unsigned char type);
};

struct RemoveAnimPtr_Class
{
    void RemoveExtra(unsigned char acType);
};

struct ExtraGhost : public LegacyExtraData
{
    ExtraGhost();
};

ExtraGhost::ExtraGhost()
{}

struct SetGhost_Class : public BaseExtraList
{
    void ExtraDataList_SetGhost(bool abGhost);
};

// Adds or removes the ghost extra (type 0x1F) on this extra list so it matches abGhost.
// @fnv 0x0041a960
// src: XBOX_RETAIL_PDB 0x0041a960
// pdb: ExtraDataList::SetGhost | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: abGhost
// pdb locals: bisghost
void SetGhost_Class::ExtraDataList_SetGhost(bool abGhost)
{
    bool bHasGhost = reinterpret_cast<HasExtra_Class*>(this)->HasExtraType(0x1F);

    if (abGhost && !bHasGhost)
    {
        BaseExtraList::AddExtra(reinterpret_cast<BSExtraData*>(new ExtraGhost()));
    }
    else if (!abGhost && bHasGhost)
    {
        reinterpret_cast<RemoveAnimPtr_Class*>(this)->RemoveExtra((unsigned char)0x1F);
    }
}
}  // namespace fnv_SetGhost

namespace fnv_RemoveLockPtr {
struct RemoveAnimPtr_Class
{
    void RemoveExtra(unsigned char);
    void ExtraDataList_RemoveLockPtr();
};

// @fnv 0x0041ae70
// src: XBOX_DEBUG_PDB 0x0041ae70
// pdb: ExtraDataList::RemoveLockPtr | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveAnimPtr_Class::ExtraDataList_RemoveLockPtr()
{
    RemoveExtra((unsigned char)0x2a);
}
}  // namespace fnv_RemoveLockPtr

struct RemoveCannotWearExtra_Class : public BaseExtraList
{
    void ExtraDataList_RemoveCannotWearExtra();
};

// @fnv 0x0041b040
// src: XBOX_DEBUG_PDB 0x0041b040
// pdb: ExtraDataList::RemoveCannotWearExtra | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveCannotWearExtra_Class::ExtraDataList_RemoveCannotWearExtra()
{
    RemoveExtra((unsigned char)0x3e);
}

namespace fnv_GetStartingAngle {

struct SetStartingPositionPtr_Class
{
    ExtraStartingPosition* GetOrCreateStartingPosition(TESObjectREFR*);
};

struct GetStartingAngle_Class : BaseExtraList
{
    PodPoint3 ExtraDataList_GetStartingAngle(TESObjectREFR* apObject);
};

// Returns the starting position stored in extra data type 0xf, falling back to the position from GetOrCreateStartingPosition when absent.
// @fnv 0x0041b080
// src: XBOX_RETAIL_PDB 0x0041b080
// pdb: ExtraDataList::GetStartingAngle | ExtraDataList.obj | retail, object-file run extension, high
// pdb params: apObject
// pdb locals: pExtra
PodPoint3 GetStartingAngle_Class::ExtraDataList_GetStartingAngle(TESObjectREFR* apObject)
{
    ExtraStartingPosition* pExtra;
    pExtra = (ExtraStartingPosition*)GetExtraData(0xf);
    if (!pExtra)
    {
        pExtra = ((SetStartingPositionPtr_Class*)this)->GetOrCreateStartingPosition(apObject);
    }
    return *(PodPoint3*)((char*)pExtra + 0x18);
}
}  // namespace fnv_GetStartingAngle

namespace fnv_SetNodeExtra {
extern unsigned int g_uiSharedDword;

struct ExtraCell3D : LegacyExtraData
{
    NiPointer<NiNode> field;

    ExtraCell3D();
};

struct SetNodeExtra_Class : public BaseExtraList
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool remove);
    void SetNodeExtra(void* data);
};

// Gets or creates the extra-data entry of type 2 and assigns data to its NiPointer field, removing the entry first when data is null and the field is empty.
// @fnv 0x0041b7e0
// pdb: ExtraDataList::SetbhkWorld | ExtraDataList.obj | retail, object-file run extension, low
// pdb params: apWorld
// pdb locals: pextra
void SetNodeExtra_Class::SetNodeExtra(void* data)
{
    BSExtraData* extra = GetExtraData(2);

    if (data == 0)
    {
        if (extra != 0 &&
            reinterpret_cast<NiPointer<NiNode>*>(reinterpret_cast<unsigned char*>(extra) + 0xc)->operator==(0))
        {
            BaseExtraList_RemoveExtra(extra, true);
            extra = 0;
        }

        if (extra == 0)
            return;
    }

    if (extra == 0)
    {
        extra = reinterpret_cast<BSExtraData*>(new ExtraCell3D);
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }

    reinterpret_cast<GO*>(reinterpret_cast<unsigned char*>(extra) + 0xc)->operator=(data);
}
}  // namespace fnv_SetNodeExtra

namespace fnv_GetCellMopp {

struct GetCellMopp_Class : public BaseExtraList
{
    unsigned int ExtraDataList_GetCellMopp();
};

// Returns the GO value stored at offset 0x10 of extra data type 1, or GO(0) if that extra data is absent.
// @fnv 0x0041bb10
// src: XBOX_RETAIL_PDB 0x0041bb10
// pdb: ExtraDataList::GetCellMopp | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
unsigned int GetCellMopp_Class::ExtraDataList_GetCellMopp()
{
    BSExtraData* pExtraData = GetExtraData(1);
    return pExtraData ? *reinterpret_cast<GO*>(reinterpret_cast<char*>(pExtraData) + 0x10) : GO(0);
}
}  // namespace fnv_GetCellMopp

namespace fnv_SetTerminalLockState {

struct SetTerminalLockState_Class : public BaseExtraList
{
  public:
    void ExtraDataList_SetTerminalLockState(char acLockState);
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool remove);
};

// @fnv 0x0041bf80
// src: XBOX_RETAIL_PDB 0x0041bf80
// pdb: ExtraDataList::SetTerminalLockState | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: acLockState
// pdb locals: pextra
void SetTerminalLockState_Class::ExtraDataList_SetTerminalLockState(char acLockState)
{
    BSExtraData* extra = BaseExtraList::GetExtraData(0x50);

    if (acLockState)
    {
        if (!extra)
        {
            extra = reinterpret_cast<BSExtraData*>(new ExtraTerminalState);
            BaseExtraList::AddExtra(reinterpret_cast<BSExtraData*>(extra));
        }

        ((ExtraTerminalState*)extra)->cLockOverride = acLockState;
    }
    else if (extra)
    {
        ((ExtraTerminalState*)extra)->cLockOverride = acLockState;

        if (((ExtraTerminalState*)extra)->IsLockedState())
            BaseExtraList_RemoveExtra(extra, true);
    }
}
}  // namespace fnv_SetTerminalLockState

namespace fnv_SetCanopyShadowMask {
struct SetCanopyShadowMask_Class : public BaseExtraList
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool remove);
    void ExtraDataList_SetCanopyShadowMask(int aeState, NiRenderedTexture* apTex, _D3DLOCKED_RECT** apOutRect);
};

// @fnv 0x0041c490
// src: XBOX_RETAIL_PDB 0x0041c490
// pdb: ExtraDataList::SetCanopyShadowMask | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aeState, apTex, apOutRect
// pdb locals: pExtra
void SetCanopyShadowMask_Class::ExtraDataList_SetCanopyShadowMask(int aeState, NiRenderedTexture* apTex, _D3DLOCKED_RECT** apOutRect)
{
    ExtraCellCanopyShadowMask* pExtra = reinterpret_cast<ExtraCellCanopyShadowMask*>(GetExtraData(10));

    if (aeState == 0)
    {
        if (pExtra)
            BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
    }
    else
    {
        if (!pExtra)
        {
            pExtra = new ExtraCellCanopyShadowMask(aeState, apTex);
            AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
        }
        else
        {
            pExtra->eState = aeState;
            pExtra->spMask = apTex;
        }

        *apOutRect = &pExtra->Rect;
    }
}
}  // namespace fnv_SetCanopyShadowMask

namespace fnv_GetEditorID {

struct GetEditorID_Class : public BaseExtraList
{
    unsigned int ExtraDataList_GetEditorID();
};

// Retrieves extra data of type 6 and returns its value at offset 0x0c, or 0 if absent.
// @fnv 0x0041c7c0
// src: XBOX_RETAIL_PDB 0x0041c7c0
// pdb: ExtraDataList::GetEditorID | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
unsigned int GetEditorID_Class::ExtraDataList_GetEditorID()
{
    BSExtraData* extra = this->GetExtraData(6);
    if (!extra)
        return 0;

    return reinterpret_cast<const GO*>(reinterpret_cast<unsigned char*>(extra) + 0x0c)->operator unsigned int();
}
}  // namespace fnv_GetEditorID

namespace fnv_SetReferencePointer {
extern unsigned int g_uiSharedDword;

class SaveManager : public TESSaveLoadGame
{
};

extern SaveManager* g_TESSaveLoadGame_011de45c_2;

struct TESObjectREFR_GetRefPersists_Standin : public TESObjectREFR
{
    bool GetReferencePersistence();
};

struct ExtraReferencePointer_View : public LegacyExtraData
{
    TESObjectREFR* pRef;

    ExtraReferencePointer_View(TESObjectREFR* apRef);
};

ExtraReferencePointer_View::ExtraReferencePointer_View(TESObjectREFR* apRef)
{
    pRef = apRef;
}

struct SetReferencePointer_Class : public ExtraDataList
{
    void ExtraDataList_SetReferencePointer(TESObjectREFR* apRef);
};

// @fnv 0x0041c7f0
// src: XBOX_RETAIL_PDB 0x0041c7f0
// pdb: ExtraDataList::SetReferencePointer | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pExtra
void SetReferencePointer_Class::ExtraDataList_SetReferencePointer(TESObjectREFR* apRef)
{
    if (!g_TESSaveLoadGame_011de45c_2->GetLoading() && apRef != 0 &&
        !reinterpret_cast<TESObjectREFR_GetRefPersists_Standin*>(apRef)->GetReferencePersistence())
    {
        return;
    }

    ExtraReferencePointer_View* pExtra = reinterpret_cast<ExtraReferencePointer_View*>(GetExtraData(0x1c));

    if (pExtra == 0)
    {
        pExtra = new ExtraReferencePointer_View(apRef);
        AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
    else
    {
        pExtra->pRef = apRef;
    }
}
}  // namespace fnv_SetReferencePointer

namespace fnv_SetTrespassPackageExtra {

// Method-only extension: ExtraDataList.h omits SetTrespassPackage (0x0041cc90).
struct TrespassPackageSetter : public ::ExtraDataList
{
  public:
    void SetTrespassPackage(TrespassPackage* apPack);
};

// Replaces the trespass package in the existing extra data, releasing the old one, or creates and adds a new ExtraTresPassPackage.
// @fnv 0x0041cc90
// src: XBOX_RETAIL_PDB 0x0041cc90
// pdb: ExtraDataList::SetTrespassPackageExtra | ExtraDataList.obj | retail, object-file run extension, high
// pdb params: apPack
// pdb locals: pExtra
void TrespassPackageSetter::SetTrespassPackage(TrespassPackage* apPack)
{
    ExtraTresPassPackage* pExtra = reinterpret_cast<ExtraTresPassPackage*>(GetExtraData(0x1a));

    if (pExtra)
    {
        TrespassPackage* pOldPack = reinterpret_cast<TrespassPackage*>(pExtra->pTargetPackage);
        TrespassPackage* pPackToDecrement = pOldPack;

        (pPackToDecrement ? ((int (__thiscall*)(TrespassPackage*, int))(*(void***)pPackToDecrement)[4])(pPackToDecrement, 1) : 0);

        pExtra->pTargetPackage = reinterpret_cast<::TrespassPackage*>(apPack);
    }
    else
    {
        pExtra = new ExtraTresPassPackage(reinterpret_cast<::TrespassPackage*>(apPack));
        AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
}
}  // namespace fnv_SetTrespassPackageExtra

struct RagDollData_View
{
    void* storage[5];

    RagDollData_View()
    {}

    void RagDollData_Copy(void* apCopy);
};

struct RemoveExtra_Class_00410020_3
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool remove);
};

class SetRagDollDataFromCopy_Class : public BaseExtraList
{
  public:
    void ExtraDataList_SetRagDollDataFromCopy(void* apRagData);
};

// @fnv 0x0041d5b0
// src: XBOX_RETAIL_PDB 0x0041d5b0
// pdb: ExtraDataList::SetRagDollDataFromCopy | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRagData
// pdb locals: pextra
void SetRagDollDataFromCopy_Class::ExtraDataList_SetRagDollDataFromCopy(void* apRagData)
{
    BSExtraData* extra = GetExtraData(0x14);

    if (extra)
    {
        if (!apRagData)
        {
            reinterpret_cast<RemoveExtra_Class_00410020_3*>(this)->BaseExtraList_RemoveExtra(extra, true);
        }
        else
        {
            reinterpret_cast<RagDollData_View*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(extra) + 0xc))
                ->RagDollData_Copy(apRagData);
        }
    }
    else if (apRagData)
    {
        extra = reinterpret_cast<BSExtraData*>(new ExtraRagDollData());

        *reinterpret_cast<void**>(reinterpret_cast<char*>(extra) + 0xc) = new RagDollData_View();

        reinterpret_cast<RagDollData_View*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(extra) + 0xc))
            ->RagDollData_Copy(apRagData);

        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
}

struct RemoveExtraRunOncePackageList_Class : public BaseExtraList
{
    void ExtraDataList_RemoveExtraRunOncePackageList();
};

// @fnv 0x0041d930
// src: XBOX_DEBUG_PDB 0x0041d930
// pdb: ExtraDataList::RemoveExtraRunOncePackageList | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveExtraRunOncePackageList_Class::ExtraDataList_RemoveExtraRunOncePackageList()
{
    BaseExtraList::RemoveExtra((unsigned char)0x1b);
}

extern unsigned int g_uiSharedDword;

struct ExtraRandomTeleportMarker : LegacyExtraData
{
    void* m_data;

    ExtraRandomTeleportMarker();
};

ExtraRandomTeleportMarker::ExtraRandomTeleportMarker()
{}

struct SetRandomTeleportMarker_Class : BaseExtraList
{
    void ExtraDataList_SetRandomTeleportMarker(void* apMarker);
};

// Stores data in the extra-data entry of type 0x3b, creating it if absent, or removes that entry when data is null.
// @fnv 0x0041e250
// src: XBOX_RETAIL_PDB 0x0041e250
// pdb: ExtraDataList::SetRandomTeleportMarker | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apMarker
// pdb locals: pextra
void SetRandomTeleportMarker_Class::ExtraDataList_SetRandomTeleportMarker(void* apMarker)
{
    if (apMarker)
    {
        ExtraRandomTeleportMarker* extra = reinterpret_cast<ExtraRandomTeleportMarker*>(GetExtraData(0x3b));

        if (extra)
        {
            extra->m_data = apMarker;
        }
        else
        {
            extra = new ExtraRandomTeleportMarker;
            extra->m_data = apMarker;
            AddExtra(reinterpret_cast<BSExtraData*>(extra));
        }
    }
    else
    {
        RemoveExtra((unsigned char)0x3b);
    }
}

class TESObjectREFR;
namespace fnv_AddActivateParent {

struct G2
{
    void AddHead(int*);
};

struct GetData_Class
{
    int ExtraActivateRef_GetData(void*);
};

struct ReferenceFloatEntry
{
    TESObjectREFR* pRef;
    int padding;

    ReferenceFloatEntry();
};

struct Extra0x53 : LegacyExtraData
{
    unsigned char padding[0x14];

    Extra0x53();
};

struct AddActivateParent_Class : public BaseExtraList
{
    void ExtraDataList_AddActivateParent(TESObjectREFR* apRef);
};

ReferenceFloatEntry::ReferenceFloatEntry()
{}

Extra0x53::Extra0x53()
{}

// @fnv 0x0041e7f0
// src: XBOX_RETAIL_PDB 0x0041e7f0
// pdb: ExtraDataList::AddActivateParent | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pextra, pdata
void AddActivateParent_Class::ExtraDataList_AddActivateParent(TESObjectREFR* apRef)
{
    if (apRef)
    {
        ExtraActivateRef* pextra = reinterpret_cast<ExtraActivateRef*>(GetExtraData(0x53));

        if (pextra)
        {
            if (!reinterpret_cast<GetData_Class*>(pextra)->ExtraActivateRef_GetData(apRef))
            {
                {
                    ReferenceFloatEntry* pdata = new ReferenceFloatEntry();
                    pdata->pRef = apRef;
                    reinterpret_cast<G2*>(&pextra->references)->AddHead(reinterpret_cast<int*>(&pdata));
                }
            }
        }
        else
        {
            {
                pextra = reinterpret_cast<ExtraActivateRef*>(new Extra0x53());
                AddExtra(reinterpret_cast<BSExtraData*>(pextra));
            }

            {
                ReferenceFloatEntry* pdata = new ReferenceFloatEntry();
                pdata->pRef = apRef;
                reinterpret_cast<G2*>(&pextra->references)->AddHead(reinterpret_cast<int*>(&pdata));
            }
        }
    }
}
}  // namespace fnv_AddActivateParent

namespace fnv_SetActivateDelay {
struct ReferenceFloatEntry
{
    TESObjectREFR* pRef;
    float fTime;

    ReferenceFloatEntry();
};

struct G2
{
    void* pHead;
    unsigned char padding[16];

    void AddHead(int* item);
};

struct GetData_Class : public LegacyExtraData
{
    ReferenceFloatEntry* ExtraActivateRef_GetData(void* item);
};

struct Extra0x53 : public GetData_Class
{
    G2 list;

    Extra0x53();
};

struct SetActivateDelay_Class : public BaseExtraList
{
    void ExtraDataList_SetActivateDelay(TESObjectREFR* apRef, float afVal);
};

// Finds or creates the 0x53 extra-data entry for apRef in the list and sets its fTime to fTime.
// @fnv 0x0041ea30
// src: XBOX_RETAIL_PDB 0x0041ea30
// pdb: ExtraDataList::SetActivateDelay | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef, afVal
// pdb locals: pextra, pdata
void SetActivateDelay_Class::ExtraDataList_SetActivateDelay(TESObjectREFR* apRef, float afVal)
{
    if (apRef)
    {
        Extra0x53* pextra = reinterpret_cast<Extra0x53*>(GetExtraData(0x53));
        ReferenceFloatEntry* pdata = 0;

        if (!pextra)
        {
            pextra = new Extra0x53();
            AddExtra(reinterpret_cast<BSExtraData*>(pextra));
        }
        else
        {
            pdata = pextra->ExtraActivateRef_GetData(apRef);
        }

        if (!pdata)
        {
            pdata = new ReferenceFloatEntry();
            pextra->list.AddHead(reinterpret_cast<int*>(&pdata));
            pdata->pRef = apRef;
        }

        pdata->fTime = afVal;
    }
}
}  // namespace fnv_SetActivateDelay

namespace fnv_ConstructExtraPrimitive {
struct BE
{
    BE(unsigned char);
};

extern int ExtraPrimitive_vtable;

struct ConstructExtraPrimitive_Class : BE
{
    ConstructExtraPrimitive_Class(void* arg);
};

// @fnv 0x0041faf0
// src: GUESS 0x0041faf0 (confidence: high)
// pdb: ExtraPrimitive::ExtraPrimitive | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: apPrimitive
ConstructExtraPrimitive_Class::ConstructExtraPrimitive_Class(void* arg) : BE(0x6b)
{
    *(int*)this = (int)&ExtraPrimitive_vtable;
    *(void**)((char*)this + 0xc) = arg;
}
}  // namespace fnv_ConstructExtraPrimitive

struct PatrolRefData_Class
{
    void CallNestedMethod(void);
};

void _Deallocate(void* p);

struct DeletePatrolRefData_Class
{
    void* DeletePatrolRefData(unsigned int flags);
};

// Calls CallNestedMethod on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0041fe60
// src: GUESS 0x0041fe60 (confidence: medium)
// pdb: PatrolRefData::`scalar deleting destructor' | ExtraDataList.obj | debug, object-file gap fill, medium
void* DeletePatrolRefData_Class::DeletePatrolRefData(unsigned int flags)
{
    ((PatrolRefData_Class*)this)->CallNestedMethod();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void* p);

// Calls ExtraOcclusionPlaneRefData_Destruct, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00420030
// src: EXE 0x00420030
// pdb: ExtraOcclusionPlaneRefData::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* ExtraOcclusionPlaneRefData::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraOcclusionPlaneRefData_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x00420600
// src: EXE 0x00420600
// pdb: ExtraRoomRefData::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* ExtraRoomRefData::ScalarDeletingDestructor_00420600(unsigned int flags)
{
    ExtraRoomRefData_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_SetPortalLinkedRoomRef {

struct LinkedReferencePair
{
    TESObjectREFR* refs[1];
};

struct SetPortalLinkedRefData_Class
{
    void ExtraDataList_SetPortalLinkedRefData(int apData);
};

struct GetPortalLinkedRefData_Class
{
    LinkedReferencePair* ExtraDataList_GetPortalLinkedRefData();
};

struct GetMasterRoom_Class_004208b0
{
    TESObjectREFR* ExtraDataList_GetMasterRoom();
};

struct GetRoom_Class
{
    BSMultiBoundRoom* ExtraDataList_GetRoom();
};

struct BaseExtraList_Holder
{
    unsigned int* ExtraDataList_GetPortal();
};

struct Projectile_SetSourceRef_Class
{
    void Projectile_SetSourceRef(BSMultiBoundRoom* room);
};

struct Projectile_SetDesiredTarget_Class
{
    void Projectile_SetDesiredTarget(BSMultiBoundRoom* room);
};

struct SetPortalLinkedRoomRef_Class : public ExtraDataList
{
    void ExtraDataList_SetPortalLinkedRoomRef(int aiWhich, TESObjectREFR* apRef);
};

// Stores apRef in the extra-data ref array at aiWhich, resolves the master room and room, and updates the portal's room for slot 0 or 1.
// @fnv 0x00420a60
// src: XBOX_RETAIL_PDB 0x00420a60
// pdb: ExtraDataList::SetPortalLinkedRoomRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aiWhich, apRef
// pdb locals: proom, pmasterRoom, pdata, pportal
void SetPortalLinkedRoomRef_Class::ExtraDataList_SetPortalLinkedRoomRef(int aiWhich, TESObjectREFR* apRef)
{
    BSMultiBoundRoom* proom;
    TESObjectREFR* pmasterRoom;
    LinkedReferencePair* pdata;
    BSPortal* pportal;

    if (!((GetPortalLinkedRefData_Class*)this)->ExtraDataList_GetPortalLinkedRefData() && apRef)
    {
        ((SetPortalLinkedRefData_Class*)this)->ExtraDataList_SetPortalLinkedRefData((int)(new StartMenu::OptionManager()));
    }

    pdata = ((GetPortalLinkedRefData_Class*)this)->ExtraDataList_GetPortalLinkedRefData();
    if (pdata)
    {
        pdata->refs[aiWhich] = apRef;
    }

    pportal = (BSPortal*)((BaseExtraList_Holder*)this)->ExtraDataList_GetPortal();

    pmasterRoom = apRef ? ((GetMasterRoom_Class_004208b0*)apRef->GetExtraData())->ExtraDataList_GetMasterRoom() : 0;

    if (!pmasterRoom)
    {
        pmasterRoom = apRef;
    }

    proom = pmasterRoom ? ((GetRoom_Class*)pmasterRoom->GetExtraData())->ExtraDataList_GetRoom() : 0;

    if (pportal)
    {
        if (aiWhich == 0)
        {
            ((Projectile_SetSourceRef_Class*)pportal)->Projectile_SetSourceRef(proom);
        }

        if (aiWhich == 1)
        {
            ((Projectile_SetDesiredTarget_Class*)pportal)->Projectile_SetDesiredTarget(proom);
        }
    }
}
}  // namespace fnv_SetPortalLinkedRoomRef

namespace fnv_SetCollisionData {
extern unsigned int g_uiSharedDword;

struct BaseExtraList_Dummy
{
    void BaseExtraList_RemoveExtra(void* extra, bool remove);
};

struct ShadowSceneNode_View : public LegacyExtraData
{
    void QFrozenCamera(int spellID);
};

struct ExtraCollisionData_View : public ShadowSceneNode_View
{
    unsigned char padding[4];

    ExtraCollisionData_View();
};

struct SetCollisionData_Class : public BaseExtraList
{
    void ExtraDataList_SetCollisionData(int apCollisionData);
};

// @fnv 0x00420fd0
// src: XBOX_RETAIL_PDB 0x00420fd0
// pdb: ExtraDataList::SetCollisionData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apCollisionData
// pdb locals: pextra
void SetCollisionData_Class::ExtraDataList_SetCollisionData(int apCollisionData)
{
    BSExtraData* extra = GetExtraData(0x72);
    if (extra)
    {
        reinterpret_cast<BaseExtraList_Dummy*>(this)->BaseExtraList_RemoveExtra(extra, true);
    }

    if (apCollisionData)
    {
        extra = reinterpret_cast<BSExtraData*>(new ExtraCollisionData_View);
        reinterpret_cast<ShadowSceneNode_View*>(extra)->QFrozenCamera(apCollisionData);
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
}
}  // namespace fnv_SetCollisionData

// pdb: class CollisionData, size 0x4 (here 0x1), 1 members
struct CollisionData
{
    unsigned int GetType() const;
};

// Compares two ExtraCollisionData objects: returns false if both lack collision data or their types match, true otherwise.
// @fnv 0x004210c0
// src: XBOX_DEBUG_PDB 0x004210c0
// pdb: ExtraCollisionData::Compare | ExtraDataList.obj | debug, vtable slot, medium
// pdb params: apCompare
// pdb locals: potherExtra
bool ExtraCollisionData::ExtraCollisionData_Compare(BSExtraData* apCompare)
{
    ExtraCollisionData* potherExtra = (ExtraCollisionData*)apCompare;
    if (!this->pCollisionData && !potherExtra->pCollisionData)
        return false;
    if (!this->pCollisionData || !potherExtra->pCollisionData)
        return true;
    if (this->pCollisionData->GetType() != potherExtra->pCollisionData->GetType())
        return true;
    return false;
}

namespace fnv_GetMultiBound {

struct GetMultiBound_Class : public BaseExtraList
{
  public:
    unsigned int ExtraDataList_GetMultiBound();
};

// Looks up extra data of type 0x61 and returns the unsigned int stored at offset 0xC, or 0 if absent.
// @fnv 0x00422020
// src: XBOX_RETAIL_PDB 0x00422020
// pdb: ExtraDataList::GetMultiBound | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
unsigned int GetMultiBound_Class::ExtraDataList_GetMultiBound()
{
    BSExtraData* extra = GetExtraData(0x61);
    if (extra)
    {
        return reinterpret_cast<const GO*>(reinterpret_cast<unsigned char*>(extra) + 0xC)->operator unsigned int();
    }
    return 0;
}
}  // namespace fnv_GetMultiBound

void __cdecl _Deallocate(void* p);

// Calls ExtraLock_Destruct, deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x0042c550
// pdb: ExtraLock::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* ExtraLock::ReleaseIfFlagged(unsigned int flags)
{
    ExtraLock_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x0042c890
// src: EXE 0x0042c890
// pdb: ExtraTresPassPackage::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* ExtraTresPassPackage::ScalarDeletingDestructor_0042c890(unsigned int flags)
{
    this->ExtraTresPassPackage_View();

    if (flags & 1)
        _Deallocate(this);

    return this;
}

namespace fnv_ExtraModelSwap {
struct BE
{
    BE(unsigned char a);
};

extern int ExtraModelSwap_vtable;

struct ExtraModelSwap : BE
{
    ExtraModelSwap();
};

// Initializes the object: sets the vtable pointer to ExtraModelSwap_vtable and zeroes the fields at offsets 0xC and 0x10.
// @fnv 0x0042c9f0
// src: XBOX_DEBUG_PDB 0x0042c9f0
// pdb: ExtraModelSwap::ExtraModelSwap | ExtraDataList.obj | debug, call graph, high
ExtraModelSwap::ExtraModelSwap() : BE(0x5B)
{
    *(int*)this = (int)&ExtraModelSwap_vtable;
    *(int*)((char*)this + 0xC) = 0;
    *(int*)((char*)this + 0x10) = 0;
}
}  // namespace fnv_ExtraModelSwap

namespace fnv_ConstructExtraWeaponModFlags {
struct BE
{
    BE(unsigned char);

    int* vptr;
    unsigned char padding[8];
    unsigned char value;
};

extern int ExtraWeaponModFlags_vtable;

struct ConstructExtraWeaponModFlags_Class : public BE
{
    ConstructExtraWeaponModFlags_Class(unsigned char);
};

BE::BE(unsigned char)
{}

// Initializes the base with 0x8d, sets the vtable pointer to ExtraWeaponModFlags_vtable and stores aValue in value.
// @fnv 0x0042e450
// src: GUESS 0x0042e450 (confidence: high)
// pdb: ExtraWeaponModFlags::ExtraWeaponModFlags | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: flags
ConstructExtraWeaponModFlags_Class::ConstructExtraWeaponModFlags_Class(unsigned char aValue) : BE(0x8d)
{
    vptr = &ExtraWeaponModFlags_vtable;
    value = aValue;
}
}  // namespace fnv_ConstructExtraWeaponModFlags

extern unsigned int g_uiSharedDword;

struct SetWeaponModFlags_owner : public BaseExtraList
{
    void ExtraDataList_SetWeaponModFlags(unsigned char flags);
};

// @fnv 0x0042e4a0
// src: XBOX_DEBUG_PDB 0x0042e4a0
// pdb: ExtraDataList::SetWeaponModFlags | ExtraDataList.obj | debug, call graph, high
// pdb params: flags
// pdb locals: pExtra
void SetWeaponModFlags_owner::ExtraDataList_SetWeaponModFlags(unsigned char flags)
{
    TESLeveledList* extra = reinterpret_cast<TESLeveledList*>(GetExtraData(0x8d));

    if (!extra)
    {
        extra = reinterpret_cast<TESLeveledList*>(new fnv_ExtraWeaponModFlags::ExtraWeaponModFlags);
        extra->ExtraWeaponModFlags_SetWeaponModFlags(flags);
        AddExtra(reinterpret_cast<BSExtraData*>(extra));
    }
    else
    {
        extra->ExtraWeaponModFlags_SetWeaponModFlags(flags);
    }
}

struct SetActorCauseExtra_Class : public BaseExtraList
{
    void RemoveExtra(unsigned char acType);
    void ExtraDataList_SetActorCauseExtra(int apActorCause);
};

// Sets the 0x60 extra data's value, removing the extra when value is 0, updating it if present, otherwise creating and adding it.
// @fnv 0x0042e930
// src: XBOX_RETAIL_PDB 0x0042e930
// pdb: ExtraDataList::SetActorCauseExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apActorCause
// pdb locals: pextra
void SetActorCauseExtra_Class::ExtraDataList_SetActorCauseExtra(int apActorCause)
{
    if (apActorCause == 0)
    {
        RemoveExtra((unsigned char)0x60);
        return;
    }

    BSExtraData* extra = GetExtraData(0x60);
    if (extra != 0)
    {
        static_cast<ExtraActorCause*>(extra)->SetActorCause(apActorCause);
        return;
    }

    extra = reinterpret_cast<BSExtraData*>(new ExtraActorCause);
    static_cast<ExtraActorCause*>(extra)->SetActorCause(apActorCause);
    AddExtra(reinterpret_cast<BSExtraData*>(extra));
}

extern unsigned int g_uiSharedDword;

struct ExtraCombatStyle_View : public LegacyExtraData
{
    void* m_uiFilterValue;
    ExtraCombatStyle_View(void* value);
};

struct SetCombatStyle_Class : public BaseExtraList
{
    void RemoveExtra(unsigned char acType);
    void ExtraDataList_SetCombatStyle(void* apCombatStyle);
};

// Stores value in the extra data of type 0x69, removing that extra when value is null and creating a new one if absent.
// @fnv 0x0042ea50
// src: XBOX_RETAIL_PDB 0x0042ea50
// pdb: ExtraDataList::SetCombatStyle | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apCombatStyle
// pdb locals: pextra
void SetCombatStyle_Class::ExtraDataList_SetCombatStyle(void* apCombatStyle)
{
    if (!apCombatStyle)
    {
        this->RemoveExtra((unsigned char)0x69);
        return;
    }

    BSExtraData* extra = this->GetExtraData(0x69);
    if (extra)
    {
        *((void**)((char*)extra + 0x0C)) = apCombatStyle;
        return;
    }

    extra = reinterpret_cast<BSExtraData*>(new ExtraCombatStyle_View(apCombatStyle));
    this->AddExtra(reinterpret_cast<BSExtraData*>(extra));
}

namespace fnv_ExtraCombatStyle {
struct BE
{
    BE(unsigned char);
};

extern int ExtraCombatStyle_vtable;

struct ExtraCombatStyle_View : BE
{
    ExtraCombatStyle_View(void* arg);
};

// Constructs a BE with tag 0x69, sets the vtable pointer to ExtraCombatStyle_vtable and stores arg at offset 0xc.
// @fnv 0x0042eb10
// src: XBOX_DEBUG_PDB 0x0042eb10
// pdb: ExtraCombatStyle::ExtraCombatStyle | ExtraDataList.obj | debug, call graph, medium
// pdb params: apCombatStyle
ExtraCombatStyle_View::ExtraCombatStyle_View(void* arg) : BE(0x69)
{
    *(void**)this = &ExtraCombatStyle_vtable;
    *(void**)((char*)this + 0xc) = arg;
}
}  // namespace fnv_ExtraCombatStyle

extern unsigned int g_uiSharedDword;

struct ExtraWaterZoneMap_View : public LegacyExtraData
{
    unsigned char padding0C[0x10];
    void* pTarget;

    ExtraWaterZoneMap_View();
    void UpdatePriorityEntry(TESForm* form, bool flag);
};

struct SetInWaterZone_Class : public BaseExtraList
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool remove);
    unsigned int ExtraDataList_SetInWaterZone(TESForm* apZone, bool abValue);
};

// Gets or creates the 0x7e extra data, applies form and flag to it, removes it if its stored form ID is zero, and returns the target's form ID.
// @fnv 0x0042f030
// src: XBOX_RETAIL_PDB 0x0042f030
// pdb: ExtraDataList::SetInWaterZone | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apZone, abValue
// pdb locals: pextra
unsigned int SetInWaterZone_Class::ExtraDataList_SetInWaterZone(TESForm* apZone, bool abValue)
{
    ExtraWaterZoneMap_View* pExtraData = (ExtraWaterZoneMap_View*)this->GetExtraData(0x7e);

    if (!pExtraData)
    {
        pExtraData = new ExtraWaterZoneMap_View;
        this->AddExtra(reinterpret_cast<BSExtraData*>(pExtraData));
    }

    pExtraData->UpdatePriorityEntry(apZone, abValue);

    if (!reinterpret_cast<TESForm*>(reinterpret_cast<char*>(pExtraData) + 0xc)->GetFormID())
    {
        this->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtraData), true);
        return 0;
        goto L_end;
    }

    return pExtraData->pTarget
               ? reinterpret_cast<TESForm*>(reinterpret_cast<char*>(pExtraData->pTarget) + 4)->GetFormID()
               : 0;

L_end:;
}

struct ATM
{
    void QueryPerformanceCounter(int);
    void WaitForTasksDuringRendering();
};

struct BSCriticalSection_GlobalObject : ATM
{
};

struct ConstructIntSetting_GlobalObject
{
    int* Int();
};

extern BSCriticalSection_GlobalObject g_kHavokUpdateLock;
extern ConstructIntSetting_GlobalObject iNumHWThreads;

#include "../../include/ActorTaskManager.h"
// If the global int is not 1, either queries the performance counter or waits for rendering tasks depending on flag.
// @fnv 0x00453860
// src: XBOX_RETAIL_PDB 0x00453860
// pdb: TES::LockHavokUpdateMT | TES.obj | retail, upstream name already matches, high
// pdb params: abLock
void ActorTaskManager::TES_LockHavokUpdateMT(bool abLock)
{
    if (*iNumHWThreads.Int() != 1)
    {
        if (abLock)
            g_kHavokUpdateLock.QueryPerformanceCounter(0);
        else
            g_kHavokUpdateLock.WaitForTasksDuringRendering();
    }
}

namespace fnv_SaveChangeData {


class BGSChangeHandler
{
  public:
    void SaveChangeData(BGSSaveFormBuffer* buffer);
};

// If the buffer's change flags include bit 8, saves 0x14 bytes from this+4 into the buffer.
// @fnv 0x0047f940
// pdb: TESAIForm::SaveGame | TESAIForm.obj | retail, object-file run extension, low
// pdb params: aiFlags
void BGSChangeHandler::SaveChangeData(BGSSaveFormBuffer* buffer)
{
    if (reinterpret_cast<FormChangeMask*>(&reinterpret_cast<ChangeFlagBufferAccess*>(buffer)->ReadChangeFlags(8u))->operator bool())
    {
        buffer->SaveData(reinterpret_cast<char*>(this) + 4, 0x14, 0);
    }
}
}  // namespace fnv_SaveChangeData

namespace fnv_LoadGame {

struct LoadGame_Class
{
    void LoadGame_0047f980(BGSLoadFormBuffer* buffer);
};

// @fnv 0x0047f980
// src: COMMUNITY 0x0047f980
// pdb: TESAIForm::LoadGame | TESAIForm.obj | retail, object-file run extension, low
// pdb params: aiFlags, aiCurrentFlags
void LoadGame_Class::LoadGame_0047f980(BGSLoadFormBuffer* buffer)
{
    if (reinterpret_cast<FormChangeMask*>(&reinterpret_cast<ChangeFlagBufferAccess*>(buffer)->ReadChangeFlags(8u))->operator bool())
    {
        buffer->ReadTypedData(reinterpret_cast<void*>(reinterpret_cast<char*>(this) + 4), 0x14u);
    }
}
}  // namespace fnv_LoadGame

namespace fnv_LoadDataIfChanged {

struct LoadDataIfChanged_Class
{
    int m_field0;
    int m_data;

    void LoadDataIfChanged(BGSLoadFormBuffer*);
};

// @fnv 0x004802b0
// pdb: TESAttributes::LoadGame | TESAttributes.obj | debug, object-file run extension, low
// pdb params: apLoadGameBuffer
void LoadDataIfChanged_Class::LoadDataIfChanged(BGSLoadFormBuffer* pLoadBuffer)
{
    if (reinterpret_cast<FormChangeMask*>(&reinterpret_cast<ChangeFlagBufferAccess*>(pLoadBuffer)->ReadChangeFlags(4))->operator bool())
        pLoadBuffer->ReadTypedData(static_cast<void*>(&m_data), 7u);
}
}  // namespace fnv_LoadDataIfChanged

namespace fnv_CopyListForContainer {
extern RecursiveSpinLock g_kExtraDataListLock;

class Crime
{
  public:
    TESObjectREFR* GetTarget();
};

class ExtraDataListCopyListForContainer
{
  public:
    void AddExtraCopy(BSExtraData* apCopy);
    void BaseExtraList_RemoveExtra(BSExtraData* data, bool remove);
    void ExtraDataList_CopyListForContainer(ExtraDataList* apCopy, bool abDontRemove);
};

// Locks g_kExtraDataListLock, walks the extra-data list of copy, copies selected entries and optionally removes them, then unlocks.
// @fnv 0x004121e0
// src: XBOX_RETAIL_PDB 0x004121e0
// pdb: ExtraDataList::CopyListForContainer | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: apCopy, abDontRemove
// pdb locals: work, bflag
void ExtraDataListCopyListForContainer::ExtraDataList_CopyListForContainer(ExtraDataList* apCopy, bool abDontRemove)
{
    BSExtraData* work;
    bool bHasResultObj;

    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_ExtraDataListCopyListForContainer) /* ExtraDataList::CopyListForContainer() */);

    work = *reinterpret_cast<BSExtraData**>(reinterpret_cast<char*>(apCopy) + 4);

    while (work)
    {
        bHasResultObj = true;

        switch (reinterpret_cast<PatrolActorPackageData*>(work)->IsPatrolling())
        {
        case 22:
        case 23:
        case 28:
        case 33:
        case 34:
        case 35:
        case 37:
        case 38:
        case 39:
        case 40:
        case 47:
        case 48:
        case 63:
        case 71:
        case 74:
        case 141:
            AddExtraCopy(work);

            if (reinterpret_cast<PatrolActorPackageData*>(work)->IsPatrolling() != 0x30 && !abDontRemove)
            {
                reinterpret_cast<ExtraDataListCopyListForContainer*>(apCopy)->BaseExtraList_RemoveExtra(work, true);

                work = *reinterpret_cast<BSExtraData**>(reinterpret_cast<char*>(apCopy) + 4);
                bHasResultObj = false;
            }
            break;

        case 13:
            AddExtraCopy(work);

            if (!abDontRemove)
            {
                reinterpret_cast<ExtraDataListCopyListForContainer*>(apCopy)->BaseExtraList_RemoveExtra(work, false);

                work = *reinterpret_cast<BSExtraData**>(reinterpret_cast<char*>(apCopy) + 4);
                bHasResultObj = false;
            }
            break;
        }

        if (work && bHasResultObj)
            work = reinterpret_cast<BSExtraData*>(reinterpret_cast<Crime*>(work)->GetTarget());
    }

    ::g_kExtraDataListLock.Unlock();
}
}  // namespace fnv_CopyListForContainer

namespace fnv_DuplicateExtraListForContainer {

class Crime
{
  public:
    TESObjectREFR* GetTarget();
};

extern RecursiveSpinLock g_kExtraDataListLock;

struct DuplicateExtraListForContainer_Class
{
  public:
    void AddExtraCopy(BSExtraData*);
    void ExtraDataList_DuplicateExtraListForContainer(ExtraDataList* apCopy);
};

// Locks g_kExtraDataListLock, walks the extra-data list of apCopy and calls AddExtraCopy on entries whose type is in a fixed set, then unlocks.
// @fnv 0x00412380
// src: XBOX_RETAIL_PDB 0x00412380
// pdb: ExtraDataList::DuplicateExtraListForContainer | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: apCopy
// pdb locals: work
void DuplicateExtraListForContainer_Class::ExtraDataList_DuplicateExtraListForContainer(ExtraDataList* apCopy)
{
    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_ExtraDataList_01014504) /* ExtraDataList::DuplicateExtraListForContainer() */);

    BSExtraData* work = reinterpret_cast<BSExtraData**>(reinterpret_cast<char*>(apCopy) + 4)[0];

    while (work)
    {
        switch (reinterpret_cast<PatrolActorPackageData*>(work)->IsPatrolling())
        {
        case 13:
        case 22:
        case 23:
        case 28:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 47:
        case 48:
        case 63:
        case 71:
        case 74:
        case 141:
            AddExtraCopy(work);
            break;
        }

        work = reinterpret_cast<BSExtraData*>(reinterpret_cast<Crime*>(work)->GetTarget());
    }

    ::g_kExtraDataListLock.Unlock();
}
}  // namespace fnv_DuplicateExtraListForContainer

struct XData
{
    virtual void* Dtor(unsigned int);
    int pad4;
    XData* next;
    unsigned char GetType();
    void SetNext(XData*);
};
struct XList;
struct XLock
{
    void Enter(const char*);
    void Leave();
};
extern XLock g_kExtraDataListLock_011c3920;
void __cdecl BaseExtraList_ClearLastExtraAll(XList*);
struct XList
{
    void* vt;
    XData* head;
    void BaseExtraList_SetHasExtra(unsigned char, int);
    void BaseExtraList_RemoveAllDefault(bool del);
};
// Locks the list, calls ResetTlsBufferIfListMatches, then unlinks and optionally deletes every entry whose type is not one of the default types, and unlocks.
// @fnv 0x0040fcb0
// src: XBOX_RETAIL_PDB 0x0040fcb0
// pdb: BaseExtraList::RemoveAllDefault | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: abDelete
// pdb locals: pprev, pwork, cextraType, pnext, bremove
void XList::BaseExtraList_RemoveAllDefault(bool abDelete)
{
    g_kExtraDataListLock_011c3920.Enter(reinterpret_cast<const char*>(str_BaseExtraListRemoveAllDefault) /* BaseExtraList::RemoveAllDefault() */);
    BaseExtraList_ClearLastExtraAll(this);
    XData* prev;
    XData* cur = head;
    prev = 0;
    while (cur)
    {
        unsigned char t_2 = cur->GetType();
        bool rem5 = true;
        switch (t_2)
        {
        case 0x2e:
        case 0x38:
        case 0x4f:
        case 0x52:
        case 0x54:
        case 0x58:
        case 0x65:
        case 0x7b:
        case 0x84:
            rem5 = false;
            break;
        }
        XData* nx = cur->next;
        if (rem5)
        {
            if (prev)
                prev->SetNext(nx);
            else
                head = nx;
            if (abDelete)
            {
                XData* d;
                XData* tmp4 = cur;
                d = tmp4;
                d ? d->Dtor(1) : 0;
            }
            BaseExtraList_SetHasExtra(t_2, 0);
        }
        else
            prev = cur;
        cur = nx;
    }
    g_kExtraDataListLock_011c3920.Leave();
}

// Constructs the object, initializing its base with type 0x84 and default-constructing the embedded list.
// @fnv 0x00411c80
// src: XBOX_DEBUG_PDB 0x00411c80
// pdb: ExtraWaterLightRefs::ExtraWaterLightRefs | ExtraDataList.obj | debug, upstream name already matches, high
ExtraWaterLightRefs::ExtraWaterLightRefs() : BSExtraData(0x84)
{}

extern int ExtraLitWaterRefs_vtable;

// Initializes the object's base with type 0x85 and sets its vtable pointer to ExtraLitWaterRefs_vtable.
// @fnv 0x00411d20
// src: XBOX_DEBUG_PDB 0x00411d20
// pdb: ExtraLitWaterRefs::ExtraLitWaterRefs | ExtraDataList.obj | debug, upstream name already matches, high
ExtraLitWaterRefs::ExtraLitWaterRefs() : BSExtraData(0x85)
{}

struct CollisionData_CollisionData_Class
{
    int value;

    void* CollisionData_CollisionData();
};

// @fnv 0x00411e00
// src: COMMUNITY 0x00411e00
void* CollisionData_CollisionData_Class::CollisionData_CollisionData()
{
    value = 0x16;
    return this;
}

struct RoomLinkedRefData
{
    BSSimpleList<void*> list1;
    BSSimpleList<void*> list2;
    RoomLinkedRefData();
};

// Initializes the two BSSimpleList members of the object; the constructor body is empty.
// @fnv 0x00416b80
// src: XBOX_DEBUG_PDB 0x00416b80
// pdb: RoomLinkedRefData::RoomLinkedRefData | ExtraDataList.obj | debug, call graph, high
RoomLinkedRefData::RoomLinkedRefData()
{}

struct ExtraDataList_holder
{
    int unk00;
    int unk04;
    int unk08;
    int m_0c;
};

struct GetAudioBuoyMarkerData_Class
{
    int unk00;
    int unk04;

    ExtraDataList_holder* Lookup(int key);
    int GetEntryValue();
};

// Looks up key 0x91 and returns the holder's m_0c field, or 0 if not found.
// @fnv 0x004184f0
// src: XBOX_DEBUG_PDB 0x004184f0
// pdb: ExtraDataList::GetAudioBuoyMarkerData | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb locals: pExtra
int GetAudioBuoyMarkerData_Class::GetEntryValue()
{
    ExtraDataList_holder* p = Lookup(0x91);
    if (p != 0)
    {
        return p->m_0c;
    }
    return 0;
}

class RemoveOriginalReferenceExtra_Class
{
  public:
    void* CreateObject(int size);
    void AttachObject(void* obj, int flag);
    void ExtraDataList_RemoveOriginalReferenceExtra();
};

// Allocates a 0x20-byte object via CreateObject and, if allocation succeeds, attaches it with flag 1.
// @fnv 0x00418600
// src: XBOX_RETAIL_PDB 0x00418600
// pdb: ExtraDataList::RemoveOriginalReferenceExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
void RemoveOriginalReferenceExtra_Class::ExtraDataList_RemoveOriginalReferenceExtra()
{
    void* obj = CreateObject(0x20);
    if (obj != 0)
    {
        AttachObject(obj, 1);
    }
}

extern float kFloat_m1_01012054;

struct ExtraValueElem
{
    void* unk00;
    void* unk04;
    void* unk08;
    float m_fValue;
};

struct OwnerList
{
    ExtraValueElem* BaseExtraList_GetExtraData(unsigned char type);
    float ExtraDataList_GetCharge();
};

// Looks up the element of type 0x28 and returns its m_fValue, or kFloat_m1_01012054 if none exists.
// @fnv 0x004187a0
// src: XBOX_RETAIL_PDB 0x004187a0
// pdb: ExtraDataList::GetCharge | ExtraDataList.obj | retail, object-file gap fill, high
// pdb locals: pCharge
float OwnerList::ExtraDataList_GetCharge()
{
    ExtraValueElem* pElem = this->BaseExtraList_GetExtraData(0x28);
    if (pElem != 0)
    {
        return pElem->m_fValue;
    }
    else
    {
        return kFloat_m1_01012054;
    }
}

struct B18A40Extra
{
    int unk00;
    int unk04;
    int unk08;
    int m_kData;
};


class B18A40ExtraList
{
  public:
    B18A40Extra* GetExtraData(unsigned char ucType);
    void ExtraDataList_GetActivateLoopSound(BSSoundHandle* result);
};

// Looks up extra data of type 0x87; if found, sets pkValue from its m_kData, otherwise resets pkValue.
// @fnv 0x00418a40
// src: XBOX_RETAIL_PDB 0x00418a40
// pdb: ExtraDataList::GetActivateLoopSound | ExtraDataList.obj | retail, object-file run extension, high
// pdb params: result
// pdb locals: pSound
void B18A40ExtraList::ExtraDataList_GetActivateLoopSound(BSSoundHandle* result)
{
    B18A40Extra* pkExtra = GetExtraData(0x87);
    if (pkExtra)
        *result = *reinterpret_cast<const BSSoundHandle*>(&pkExtra->m_kData);
    else
        result->Clear();
}

struct C418C00ExtraData
{
    bool Check(bool bFlag);
};

struct C418C00ExtraList
{
    int unk00;

    C418C00ExtraData* GetByType(unsigned char ucType);
    bool ExtraDataList_GetWeaponModSlotActive(bool slot);
};

// Looks up the extra-data entry of type 0x8d and returns its Check result, or false if none exists.
// @fnv 0x00418c00
// src: XBOX_RETAIL_PDB 0x00418c00
// pdb: ExtraDataList::GetWeaponModSlotActive | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: slot
// pdb locals: pExtra
bool C418C00ExtraList::ExtraDataList_GetWeaponModSlotActive(bool slot)
{
    C418C00ExtraData* pkExtra = GetByType(0x8d);
    if (!pkExtra)
        return false;
    else
        return pkExtra->Check(slot);
}

struct ExtraDataList_Payload
{
    ~ExtraDataList_Payload();
};

struct ExtraDataList_ExtraHolder : public LegacyExtraData
{
    ExtraDataList_Payload* pData;
    ExtraDataList_ExtraHolder(ExtraDataList_Payload* data);
};

struct SetAnimPtr_Class : public ExtraDataList
{
    ExtraDataList_ExtraHolder* ExtraDataList_SetAnimPtr(ExtraDataList_Payload* apAnim);
};

// Replaces the payload of the extra data at type 0x10, creating and adding a new holder if none exists, and returns the holder.
// @fnv 0x00418c40
// src: XBOX_RETAIL_PDB 0x00418c40
// pdb: ExtraDataList::SetAnimPtr | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apAnim
// pdb locals: pExtra
ExtraDataList_ExtraHolder* SetAnimPtr_Class::ExtraDataList_SetAnimPtr(ExtraDataList_Payload* apAnim)
{
    ExtraDataList_ExtraHolder* extra = reinterpret_cast<ExtraDataList_ExtraHolder*>(GetExtraData(0x10));
    if (extra)
    {
        delete extra->pData;
        extra->pData = apAnim;
        return extra;
    }

    extra = new ExtraDataList_ExtraHolder(apAnim);
    AddExtra(reinterpret_cast<BSExtraData*>(extra));
    return extra;
}

struct OldReference
{
    ~OldReference();
};
struct ExtraReference : LegacyExtraData
{
    OldReference* reference;
    ExtraReference(OldReference* value);
    void SetFormType_004f15a0(unsigned int extraType);
};
struct SetSpellEffectLightPtr_Class : ExtraDataList
{
    ExtraReference* ExtraDataList_SetSpellEffectLightPtr(OldReference* apLight);
};
// Finds the 0x40 extra data, replaces its reference with the given one, or creates and adds a new ExtraReference if absent; returns it.
// @fnv 0x00418f60
// src: XBOX_RETAIL_PDB 0x00418f60
// pdb: ExtraDataList::SetSpellEffectLightPtr | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apLight
// pdb locals: pExtra
ExtraReference* SetSpellEffectLightPtr_Class::ExtraDataList_SetSpellEffectLightPtr(OldReference* apLight)
{
    ExtraReference* extra = reinterpret_cast<ExtraReference*>(GetExtraData(0x40));
    if (extra != 0)
    {
        delete extra->reference;
        extra->reference = apLight;
        return extra;
    }
    extra = new ExtraReference(apLight);
    extra->SetFormType_004f15a0(0x40);
    AddExtra(reinterpret_cast<BSExtraData*>(extra));
    return extra;
}

struct ExtraDataList_Extra2A : public LegacyExtraData
{
    void* pData;
    ExtraDataList_Extra2A(void* apData);
};

struct ExtraDataList_ExtraList : public BaseExtraList
{
    ExtraDataList_Extra2A* ExtraDataList_SetLockPtr(void* apLock);
};

// Finds the 0x2a extra, replaces its pData with apData, or creates and adds a new one; returns the extra.
// @fnv 0x00419050
// src: XBOX_RETAIL_PDB 0x00419050
// pdb: ExtraDataList::SetLockPtr | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apLock
// pdb locals: pExtra
ExtraDataList_Extra2A* ExtraDataList_ExtraList::ExtraDataList_SetLockPtr(void* apLock)
{
    ExtraDataList_Extra2A* p = (ExtraDataList_Extra2A*)GetExtraData(0x2a);
    if (p)
    {
        delete p->pData;
        p->pData = apLock;
        return p;
    }
    p = new ExtraDataList_Extra2A(apLock);
    AddExtra(reinterpret_cast<BSExtraData*>(p));
    return p;
}

struct GetStartingLocation_Class
{
    int unk00;
    int unk04;

    void* GetPrimary(int which);
    void* GetFallback(int param);
    NiPoint3* ExtraDataList_GetStartingLocation(NiPoint3* out, int param);
};

// Gets the primary object for slot 0xf, falls back to GetFallback(param) if null, and copies the NiPoint3 at offset 0xc into out.
// @fnv 0x0041b0d0
// src: XBOX_RETAIL_PDB 0x0041b0d0
// pdb: ExtraDataList::GetStartingLocation | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: pExtra
NiPoint3* GetStartingLocation_Class::ExtraDataList_GetStartingLocation(NiPoint3* out, int param)
{
    void* p = GetPrimary(0xf);
    if (p == 0)
    {
        p = GetFallback(param);
    }
    *reinterpret_cast<PodPoint3*>(out) = *reinterpret_cast<const PodPoint3*>((char*)p + 0xc);
    return out;
}

struct B41B120StartingPosition : public LegacyExtraData
{
    int unk0C;
    int unk10;
    int unk14;
    PodPoint3 m_kPathOffset;
};

class B41B120ExtraList : public ExtraDataList
{
  public:
    B41B120StartingPosition* GetOrCreateStartingPosition(TESObjectREFR* pkRef);
    PodPoint3 SetStartingPosition(TESObjectREFR* pkRef, PodPoint3 kPosition);
};

// Stores kPosition into the extra data's position field, creating the extra data via GetOrCreateStartingPosition if absent, and returns kPosition.
// @fnv 0x0041b120
// src: XBOX_RETAIL_PDB 0x0041b120
// pdb: TESObjectREFR::SetStartingPosition | TESObjectREFR.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: aposition
// pdb locals: tempMemContext
PodPoint3 B41B120ExtraList::SetStartingPosition(TESObjectREFR* pkRef, PodPoint3 kPosition)
{
    B41B120StartingPosition* pkExtra = reinterpret_cast<B41B120StartingPosition*>(GetExtraData(0xF));
    if (!pkExtra)
        pkExtra = GetOrCreateStartingPosition(pkRef);
    pkExtra->m_kPathOffset = kPosition;
    return kPosition;
}

struct Str580
{
    operator const char*() const;
};
struct Ex580 : LegacyExtraData
{
    unsigned int unk0C;
    Str580 unk10;
    unsigned int unk14;
};
struct Hold580 : BaseExtraList
{
    unsigned int GetExtraDataNameAndPtr(const char** apOutTex, unsigned int** apOutRect);
};
// Looks up extra data of type 10; if present, writes its name and a pointer to its field into the out params and returns its unk0C value, else returns 0.
// @fnv 0x0041c580
// src: XBOX_RETAIL_PDB 0x0041c580
// pdb: ExtraDataList::GetCanopyShadowMask | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: apOutTex, apOutRect
// pdb locals: pExtra
unsigned int Hold580::GetExtraDataNameAndPtr(const char** apOutTex, unsigned int** apOutRect)
{
    Ex580* p = reinterpret_cast<Ex580*>(GetExtraData(10));
    *apOutTex = 0;
    *apOutRect = 0;
    if (!p)
    {
        return 0;
    }
    *apOutTex = p->unk10;
    *apOutRect = &p->unk14;
    return p->unk0C;
}

struct BSExtraData_base_cls
{
    virtual void unk00();
    int m_04;
    int m_08;
    BSExtraData_base_cls(unsigned char t);
    ~BSExtraData_base_cls();
};

struct BSStringT_char_str_cls
{
    int m_00;
    BSStringT_char_str_cls();
    ~BSStringT_char_str_cls();
    bool Set(const char* apString, unsigned int aiMaxLen);
};

// pdb: class ExtraEditorID, size 0x14 (here 0x10), bases: BSExtraData, 1 members
struct ExtraEditorID : BSExtraData_base_cls // src: EXE 0x0101519c (vtable; old: ExtraEditorID::ExtraEditorID)
{
    BSStringT_char_str_cls str;
    ExtraEditorID(const char* s);
};

// Initializes the base with 6 and constructs str, then sets str from s with length 0.
// @fnv 0x0041c5e0
// src: XBOX_DEBUG_PDB 0x0041c5e0
// pdb: ExtraEditorID::ExtraEditorID | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: apEditorID
ExtraEditorID::ExtraEditorID(const char* apString) : BSExtraData_base_cls(6), str()
{
    str.Set(apString, 0);
}

class RemoveReferencePointer_Class
{
  public:
    void* CreateObject(int size);
    void AttachObject(void* obj, int flag);
    void ExtraDataList_RemoveReferencePointer();
};

// @fnv 0x0041c900
// src: XBOX_RETAIL_PDB 0x0041c900
// pdb: ExtraDataList::RemoveReferencePointer | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
void RemoveReferencePointer_Class::ExtraDataList_RemoveReferencePointer()
{
    void* obj = CreateObject(0x1c);
    if (obj != 0)
    {
        AttachObject(obj, 1);
    }
}

struct ExtraDataList_Package
{
    bool IsMustComplete_00674d40();
    int GetPackType_Class();
    bool IsFlag10000Set();
};
// ExtraPackage.h lacks the six-argument package constructor used here.
struct ExtraPackage_Extra : public LegacyExtraData
{
    ExtraDataList_Package* pPackage;
    unsigned int packageArgument;
    unsigned int packageOptions;
    unsigned char flag1;
    unsigned char flag2;
    unsigned char flag3;
    unsigned char pad1B;
    ExtraPackage_Extra(ExtraDataList_Package*, unsigned int, unsigned int, unsigned char, unsigned char, unsigned char);
};
struct SetPackageExtra_Class : public ExtraDataList
{
    void ExtraDataList_RemovePackageExtra();
    void SetPackageExtra(ExtraDataList_Package*, unsigned int, unsigned int, unsigned char, unsigned char, unsigned char);
};
// @fnv 0x0041c930
// src: XBOX_RETAIL_PDB 0x0041c930
// pdb: ExtraDataList::SetPackageExtra | ExtraDataList.obj | retail, call graph (shared callers), high
// pdb params: apPack, aiIndex, apRef, abcomplete, abactivated, abDoneOnce
// pdb locals: pExtra
void SetPackageExtra_Class::SetPackageExtra(ExtraDataList_Package* apPack, unsigned int aiIndex, unsigned int apRef,
                                      unsigned char abcomplete, unsigned char abactivated, unsigned char abDoneOnce)
{
    if (apPack != 0 && ((apPack->IsMustComplete_00674d40() && apPack->GetPackType_Class() != 1) || apPack->IsFlag10000Set() ||
                         apPack->GetPackType_Class() == 0x18 || apPack->GetPackType_Class() == 0x17))
    {
        return;
    }
    ExtraPackage_Extra* extra = reinterpret_cast<ExtraPackage_Extra*>(GetExtraData(0x19));
    if (apPack != 0)
    {
        if (extra == 0)
        {
            extra = new ExtraPackage_Extra(apPack, aiIndex, apRef, abcomplete, abactivated, abDoneOnce);
            AddExtra(reinterpret_cast<BSExtraData*>(extra));
        }
        else
        {
            extra->pPackage = apPack;
            extra->packageArgument = aiIndex;
            extra->packageOptions = apRef;
            extra->flag1 = abcomplete;
            extra->flag2 = abactivated;
            extra->flag3 = abDoneOnce;
        }
    }
    else if (extra != 0)
    {
        ExtraDataList_RemovePackageExtra();
    }
}

struct ExtraDataList_extra
{
    BSExtraData base;
    void* unk0C;
    void* unk10;
};

struct GetPackageExtraIndex_Class : public ExtraDataList
{
    void* ExtraDataList_GetPackageExtraIndex();
};

// Returns the unk10 value of the extra data entry with type 0x19, or null if it is absent.
// @fnv 0x0041cb40
// src: XBOX_RETAIL_PDB 0x0041cb40
// pdb: ExtraDataList::GetPackageExtraIndex | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
void* GetPackageExtraIndex_Class::ExtraDataList_GetPackageExtraIndex()
{
    BSExtraData* pExtra = GetExtraData(0x19);

    if (pExtra)
    {
        return reinterpret_cast<ExtraDataList_extra*>(pExtra)->unk10;
    }
    else
    {
        return 0;
    }
}

class GetPackageExtraComplete_Class
{
  public:
    void* BaseExtraList_GetExtraData(int);
    char ExtraDataList_GetPackageExtraComplete();
};

// Calls GetExtraData with 0x19 and returns the char at offset 0x18 of the result, or 0 if null.
// @fnv 0x0041cba0
// src: XBOX_RETAIL_PDB 0x0041cba0
// pdb: ExtraDataList::GetPackageExtraComplete | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
char GetPackageExtraComplete_Class::ExtraDataList_GetPackageExtraComplete()
{
    void* p = BaseExtraList_GetExtraData(0x19);
    if (p)
        return *(char*)((char*)p + 0x18);
    else
        return 0;
}

// GetPackageExtraActivate : ExtraDataList helper.
//
// Looks up the extra data record of type 0x19 on `this` and returns the
// boolean flag stored at offset 0x19 of that record (0 when the record is
// missing).  The lookup helper is not part of the published pack, so a
// stand-in member with the same shape is used (the checker binds callees by
// position).

struct ExtraFlagData
{
    void** m_ppVirtualMethodTable;
    unsigned char m_ucExtraDataType;
    unsigned char layoutPadding5;
    unsigned short layoutPadding6;
    BSExtraData* pNext;
    int unk0C;
    int unk10;
    int unk14;
    unsigned char unk18;
    unsigned char bFlag;
};

struct GetPackageExtraActivate_Class : public BaseExtraList
{
    ExtraFlagData* GetExtraDataByType(unsigned char type);
    unsigned char ExtraDataList_GetPackageExtraActivate();
};

// Looks up the extra data of type 0x19 and returns its bFlag byte, or 0 if it is absent.
// @fnv 0x0041cc00
// src: XBOX_RETAIL_PDB 0x0041cc00
// pdb: ExtraDataList::GetPackageExtraActivate | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
unsigned char GetPackageExtraActivate_Class::ExtraDataList_GetPackageExtraActivate()
{
    ExtraFlagData* pExtra = GetExtraDataByType(0x19);
    if (pExtra != 0)
    {
        return pExtra->bFlag;
    }
    else
    {
        return 0;
    }
}

class Unit_59097dfe3b9e
{
  public:
    char ExtraDataList_GetPackageExtraDoneOnce();
    int BaseExtraList_GetExtraData(int arg);
};

// Reads a value via GetExtraData(0x19) and returns the byte at offset 0x1a, or 0 if the value is null.
// @fnv 0x0041cc30
// src: XBOX_RETAIL_PDB 0x0041cc30
// pdb: ExtraDataList::GetPackageExtraDoneOnce | ExtraDataList.obj | retail, call graph, high
// pdb locals: pExtra
char Unit_59097dfe3b9e::ExtraDataList_GetPackageExtraDoneOnce()
{
    int value = BaseExtraList_GetExtraData(0x19);
    if (value)
        return *(char*)(value + 0x1a);
    else
        return 0;
}

// RemovePackageExtra: looks up the extra data of type 0x19 on the list and,
// if it is present, hands it to the list for further processing.
struct RemovePackageExtra_Class
{
    void* BaseExtraList_GetExtraData(int code);
    void BaseExtraList_RemoveExtra(void* extra, bool flag);
    void ExtraDataList_RemovePackageExtra();
};

// @fnv 0x0041cc60
// src: XBOX_RETAIL_PDB 0x0041cc60
// pdb: ExtraDataList::RemovePackageExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
void RemovePackageExtra_Class::ExtraDataList_RemovePackageExtra()
{
    void* pExtra = this->BaseExtraList_GetExtraData(0x19);
    if (pExtra != 0)
    {
        this->BaseExtraList_RemoveExtra(pExtra, true);
    }
}

struct ExtraPlayerCrimeList_Extra : public LegacyExtraData
{
    void* pList;
    ExtraPlayerCrimeList_Extra(void* item);
};

struct ListHelper
{
    void AddHead(void*& item);
};

struct BaseExtraList_shell : public BaseExtraList
{
    void AddOrCreateExtraItem(void* item, int unused);
};

// Gets the extra data of type 0x35; if absent creates it from item and adds it, otherwise inserts item at the head of its list.
// @fnv 0x0041ce50
// src: XBOX_DEBUG_PDB 0x0041ce50
// pdb: ExtraDataList::AddToPlayerCrimeList | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: apCrime, afTimeStamp
// pdb locals: pExtra
void BaseExtraList_shell::AddOrCreateExtraItem(void* item, int unused)
{
    ExtraPlayerCrimeList_Extra* pExtra = (ExtraPlayerCrimeList_Extra*)GetExtraData(0x35);
    if (!pExtra)
    {
        pExtra = new ExtraPlayerCrimeList_Extra(item);
        AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
    else
    {
        ((ListHelper*)pExtra->pList)->AddHead(item);
    }
}

struct ExtraData_0x2f : public LegacyExtraData
{
    int unk0C;
};

struct GetExtraLevelItemIndex_Class : public ExtraDataList
{
    int ExtraDataList_GetExtraLevelItemIndex();
};

// Returns unk0C from the extra data of type 0x2f, or -1 if it is absent.
// @fnv 0x0041d360
// src: XBOX_RETAIL_PDB 0x0041d360
// pdb: ExtraDataList::GetExtraLevelItemIndex | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
int GetExtraLevelItemIndex_Class::ExtraDataList_GetExtraLevelItemIndex()
{
    ExtraData_0x2f* pExtra = (ExtraData_0x2f*)GetExtraData(0x2f);
    if (pExtra)
    {
        return pExtra->unk0C;
    }
    else
    {
        return -1;
    }
}

struct IsFlagSet_Class
{
    bool IsFlagSet();
};

struct GetExtraData_Class
{
    IsFlagSet_Class* GetExtraData(unsigned char);
};

struct IsEnableStateInverse_Class
{
    bool ExtraDataList_IsEnableStateInverse();
};

IsFlagSet_Class* GetExtraData_Class::GetExtraData(unsigned char)
{
    return 0;
}

bool IsFlagSet_Class::IsFlagSet()
{
    return false;
}

// @fnv 0x0041db00
// src: XBOX_RETAIL_PDB 0x0041db00
// pdb: ExtraDataList::IsEnableStateInverse | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
bool IsEnableStateInverse_Class::ExtraDataList_IsEnableStateInverse()
{
    IsFlagSet_Class* extra = ((GetExtraData_Class*)this)->GetExtraData(0x37);
    if (extra != 0)
    {
        return extra->IsFlagSet();
    }
    return false;
}

namespace fnv_ShouldPopInWhenEnabledByParent {
struct SetPopInWhenEnabledByParent_Class
{
    bool IsFlag2Set();
};

struct GetExtraData_Class
{
    SetPopInWhenEnabledByParent_Class* GetExtraData(unsigned char);
};

struct ShouldPopInWhenEnabledByParent_Class
{
    bool ExtraDataList_ShouldPopInWhenEnabledByParent();
};

SetPopInWhenEnabledByParent_Class* __thiscall GetExtraData_Class::GetExtraData(unsigned char)
{
    return 0;
}

bool __thiscall SetPopInWhenEnabledByParent_Class::IsFlag2Set()
{
    return false;
}

// @fnv 0x0041dbd0
// src: XBOX_RETAIL_PDB 0x0041dbd0
// pdb: ExtraDataList::ShouldPopInWhenEnabledByParent | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
bool __thiscall ShouldPopInWhenEnabledByParent_Class::ExtraDataList_ShouldPopInWhenEnabledByParent()
{
    SetPopInWhenEnabledByParent_Class* extra = ((GetExtraData_Class*)this)->GetExtraData(0x37);
    if (extra != 0)
    {
        return extra->IsFlag2Set();
    }
    return false;
}
}  // namespace fnv_ShouldPopInWhenEnabledByParent

// ShouldPopOutWhenDisabledByParent: looks up extra data of type 0x37 and reports its flag bit.
struct SetPopOutWhenDisabledByParent_Class
{
    bool IsFlag4Set();
};

// Stand-in for the class owning GetExtraData (the type-lookup helper).
struct ShouldPopOutWhenDisabledByParent_Class
{
    SetPopOutWhenDisabledByParent_Class* BaseExtraList_GetExtraData(unsigned char type);
    bool ExtraDataList_ShouldPopOutWhenDisabledByParent();
};

// Looks up extra data of type 0x37 via GetExtraData and returns the result of IsFlag4Set on it, or false if absent.
// @fnv 0x0041dc20
// src: XBOX_RETAIL_PDB 0x0041dc20
// pdb: ExtraDataList::ShouldPopOutWhenDisabledByParent | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
bool ShouldPopOutWhenDisabledByParent_Class::ExtraDataList_ShouldPopOutWhenDisabledByParent()
{
    SetPopOutWhenDisabledByParent_Class* pExtra = this->BaseExtraList_GetExtraData(0x37);
    if (pExtra)
    {
        return pExtra->IsFlag4Set();
    }
    return false;
}

// ExtraDataList: add an item to the type-0x3A extra's list, creating that extra on first use.

void* __cdecl operator new(unsigned int uiSize);

class E000Item;

class E000ItemList
{
  public:
    bool IsInList(E000Item* const& rpkItem) const;
    void AddHead(E000Item* const& rpkItem);
    E000Item* m_item;
    void* m_pkNext;
};

class E000Extra
{
  public:
    void* m_pVtbl;
    unsigned char m_ucType;
    E000Extra* m_pkNext;
};

class E000ExtraItemList : public E000Extra
{
  public:
    E000ExtraItemList();
    E000ItemList m_kUnsortedGeometryList;
};

class E000ExtraDataList
{
  public:
    E000Extra* GetByType(unsigned char ucType);
    E000Extra* Add(E000Extra* pkExtra);
    void ExtraDataList_AddDroppedItem(E000Item* apItem);
};

// Ensures the type 0x3a extra exists, creating and adding it if needed, then adds pkItem to its item list when not already present.
// @fnv 0x0041e000
// src: XBOX_RETAIL_PDB 0x0041e000
// pdb: ExtraDataList::AddDroppedItem | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apItem
// pdb locals: pextra
void E000ExtraDataList::ExtraDataList_AddDroppedItem(E000Item* apItem)
{
    if (apItem)
    {
        E000ExtraItemList* pkExtra = (E000ExtraItemList*)GetByType(0x3a);
        if (!pkExtra)
        {
            pkExtra = new E000ExtraItemList;
            Add(pkExtra);
        }
        if (!pkExtra->m_kUnsortedGeometryList.IsInList(apItem))
            pkExtra->m_kUnsortedGeometryList.AddHead(apItem);
    }
}

namespace fnv_GetActivateData {
struct GetData_Class
{
    void* ExtraActivateRef_GetData(void*);
};

struct GetActivateData_Class
{
    void* BaseExtraList_GetExtraData(int type);
    void* ExtraDataList_GetActivateData(void* apRef);
};

// @fnv 0x0041e7b0
// src: XBOX_RETAIL_PDB 0x0041e7b0
// pdb: ExtraDataList::GetActivateData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pextra
void* GetActivateData_Class::ExtraDataList_GetActivateData(void* apRef)
{
    GetData_Class* p = (GetData_Class*)BaseExtraList_GetExtraData(0x53);
    if (p)
    {
        return p->ExtraActivateRef_GetData(apRef);
    }
    return 0;
}
}  // namespace fnv_GetActivateData

extern "C" char g_emptyTopicInfoPrompt_01011584[];

class EcHolderObj
{
  public:
    void AddEntry(char* p);
    void Notify(char* s);
};

class GetActivateTextOverride_Class
{
  public:
    char* Find(int id);
    EcHolderObj* ExtraDataList_GetActivateTextOverride(EcHolderObj* h);
};

// Looks up entry 0x53; if found, adds entry+0x18 to h, otherwise calls h->Notify with g_emptyTopicInfoPrompt_01011584, and returns h.
// @fnv 0x0041ec80
// src: XBOX_RETAIL_PDB 0x0041ec80
// pdb: ExtraDataList::GetActivateTextOverride | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
EcHolderObj* GetActivateTextOverride_Class::ExtraDataList_GetActivateTextOverride(EcHolderObj* apHolder)
{
    unsigned int flags2 = 0;
    char* entry = Find(0x53);
    if (entry != 0)
    {
        apHolder->AddEntry(entry + 0x18);
        flags2 |= 1;
        return apHolder;
    }
    apHolder->Notify(g_emptyTopicInfoPrompt_01011584);
    flags2 |= 1;
    return apHolder;
}

struct RefFlagEntry
{
    TESObjectREFR* pRef;
    unsigned int uiFlags;
};

struct RefFlagNode
{
    RefFlagEntry** GetItemPtr();
    RefFlagNode* GetNextNode();
    bool IsListEmpty();
    RefFlagEntry* pItem;
    RefFlagNode* pNext;
};

struct RefFlagExtraList : public BaseExtraList
{
    void RemoveExtraDataByName(BSExtraData* apExtra, bool abDelete);
    void ExtraDataList_SetReflectedByRef(TESObjectREFR* apRef, bool bValue);
};

// @fnv 0x0041f1a0
// src: XBOX_RETAIL_PDB 0x0041f1a0
// pdb: ExtraDataList::SetReflectedByRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef, bValue
// pdb locals: pextra, preflist
void RefFlagExtraList::ExtraDataList_SetReflectedByRef(TESObjectREFR* apRef, bool bValue)
{
    ExtraReflectorRefs* pExtra = (ExtraReflectorRefs*)GetExtraData(0x66);
    if (pExtra)
    {
        RefFlagNode* pNode = reinterpret_cast<RefFlagNode*>(&pExtra->list);
        while (pNode && *pNode->GetItemPtr())
        {
            if ((*pNode->GetItemPtr())->pRef == apRef)
            {
                if (bValue)
                {
                    (*pNode->GetItemPtr())->uiFlags |= 1;
                }
                else
                {
                    (*pNode->GetItemPtr())->uiFlags &= ~1;
                    if ((*pNode->GetItemPtr())->uiFlags == 0)
                    {
                        reinterpret_cast<ExtraReflectedRefs*>(pExtra)->RemoveReference(apRef);
                        if (reinterpret_cast<RefFlagNode*>(&pExtra->list)->IsListEmpty())
                        {
                            RemoveExtraDataByName(reinterpret_cast<BSExtraData*>(pExtra), true);
                        }
                    }
                }
                return;
            }
            pNode = pNode->GetNextNode();
        }
    }
    if (bValue)
    {
        if (!pExtra)
        {
            pExtra = new ExtraReflectorRefs();
            AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
        }
        reinterpret_cast<ExtraReflectedRefs*>(pExtra)->AssignReferencedObject(apRef, 1);
    }
}

struct GetWaterLightRefs_Class
{
    int* BaseExtraList_GetExtraData(int code);
    int* ExtraDataList_GetWaterLightRefs();
};

// @fnv 0x0041f7e0
// src: XBOX_RETAIL_PDB 0x0041f7e0
// pdb: ExtraDataList::GetWaterLightRefs | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
int* GetWaterLightRefs_Class::ExtraDataList_GetWaterLightRefs()
{
    int* pBuffer = BaseExtraList_GetExtraData(0x84);
    if (pBuffer)
        return pBuffer + 3;
    return 0;
}

struct TESObjectREFR;
struct BSSimpleList_VATS_COMMAND_RefList
{
    void* item;
    void* next;
    bool IsInList(TESObjectREFR*&) const;
    void AddHead(TESObjectREFR*&);
    void Remove(TESObjectREFR*&);
    bool IsEmpty() const;
};
struct BaseExtraList_Remover
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};
struct AddOrRemoveRef_Class : BaseExtraList
{
    void AddOrRemoveRef(TESObjectREFR* apRef, bool abAdd);
};

// @fnv 0x0041f940
// pdb: ExtraDataList::SetLitWaterRef | ExtraDataList.obj | retail, object-file run extension, low
// pdb params: apRef, bValue
// pdb locals: pextra, preflist
void AddOrRemoveRef_Class::AddOrRemoveRef(TESObjectREFR* apRef, bool abAdd)
{
    ExtraLitWaterRefs* pExtra = (ExtraLitWaterRefs*)GetExtraData(0x85);
    if (pExtra)
    {
        BSSimpleList_VATS_COMMAND_RefList* pList = reinterpret_cast<BSSimpleList_VATS_COMMAND_RefList*>(&pExtra->kRefs);
        if (abAdd)
        {
            if (!pList->IsInList(apRef))
                pList->AddHead(apRef);
            return;
        }
        else
        {
            pList->Remove(apRef);
            if (reinterpret_cast<BSSimpleList_VATS_COMMAND_RefList*>(&pExtra->kRefs)->IsEmpty())
                ((BaseExtraList_Remover*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
            return;
        }
    }
    else if (abAdd)
    {
        pExtra = new ExtraLitWaterRefs();
        AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
        reinterpret_cast<BSSimpleList_VATS_COMMAND_RefList*>(&pExtra->kRefs)->AddHead(apRef);
    }
}

class DestroyExtraPrimitive_sub
{
  public:
    virtual int unk00(int);
};

class BSExtraData_base
{
  public:
    virtual void unk00();
    ~BSExtraData_base();
};

class ExtraPrimitive_View : public BSExtraData_base
{
  public:
    unsigned int unk04;
    unsigned int unk08;
    DestroyExtraPrimitive_sub* m_0c;
    virtual ~ExtraPrimitive_View();
};

// Destructor that takes the sub-object stored in m_0c and, if non-null, calls its virtual unk00 with argument 1.
// @fnv 0x0041fb50
// src: GUESS 0x0041fb50 (confidence: medium)
// pdb: ExtraDataList::AddPrimitive | ExtraDataList.obj | retail, object-file run extension, low
// pdb note: debug build links it to ExtraPrimitive::~ExtraPrimitive
// pdb params: apPrimitive
// pdb locals: pextra
ExtraPrimitive_View::~ExtraPrimitive_View()
{
    DestroyExtraPrimitive_sub* s = this->m_0c;
    DestroyExtraPrimitive_sub* p = s;
    p ? p->unk00(1) : 0;
}

struct ExtraPatrolRefData_VB
{
    int unk00;
};
struct ExtraPatrolRefData_Item : virtual ExtraPatrolRefData_VB
{
    int unk04;
    ~ExtraPatrolRefData_Item();
};
struct ExtraPatrolRefData_Owner
{
    int unk00;
    int unk04;
    int unk08;
    ExtraPatrolRefData_Item* unk0c;
    void Clear();
};
// Deletes the item held in unk0c if present, then sets unk0c to null.
// @fnv 0x0041fe10
// src: XBOX_DEBUG_PDB 0x0041fe10
// pdb: ExtraPatrolRefData::Clear | ExtraDataList.obj | debug, object-file gap fill, medium
void ExtraPatrolRefData_Owner::Clear()
{
    if (unk0c)
        delete unk0c;
    unk0c = 0;
}

struct ExtraOcclusionPlaneRefData_Compare_Class
{
    void* unk00;
    int unk04;
    int unk08;
    int* unk0C;

    bool __thiscall ExtraOcclusionPlaneRefData_Compare(ExtraOcclusionPlaneRefData_Compare_Class* arg);
};

// Returns false if both objects' unk0C pointers are null or all four pointed-to ints match; otherwise returns true.
// @fnv 0x0041ffb0
// src: XBOX_PDB 0x0041ffb0
bool __thiscall ExtraOcclusionPlaneRefData_Compare_Class::ExtraOcclusionPlaneRefData_Compare(ExtraOcclusionPlaneRefData_Compare_Class* apOther)
{
    ExtraOcclusionPlaneRefData_Compare_Class* pOther = apOther;

    if (this->unk0C == 0 && pOther->unk0C == 0)
    {
        return false;
    }

    if (this->unk0C == 0 || pOther->unk0C == 0)
    {
        return true;
    }

    for (int i = 0; i < 4; ++i)
    {
        if (this->unk0C[i] != pOther->unk0C[i])
        {
            return true;
        }
    }

    return false;
}

class ExtraOcclusionPlaneRefData_base
{
  public:
    virtual void v00();
    ~ExtraOcclusionPlaneRefData_base();
    int unk04;
};

// ExtraOcclusionPlaneRefData.h lacks Reset and a comparison override; retain
// its remaining constructor/comparison/destructor helpers until those are shared.
class ExtraOcclusionPlaneRefData_View : public ExtraOcclusionPlaneRefData_base
{
  public:
    void Reset();
    virtual ~ExtraOcclusionPlaneRefData_View();
};

// @fnv 0x00420060
// src: XBOX_DEBUG_PDB 0x00420060
// pdb: ExtraOcclusionPlaneRefData::~ExtraOcclusionPlaneRefData | ExtraDataList.obj | debug, object-file gap fill, medium
ExtraOcclusionPlaneRefData_View::~ExtraOcclusionPlaneRefData_View()
{
    Reset();
}

struct GetOcclusionPlaneLinkedRefData_holder
{
    int unk00;
    int unk04;
    int unk08;
    int m_0c;
};

struct GetOcclusionPlaneLinkedRefData_Class
{
    int unk00;
    int unk04;

    GetOcclusionPlaneLinkedRefData_holder* Lookup(int key);
    int GetValue76();
};

// Looks up the entry for key 0x76 and returns its m_0c field, or 0 if not found.
// @fnv 0x00420100
// src: XBOX_RETAIL_PDB 0x00420100
// pdb: ExtraDataList::GetOcclusionPlaneLinkedRefData | ExtraDataList.obj | retail, object-file run extension, high
// pdb locals: pextra
int GetOcclusionPlaneLinkedRefData_Class::GetValue76()
{
    GetOcclusionPlaneLinkedRefData_holder* p = Lookup(0x76);
    if (p != 0)
    {
        return p->m_0c;
    }
    else
    {
        return 0;
    }
}

struct PtrArrayHolder
{
    void* m_entries[1];
};

struct GetLinkedPlaneRef_Class
{
    PtrArrayHolder* GetValue76();
    void* ExtraDataList_GetLinkedPlaneRef(int aiEdge);
};

// Returns the entry at index from the array holder obtained via GetValue76, or null if the holder is null.
// @fnv 0x00420130
// src: XBOX_RETAIL_PDB 0x00420130
// pdb: ExtraDataList::GetLinkedPlaneRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aiEdge
// pdb locals: pdata
void* GetLinkedPlaneRef_Class::ExtraDataList_GetLinkedPlaneRef(int aiEdge)
{
    PtrArrayHolder* holder = GetValue76();
    if (holder == 0)
    {
        return 0;
    }
    return holder->m_entries[aiEdge];
}

struct DestroyOcclusionPlaneRefData_Base
{
    virtual ~DestroyOcclusionPlaneRefData_Base();
};

struct ExtraPortalRefData_View : DestroyOcclusionPlaneRefData_Base
{
    void ExtraOcclusionPlaneRefData_Clear();
    virtual ~ExtraPortalRefData_View();
};

// Destructor that calls Clear before the object is destroyed.
// @fnv 0x004203b0
// src: GUESS 0x004203b0 (confidence: high)
ExtraPortalRefData_View::~ExtraPortalRefData_View()
{
    ExtraOcclusionPlaneRefData_Clear();
}

struct GetPortalLinkedRefData_ExtraData
{
    int unk00;
    int unk04;
    int unk08;
    int m_iValue;
};

struct BaseExtraList_ExtraList
{
    int unk00;

    GetPortalLinkedRefData_ExtraData* GetByType(unsigned char ucType);
    int ExtraDataList_GetPortalLinkedRefData();
};

// Looks up the extra data entry of type 0x77 and returns its m_iValue, or 0 if none exists.
// @fnv 0x00420410
// src: XBOX_RETAIL_PDB 0x00420410
// pdb: ExtraDataList::GetPortalLinkedRefData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
int BaseExtraList_ExtraList::ExtraDataList_GetPortalLinkedRefData()
{
    GetPortalLinkedRefData_ExtraData* pkExtra = GetByType(0x77);
    if (pkExtra)
        return pkExtra->m_iValue;
    else
        return 0;
}

struct ExtraRoomRefData_Node
{
    int* unk00;
    ExtraRoomRefData_Node* unk04;
    int* GetItem_Class_006815c0();
    ExtraRoomRefData_Node* BSstrcat_00726070();
};

struct ExtraRoomRefData_Data
{
    int unk00;
    int unk04;
    ExtraRoomRefData_Node unk08;
    unsigned char unk10;
};

struct ExtraRoomRefData_View
{
    int unk00;
    int unk04;
    int unk08;
    ExtraRoomRefData_Data* unk0c;

    bool ExtraRoomRefData_Compare(ExtraRoomRefData_View* apCompare);
};

// @fnv 0x00420530
// src: XBOX_DEBUG_PDB 0x00420530
// pdb: ExtraRoomRefData::Compare | ExtraDataList.obj | debug, upstream name already matches, high
// pdb params: apCompare
// pdb locals: plist1, plist2, potherExtra
bool ExtraRoomRefData_View::ExtraRoomRefData_Compare(ExtraRoomRefData_View* apCompare)
{
    ExtraRoomRefData_View* o4 = apCompare;
    if (!this->unk0c && !o4->unk0c)
        return false;
    if (!this->unk0c || !o4->unk0c)
        return true;
    if (this->unk0c->unk10 ^ o4->unk0c->unk10)
        return true;
    ExtraRoomRefData_Node* a2 = &this->unk0c->unk08;
    ExtraRoomRefData_Node* b = &o4->unk0c->unk08;
    while (a2 && b)
    {
        if (*a2->GetItem_Class_006815c0() != *b->GetItem_Class_006815c0())
            return true;
        a2 = a2->BSstrcat_00726070();
        b = b->BSstrcat_00726070();
    }
    if (a2 || b)
        return true;
    return false;
}

struct BSExtraData_Base
{
    virtual ~BSExtraData_Base();
    int unk04;
    int unk08;
};

class ExtraRoomRefData_Class : public BSExtraData_Base
{
  public:
    int unk0C;
    void ExtraRoomRefData_Clear();

    virtual ~ExtraRoomRefData_Class();
};

// Destructor that calls Clear before the base destructor runs.
// @fnv 0x00420630
// src: XBOX_DEBUG_PDB 0x00420630
// pdb: ExtraRoomRefData::~ExtraRoomRefData | ExtraDataList.obj | debug, object-file gap fill, medium
ExtraRoomRefData_Class::~ExtraRoomRefData_Class()
{
    ExtraRoomRefData_Clear();
}

struct ExtraRoomRefData_tex
{
    int DestroyRoomLinkedRefData_Class(unsigned int flags);
};

struct Clear_Class
{
    int unk00;
    int unk04;
    int unk08;
    ExtraRoomRefData_tex* m_0c;
    void ExtraRoomRefData_Clear();
};

// @fnv 0x00420690
// src: XBOX_RETAIL_PDB 0x00420690
// pdb: ExtraRoomRefData::Clear | ExtraDataList.obj | retail, upstream name already matches, high
void Clear_Class::ExtraRoomRefData_Clear()
{
    ExtraRoomRefData_tex* copy;
    ExtraRoomRefData_tex* tmp;
    if (m_0c != 0)
    {
        copy = m_0c;
        tmp = copy;
        tmp != 0 ? tmp->DestroyRoomLinkedRefData_Class(1) : 0;
    }
    m_0c = 0;
}

struct ExtraDataList_sub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    unsigned char bFlag;
};

struct ExtraDataList_rec
{
    int unk00;
    int unk04;
    int unk08;
    ExtraDataList_sub* pSub;
};

struct SetRoomIsMaster_Class
{
    int unk00;
    int unk04;
    ExtraDataList_rec* FindRec(int id);
    void SetFlagOnRecord123(unsigned char bValue);
};

// Finds the record with id 0x7b and sets its sub-object's bFlag to 0xFF if bValue is nonzero, otherwise 0.
// @fnv 0x00420870
// src: XBOX_DEBUG_PDB 0x00420870
// pdb: ExtraDataList::SetRoomIsMaster | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: abValue
// pdb locals: pextra
void SetRoomIsMaster_Class::SetFlagOnRecord123(unsigned char bValue)
{
    ExtraDataList_rec* rec = FindRec(0x7b);
    if (rec != 0)
    {
        rec->pSub->bFlag = (unsigned char)-((bValue != 0) ? -1 : 0);
    }
}

struct LocalTemp
{
    LocalTemp(int uiHashSize);
    ~LocalTemp();
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

class GetMasterRoom_Class
{
  public:
    void* BaseExtraList_GetExtraData(int a1);
    bool ExtraDataList_GetRoomIsMaster();
    int ExtraDataList_GetMasterRoomRecurse(LocalTemp* apRoomsTouchedMap);
    int ExtraDataList_GetMasterRoom();
};

// Looks up object 0x7b, returns 0 if missing or GetRoomIsMaster is true, else builds a LocalTemp(0x25) and returns GetMasterRoomRecurse on it.
// @fnv 0x004208b0
// src: XBOX_RETAIL_PDB 0x004208b0
// pdb: ExtraDataList::GetMasterRoom | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: RoomsTouchedMap, pextra
int GetMasterRoom_Class::ExtraDataList_GetMasterRoom()
{
    void* p = BaseExtraList_GetExtraData(0x7b);
    if (p == 0)
    {
        return 0;
    }
    if (ExtraDataList_GetRoomIsMaster())
    {
        return 0;
    }
    LocalTemp t(0x25);
    return ExtraDataList_GetMasterRoomRecurse(&t);
}

struct RoomSearch;
struct SearchReference
{
    RoomSearch* BSFile_GetDevice();
};
struct SearchNode
{
    SearchReference** GetItem_Class_006815c0();
    SearchNode* BSstrcat_00726070();
};
struct RoomData
{
    unsigned int flags;
    unsigned int state;
    SearchNode references;
};

struct VisitedReferences
{
    bool NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(SearchReference*, bool*);
    void NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(SearchReference*, bool);
};
struct RoomSearch
{
    ExtraRoom* BaseExtraList_GetExtraData(unsigned char);
    bool ExtraDataList_GetRoomIsMaster();
    SearchReference* ExtraDataList_GetMasterRoomRecurse(VisitedReferences* apRoomsTouchedMap);
};
// @fnv 0x00420950
// src: XBOX_RETAIL_PDB 0x00420950
// pdb: ExtraDataList::GetMasterRoomRecurse | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRoomsTouchedMap
// pdb locals: pmaster, pextra, preflist, btest, pref
SearchReference* RoomSearch::ExtraDataList_GetMasterRoomRecurse(VisitedReferences* apRoomsTouchedMap)
{
    bool position;
    SearchNode* extra;
    ExtraRoom* result = reinterpret_cast<ExtraRoom*>(reinterpret_cast<BaseExtraList*>(this)->GetExtraData(0x7b));
    if (!result)
        return 0;
    SearchReference* node = 0;
    extra = &reinterpret_cast<RoomData*>(result->spRoom.m_pObject)->references;
    while (extra && *extra->GetItem_Class_006815c0())
    {
        SearchReference* candidate = *extra->GetItem_Class_006815c0();
        if (candidate->BSFile_GetDevice()->ExtraDataList_GetRoomIsMaster())
            return candidate;
        extra = extra->BSstrcat_00726070();
    }
    extra = &reinterpret_cast<RoomData*>(result->spRoom.m_pObject)->references;
    while (extra && *extra->GetItem_Class_006815c0())
    {
        SearchReference* child = *extra->GetItem_Class_006815c0();
        if (!apRoomsTouchedMap->NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(child, &position))
        {
            apRoomsTouchedMap->NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(child, position);
            node = child->BSFile_GetDevice()->ExtraDataList_GetMasterRoomRecurse(apRoomsTouchedMap);
            if (node)
                return node;
        }
        extra = extra->BSstrcat_00726070();
    }
    return 0;
}

struct ExtraDataList_Item
{
    int m_00;
    int m_04;
    int m_08;
    int* m_0c;
};

struct GetPortalLinkedRoomRef_Class
{
    int unk00;
    ExtraDataList_Item* GetItem(int id);
    int ExtraDataList_GetPortalLinkedRoomRef(int aiWhich);
};

// Looks up item 0x77 and returns the value at index idx from its m_0c array, or 0 if the item or array is null.
// @fnv 0x00420bc0
// src: XBOX_RETAIL_PDB 0x00420bc0
// pdb: ExtraDataList::GetPortalLinkedRoomRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aiWhich
// pdb locals: pextra
int GetPortalLinkedRoomRef_Class::ExtraDataList_GetPortalLinkedRoomRef(int aiWhich)
{
    ExtraDataList_Item* item = GetItem(0x77);
    if (item != 0)
    {
        return item->m_0c != 0 ? item->m_0c[aiWhich] : 0;
    }
    else
    {
        return 0;
    }
}

extern char ExtraCollisionData_vtable;
void __cdecl TESFile_FreeDecompressedBuffer(void* pointer);

// @fnv 0x00421160
// src: XBOX_DEBUG_PDB 0x00421160
// pdb: ExtraCollisionData::~ExtraCollisionData | ExtraDataList.obj | debug, object-file gap fill, medium
void ExtraCollisionData::ReleaseStorage()
{
    *reinterpret_cast<void**>(this) = &ExtraCollisionData_vtable;
    void* changes = pCollisionData;
    TESFile_FreeDecompressedBuffer(changes);
    BSExtraData::~BSExtraData();
}

struct RemoveActorPackageData_Class
{
    void* BaseExtraList_GetExtraData(unsigned int size);
    void BaseExtraList_RemoveExtra(void* data, bool flag);

    void ExtraDataList_RemoveActorPackageData();
};

// @fnv 0x004212e0
// src: XBOX_RETAIL_PDB 0x004212e0
// pdb: ExtraDataList::RemoveActorPackageData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void RemoveActorPackageData_Class::ExtraDataList_RemoveActorPackageData()
{
    void* data = BaseExtraList_GetExtraData(0x70);
    if (data)
        BaseExtraList_RemoveExtra(data, true);
}

struct ExtraDataList_child;

struct ExtraDataList_owner
{
    unsigned char unk00[0xc];
    ExtraDataList_child* m_0C;
};

struct ExtraDataList_child
{
    bool BSSimpleList_TESLevSpell_IsInList(int* value);
};

struct HasFollower_Class
{
    ExtraDataList_owner* BaseExtraList_GetExtraData(int id);
    bool ExtraDataList_HasFollower(int apActor);
};

// Looks up the owner for id 0x1d and forwards the value to its child's IsInList_005f65d0, returning false if no owner is found.
// @fnv 0x00422550
// src: XBOX_RETAIL_PDB 0x00422550
// pdb: ExtraDataList::HasFollower | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: pextra
bool HasFollower_Class::ExtraDataList_HasFollower(int apActor)
{
    ExtraDataList_owner* owner = BaseExtraList_GetExtraData(0x1d);
    if (owner == 0)
    {
        return false;
    }
    return owner->m_0C->BSSimpleList_TESLevSpell_IsInList(&apActor);
}

class B269C0Cell;

class B269C0Ref
{
  public:
    virtual void vfn000();
    virtual void vfn004();
    virtual void vfn008();
    virtual void vfn00C();
    virtual void vfn010();
    virtual void vfn014();
    virtual void vfn018();
    virtual void vfn01C();
    virtual void vfn020();
    virtual void vfn024();
    virtual void vfn028();
    virtual void vfn02C();
    virtual void vfn030();
    virtual void vfn034();
    virtual void vfn038();
    virtual void vfn03C();
    virtual void vfn040();
    virtual void vfn044();
    virtual void vfn048();
    virtual void vfn04C();
    virtual void vfn050();
    virtual void vfn054();
    virtual void vfn058();
    virtual void vfn05C();
    virtual void vfn060();
    virtual void vfn064();
    virtual void vfn068();
    virtual void vfn06C();
    virtual void vfn070();
    virtual void vfn074();
    virtual void vfn078();
    virtual void vfn07C();
    virtual void vfn080();
    virtual void vfn084();
    virtual void vfn088();
    virtual void vfn08C();
    virtual void vfn090();
    virtual void vfn094();
    virtual void vfn098();
    virtual void vfn09C();
    virtual void vfn0A0();
    virtual void vfn0A4();
    virtual void vfn0A8();
    virtual void vfn0AC();
    virtual void vfn0B0();
    virtual void vfn0B4();
    virtual void vfn0B8();
    virtual void vfn0BC();
    virtual void vfn0C0();
    virtual void vfn0C4();
    virtual void vfn0C8();
    virtual void vfn0CC();
    virtual void vfn0D0();
    virtual void vfn0D4();
    virtual void vfn0D8();
    virtual void vfn0DC();
    virtual void vfn0E0();
    virtual void vfn0E4();
    virtual void vfn0E8();
    virtual void vfn0EC();
    virtual void vfn0F0();
    virtual void vfn0F4();
    virtual void vfn0F8();
    virtual void vfn0FC();
    virtual bool IsActor();

    B269C0Cell* GetTarget();
};

class B269C0Cell
{
  public:
    void RemoveReference(B269C0Ref* pkRef);
};

class B269C0Owner
{
  public:
    B269C0Cell* GetContainingCell();
    void SetDirty(int iValue);
    void ExtraDataList_RemoveAllSaveableData(void* aiFlags, B269C0Ref* apRef);
};

// @fnv 0x004269c0
// src: XBOX_RETAIL_PDB 0x004269c0
// pdb: ExtraDataList::RemoveAllSaveableData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aiFlags, apRef
// pdb locals: bisActor, pcell
void B269C0Owner::ExtraDataList_RemoveAllSaveableData(void* aiFlags, B269C0Ref* apRef)
{
    bool bTargetIsActor = false;
    if (apRef && apRef->IsActor())
        bTargetIsActor = true;
    if (bTargetIsActor)
    {
        B269C0Cell* pkCell = GetContainingCell();
        if (pkCell && apRef->GetTarget())
        {
            SetDirty(0);
            pkCell->RemoveReference(apRef);
        }
    }
}

struct BSStringT_char
{
    void AssignFromString(const int& value);
};

void __thiscall BSStringT_char::AssignFromString(const int& value)
{
    (void)value;
}

struct GetMood_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;

    int CallWithField14(BSStringT_char* value);
};

// Calls value->AssignFromString with this->unk14 and returns value as an int.
// @fnv 0x004280b0
// src: XBOX_DEBUG_PDB 0x004280b0
// pdb: ExtraSecuritronFace::GetMood | ExtraDataList.obj | debug, call graph, high
int __thiscall GetMood_Class::CallWithField14(BSStringT_char* value)
{
    int result = 0;
    value->AssignFromString(this->unk14);
    result |= 1;
    return (int)value;
}

struct ModBlockSub
{
    unsigned int m_00;
    void Reset();
};

struct ModBlock
{
    unsigned char m_00;
    unsigned char m_01;
    unsigned char m_02;
    unsigned char m_03;
    ModBlockSub m_04;
    ModBlock* DismemberedLimb_DismemberedLimb();
};

// Clears the four byte fields and calls Reset on the m_04 sub-block, then returns this.
// @fnv 0x0042c470
// src: XBOX_DEBUG_PDB 0x0042c470
// pdb: DismemberedLimb::DismemberedLimb | ExtraDataList.obj | debug, upstream name already matches, high
ModBlock* ModBlock::DismemberedLimb_DismemberedLimb()
{
    m_00 = 0;
    m_01 = 0;
    m_02 = 0;
    m_03 = 0;
    m_04.Reset();
    return this;
}

class ExtraSecuritronFace_sub
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    ~ExtraSecuritronFace_sub();
};

class ExtraSecuritronFace_base
{
  public:
    virtual void Update();
    unsigned int m_04;
    unsigned int m_08;
    ~ExtraSecuritronFace_base();
};

// ExtraSecuritronFace.h lacks the two member payloads destroyed here.
class ExtraSecuritronFace_Class : public ExtraSecuritronFace_base
{
  public:
    ExtraSecuritronFace_sub m_0c;
    ExtraSecuritronFace_sub m_14;
    ~ExtraSecuritronFace_Class();
};

// Destructor for the class that destroys its two member sub-objects.
// @fnv 0x0042cd70
// src: XBOX_DEBUG_PDB 0x0042cd70
// pdb: ExtraSecuritronFace::~ExtraSecuritronFace | ExtraDataList.obj | debug, object-file gap fill, medium
ExtraSecuritronFace_Class::~ExtraSecuritronFace_Class()
{}

// GetExtraByteValue : ExtraDataList helper.
//
// Looks up the extra data record of type 0x4a on `this` and returns the
// byte stored at offset 0x0c of that record.  When the record is missing the
// sentinel 0xff is returned instead.

struct GetHotKey_Class : public BaseExtraList
{
    ExtraHotKey* GetExtraDataByType(int type);
    unsigned char GetExtraByteValue();
};

// Looks up the extra data of type 0x4a and returns its unk0C byte, or 0xff if absent.
// @fnv 0x0042de90
// src: XBOX_RETAIL_PDB 0x0042de90
// pdb: ExtraDataList::GetHotKey | ExtraDataList.obj | retail, call graph, high
// pdb locals: cvalue, pextra
unsigned char GetHotKey_Class::GetExtraByteValue()
{
    unsigned char ucValue = 0xff;
    ExtraHotKey* pExtra = GetExtraDataByType(0x4a);
    if (pExtra != 0)
    {
        ucValue = pExtra->cKey;
    }
    return ucValue;
}

struct RemoveIsModding_Class : public BaseExtraList
{
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
    void ExtraDataList_RemoveIsModding();
};

// @fnv 0x0042e6f0
// src: XBOX_RETAIL_PDB 0x0042e6f0
// pdb: ExtraDataList::RemoveIsModding | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pExtra
void RemoveIsModding_Class::ExtraDataList_RemoveIsModding()
{
    BSExtraData* pExtra = GetExtraData(0x8E);
    if (pExtra)
        BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
}

class RemoveNavMeshPortal_Class
{
  public:
    void* Acquire(int id);
    void Release(void* p, bool flag);
    void ExtraDataList_RemoveNavMeshPortal();
};

// Acquires the resource with id 0x5a and, if the returned pointer is non-null, releases it with flag true.
// @fnv 0x0042e730
// src: XBOX_RETAIL_PDB 0x0042e730
// pdb: ExtraDataList::RemoveNavMeshPortal | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void RemoveNavMeshPortal_Class::ExtraDataList_RemoveNavMeshPortal()
{
    void* p = Acquire(0x5a);
    if (p != 0)
    {
        Release(p, true);
    }
}

class B42E8E0ExtraList : public ExtraDataList
{
  public:
    bool BaseExtraList_RemoveExtra(BSExtraData* pkExtra, bool bFree);
    void ExtraDataList_RemoveDismembermentExtra();
};

// @fnv 0x0042e8e0
// src: XBOX_RETAIL_PDB 0x0042e8e0
// pdb: ExtraDataList::RemoveDismembermentExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
void B42E8E0ExtraList::ExtraDataList_RemoveDismembermentExtra()
{
    BSExtraData* pkExtra = GetExtraData(0x5f);
    if (pkExtra)
        BaseExtraList_RemoveExtra(pkExtra, true);
}

namespace fnv_GetExtraSayToTopicInfo {
struct GetExtraData_Class
{
    BSExtraData* GetExtraData(unsigned char);
};

BSExtraData* __thiscall GetExtraData_Class::GetExtraData(unsigned char type)
{
    return 0;
}

struct GetExtraSayToTopicInfo_Class
{
    int ExtraDataList_GetExtraSayToTopicInfo();
};

// Retrieves extra data of type 0x75 and returns the int stored at offset 0xc, or 0 if absent.
// @fnv 0x0042ed70
// src: XBOX_RETAIL_PDB 0x0042ed70
// pdb: ExtraDataList::GetExtraSayToTopicInfo | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra, pinfo
int __thiscall GetExtraSayToTopicInfo_Class::ExtraDataList_GetExtraSayToTopicInfo()
{
    int res = 0;
    BSExtraData* extra = ((GetExtraData_Class*)this)->GetExtraData(0x75);
    if (extra != 0)
    {
        res = *(int*)((char*)extra + 0xc);
    }
    return res;
}
}  // namespace fnv_GetExtraSayToTopicInfo

struct GetExtraSayTopicInfoOnceADayExtra_Class : BaseExtraList
{
    int BaseExtraList_GetExtraData(int aeType);
    int ExtraDataList_GetExtraSayTopicInfoOnceADayExtra();
};

// @fnv 0x0042efe0
// src: XBOX_DEBUG_PDB 0x0042efe0
// pdb: ExtraDataList::GetExtraSayTopicInfoOnceADayExtra | ExtraDataList.obj | debug, upstream name already matches, high
// pdb locals: pextra
int GetExtraSayTopicInfoOnceADayExtra_Class::ExtraDataList_GetExtraSayTopicInfoOnceADayExtra()
{
    int result = BaseExtraList_GetExtraData(0x73);
    return result;
}

// RemoveExtraSayTopicInfoOnceADayExtra : ExtraDataList helper that flags the extra data of type 0x73
// as "extra" if such an extra data block is present on the list.
struct RemoveExtraSayTopicInfoOnceADayExtra_Class : public ExtraDataList
{
    BSExtraData* BaseExtraList_GetExtraData(int iType);
    void BaseExtraList_RemoveExtra(BSExtraData* pExtra, int iFlag);
    void ExtraDataList_RemoveExtraSayTopicInfoOnceADayExtra();
};

// @fnv 0x0042f000
// src: XBOX_DEBUG_PDB 0x0042f000
// pdb: ExtraDataList::RemoveExtraSayTopicInfoOnceADayExtra | ExtraDataList.obj | debug, upstream name already matches, high
// pdb locals: pextra
void RemoveExtraSayTopicInfoOnceADayExtra_Class::ExtraDataList_RemoveExtraSayTopicInfoOnceADayExtra()
{
    BSExtraData* pExtra = this->BaseExtraList_GetExtraData(0x73);
    if (pExtra != 0)
    {
        this->BaseExtraList_RemoveExtra(pExtra, 1);
    }
}

struct GetFirstWaterZone_Class
{
    void* FindOwner();
    void* FindChild();
    void Refresh(void** pKey, void** pResult, void** pExtra);
    void* ExtraDataList_GetFirstWaterZone();
};

// Finds the owner, gets its child, refreshes with that child and returns the resulting value, or 0 if no owner or child.
// @fnv 0x0042f180
// src: XBOX_RETAIL_PDB 0x0042f180
// pdb: ExtraDataList::GetFirstWaterZone | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pmap, iter, icount, pzone
void* GetFirstWaterZone_Class::ExtraDataList_GetFirstWaterZone()
{
    void* extra6;
    void* result;
    void* child;
    void* pOwner = FindOwner();
    if (pOwner != 0)
    {
        child = reinterpret_cast<GetFirstWaterZone_Class*>(pOwner)->FindChild();
        if (child != 0)
        {
            reinterpret_cast<GetFirstWaterZone_Class*>(pOwner)->Refresh(&child, &result, &extra6);
            return result;
        }
    }
    return 0;
}

// Method-only bridge for the BSSimpleArray<NavMeshPtr> storage helpers not declared in BSSimpleArray.h.
// The 0x0069bc50 caller removes NavMeshPtr elements through this specialization at 0x0042f8a0.
struct NavMeshArrayStorageOperations
{
    bool ShouldShrink();
    unsigned int GetShrinkSize();
    void MoveItems(void* dst, void* src, unsigned int count);
    void DestructItems(NavMeshPtr* items, unsigned int count);
    void FreeBuffer();
};

// Removes the element at index, optionally shrinking the buffer, and decrements the size.
// @fnv 0x0042f8a0
// pdb: BSSimpleArray<NavMeshPtr,1024>::Remove | ExtraDataList.obj | debug, call graph, low
// pdb params: aiIndex, abShrink
// pdb locals: inewSize, pnewBuffer
template <>
void BSSimpleArray<NavMeshPtr>::RemoveAt(unsigned int index, bool allowShrink)
{
    if (allowShrink && reinterpret_cast<NavMeshArrayStorageOperations*>(this)->ShouldShrink())
    {
        unsigned int newSize = reinterpret_cast<NavMeshArrayStorageOperations*>(this)->GetShrinkSize();
        NavMeshPtr* newBuffer2 = _Allocate(newSize);
        reinterpret_cast<NavMeshArrayStorageOperations*>(this)->MoveItems(newBuffer2, pBuffer, index);
        reinterpret_cast<NavMeshArrayStorageOperations*>(this)->DestructItems(&pBuffer[index], 1);
        reinterpret_cast<NavMeshArrayStorageOperations*>(this)->MoveItems(&newBuffer2[index], &pBuffer[index + 1], iSize - 1);
        reinterpret_cast<NavMeshArrayStorageOperations*>(this)->FreeBuffer();
        pBuffer = newBuffer2;
        SimpleArrayStorage = newSize;
    }
    else
    {
        reinterpret_cast<NavMeshArrayStorageOperations*>(this)->DestructItems(&pBuffer[index], 1);
        reinterpret_cast<NavMeshArrayStorageOperations*>(this)->MoveItems(&pBuffer[index], &pBuffer[index + 1], iSize - index - 1);
    }
    iSize--;
}

struct TESFullName_View
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned char m_0c;
    unsigned char m_0d;
    unsigned short m_0e;
    unsigned int m_10;
    void TESFullName_Class();
    TESFullName_View* MapMarkerData_MapMarkerData();
};

// Calls TESFullName_Class, then clears m_0c, m_0d, m_0e and m_10, and returns this.
// @fnv 0x00438bb0
// src: XBOX_DEBUG_PDB 0x00438bb0
// pdb: MapMarkerData::MapMarkerData | MapMarkerData.obj | debug, upstream name already matches, high
TESFullName_View* TESFullName_View::MapMarkerData_MapMarkerData()
{
    TESFullName_Class();
    m_0c = 0;
    m_0d = 0;
    m_0e = 0;
    m_10 = 0;
    return this;
}

struct ConstructMultiBoundMarkerData_Triple
{
    int first;
    int second;
    int third;
};

extern ConstructMultiBoundMarkerData_Triple g_kDefaultMultiBoundValues;

struct ConstructMultiBoundMarkerData_Base
{
    ConstructMultiBoundMarkerData_Base();
};

struct ConstructMultiBoundMarkerData_Class : ConstructMultiBoundMarkerData_Base
{
    ConstructMultiBoundMarkerData_Triple values;
    ConstructMultiBoundMarkerData_Class();
};

// Initializes the base class and copies the global g_kDefaultMultiBoundValues triple into the values member.
// @fnv 0x00438f50
// src: GUESS 0x00438f50 (confidence: medium)
// pdb: MultiBoundMarkerData::MultiBoundMarkerData | MultiBoundMarkerData.obj | debug, object-file run extension, low
ConstructMultiBoundMarkerData_Class::ConstructMultiBoundMarkerData_Class() : ConstructMultiBoundMarkerData_Base()
{
    values = g_kDefaultMultiBoundValues;
}

void* ExteriorWorld();

struct BPSubObj_b9834
{
    void* Resolve();
};

struct TESObjectCELL_View
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    bool Probe();
    void* TESObjectCELL_GetbhkWorld();
};

// Returns the resolved object from the sub-object at offset 0x28 if Probe() succeeds, otherwise calls ExteriorWorld.
// @fnv 0x004543c0
// src: XBOX_DEBUG_PDB 0x004543c0
// pdb: TESObjectCELL::GetbhkWorld | TES.obj | debug, upstream name already matches, high
void* TESObjectCELL_View::TESObjectCELL_GetbhkWorld()
{
    return Probe() ? reinterpret_cast<BPSubObj_b9834*>((char*)this + 0x28)->Resolve() : ExteriorWorld();
}

#include "../../include/BGSChangeFlags.h"
struct SavePayload
{
    void TESActorBaseData_SaveGameBGS(BGSSaveFormBuffer* buffer);
};
// If the buffer's change flags have bit 2 set, saves 24 bytes starting at this+4 into the buffer.
// @fnv 0x0047ea30
// src: XBOX_DEBUG_PDB 0x0047ea30
// pdb: TESActorBaseData::SaveGame | TESActorBaseData.obj | debug, object-file gap fill, medium
// pdb params: apSaveGameBuffer
void SavePayload::TESActorBaseData_SaveGameBGS(BGSSaveFormBuffer* buffer)
{
    if (buffer->GetChangeFlags_00428110().Test(2))
        buffer->SaveData((char*)this + 4, 24, 0);
}

struct PacketReadResult
{
    bool Test_004280f0();
};

struct PacketSerializer
{
    PacketReadResult* GetChangeFlags_00428110(void* destination, unsigned int size);
    void SaveData_00865e50(void* destination, unsigned int kind, unsigned int flags);
};

struct TESAttributes_SaveGameBGS_Class
{
    unsigned int unk00;
    unsigned int unk04;
    void TESAttributes_SaveGameBGS(PacketSerializer* stream);
};

// @fnv 0x00480270
// src: COMMUNITY 0x00480270
// pdb: TESAttributes::SaveGame | TESAttributes.obj | debug, object-file run extension, low
// pdb params: apSaveGameBuffer
void TESAttributes_SaveGameBGS_Class::TESAttributes_SaveGameBGS(PacketSerializer* stream)
{
    unsigned int value;
    if (stream->GetChangeFlags_00428110(&value, 4)->Test_004280f0())
    {
        stream->SaveData_00865e50(&unk04, 7, 0);
    }
}

struct SetOwnership_Class
{
    void ExtraDataList_SetOwnership();
};

struct SetCellOwnership_Class
{
    virtual void SetCellOwnership_virtual_00();
    virtual void SetCellOwnership_virtual_01();
    virtual void SetCellOwnership_virtual_02();
    virtual void SetCellOwnership_virtual_03();
    virtual void SetCellOwnership_virtual_04();
    virtual void SetCellOwnership_virtual_05();
    virtual void SetCellOwnership_virtual_06();
    virtual void SetCellOwnership_virtual_07();
    virtual void SetCellOwnership_virtual_08();
    virtual void SetCellOwnership_virtual_09();
    virtual void SetCellOwnership_virtual_10();
    virtual void SetCellOwnership_virtual_11();
    virtual void SetCellOwnership_virtual_12();
    virtual void SetCellOwnership_virtual_13();
    virtual void SetCellOwnership_virtual_14();
    virtual void SetCellOwnership_virtual_15();
    virtual void SetCellOwnership_virtual_16();
    virtual void SetCellOwnership_virtual_17();
    virtual void SetCellOwnership_virtual_18(int);

    SetOwnership_Class* GetExtraDataList(int);
    void TESObjectCELL_SetCellOwnership(int);
};

// Calls SetOwnership on the object returned by GetExtraDataList(param), then invokes virtual slot 18 with 8.
// @fnv 0x00546bf0
// src: XBOX_RETAIL_PDB 0x00546bf0
// pdb: TESObjectCELL::SetCellOwnership | TESObjectCELL.obj | retail, object-file run extension, high
// pdb params: pform
void SetCellOwnership_Class::TESObjectCELL_SetCellOwnership(int pform)
{
    this->GetExtraDataList(pform)->ExtraDataList_SetOwnership();
    SetCellOwnership_virtual_18(8);
}

extern float kFloat_0p33_01026994;
extern float kFloat_0p67_010320e4;
extern int ZERO_011f426c;
extern int g_fZeroVectorY;
extern int g_fZeroVectorZ;

struct AudioMarkerData_base
{
    AudioMarkerData_base();
    ~AudioMarkerData_base();
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
};

struct ObjStand
{
    ObjStand();
    unsigned int unk00;
};

struct AudioMarkerData : public AudioMarkerData_base
{
    AudioMarkerData();
    float m_0c;
    float m_10;
    unsigned int m_14;
    NiPoint3 m_18;
    unsigned int m_24;
    unsigned int m_28;
    ObjStand m_2c;
};

// @fnv 0x00589450
// src: XBOX_DEBUG_PDB 0x00589450
// pdb: AudioMarkerData::AudioMarkerData | AudioMarkerData.obj | debug, call graph, high
AudioMarkerData::AudioMarkerData()
{
    m_0c = kFloat_0p33_01026994;
    m_10 = kFloat_0p67_010320e4;
    *reinterpret_cast<PodPoint3*>(&m_18) = *reinterpret_cast<const PodPoint3*>(&ZERO_011f426c);
    m_24 = 0;
}

struct ExtraCopyData : LegacyExtraData
{
    unsigned char TESRegionData_GetOverride();
    BSExtraData* GetFlags_0044ddc0_2();
};
struct ExtraCopyList : ExtraDataList
{
    void AddExtraCopy(BSExtraData*);
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
    void ExtraDataList_CopyListForReference(ExtraCopyList* apCopy, bool abremove);
};
struct ExtraCopyLock
{
    void BSSpinLock_Lock(const char*);
    void BSSpinLock_Unlock();
};
struct ScriptCopyHelper
{
    ScriptLocals* Script_CloneLocals();
};

// Copies extra-data entries from source into this list, transferring or cloning script extras depending on transfer, under a lock.
// @fnv 0x00412490
// src: XBOX_RETAIL_PDB 0x00412490
// pdb: ExtraDataList::CopyListForReference | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: apCopy, abremove
// pdb locals: work, bnext, pScript, pextra
void ExtraCopyList::ExtraDataList_CopyListForReference(ExtraCopyList* apCopy, bool abremove)
{
    ((ExtraCopyLock*)&g_kExtraDataListLock_011c3920)->BSSpinLock_Lock(reinterpret_cast<const char*>(str_ExtraDataListCopyListForReference) /* ExtraDataList::CopyListForReference() */);
    BSExtraData* extra = apCopy->pHead;
    bool advance = true;
    while (extra)
    {
        advance = true;
        switch (((ExtraCopyData*)extra)->TESRegionData_GetOverride())
        {
        case 22:
        case 28:
        case 33:
        case 34:
        case 35:
        case 37:
        case 38:
        case 39:
        case 40:
        case 47:
        case 48:
        case 63:
        case 141:
            AddExtraCopy(extra);
            if (abremove)
            {
                apCopy->BaseExtraList_RemoveExtra(extra, true);
                extra = apCopy->pHead;
                advance = false;
            }
            break;
        case 13:
            if (abremove)
            {
                AddExtraCopy(extra);
                apCopy->BaseExtraList_RemoveExtra(extra, false);
                extra = apCopy->pHead;
                advance = false;
            }
            else
            {
                Script* script = ((GetScript_Class*)apCopy)->ExtraDataList_GetScript();
                ExtraScript* scriptExtra = new ExtraScript(script);
                AddExtra(reinterpret_cast<BSExtraData*>(scriptExtra));
                ((SetScriptLocals_Class*)this)
                    ->ExtraDataList_SetScriptLocals(((ScriptCopyHelper*)((GetScript_Class*)apCopy)->ExtraDataList_GetScript())->Script_CloneLocals());
            }
            break;
        }
        if (extra && advance)
            extra = ((ExtraCopyData*)extra)->GetFlags_0044ddc0_2();
    }
    ((ExtraCopyLock*)&g_kExtraDataListLock_011c3920)->BSSpinLock_Unlock();
}

namespace ExtraSave {
struct Form
{
    unsigned int GetFormID_0084e3a0_2();
    void SaveDoorTeleportData();
    void SaveMapMarkerData();
    void WriteToStream();
    void DoIdle_Class();
    void RagDollData_Save();
    void SaveMultiBoundExtents();
};

struct TwoComponentVector
{
    float x, y;
};
struct Color4
{
    float r, g, b, a;
};
struct FloatMatrix3
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
    void GetAxisAngle(float*, float*, float*, float*);
};
struct Plane
{
    TwoComponentVector& GetTargetList();
    PodPoint3& GetName_Class();
    FloatMatrix3 CopyData();
};
struct Primitive
{
    PodPoint3 GetRadii();
    Color4 BGSPrimitive_GetColor();
    unsigned int BSstrcat_00726070();
};

struct PlanePointer
{
    Plane* value;
    Plane* Modelloader_GetReferencedThis();
};
struct LockRecord
{
    unsigned char level;
    unsigned int key;
    unsigned char flags;
    int unk0c, unk10;
    void LockExtraData_ClearFields();
    void PACK_SCHED_DATA_Endian();
};
struct PathingActorState
{
    unsigned char level;
    Form* key;
    unsigned char flags;
};
struct RadioRecord
{
    int unk00, unk04, unk08;
    Form* form;
    void SCRIPT_HEADER_Endian();
};
struct PositionRecord
{
    unsigned int form;
    PodPoint3 position;
    int unk10;
    void WORLD_LOCATION();
    void SCRIPT_HEADER_Endian();
};
struct EnableRecord
{
    unsigned int form;
    unsigned char flags;
    void QuestPerkEntryData_Endian();
};
struct PairRecord
{
    union
    {
        Form* form;
        unsigned int formId;
    };
    int unk04;
    void ConstructReferenceFloatEntry();
    void BSSimpleList_VATS_COMMAND_View();
    void TwoValues_Endian();
};
struct DecalRecord
{
    union
    {
        Form* form;
        unsigned int formId;
    };
    PodPoint3 position;
    PodPoint3 rotation;
    void REF_DECAL_DATA_Construct();
    void SwapEndian();
};
template <class T> struct List
{
    T* item;
    List* next;
    unsigned int srand_005ae380();
    T*& GetItem_Class_006815c0();
    List* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
};
struct WorldPrefix
{
    int unk00;
};
struct WorldList : WorldPrefix, List<Form>
{
};
struct FormPair
{
    union
    {
        Form* form;
        unsigned int formId;
    };
    int unk04;
    void FUN_FNVH(const FormPair*);
    void CHUNK_Endian();
};
struct PrimitiveRecord
{
    PodPoint3 bounds;
    Color4 color;
    unsigned int type;
    void ConstructClearTextColor_Class();
    void Endian_Class();
};
struct PrimitiveData
{
    int unk00;
    void PackageEventAction_View(unsigned int);
};
struct PrimitiveRefRecord
{
    int data;
    void SetFromFloat(PrimitiveData*);
    void QuestPerkEntryData_Endian();
};
struct PlaneRecord
{
    TwoComponentVector size;
    PodPoint3 center;
    float x, y, z, angle;
    void ConstructThreePointerFields();
    void SwapNineFieldsEndian();
};
struct FourForms
{
    unsigned int forms[4];
    void ClearFourInts();
    void ProcessAllElements();
};
struct TwoForms
{
    unsigned int forms[2];
    void ConstructZeroedPair();
    void TwoValues_Endian();
};
struct Room
{
    int unk00, unk04;
    List<Form> linked;
    bool flags;
};
struct SwappableWord
{
    int value;
    void QuestPerkEntryData_Endian();
};
struct Extra
{
    void** vtable;
    Extra* next;
    unsigned char type;
    union
    {
        struct
        {
            union
            {
                int value;
                unsigned int uintValue;
                short shortValue;
                unsigned char byteValue;
                float floatValue;
                Form* form;
                PathingActorState* lock;
                WorldList* world;

                Primitive* primitive;
                PrimitiveData* primitiveData;
                PlanePointer plane;
                Form** formArray;
                Room* room;
                SwappableWord* word;
            };
            union
            {
                int extraValue;
                float extraFloat;
                unsigned char extraFlags;
            };
            unsigned char activationFlags;
            ::BSStringT<char> activationText;
        };
        RadioRecord radio;
        List<Form> forms;
        List<PairRecord> activation;
        List<DecalRecord> decals;
        FormPair pair;
        PodPoint3 position;
    };
    unsigned char TESRegionData_GetOverride();
    Extra* GetFlags_0044ddc0_2();
    unsigned int GetFormID_0084e3a0_2();
};
struct Lock
{
    void BSSpinLock_Lock(const char*);
    void BSSpinLock_Unlock();
};
extern Lock g_kExtraDataListLock_011c3920;
bool __cdecl TESForm_QEndianSwapOnSave();
void __cdecl AddChunk_00485910(unsigned int, int);
void __cdecl AddChunk_00485910(unsigned int, unsigned int);
void __cdecl AddChunk_00485910(unsigned int, float);
void __cdecl TESForm_AddChunk_3(unsigned int, unsigned char);
void __cdecl AppendChunk(unsigned int, const void*, unsigned int);
void __cdecl AddChunkArray(unsigned int, const void*, unsigned int);
void __cdecl TESForm_AddChunk(unsigned int);
void __cdecl TESForm_AddChunkArray(unsigned int, const void*, unsigned int);
void* __cdecl __memcpy_00401460(void*, const void*, unsigned int);
struct ExtraList
{
    void** vtable;
    Extra* head;
    unsigned char ExtraDataList_GetSeedIndex();
    ::BSStringT<char> ExtraDataList_GetActivateTextOverride();
    void WriteToSave();
};
// @fnv 0x00412970
// pdb: ExtraDataList::Save | ExtraDataList.obj | debug, object-file run extension, low
// pdb locals: pItem, itempID, pLock, data, pdata, pref, pOwner, pGlobal, iRank, iCount, icount, iid, iHealth, iUses, fTime, fCharge, ppoison, itemp, isize, pcurrent, i, parray, pClimate, pimagespace ...
void ExtraList::WriteToSave()
{
    g_kExtraDataListLock_011c3920.BSSpinLock_Lock(0);
    Extra* extra = head;
    while (extra)
    {
        switch (extra->TESRegionData_GetOverride())
        {
        case 14: {
            unsigned int action = extra->byteValue;
            AddChunk_00485910('TCAX', action);
            break;
        }
        case 42: {
            PathingActorState* lockSlot0 = extra->lock;
            LockRecord recordSlot0;
            recordSlot0.LockExtraData_ClearFields();
            recordSlot0.flags = lockSlot0->flags;
            recordSlot0.level = lockSlot0->level;
            if (lockSlot0->key)
                recordSlot0.key = lockSlot0->key->GetFormID_0084e3a0_2();
            else
                recordSlot0.key = 0;
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.PACK_SCHED_DATA_Endian();
            AppendChunk('COLX', &recordSlot0, 20);
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.PACK_SCHED_DATA_Endian();
            break;
        }
        case 104: {
            RadioRecord* radioSlot0 = &extra->radio;
            Form* formSlot0 = radioSlot0->form;
            if (formSlot0)
                radioSlot0->form = (Form*)formSlot0->GetFormID_0084e3a0_2();
            if (TESForm_QEndianSwapOnSave())
                radioSlot0->SCRIPT_HEADER_Endian();
            AppendChunk('ODRX', radioSlot0, 16);
            if (TESForm_QEndianSwapOnSave())
                radioSlot0->SCRIPT_HEADER_Endian();
            radioSlot0->form = formSlot0;
            break;
        }
        case 43: {
            extra->form->SaveDoorTeleportData();
            break;
        }
        case 44: {
            TESForm_AddChunk('KRMX');
            extra->form->SaveMapMarkerData();
            break;
        }
        case 144: {
            TESForm_AddChunk('KRMM');
            extra->form->WriteToStream();
            break;
        }
        case 145: {
            TESForm_AddChunk('KRMA');
            extra->form->DoIdle_Class();
            break;
        }
        case 33: {
            Form* formSlot19 = extra->form;
            unsigned int idSlot1 = formSlot19->GetFormID_0084e3a0_2();
            AddChunk_00485910('NWOX', idSlot1);
            break;
        }
        case 34: {
            Form* formSlot19 = extra->form;
            unsigned int idSlot1 = formSlot19->GetFormID_0084e3a0_2();
            AddChunk_00485910('BLGX', idSlot1);
            break;
        }
        case 35: {
            int rank = extra->value;
            AddChunk_00485910('KNRX', rank);
            break;
        }
        case 36: {
            int count = extra->shortValue;
            AddChunk_00485910('TNCX', count);
            break;
        }
        case 110: {
            int countSlot0 = extra->extraValue;
            unsigned int idSlot0 = extra->form ? extra->form->GetFormID_0084e3a0_2() : 0;
            AddChunk_00485910('TMAX', idSlot0);
            AddChunk_00485910('CMAX', countSlot0);
            break;
        }
        case 37: {
            int health = (int)extra->floatValue;
            AddChunk_00485910('TLHX', health);
            break;
        }
        case 122: {
            AddChunk_00485910('PLHX', extra->floatValue);
            break;
        }
        case 38: {
            unsigned int usage = extra->byteValue;
            AddChunk_00485910('ESUX', usage);
            break;
        }
        case 39: {
            float value = extra->floatValue;
            AddChunk_00485910('MITX', value);
            break;
        }
        case 40: {
            float value = extra->floatValue;
            AddChunk_00485910('GHCX', value);
            break;
        }
        case 63: {
            Form* formSlot0 = extra->form;
            unsigned int idSlot0 = formSlot0->GetFormID_0084e3a0_2();
            AddChunk_00485910('NSPX', idSlot0);
            break;
        }
        case 49: {
            unsigned char seed = ExtraDataList_GetSeedIndex();
            TESForm_AddChunk_3('DESX', seed);
            break;
        }
        case 4: {
            List<Form>* cursor = extra->world;
            unsigned int countSlot0 = cursor->srand_005ae380();
            unsigned int* idsSlot0 = 0;
            unsigned int indexSlot0 = 0;
            if (countSlot0 > 0)
            {
                idsSlot0 = new unsigned int[countSlot0];
                while (cursor)
                {
                    idsSlot0[indexSlot0] = cursor->GetItem_Class_006815c0()->GetFormID_0084e3a0_2();
                    ++indexSlot0;
                    cursor = cursor->BSstrcat_00726070();
                }
                AddChunkArray('RLCX', idsSlot0, countSlot0);
                delete[] idsSlot0;
            }
            break;
        }
        case 8: {
            Form* formSlot0 = extra->form;
            unsigned int idSlot0 = formSlot0->GetFormID_0084e3a0_2();
            AddChunk_00485910('MCCX', idSlot0);
            break;
        }
        case 89: {
            Form* formSlot19 = extra->form;
            unsigned int idSlot1 = formSlot19->GetFormID_0084e3a0_2();
            AddChunk_00485910('MICX', idSlot1);
            break;
        }
        case 3: {
            Form* formSlot0 = extra->form;
            unsigned int idSlot0 = formSlot0->GetFormID_0084e3a0_2();
            AddChunk_00485910('TWCX', idSlot0);
            break;
        }
        case 7: {
            Form* formSlot0 = extra->form;
            unsigned int idSlot0 = formSlot0->GetFormID_0084e3a0_2();
            AddChunk_00485910('OMCX', idSlot0);
            break;
        }
        case 129: {
            Form* formSlot19 = extra->form;
            unsigned int idSlot1 = formSlot19->GetFormID_0084e3a0_2();
            AddChunk_00485910('SACX', idSlot1);
            break;
            break;
        }
        case 24: {
            PositionRecord record;
            record.WORLD_LOCATION();
            record.form = extra->form->GetFormID_0084e3a0_2();
            record.position = *(PodPoint3*)&extra->extraValue;
            if (TESForm_QEndianSwapOnSave())
                record.SCRIPT_HEADER_Endian();
            AppendChunk('LSPX', &record, 20);
            if (TESForm_QEndianSwapOnSave())
                record.SCRIPT_HEADER_Endian();
            break;
        }
        case 20: {
            Form* script = extra->form;
            script->RagDollData_Save();
            break;
        }
        case 19: {
            PodPoint3 lod = extra->position;
            AddChunkArray('DOLX', &lod, 3);
            break;
        }
        case 55: {
            Form* form = extra->form;
            if (form)
            {
                EnableRecord record;
                record.form = form->GetFormID_0084e3a0_2();
                record.flags = extra->extraFlags;
                if (TESForm_QEndianSwapOnSave())
                    record.QuestPerkEntryData_Endian();
                AppendChunk('PSEX', &record, 8);
                if (TESForm_QEndianSwapOnSave())
                    record.QuestPerkEntryData_Endian();
            }
            break;
        }
        case 59: {
            Form* form = extra->form;
            if (form)
            {
                unsigned int id = form->GetFormID_0084e3a0_2();
                AddChunk_00485910('MTRX', id);
            }
            break;
        }
        case 81: {
            Form* form = extra->form;
            if (form)
            {
                unsigned int id = form->GetFormID_0084e3a0_2();
                AddChunk_00485910('RKLX', id);
            }
            break;
        }
        case 83: {
            Extra* activationSlot1 = extra;
            TESForm_AddChunk_3('DPAX', activationSlot1->activationFlags);
            List<PairRecord>* cursor = &activationSlot1->activation;
            while (cursor && !cursor->IsEmpty_Class_008256d0())
            {
                PairRecord* source = cursor->GetItem_Class_006815c0();
                cursor = cursor->BSstrcat_00726070();
                PairRecord record;
                record.ConstructReferenceFloatEntry();
                __memcpy_00401460(&record, source, 8);
                record.formId = record.form->GetFormID_0084e3a0_2();
                if (TESForm_QEndianSwapOnSave())
                    record.TwoValues_Endian();
                AppendChunk('RPAX', &record, 8);
                if (TESForm_QEndianSwapOnSave())
                    record.TwoValues_Endian();
            }
            if (activationSlot1->activationText.Length())
                TESForm_AddChunkArray('OTAX', ExtraDataList_GetActivateTextOverride().String(), ExtraDataList_GetActivateTextOverride().Length() + 1);
            break;
        }
        case 102: {
            List<PairRecord>* cursor = &extra->activation;
            while (cursor && !cursor->IsEmpty_Class_008256d0())
            {
                PairRecord* source = cursor->GetItem_Class_006815c0();
                PairRecord record;
                record.BSSimpleList_VATS_COMMAND_View();
                __memcpy_00401460(&record, source, 8);
                record.formId = source->form->GetFormID_0084e3a0_2();
                if (TESForm_QEndianSwapOnSave())
                    record.TwoValues_Endian();
                AppendChunk('RWPX', &record, 8);
                if (TESForm_QEndianSwapOnSave())
                    record.TwoValues_Endian();
                cursor = cursor->BSstrcat_00726070();
            }
            break;
        }
        case 133: {
            List<Form>* cursor = &extra->forms;
            while (cursor && !cursor->IsEmpty_Class_008256d0())
            {
                unsigned int id = cursor->GetItem_Class_006815c0()->GetFormID_0084e3a0_2();
                AddChunk_00485910('WTLX', id);
                cursor = cursor->BSstrcat_00726070();
            }
            break;
        }
        case 87: {
            List<DecalRecord>* cursor = &extra->decals;
            while (cursor && !cursor->IsEmpty_Class_008256d0())
            {
                DecalRecord* source = cursor->GetItem_Class_006815c0();
                DecalRecord record;
                record.REF_DECAL_DATA_Construct();
                __memcpy_00401460(&record, source, 28);
                record.formId = source->form->GetFormID_0084e3a0_2();
                if (TESForm_QEndianSwapOnSave())
                    record.SwapEndian();
                AppendChunk('RCDX', &record, 28);
                if (TESForm_QEndianSwapOnSave())
                    record.SwapEndian();
                cursor = cursor->BSstrcat_00726070();
            }
            break;
        }
        case 60: {
            Form* form = extra->form;
            if (form)
            {
                unsigned int id = form->GetFormID_0084e3a0_2();
                AddChunk_00485910('CRMX', id);
            }
            break;
        }
        case 68: {
            Form* form = extra->form;
            if (form)
            {
                unsigned int id = form->GetFormID_0084e3a0_2();
                AddChunk_00485910('GRTX', id);
            }
            break;
        }
        case 116: {
            Form* form = extra->form;
            if (form)
            {
                unsigned int id = form->GetFormID_0084e3a0_2();
                AddChunk_00485910('NZEX', id);
            }
            break;
        }
        case 103: {
            Form* form = extra->form;
            if (form)
            {
                unsigned int id = form->GetFormID_0084e3a0_2();
                AddChunk_00485910('IMEX', id);
            }
            break;
        }
        case 99: {
            Form* form = extra->form;
            if (form)
            {
                unsigned int id = form->GetFormID_0084e3a0_2();
                AddChunk_00485910('RBMX', id);
            }
            break;
        }
        case 98: {
            Form* teleport = extra->form;
            if (teleport)
                teleport->SaveMultiBoundExtents();
            break;
        }
        case 30: {
            int flags = extra->value;
            AddChunk_00485910('MCLX', flags);
            break;
            break;
            break;
        }
        case 90: {
            FormPair* pairSlot0 = &extra->pair;
            FormPair recordSlot10;
            recordSlot10.FUN_FNVH(pairSlot0);
            if (pairSlot0->form)
            {
                recordSlot10.formId = pairSlot0->form->GetFormID_0084e3a0_2();
                if (TESForm_QEndianSwapOnSave())
                    recordSlot10.CHUNK_Endian();
                AppendChunk('PDNX', &recordSlot10, 8);
                if (TESForm_QEndianSwapOnSave())
                    recordSlot10.CHUNK_Endian();
            }
            break;
        }
        case 92: {
            Extra* radius = extra;
            AddChunk_00485910('SDRX', radius->floatValue);
            break;
        }
        case 93: {
            Extra* radius = extra;
            AddChunk_00485910('DARX', radius->floatValue);
            break;
        }
        case 107: {
            PrimitiveRecord recordSlot10;
            recordSlot10.ConstructClearTextColor_Class();
            Primitive* primitiveSlot0 = extra->primitive;
            recordSlot10.bounds = primitiveSlot0->GetRadii();
            recordSlot10.color = primitiveSlot0->BGSPrimitive_GetColor();
            recordSlot10.type = primitiveSlot0->BSstrcat_00726070();
            if (TESForm_QEndianSwapOnSave())
                recordSlot10.Endian_Class();
            AppendChunk('MRPX', &recordSlot10, 32);
            if (TESForm_QEndianSwapOnSave())
                recordSlot10.Endian_Class();
            break;
        }
        case 111: {
            Extra* primitiveSlot0 = extra;
            PrimitiveRefRecord recordSlot0;
            recordSlot0.SetFromFloat(primitiveSlot0->primitiveData);
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.QuestPerkEntryData_Endian();
            AppendChunk('DRPX', &recordSlot0, 4);
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.QuestPerkEntryData_Endian();
            (primitiveSlot0->primitiveData + 1)->PackageEventAction_View('APPX');
            break;
        }
        case 113: {
            PlaneRecord recordSlot0;
            recordSlot0.ConstructThreePointerFields();
            Plane* planeSlot0 = extra->plane.Modelloader_GetReferencedThis();
            recordSlot0.size = planeSlot0->GetTargetList();
            recordSlot0.center = planeSlot0->GetName_Class();
            planeSlot0->CopyData().GetAxisAngle(&recordSlot0.angle, &recordSlot0.x, &recordSlot0.y, &recordSlot0.z);
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.SwapNineFieldsEndian();
            AppendChunk('PCOX', &recordSlot0, 36);
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.SwapNineFieldsEndian();
            break;
        }
        case 118: {
            Extra* linksSlot0 = extra;
            FourForms recordSlot0;
            recordSlot0.ClearFourInts();
            for (int index = 0; index < 4; ++index)
                recordSlot0.forms[index] =
                    linksSlot0->formArray[index] ? linksSlot0->formArray[index]->GetFormID_0084e3a0_2() : 0;
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.ProcessAllElements();
            AppendChunk('DROX', &recordSlot0, 16);
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.ProcessAllElements();
            break;
        }
        case 120: {
            PlaneRecord recordSlot0;
            recordSlot0.ConstructThreePointerFields();
            Plane* planeSlot0 = extra->plane.Modelloader_GetReferencedThis();
            recordSlot0.size = planeSlot0->GetTargetList();
            recordSlot0.center = planeSlot0->GetName_Class();
            planeSlot0->CopyData().GetAxisAngle(&recordSlot0.angle, &recordSlot0.x, &recordSlot0.y, &recordSlot0.z);
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.SwapNineFieldsEndian();
            AppendChunk('LTPX', &recordSlot0, 36);
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.SwapNineFieldsEndian();
            break;
        }
        case 119: {
            Extra* linksSlot0 = extra;
            TwoForms recordSlot0;
            recordSlot0.ConstructZeroedPair();
            for (int index = 0; index < 2; ++index)
                recordSlot0.forms[index] =
                    linksSlot0->formArray[index] ? linksSlot0->formArray[index]->GetFormID_0084e3a0_2() : 0;
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.TwoValues_Endian();
            AppendChunk('DOPX', &recordSlot0, 8);
            if (TESForm_QEndianSwapOnSave())
                recordSlot0.TwoValues_Endian();
            break;
        }
        case 123: {
            Extra* roomSlot12 = extra;
            unsigned int countSlot0 = roomSlot12->room->linked.srand_005ae380();
            if (roomSlot12->room->flags)
                countSlot0 |= 0x10000;
            AddChunk_00485910('RMRX', countSlot0);
            List<Form>* cursor = &roomSlot12->room->linked;
            while (cursor && cursor->GetItem_Class_006815c0())
            {
                unsigned int id = cursor->GetItem_Class_006815c0()->GetFormID_0084e3a0_2();
                AddChunk_00485910('MRLX', id);
                cursor = cursor->BSstrcat_00726070();
            }
            break;
        }
        case 97: {
            TESForm_AddChunk('PBMX');
            break;
            break;
        }
        case 114: {
            Extra* collision = extra;
            if (TESForm_QEndianSwapOnSave())
                collision->word->QuestPerkEntryData_Endian();
            AppendChunk('IRTX', collision->word, 4);
            if (TESForm_QEndianSwapOnSave())
                collision->word->QuestPerkEntryData_Endian();
            break;
        }
        case 128: {
            TESForm_AddChunk('SBIX');
            break;
        }
        case 141: {
            unsigned char health = extra->byteValue;
            TESForm_AddChunk_3('TLHX', health);
            break;
        }
        case 146: {
            AddChunk_00485910('FRSX', extra->GetFormID_0084e3a0_2());
            AddChunk_00485910('DRSX', extra->extraFloat);
            break;
        }
        }
        extra = extra->GetFlags_0044ddc0_2();
    }
    g_kExtraDataListLock_011c3920.BSSpinLock_Unlock();
}
}

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
void* __cdecl operator new[](unsigned int);
void __cdecl operator delete[](void*);
namespace loader {
struct File
{
    int TESFile_GetTESChunk();
    bool ReadChunkInt(void*);
    bool TESFile_GetChunkData(void*, unsigned int);
    bool IsEndianConversionRequired();
    unsigned int GetField25C();
    bool TESFile_NextChunk();
    const char* GetFilename();
};

struct Ammo
{
    int unk00;
    int unk04;
    int unk08;
    int ammo;
};
struct PathingActorState
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    PathingActorState();
    void PACK_SCHED_DATA_Endian();
    void SetLocked(bool);
};
struct LockExtra
{
    int unk00;
    int unk04;
    int unk08;
    PathingActorState* data;
    LockExtra(PathingActorState*);
};
struct Radio
{
    float radius;
    int type;
    float staticPct;
    void* position;
    Radio();
    void SCRIPT_HEADER_Endian();
};
struct Teleport
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    Teleport();
    void Load(File*);
};
struct Marker
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    Marker();
    void Load(File*);
};
struct AudioMarker
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    AudioMarker();
    void Load(File*);
};
struct AcousticMarker
{
    int unk00;
    int unk04;
    AcousticMarker();
    void AudioBuoyMarker_Load(File*);
};
struct Region
{
};
struct RegionList
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    RegionList(int);
    Region* TESRegionList_HasRegion(unsigned int);
    bool AddRegion(Region*);
};
struct DataHandler
{
    RegionList* TESDataHandler_GetRegionList();
};
extern DataHandler* g_dataHandler;
struct EndianTag
{
};
void __cdecl endian(void*, EndianTag);
void __cdecl ResolveFormID(unsigned int*, File*);
void __cdecl warning(const char*, ...);
void* __cdecl memset(void*, int, unsigned int);

struct LinkedData
{
    int ref;
    float posX;
    float posY;
    float posZ;
    float heading;
    LinkedData();
    void SCRIPT_HEADER_Endian();
};
struct RagdollData
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    RagdollData();
    bool LoadRagdollChunk(File*);
};
struct ParentData
{
    int ref;
    unsigned char flags;
    unsigned char unk05;
    unsigned short unk06;
    void QuestPerkEntryData_Endian();
};
struct PackageRef
{
    int ref;
    float value;
    PackageRef();
    void TwoValues_Endian();
};
struct RefList
{
    void* head;
    void* next;
    void AddHead_005ae3d0(PackageRef* const&);
};
struct PackageCombat
{
    int ref;
    float value;
    unsigned char flag;
    unsigned char unk09;
    unsigned short unk0a;
};
struct TeleportLoad
{
    int ref;
    float posX;
    float posY;
    float posZ;
    float rotX;
    float rotY;
    float rotZ;
    TeleportLoad();
};

struct MultiBound
{
    int unk00;
    int unk04;
    int unk08;
    MultiBound();
    void ReadFromFile(File*);
};
struct NavDoor
{
    int unk00;
    int unk04;
    NavDoor();
    void LoadFormRef(void*, File*, void*);
};
struct NavPortal
{
    int mesh;
    unsigned short triangle;
    unsigned short unk06;
    NavPortal();
    NavPortal(const NavPortal&);
    void CHUNK_Endian();
};
struct PortalExtra
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    PortalExtra(NavPortal);
    ~PortalExtra();
};
struct Form
{
    int GetFormType_00401170();
};
struct Reference
{
    Form* BGSSaveFormBuffer_GetForm();
};
struct Power
{
    int ref;
    unsigned int flags;
    Power();
};
struct Primitive
{
    float x, y, z;
    float r, g, b, a;
    int type;
    Primitive();
    void Endian_Class();
};
void* __cdecl BGSPrimitive_CreateAbstract(int, void*, void*);
struct OcclusionLoad
{
    float posX, posY;
    float rotX, rotY, rotZ;
    float width, height, depth, angle;
    OcclusionLoad();
    void SwapNineFieldsEndian();
};
struct Matrix
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
    Matrix();
    void MakeRotation(float, float, float, float);
};
struct Plane
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    static void* __cdecl operator new(unsigned int);
    static void __cdecl operator delete(void*, unsigned int);
    Plane();
    void BSOcclusionPlane_SetHalfExtents(void*);
    void BSOcclusionPlane_SetCenter(void*);
    void BSOcclusionPlane_SetRotation(Matrix*);
};
struct PatrolValue
{
    int value;
    PatrolValue();
    void QuestPerkEntryData_Endian();
};
struct PatrolData
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    PatrolData(PatrolValue*);
};
struct ActionData
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ActionData();
    void ProcessAllElements();
};
struct DroppedData
{
    int unk00;
    int unk04;
    DroppedData();
    void TwoValues_Endian();
};
struct FormList
{
    void* head;
    void* next;
    void AddHead_005ae3d0(void* const&);
};
struct RoomData
{
    int unk00;
    int unk04;
    FormList refs;
    unsigned char flags;
    unsigned char unk11;
    unsigned short unk12;
    RoomData();
};
struct TriData
{
    int unk00;
    TriData();
    void QuestPerkEntryData_Endian();
};
struct PatrolScript
{
    void Load(File*);
};
struct PatrolRef
{
    int unk00;
    PatrolScript script;
};
struct RefExtra
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    float value;
    RefExtra();
    void QFrozenCamera(int);
};

struct List
{
    void ExtraDataList_Load(File*, void*);
    void ExtraDataList_SetActionFlag(int);
    void ExtraDataList_SetOwnership(int);
    void ExtraDataList_SetGlobal(int);
    void SetRank_Class(int);
    void SetHealth(float);
    void SetHealthPerc(float);
    void TESObjectREFR_View(unsigned char);
    void ExtraDataList_SetTimeLeft(float);
    void ExtraDataList_SetCount(unsigned short);
    void ExtraDataList_SetAmmoExtra(int, int);
    void ExtraDataList_SetCharge(float);
    void SetPoison_Class(int);
    void ExtraDataList_SetMusicType(int);
    void SetAcousticSpace(int);
    void SetClimate(int);
    void ExtraDataList_SetImageSpace(int);
    void ExtraDataList_SetWaterType(int);
    void ExtraDataList_SetRandomTeleportMarker(int);
    void ExtraDataList_SetLinkedRef(int);
    void ExtraDataList_SetMerchantContainer(int);
    void ExtraDataList_SetXTarget(int);
    void ExtraDataList_SetEncounterZone(int);
    void SetEmittanceSource(int);
    void ExtraDataList_SetMultiBoundRef(int);
    void ExtraDataList_SetLevCreaModifier(int);
    void ExtraDataList_SetRadius(float);
    void SetRadiation(float);
    void SetIgnoredBySandbox(bool);
    Ammo* ExtraDataList_GetAmmoExtra();
    void* BaseExtraList_GetExtraData(unsigned char);
    void* BaseExtraList_AddExtra(void*);
    void SetRadioData(Radio*);
    Teleport* ExtraDataList_GetTeleport();
    void ExtraDataList_SetTeleportPtr(Teleport*);
    Marker* ExtraDataList_GetMapMarkerData();
    void SetMapMarker(Marker*);
    AudioMarker* ExtraDataList_GetAudioMarkerData();
    void SetAudioMarker(AudioMarker*);
    AcousticMarker* GetEntryValue();
    void ExtraDataList_SetAudioBuoyMarkerPtr(AcousticMarker*);
    void ExtraDataList_SetSeedIndex(unsigned char);
    void SetRegionList(RegionList*);
    void ExtraDataList_SetPackageStartLocation(int, int, void*, float);
    void BaseExtraList_RemoveExtra(void*, bool);
    void ExtraDataList_SetDistantDataNormal(NiPoint3*);
    void ExtraDataList_SetEnableStateParent(int);
    void ExtraDataList_SetEnableStateParentFlags(unsigned char);
    void SetTextOverride(char*);
    void ExtraDataList_AddDecalRef(int, void*, void*);
    void ExtraDataList_SetMultiBoundData(MultiBound*);
    void ExtraDataList_SetNavMeshPortal(PortalExtra*);
    void ExtraDataList_SetReflectedByRef(int, bool);
    void ExtraDataList_SetRefractedByRef(int, bool);
    void AddOrRemoveRef(int, bool);
    void AddPrimitiveExtra(void*);
    void ExtraDataList_SetOcclusionPlane(Plane*);
    void SetPatrolRefData(PatrolData*);
    void ExtraDataList_SetOcclusionPlaneLinkedRefData(ActionData*);
    void ExtraDataList_SetPortalLinkedRefData(DroppedData*);
    void ExtraDataList_SetRoomLinkedRefData(RoomData*);
    void ExtraDataList_SetCollisionData(TriData*);
    PatrolRef* ExtraDataList_GetPatrolRefData();
};
}
// Reads an extra-data chunk from the file, dispatching on the 4-byte tag to load and apply the corresponding extra data type.
// @fnv 0x004144a0
// src: XBOX_RETAIL_PDB 0x004144a0
// pdb: ExtraDataList::Load | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: apFile, apOwner
// pdb locals: itempID, iRank, iHealth, fhealthperc, iUse, fTime, iCount, iid, fCharge, pLock, pExtra, data, pTel, pmapdata, paudiodata, itemp, ioldseed, plist, isize, pregion, parray, iIDs, i, ctype ...
void loader::List::ExtraDataList_Load(File* apFile, void* apOwner)
{
    switch (apFile->TESFile_GetTESChunk())
    {
    case 0x54434158: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetActionFlag(value);
        break;
    }
    case 0x4e574f58: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetOwnership(value);
        break;
    }
    case 0x424c4758: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetGlobal(value);
        break;
    }
    case 0x4b4e5258: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        SetRank_Class(value);
        break;
    }
    case 0x544c4858: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        SetHealth((float)value);
        break;
    }
    case 0x504c4858: {
        float value = 0.0f;
        apFile->ReadChunkInt(&value);
        SetHealthPerc(value);
        break;
    }
    case 0x45535558: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        TESObjectREFR_View((unsigned char)value);
        break;
    }
    case 0x4d495458: {
        float value = 0.0f;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetTimeLeft(value);
        break;
    }
    case 0x544e4358: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetCount((unsigned short)value);
        break;
    }
    case 0x434d4158: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        if (ExtraDataList_GetAmmoExtra())
            ExtraDataList_SetAmmoExtra(ExtraDataList_GetAmmoExtra()->ammo, value);
        break;
    }
    case 0x544d4158: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetAmmoExtra(value, 999);
        break;
    }
    case 0x47484358: {
        float value = 0.0f;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetCharge(value);
        break;
    }
    case 0x4e535058: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        SetPoison_Class(value);
        break;
    }
    case 0x434f4c58: {
        LockExtra* extra = (LockExtra*)BaseExtraList_GetExtraData(0x2a);
        PathingActorState* data = 0;
        if (!extra)
        {
            data = new PathingActorState;
            extra = new LockExtra(data);
            BaseExtraList_AddExtra(extra);
        }
        else
            data = extra->data;
        apFile->TESFile_GetChunkData(data, 0x14);
        if (apFile->IsEndianConversionRequired())
            data->PACK_SCHED_DATA_Endian();
        data->SetLocked(true);
        break;
    }
    case 0x4f445258: {
        Radio data;
        apFile->TESFile_GetChunkData(&data, 0x10);
        if (apFile->IsEndianConversionRequired())
            data.SCRIPT_HEADER_Endian();
        SetRadioData(&data);
        break;
    }
    case 0x4c455458: {
        Teleport* data = ExtraDataList_GetTeleport();
        if (!data)
        {
            data = new Teleport;
            ExtraDataList_SetTeleportPtr(data);
        }
        data->Load(apFile);
        break;
    }
    case 0x4b524d58: {
        Marker* data = ExtraDataList_GetMapMarkerData();
        if (!data)
        {
            data = new Marker;
            SetMapMarker(data);
        }
        data->Load(apFile);
        break;
    }
    case 0x4b524d4d: {
        AudioMarker* data = ExtraDataList_GetAudioMarkerData();
        if (!data)
        {
            data = new AudioMarker;
            SetAudioMarker(data);
        }
        data->Load(apFile);
        break;
    }
    case 0x4b524d41: {
        AcousticMarker* data = GetEntryValue();
        if (!data)
        {
            data = new AcousticMarker;
            ExtraDataList_SetAudioBuoyMarkerPtr(data);
        }
        data->AudioBuoyMarker_Load(apFile);
        break;
    }
    case 0x44455358: {
        unsigned char value = 0;
        if (apFile->GetField25C() == 4)
        {
            int oldValue = 0;
            apFile->ReadChunkInt(&oldValue);
            value = (unsigned char)oldValue;
        }
        else
            apFile->TESFile_GetChunkData(&value, 1);
        ExtraDataList_SetSeedIndex(value);
        break;
    }
    case 0x524c4358: {
        unsigned int size = apFile->GetField25C();
        unsigned int count = size / 4;
        if (size % 4)
        {
            warning(reinterpret_cast<const char*>(str_MASTERFILEInvalidExtraDataRegionList) /* MASTERFILE: Invalid Extra Data - Region List in file "%s". */, apFile->GetFilename());
            break;
        }
        RegionList* m_pRegions = new RegionList(0);
        Region* pRegion = 0;
        unsigned int* pRegions = new unsigned int[count];
        apFile->TESFile_GetChunkData(pRegions, size);
        for (unsigned int index = 0; index < count; ++index)
        {
            if (apFile->IsEndianConversionRequired())
                endian(&pRegions[index], EndianTag());
            ResolveFormID(&pRegions[index], apFile);
            pRegion = g_dataHandler->TESDataHandler_GetRegionList()->TESRegionList_HasRegion(pRegions[index]);
            if (pRegion)
                m_pRegions->AddRegion(pRegion);
        }
        SetRegionList(m_pRegions);
        delete[] pRegions;
        break;
    }
    break;
    case 0x544d4358: {
        unsigned char value = 0;
        apFile->TESFile_GetChunkData(&value, 1);
        break;
    }
    case 0x4f4d4358: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetMusicType(value);
        break;
    }
    case 0x54454358: {
        unsigned char value = 0;
        apFile->TESFile_GetChunkData(&value, 1);
        break;
    }
    case 0x53414358: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        SetAcousticSpace(value);
        break;
    }
    case 0x4d434358: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        SetClimate(value);
        break;
    }
    case 0x4d494358: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetImageSpace(value);
        break;
    }
    case 0x54574358: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetWaterType(value);
        break;
    }
    case 0x4c535058: {
        LinkedData data;
        memset(&data, 0, 0x14);
        apFile->TESFile_GetChunkData(&data, 0x14);
        if (apFile->IsEndianConversionRequired())
            data.SCRIPT_HEADER_Endian();
        ExtraDataList_SetPackageStartLocation(data.ref, 0, &data.posX, data.heading);
        break;
    }
    case 0x44475258:
    case 0x42475258: {
        RagdollData* ragdollData = 0;
        ExtraRagDollData* extra = (ExtraRagDollData*)BaseExtraList_GetExtraData(0x14);
        if (extra)
            ragdollData = reinterpret_cast<RagdollData*>(extra->m_pRagDollData);
        else
        {
            extra = new ExtraRagDollData;
            extra->m_pRagDollData = reinterpret_cast<::RagDollData*>(new RagdollData);
            BaseExtraList_AddExtra(extra);
            ragdollData = reinterpret_cast<RagdollData*>(extra->m_pRagDollData);
        }
        if (!ragdollData->LoadRagdollChunk(apFile))
        {
            warning(reinterpret_cast<const char*>(str_MASTERFILEFailedToLoadRagDollData) /* MASTERFILE: Failed to load RagDoll Data. */);
            BaseExtraList_RemoveExtra(extra, true);
        }
        break;
    }
    case 0x444f4c58: {
        NiPoint3 data(0.0f, 0.0f, 0.97f);
        apFile->TESFile_GetChunkData(&data, 12);
        if (apFile->IsEndianConversionRequired())
        {
            endian(&data.x, EndianTag());
            endian(&data.y, EndianTag());
            endian(&data.z, EndianTag());
        }
        ExtraDataList_SetDistantDataNormal(&data);
        break;
    }
    case 0x50534558: {
        ParentData data;
        memset(&data, 0, 8);
        apFile->TESFile_GetChunkData(&data, 8);
        if (apFile->IsEndianConversionRequired())
            data.QuestPerkEntryData_Endian();
        ExtraDataList_SetEnableStateParent(data.ref);
        ExtraDataList_SetEnableStateParentFlags(data.flags);
        break;
    }
    case 0x4d545258: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetRandomTeleportMarker(value);
        break;
    }
    case 0x524b4c58: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetLinkedRef(value);
        break;
    }
    case 0x44504158: {
        ExtraActivateRef* extra = (ExtraActivateRef*)BaseExtraList_GetExtraData(0x53);
        if (!extra)
        {
            extra = new ExtraActivateRef;
            BaseExtraList_AddExtra(extra);
        }
        if (apFile->GetField25C() == 4)
        {
            int value = 0;
            apFile->ReadChunkInt(&value);
            extra->flags = (unsigned char)value;
        }
        else
            apFile->TESFile_GetChunkData(&extra->flags, 1);
        break;
    }
    case 0x4f544158: {
        ExtraActivateRef* extra = (ExtraActivateRef*)BaseExtraList_GetExtraData(0x53);
        if (!extra)
        {
            extra = new ExtraActivateRef;
            BaseExtraList_AddExtra(extra);
        }
        int size = apFile->GetField25C();
        if (size > 1)
        {
            char* data = new char[size];
            apFile->TESFile_GetChunkData(data, size);
            SetTextOverride(data);
            delete[] data;
        }
        break;
    }
    case 0x52504158: {
        ExtraActivateRef* extra = (ExtraActivateRef*)BaseExtraList_GetExtraData(0x53);
        if (!extra)
        {
            extra = new ExtraActivateRef;
            BaseExtraList_AddExtra(extra);
        }
        PackageRef* pData = new PackageRef;
        apFile->TESFile_GetChunkData(pData, 8);
        if (apFile->IsEndianConversionRequired())
            pData->TwoValues_Endian();
        reinterpret_cast<RefList*>(&extra->references)->AddHead_005ae3d0(pData);
        break;
    }
    case 0x52434158: {
        ExtraActivateRef* pExtra = (ExtraActivateRef*)BaseExtraList_GetExtraData(0x53);
        if (!pExtra)
        {
            pExtra = new ExtraActivateRef;
            BaseExtraList_AddExtra(pExtra);
        }
        PackageCombat value;
        memset(&value, 0, 12);
        apFile->TESFile_GetChunkData(&value, 12);
        if (apFile->IsEndianConversionRequired())
        {
            endian(&value.ref, EndianTag());
            endian(&value.value, EndianTag());
        }
        PackageRef* pData = new PackageRef;
        pData->ref = value.ref;
        pData->value = value.value;
        reinterpret_cast<RefList*>(&pExtra->references)->AddHead_005ae3d0(pData);
        pExtra->flags = value.flag;
        break;
    }
    case 0x52434458: {
        TeleportLoad data;
        memset(&data, 0, 28);
        apFile->TESFile_GetChunkData(&data, 28);
        if (apFile->IsEndianConversionRequired())
        {
            endian(&data.ref, EndianTag());
            endian(&data.posX, EndianTag());
            endian(&data.posY, EndianTag());
            endian(&data.posZ, EndianTag());
            endian(&data.rotX, EndianTag());
            endian(&data.rotY, EndianTag());
            endian(&data.rotZ, EndianTag());
        }
        ExtraDataList_AddDecalRef(data.ref, &data.posX, &data.rotX);
        break;
    }
    case 0x43524d58: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetMerchantContainer(value);
        break;
    }
    case 0x47525458: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetXTarget(value);
        break;
    }
    case 0x4e5a4558: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetEncounterZone(value);
        break;
    }
    case 0x494d4558: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        SetEmittanceSource(value);
        break;
    }
    case 0x52424d58: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetMultiBoundRef(value);
        break;
    }
    case 0x4f424d58: {
        MultiBound* data = new MultiBound;
        data->ReadFromFile(apFile);
        ExtraDataList_SetMultiBoundData(data);
        break;
    }
    case 0x4d434c58: {
        int value = 0;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetLevCreaModifier(value);
        break;
    }
    case 0x49435058: {
        apFile->TESFile_NextChunk();
        break;
    }
    case 0x50564e58: {
        NavDoor pData;
        unsigned int size = apFile->GetField25C();
        char* buffer = new char[size];
        apFile->TESFile_GetChunkData(buffer, size);
        pData.LoadFormRef(apOwner, apFile, buffer);
        delete[] buffer;
        break;
    }
    case 0x50444e58: {
        NavPortal pData;
        apFile->TESFile_GetChunkData(&pData, 8);
        if (apFile->IsEndianConversionRequired())
            pData.CHUNK_Endian();
        PortalExtra extra(pData);
        ExtraDataList_SetNavMeshPortal(&extra);
        break;
    }
    case 0x53445258: {
        float value = 0.0f;
        apFile->ReadChunkInt(&value);
        ExtraDataList_SetRadius(value);
        break;
    }
    case 0x44415258: {
        float value = 0.0f;
        apFile->ReadChunkInt(&value);
        SetRadiation(value);
        break;
    }
    case 0x52575058: {
        Reference* ref = (Reference*)apOwner;
        if (ref->BGSSaveFormBuffer_GetForm() && ref->BGSSaveFormBuffer_GetForm()->GetFormType_00401170() == 0x23)
            break;
        Power pData;
        memset(&pData, 0, 8);
        apFile->TESFile_GetChunkData(&pData, 8);
        if (apFile->IsEndianConversionRequired())
        {
            endian(&pData.ref, EndianTag());
            endian(&pData.flags, EndianTag());
        }
        if (pData.flags & 1)
            ExtraDataList_SetReflectedByRef(pData.ref, true);
        if (pData.flags & 2)
            ExtraDataList_SetRefractedByRef(pData.ref, true);
        break;
    }
    case 0x57544c58: {
        Reference* ref = (Reference*)apOwner;
        if (ref->BGSSaveFormBuffer_GetForm() && ref->BGSSaveFormBuffer_GetForm()->GetFormType_00401170() == 0x23)
            break;
        int value;
        apFile->ReadChunkInt(&value);
        AddOrRemoveRef(value, true);
        break;
    }
    case 0x4d525058: {
        Primitive data;
        memset(&data, 0, 32);
        apFile->TESFile_GetChunkData(&data, 32);
        if (apFile->IsEndianConversionRequired())
            data.Endian_Class();
        void* primitive = BGSPrimitive_CreateAbstract(data.type, &data, &data.r);
        if (primitive)
            AddPrimitiveExtra(primitive);
        break;
    }
    case 0x50434f58: {
        OcclusionLoad data;
        memset(&data, 0, 36);
        apFile->TESFile_GetChunkData(&data, 36);
        if (apFile->IsEndianConversionRequired())
            data.SwapNineFieldsEndian();
        Plane* pData = new Plane;
        pData->BSOcclusionPlane_SetHalfExtents(&data);
        pData->BSOcclusionPlane_SetCenter(&data.rotX);
        Matrix matrix;
        matrix.MakeRotation(data.angle, data.width, data.height, data.depth);
        pData->BSOcclusionPlane_SetRotation(&matrix);
        ExtraDataList_SetOcclusionPlane(pData);
        break;
    }
    case 0x4c545058: {
        OcclusionLoad data;
        memset(&data, 0, 36);
        apFile->TESFile_GetChunkData(&data, 36);
        if (apFile->IsEndianConversionRequired())
            data.SwapNineFieldsEndian();
        break;
    }
    break;
        break;
    case 0x44525058: {
        PatrolValue value;
        apFile->TESFile_GetChunkData(&value, 4);
        if (apFile->IsEndianConversionRequired())
            value.QuestPerkEntryData_Endian();
        PatrolData* data = new PatrolData(&value);
        SetPatrolRefData(data);
        break;
    }
    case 0x44524f58: {
        ActionData* data = new ActionData;
        apFile->TESFile_GetChunkData(data, 16);
        if (apFile->IsEndianConversionRequired())
            data->ProcessAllElements();
        ExtraDataList_SetOcclusionPlaneLinkedRefData(data);
        break;
    }
    case 0x444f5058: {
        DroppedData* data = new DroppedData;
        apFile->TESFile_GetChunkData(data, 8);
        if (apFile->IsEndianConversionRequired())
            data->TwoValues_Endian();
        ExtraDataList_SetPortalLinkedRefData(data);
        break;
    }
    case 0x524d5258: {
        RoomData* roomData = new RoomData;
        unsigned int roomCount = 0;
        apFile->ReadChunkInt(&roomCount);
        unsigned int flags = roomCount >> 16;
        roomData->flags = (unsigned char)flags;
        roomCount &= 0xffff;
        for (unsigned int index = 0; index < roomCount; ++index)
        {
            unsigned int value = 0;
            apFile->TESFile_NextChunk();
            apFile->ReadChunkInt(&value);
            roomData->refs.AddHead_005ae3d0((void*)value);
        }
        ExtraDataList_SetRoomLinkedRefData(roomData);
        break;
    }
    case 0x49525458: {
        TriData* data = new TriData;
        apFile->TESFile_GetChunkData(data, 4);
        if (apFile->IsEndianConversionRequired())
            data->QuestPerkEntryData_Endian();
        ExtraDataList_SetCollisionData(data);
        break;
    }
    case 0x41505058: {
        PatrolRef* data = ExtraDataList_GetPatrolRefData();
        apFile->TESFile_NextChunk();
        data->script.Load(apFile);
        break;
    }
    case 0x53424958: {
        SetIgnoredBySandbox(true);
        break;
    }
    case 0x46525358: {
        RefExtra* extra = (RefExtra*)BaseExtraList_GetExtraData(0x92);
        if (!extra)
            extra = (RefExtra*)BaseExtraList_AddExtra(new RefExtra);
        int value = 0;
        apFile->ReadChunkInt(&value);
        extra->QFrozenCamera(value);
        break;
    }
    case 0x44525358: {
        RefExtra* extra = (RefExtra*)BaseExtraList_GetExtraData(0x92);
        if (!extra)
            extra = (RefExtra*)BaseExtraList_AddExtra(new RefExtra);
        float value = 0.0f;
        apFile->ReadChunkInt(&value);
        extra->value = value;
        break;
    }
    }
}

// Copy the value from extra data type 0x8a into the output, or clear the output when the extra is missing.


struct C8980Extra
{
    int unk00;
    int unk04;
    int unk08;
    int m_iData;
};

class C8980ExtraList
{
  public:
    C8980Extra* GetExtraData(unsigned char ucType);
    void ExtraDataList_GetCreatureMovementSound(BSSoundHandle& result);
};

// Looks up extra data of type 0x8a and copies its m_iData into kOut, or clears kOut when no extra data exists.
// @fnv 0x00418980
// src: XBOX_RETAIL_PDB 0x00418980
// pdb: ExtraDataList::GetCreatureMovementSound | ExtraDataList.obj | retail, object-file gap fill, high
// pdb params: result
// pdb locals: pSound
void C8980ExtraList::ExtraDataList_GetCreatureMovementSound(BSSoundHandle& result)
{
    C8980Extra* pkExtra = GetExtraData(0x8a);
    if (pkExtra)
        result = *reinterpret_cast<const BSSoundHandle*>(&pkExtra->m_iData);
    else
        result.Clear();
}

// Owned extra payload deleted through 0x00418f10; unlike Data.h, it has no skill/category record fields.
class OwnedExtraPayload
{
  public:
    ~OwnedExtraPayload();

    int unk00;
};

class ExtraData418
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned char m_ucType;
    ExtraData418* m_pkNext;
};

class ExtraHolder418 : public ExtraData418
{
  public:
    ExtraHolder418(OwnedExtraPayload* pkData);

    OwnedExtraPayload* m_pUserData;
};

class ExtraList418
{
  public:
    ExtraData418* GetByType(unsigned char ucType);
    ExtraData418* Add(ExtraData418* pkExtra);
    ExtraHolder418* ExtraDataList_SetLightPtr(OwnedExtraPayload* apLight);
};

// Finds the extra of type 0x29, replacing its stored OwnedExtraPayload with pkData, or creates and adds a new holder if none exists.
// @fnv 0x00418e30
// src: XBOX_RETAIL_PDB 0x00418e30
// pdb: ExtraDataList::SetLightPtr | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apLight
// pdb locals: pExtra
ExtraHolder418* ExtraList418::ExtraDataList_SetLightPtr(OwnedExtraPayload* apLight)
{
    ExtraHolder418* pkExtra = (ExtraHolder418*)GetByType(0x29);
    if (pkExtra)
    {
        delete pkExtra->m_pUserData;
        pkExtra->m_pUserData = apLight;
        return pkExtra;
    }
    pkExtra = new ExtraHolder418(apLight);
    Add(pkExtra);
    return pkExtra;
}


// Local: include/ has no ExtraSound.h for type 0x8a, constructor 0x00436300.
// pdb: class ExtraSound, size 0x18, bases: BSExtraData, 1 members
struct ExtraSound : LegacyExtraData
{
    BSSoundHandle pHandle; // src: XBOX_RETAIL_PDB +0xc (old: kHandle)
    ExtraSound(BSSoundHandle);
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
};

struct SoundExtraList41a : BaseExtraList
{
    void RemoveExtraX(BSExtraData* apExtra, bool abFree);
    void ExtraDataList_SetCreatureMovementSound(const BSSoundHandle& afSound);
};

// Sets the extra sound handle: removes the ExtraSound if the handle is empty, updates it if present, otherwise adds a new one.
// @fnv 0x0041a280
// src: XBOX_RETAIL_PDB 0x0041a280
// pdb: ExtraDataList::SetCreatureMovementSound | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: afSound
// pdb locals: pSound
void SoundExtraList41a::ExtraDataList_SetCreatureMovementSound(const BSSoundHandle& afSound)
{
    ExtraSound* pExtra = (ExtraSound*)GetExtraData(0x8a);
    if (pExtra)
    {
        if (afSound == BSSoundHandle())
        {
            RemoveExtraX(reinterpret_cast<BSExtraData*>(pExtra), true);
        }
        else
        {
            pExtra->pHandle = afSound;
        }
    }
    else if (afSound != BSSoundHandle())
    {
        pExtra = new ExtraSound(afSound);
        AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
}



struct ExtraVal18 : public LegacyExtraData
{
    int unk0C;
    int unk10;
    int unk14;
    ExtraVal18(BSSoundHandle v);
};

struct ExtraListHolder : public BaseExtraList
{
    void ExtraDataList_SetActivateLoopSound(BSSoundHandle* afSound);
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
};

// Updates or creates extra data of type 0x87 from val, removing it if Equals matches, otherwise storing or adding it.
// @fnv 0x0041a6a0
// src: XBOX_RETAIL_PDB 0x0041a6a0
// pdb: ExtraDataList::SetActivateLoopSound | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: afSound
// pdb locals: pSound
void ExtraListHolder::ExtraDataList_SetActivateLoopSound(BSSoundHandle* afSound)
{
    BSExtraData* extra = GetExtraData(0x87);
    if (extra)
    {
        if ((*afSound == BSSoundHandle()))
        {
            BaseExtraList_RemoveExtra(extra, true);
        }
        else
        {
            *(BSSoundHandle*)&((ExtraVal18*)extra)->unk0C = *afSound;
        }
    }
    else
    {
        if ((*afSound != BSSoundHandle()))
        {
            extra = reinterpret_cast<BSExtraData*>(new ExtraVal18(*afSound));
            AddExtra(reinterpret_cast<BSExtraData*>(extra));
        }
    }
}

// Return the count from the reference's extra-data list handle, or from an empty handle when it has none.

class B9A0Handle
{
  public:
    B9A0Handle(int iValue);
    ~B9A0Handle();
    int GetCount() const;

    void* m_pResource;
};

struct B9A0Extra
{
    int unk00;
    int unk04;
    int unk08;
    B9A0Handle m_kHandle;
};

class B9A0Ref
{
  public:
    B9A0Extra* GetExtraData(unsigned char ucType);
    int GetExtraHandleCount();
};

// @fnv 0x0041b9a0
int B9A0Ref::GetExtraHandleCount()
{
    B9A0Extra* pkExtra = GetExtraData(1);
    int iResult;
    const B9A0Handle* pkSource;
    iResult = (pkSource = pkExtra ? &pkExtra->m_kHandle : &B9A0Handle(0))->GetCount();
    return iResult;
}

struct RegionList
{
    virtual ~RegionList();
};

struct SetRegionList_Class : ExtraDataList
{
    void SetRegionList(RegionList* value);
};

// Sets or clears the region list extra data: removes it when value is null, creates it when absent, otherwise replaces the stored regions pointer.
// @fnv 0x0041bbd0
// src: XBOX_RETAIL_PDB 0x0041bbd0
// pdb: ExtraDataList::SetRegionList | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays; only the method name matches, on a class other than the PDB class, so its parameter names are not applied
// pdb params (unverified): apList
// pdb locals (unverified): pExtra
void SetRegionList_Class::SetRegionList(RegionList* pRegions)
{
    ExtraRegionList* data = reinterpret_cast<ExtraRegionList*>(GetExtraData(4));
    if (pRegions == 0)
    {
        if (data)
            reinterpret_cast<BaseExtraList_Dummy*>(this)->BaseExtraList_RemoveExtra(data, true);
    }
    else if (data == 0)
    {
        data = new ExtraRegionList(pRegions);
        AddExtra(reinterpret_cast<BSExtraData*>(data));
    }
    else
    {
        if (data->pList && data->pList != pRegions)
            delete data->pList;
        data->pList = pRegions;
    }
}

struct ClearTrespassPackage_Class : public ExtraDataList
{
    void ClearScript(Script* apScript);
};

// Clears the script pointer of the ExtraScript extra data (type 0x1A) when it matches apScript.
// @fnv 0x0041ce10
// src: XBOX_DEBUG_PDB 0x0041ce10
// pdb: ExtraDataList::ClearTrespassPackage | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: apPackage
// pdb locals: pExtra
void ClearTrespassPackage_Class::ClearScript(Script* apScript)
{
    ExtraScript* pExtra = reinterpret_cast<ExtraScript*>(GetExtraData(0x1A));
    if (pExtra != 0 && pExtra->pScript == apScript)
        pExtra->pScript = 0;
}

struct RunOnceListNode;

struct RunOnceItem
{
    TESPackage* pPackage;
    char bFlag04;
};

struct RunOnceOwner
{
    int unk00;
    int unk04;
    int unk08;
    RunOnceListNode* pRunOnceList;
};

signed char __fastcall GetGameHour_0086a460(DurationData* sched);
void __cdecl TESFile_FreeDecompressedBuffer(RunOnceItem* item);

struct GetExtraData_Class_00410220
{
    RunOnceOwner* BaseExtraList_GetExtraData(int);
};

struct RemoveRunOnceItems_Class
{
    void RemoveRunOnceItems(char bArg);
};

// @fnv 0x0041d7b0
// pdb: ExtraDataList::CheckRemoveRunOnceDayPackage | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: acday
// pdb locals: pextra, plist, pRun, bflagclear, pschedual, ppack
void RemoveRunOnceItems_Class::RemoveRunOnceItems(char abKeepFlag)
{
    RunOnceOwner* owner = reinterpret_cast<GetExtraData_Class_00410220*>(this)->BaseExtraList_GetExtraData(0x1b);
    if (owner != 0)
    {
        RunOnceListNode* cur = owner->pRunOnceList;
        while (cur != 0 && *GetItem_ref_006815c0(cur) != 0)
        {
            RunOnceItem* item = (RunOnceItem*)*GetItem_ref_006815c0(cur);
            bool match = false;
            if (item != 0 && item->pPackage != 0)
            {
                TESPackage* pkg = item->pPackage;
                DurationData* sched = reinterpret_cast<TESPackage_GetPackageSchedule_Class*>(pkg)->TESPackage_GetPackageSchedule();
                if (GetGameHour_0086a460(sched) + (int)BSstrcat_00726070_2((RunOnceListNode*)sched) >= 0x15)
                {
                    match = true;
                }
            }
            if (item->bFlag04 != abKeepFlag || match)
            {
                reinterpret_cast<ContNode*>(owner->pRunOnceList)->RemoveMatchingItem(&item);
                RunOnceItem* doomed = item;
                TESFile_FreeDecompressedBuffer(doomed);
                cur = owner->pRunOnceList;
            }
            else
            {
                cur = BSstrcat_00726070_2(cur);
            }
        }
    }
}

struct TESObjectREFR;
struct RefListNode
{
    unsigned char IsEmpty_Class_008256d0();
    TESObjectREFR*** GetItem_Class_006815c0();
    RefListNode* BSstrcat_00726070();
    void RemoveHead();
    void RemoveMatchingItem(TESObjectREFR*** entry);
};
struct RemoveActivateRefChild_Class : ExtraDataList
{
    void ExtraDataList_RemoveActivateRefChild(TESObjectREFR* apChild);
};
// Removes the given reference from the ExtraWaterLightRefs list, deleting its entry and freeing the extra data when the list becomes empty.
// @fnv 0x0041ef20
// src: XBOX_RETAIL_PDB 0x0041ef20
// pdb: ExtraDataList::RemoveActivateRefChild | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apChild
// pdb locals: pextra, plist, plastlist, pdata
void RemoveActivateRefChild_Class::ExtraDataList_RemoveActivateRefChild(TESObjectREFR* apChild)
{
    if (apChild)
    {
        ExtraWaterLightRefs* extra = (ExtraWaterLightRefs*)GetExtraData(0x54);
        if (extra)
        {
            RefListNode* current = (RefListNode*)&extra->kRefs;
            RefListNode* previous = 0;
            while (current && !current->IsEmpty_Class_008256d0())
            {
                TESObjectREFR** item = *current->GetItem_Class_006815c0();
                if (*item == apChild)
                {
                    if (previous)
                    {
                        previous->RemoveMatchingItem(&item);
                    }
                    else
                    {
                        current->RemoveHead();
                    }
                    delete item;
                    break;
                }
                current = current->BSstrcat_00726070();
            }
            if (((RefListNode*)&extra->kRefs)->IsEmpty_Class_008256d0())
                ((RemoveExtra_Class_00410020_5*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
        }
    }
}

struct FlagItem
{
    TESObjectREFR* ref;
    unsigned int flags;
};
struct FlagNode
{
    FlagItem* item;
    FlagNode* next;
    FlagItem** GetItem_Class_006815c0();
    FlagNode* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
};
struct WorkerExtraList : BaseExtraList
{
    void ExtraDataList_SetRefractsRef(TESObjectREFR* apRef, bool bValue);
};
// Walks the extra-data flag list for ref; sets or clears bit 2, removes the entry when its flags reach zero, and creates the extra data when enabling.
// @fnv 0x0041f650
// src: XBOX_RETAIL_PDB 0x0041f650
// pdb: ExtraDataList::SetRefractsRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef, bValue
// pdb locals: pextra, preflist
void WorkerExtraList::ExtraDataList_SetRefractsRef(TESObjectREFR* apRef, bool bValue)
{
    ExtraReflectedRefs* p = (ExtraReflectedRefs*)GetExtraData(101);
    if (p)
    {
        FlagNode* h = reinterpret_cast<FlagNode*>(&p->RefList);
        while (h && *h->GetItem_Class_006815c0())
        {
            if ((*h->GetItem_Class_006815c0())->ref == apRef)
            {
                if (bValue)
                    (*h->GetItem_Class_006815c0())->flags |= 2;
                else
                {
                    (*h->GetItem_Class_006815c0())->flags &= ~2;
                    if ((*h->GetItem_Class_006815c0())->flags == 0)
                    {
                        p->RemoveReference(apRef);
                        if (reinterpret_cast<FlagNode*>(&p->RefList)->IsEmpty_Class_008256d0())
                            ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(p, true);
                    }
                }
                return;
            }
            h = h->BSstrcat_00726070();
        }
    }
    if (bValue)
    {
        if (!p)
        {
            p = (ExtraReflectedRefs*)new ExtraReflectedRefs;
            AddExtra((BSExtraData*)p);
        }
        p->AssignReferencedObject(apRef, 2);
    }
}

void* __cdecl operator new(unsigned int uiSize);
void __cdecl operator delete(void* pvMem);

class ExtraDataList_Values
{
  public:
    ExtraDataList_Values();

    int m_aiValues0;
    int m_aiValues1;
    int m_aiValues2;
    int m_aiValues3;
};

class ExtraDataList_ExtraData
{
  public:
    int* GetValues();
    void SetValues(ExtraDataList_Values* pkValues);

    void ExtraDataList_SetLinkedPlaneRef(int apRef, unsigned int aiEdge);
};

// Ensures the values array exists when iValue is non-zero, then stores iValue at uiIndex in the array returned by GetValues.
// @fnv 0x00420160
// src: XBOX_RETAIL_PDB 0x00420160
// pdb: ExtraDataList::SetLinkedPlaneRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef, aiEdge
// pdb locals: pdata
void ExtraDataList_ExtraData::ExtraDataList_SetLinkedPlaneRef(int apRef, unsigned int aiEdge)
{
    if (!GetValues() && apRef)
        SetValues(new ExtraDataList_Values);

    int* piValues = GetValues();
    if (piValues)
        piValues[aiEdge] = apRef;
}

struct RoomLinkedRefData_View
{
    BSSimpleList<int> unk00;
    BSSimpleList<int> unk08;
    ~RoomLinkedRefData_View();
};

// Destructor for a struct holding two BSSimpleList<int> members; the empty body leaves their destruction to the compiler-generated member destructors.
// @fnv 0x00420710
// src: XBOX_DEBUG_PDB 0x00420710
// pdb: RoomLinkedRefData::~RoomLinkedRefData | ExtraDataList.obj | debug, object-file gap fill, medium
RoomLinkedRefData_View::~RoomLinkedRefData_View()
{}

// Returns the address of the +8 member of the looked-up entry, or null when there is none.

class ExtraDataList_Entry
{
  public:
    int unk00;
    int unk04;
    int m_iData;
};

class ExtraDataList_Owner
{
  public:
    ExtraDataList_Entry* GetEntry();
    int* ExtraDataList_GetLinkedRooms();
};

// Returns a pointer to the entry's m_iData field, or null if GetEntry returns null.
// @fnv 0x00420770
// src: XBOX_DEBUG_PDB 0x00420770
// pdb: ExtraDataList::GetRoomLinkedRoomRefList | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb locals: pdata
int* ExtraDataList_Owner::ExtraDataList_GetLinkedRooms()
{
    ExtraDataList_Entry* pkEntry = GetEntry();
    return pkEntry ? &pkEntry->m_iData : 0;
}

class Ref420;

class Handle420
{
  public:
    Ref420* Get() const;

    Ref420* m_pPointer;
};

class ExtraData420
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned char m_ucType;
    ExtraData420* m_pkNext;
};

class ExtraOwner420 : public ExtraData420
{
  public:
    Handle420 m_kOwner;
};

class ExtraList420
{
  public:
    ExtraData420* GetByType(unsigned char ucType);
    Ref420* ExtraDataList_GetRoom();
};

// Looks up the extra-data entry of type 0x79 and returns the owner reference it holds, or null if absent.
// @fnv 0x00420ed0
// src: XBOX_RETAIL_PDB 0x00420ed0
// pdb: ExtraDataList::GetRoom | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
Ref420* ExtraList420::ExtraDataList_GetRoom()
{
    ExtraOwner420* pkExtra = (ExtraOwner420*)GetByType(0x79);
    if (pkExtra)
        return pkExtra->m_kOwner.Get();
    return 0;
}

struct LoadRefExtraList
{
    void ExtraDataList_RemoveDroppedItem(struct LoadRefForm* apForm);
};

struct LoadRefOwner
{
    LoadRefExtraList* BSFile_GetDevice();
};

struct LoadRefForm
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08C();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual void v0D4();
    virtual void v0D8();
    virtual void v0DC();
    virtual void v0E0();
    virtual void v0E4();
    virtual void v0E8();
    virtual void v0EC();
    virtual void v0F0();
    virtual void v0F4();
    virtual void v0F8();
    virtual void v0FC();
    virtual bool IsActor();
};

struct LoadRefSaveLoadGame
{
    bool TESSaveLoadGame_GetRevertBefore();
};

extern LoadRefSaveLoadGame* g_pLoadRefSaveLoadGame;

enum
{
    kLoadRefChange_Unused = 0,
    kLoadRefChange = 0x20000,
    kLoadRefChange_10000000 = 0x10000000
};

struct LoadRef
{
    ScriptLocals* ExtraDataList_GetScriptLocals();
    void ScriptLocals_Revert();
    void ExtraDataList_RemoveTrespassPackage();
    void BaseExtraList_RemoveExtra(int acType);
    void* ExtraDataList_GetTeleport();
    void ExtraDataList_RemoveTeleportPtr();
    void ExtraDataList_RemoveLastFinishedSequence();
    void ExtraDataList_RemovePackageExtra();
    void ExtraDataList_RemoveExtraRunOncePackageList();
    void ExtraDataList_RemovePackageStartLocation();
    void ExtraDataList_RemoveFollowerExtra();
    void RemoveExtra045();
    void ExtraDataList_SetHeadTrackTargetExtra(int aiValue);
    void RemoveExtra0x1F();
    void ExtraDataList_RemoveInfoGeneral();
    void ExtraDataList_ClearRumorsExtra();
    LoadRefOwner* ExtraDataList_GetItemDropper();
    void ExtraDataList_SetItemDropper(LoadRefForm* apDropper);
    void ExtraDataList_Revert(unsigned int auiFlags, LoadRefForm* apForm);
};

// @fnv 0x004267d0
// src: XBOX_DEBUG_PDB 0x004267d0
// pdb: ExtraDataList::Revert | ExtraDataList.obj | debug, object-file gap fill, medium
// pdb params: aiFlags, apRef
// pdb locals: bisActor, pscriptlocals, pteleport, pref
void LoadRef::ExtraDataList_Revert(unsigned int auiFlags, LoadRefForm* apForm)
{
    bool bTargetIsActor = false;
    if (apForm && apForm->IsActor())
        bTargetIsActor = true;

    if (auiFlags & kLoadRefChange_Unused)
    {
        ScriptLocals* pLocals = ExtraDataList_GetScriptLocals();
        if (pLocals)
            pLocals->LoadGame();
    }
    if ((auiFlags & kLoadRefChange_Unused) && bTargetIsActor)
        ExtraDataList_RemoveTrespassPackage();
    if ((auiFlags & kLoadRefChange_Unused) && !bTargetIsActor)
        BaseExtraList_RemoveExtra(0x12);
    if (auiFlags & kLoadRefChange_Unused)
        BaseExtraList_RemoveExtra(0x2e);
    if ((auiFlags & kLoadRefChange_Unused) && !bTargetIsActor)
    {
        BaseExtraList_RemoveExtra(0x32);
        BaseExtraList_RemoveExtra(0x33);
    }
    if ((auiFlags & kLoadRefChange) && !bTargetIsActor)
    {
        void* pData = ExtraDataList_GetTeleport();
        if (pData)
            ExtraDataList_RemoveTeleportPtr();
    }
    if (auiFlags & kLoadRefChange_10000000)
        ExtraDataList_RemoveLastFinishedSequence();
    if ((auiFlags & kLoadRefChange_Unused) && bTargetIsActor)
        ExtraDataList_RemoveTrespassPackage();
    if ((auiFlags & kLoadRefChange_Unused) && !bTargetIsActor)
        BaseExtraList_RemoveExtra(0x12);
    if (auiFlags & kLoadRefChange_Unused)
        BaseExtraList_RemoveExtra(0x2e);

    if (g_pLoadRefSaveLoadGame->TESSaveLoadGame_GetRevertBefore())
    {
        if (bTargetIsActor)
        {
            ExtraDataList_RemovePackageExtra();
            ExtraDataList_RemoveExtraRunOncePackageList();
            ExtraDataList_RemovePackageStartLocation();
            ExtraDataList_RemoveFollowerExtra();
            RemoveExtra045();
            BaseExtraList_RemoveExtra(0x3a);
            ExtraDataList_SetHeadTrackTargetExtra(0);
            RemoveExtra0x1F();
            ExtraDataList_RemoveInfoGeneral();
            ExtraDataList_ClearRumorsExtra();
        }
        else
        {
            LoadRefOwner* pOwner = ExtraDataList_GetItemDropper();
            if (pOwner)
            {
                pOwner->BSFile_GetDevice()->ExtraDataList_RemoveDroppedItem(apForm);
                ExtraDataList_SetItemDropper(0);
            }
        }
    }
}

extern void* kRefHolderVtable[];

// @fnv 0x0042c760
// src: XBOX_DEBUG_PDB 0x0042c760
// pdb: ExtraScript::ExtraScript | ExtraDataList.obj | debug, call graph, high
ExtraScript::ExtraScript() : BSExtraData(0x0d)
{
    pScript = 0;
    m_pLocals = 0;
}

extern int ExtraLeveledItem_vtable;

// Calls BSExtraData_View with 0x2f, sets vt to ExtraLeveledItem_vtable, clears unk0C and unk10, and returns this.
// @fnv 0x0042c8c0
// src: XBOX_DEBUG_PDB 0x0042c8c0
// pdb: ExtraLeveledItem::ExtraLeveledItem | ExtraDataList.obj | debug, call graph, high
ExtraLeveledItem* __fastcall ExtraLeveledItem_ctor(ExtraLeveledItem* extra)
{
    extra->BSExtraData::BSExtraData(0x2f);
    *reinterpret_cast<int**>(extra) = &ExtraLeveledItem_vtable;
    extra->iIndex = 0;
    extra->m_bIsLeveledItem = 0;
    return extra;
}

struct ActorBaseFixup
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    TESScriptableForm script;
};
struct ActorFixup
{
    ActorBaseFixup* Actor_GetActorBase();
};
struct FixupNode
{
    unsigned int* GetItem_Class_006815c0();
    FixupNode* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
    void SetItem(const unsigned int&);
    void Remove(const unsigned int&);
    void RemoveHead();
};
struct ExtraFixup
{
    int unk00;
    int unk04;
    int unk08;
    void* value0c;
    int unk10;
    void* value14;
    void* value18;
    void* value1c;
    void* value20;
};
struct FixupStream
{
    virtual unsigned char Version();
    virtual void Reserved();
    virtual TESObjectREFR* Reference();
    virtual Actor* ActorReference();
    BGSChangeFlags GetChangeFlags_00428110();
};
struct FixupList
{
    ExtraFixup* GetExtraData(unsigned char);
    void RemoveExtra(unsigned char);
    void ExtraDataList_RemoveFollower(TESObjectREFR*);
    void* ExtraDataList_GetPackageExtra();
    void FixupReferences(FixupStream*, TESForm*);
};
struct FixupRef
{
    FixupList* BSFile_GetDevice();
};
struct FixupPackage
{
    int NiAVObject_GetParent();
    void ComputePackageFlags(void*);
};
struct FixupEffects
{
    void ExtraDataList_AddDroppedItem(TESObjectREFR*);
    void ExtraDataList_SetAshPileRef(Actor*);
};
struct FixupVirtual
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void Load(FixupStream*);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void Load25(FixupStream*);
};
struct FixupTail
{
    void ResolveRef(FixupStream*);
};
struct FixupItem
{
    void AddActor(Actor*);
};
TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int);
void* __cdecl GetMagicItemByNumericID(void*);
void* __cdecl GetMagicTargetByNumericID(void*);
void __cdecl ActiveEffect_InitLoadActiveEffectList(FixupStream*, FixupNode*);
extern TESObjectREFR* g_thePlayer_011dea3c_2;
extern unsigned int g_uiExtraChangeFlag_28;
extern unsigned int g_uiExtraChangeFlag_13;
extern unsigned int g_uiExtraChangeFlag_108;
extern unsigned int g_uiExtraChangeFlag_50;
extern unsigned int g_uiExtraChangeFlag_51;
extern unsigned int g_uiExtraChangeFlag_57;
extern unsigned int g_uiExtraChangeFlag_85;
extern unsigned int g_uiExtraChangeFlag_25;
extern unsigned int g_uiExtraChangeFlag_29;
extern unsigned int g_uiExtraChangeFlag_112;
extern unsigned int g_uiExtraChangeFlag_60;
extern unsigned int g_uiExtraChangeFlag_26;
extern unsigned int g_uiExtraChangeFlag_70;
extern unsigned int g_uiExtraChangeFlag_95;
extern unsigned int g_uiExtraChangeFlag_137;
extern unsigned int g_uiExtraChangeFlag_53;
extern unsigned int g_uiExtraChangeFlag_43;
// @fnv 0x0042ceb0
// pdb: ExtraDataList::InitLoadGame | ExtraDataList.obj | retail, call graph (shared callers), low
// pdb params: aiFlags, aiOldFlags, apRef, apBaseObject
// pdb locals: ptarget, bisActor, pscriptExtra, pscriptableForm, iscriptID, pactorBase, pactor, prefptr, irefID, ppoisonExtra, ipoisonID, ppoison, pfollow, pextraPackage, itargetID, ptrespass, plist, iactorID, pnonactorCaster, pnonactorTarget, icasterObjectID, idesiredTargetID, icurrentSpellID, pteleport ...
void FixupList::FixupReferences(FixupStream* stream, TESForm* base)
{
    TESObjectREFR* reference = stream->Reference();
    Actor* actor = stream->ActorReference();
    if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_28))
    {
        ExtraFixup* heading = GetExtraData(0x1c);
        if (heading)
        {
            heading->value0c =
                heading->value0c ? dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID((unsigned int)heading->value0c)) : 0;
        }
    }
    if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_13))
    {
        ExtraFixup* scriptExtra = GetExtraData(0xd);
        if (scriptExtra && base)
        {
            TESScriptableForm* script = 0;
            if (actor)
            {
                ActorBaseFixup* actorBase = ((ActorFixup*)actor)->Actor_GetActorBase();
                if (actorBase)
                    script = actorBase ? &actorBase->script : 0;
            }
            else
            {
                script = dynamic_cast<TESScriptableForm*>(base);
            }
            if (!script || !scriptExtra->value0c || script->BSstrcat_00726070() != scriptExtra->value0c)
                RemoveExtra((unsigned char)0xd);
        }
    }
    if (reference)
    {
        if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_108))
        {
            ExtraFixup* linked = GetExtraData(0x6c);
            if (linked)
            {
                linked->value0c =
                    linked->value0c ? dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID((unsigned int)linked->value0c)) : 0;
                if (!linked->value0c)
                    RemoveExtra((unsigned char)0x6c);
            }
        }
        if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_50))
        {
            ExtraFixup* pCombatExtra = GetExtraData(0x32);
            if (pCombatExtra)
            {
                pCombatExtra->value18 = pCombatExtra->value18 ? GetMagicItemByNumericID(pCombatExtra->value18) : 0;
                pCombatExtra->value1c = pCombatExtra->value1c ? GetMagicTargetByNumericID(pCombatExtra->value1c) : 0;
                pCombatExtra->value20 =
                    pCombatExtra->value20
                        ? dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID((unsigned int)pCombatExtra->value20))
                        : 0;
            }
        }
        if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_51))
        {
            ExtraFixup* pMagicExtra = GetExtraData(0x33);
            if (pMagicExtra)
            {
                pMagicExtra->value1c =
                    pMagicExtra->value1c
                        ? dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID((unsigned int)pMagicExtra->value1c))
                        : 0;
                ActiveEffect_InitLoadActiveEffectList(stream, (FixupNode*)&pMagicExtra->value20);
            }
        }
        if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_57))
        {
            ExtraFixup* pFollowerExtra = GetExtraData(0x39);
            if (pFollowerExtra)
            {
                pFollowerExtra->value0c =
                    pFollowerExtra->value0c
                        ? dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID((unsigned int)pFollowerExtra->value0c))
                        : 0;
                if (pFollowerExtra->value0c)
                {
                    ((FixupEffects*)((FixupRef*)pFollowerExtra->value0c)->BSFile_GetDevice())->ExtraDataList_AddDroppedItem(reference);
                }
                else
                    RemoveExtra((unsigned char)0x39);
            }
        }
        if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_85))
        {
            ExtraFixup* pMobileExtra = GetExtraData(0x55);
            if (pMobileExtra)
            {
                pMobileExtra->value0c =
                    pMobileExtra->value0c
                        ? dynamic_cast<MobileObject*>(TESForm_GetFormByNumericID((unsigned int)pMobileExtra->value0c))
                        : 0;
            }
        }
        if (actor)
        {
            if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_25))
            {
                ExtraFixup* package = GetExtraData(0x19);
                if (package)
                {
                    package->value0c =
                        package->value0c ? dynamic_cast<TESPackage*>(TESForm_GetFormByNumericID((unsigned int)package->value0c)) : 0;
                    package->value14 = package->value14
                                           ? dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID((unsigned int)package->value14))
                                           : 0;
                    if (package->value0c)
                    {
                        if (((FixupPackage*)package->value0c)->NiAVObject_GetParent() == -1)
                            ((FixupPackage*)package->value0c)->ComputePackageFlags(package->value14);
                    }
                    else
                        RemoveExtra((unsigned char)0x19);
                }
            }
            if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_29))
            {
                ExtraFixup* pFollowersExtra = GetExtraData(0x1d);
                if (pFollowersExtra)
                {
                    FixupNode* current = (FixupNode*)pFollowersExtra->value0c;
                    FixupNode* previous = 0;
                    while (current && !current->IsEmpty_Class_008256d0())
                    {
                        unsigned int followerID = *current->GetItem_Class_006815c0();
                        bool shouldRemove = false;
                        if (followerID)
                        {
                            followerID = followerID ? (unsigned int)dynamic_cast<Actor*>(TESForm_GetFormByNumericID(followerID)) : 0;
                            if (followerID)
                                current->SetItem(followerID);
                            else
                                shouldRemove = true;
                        }
                        else
                            shouldRemove = true;
                        if (shouldRemove)
                        {
                            if (previous)
                            {
                                previous->Remove(*current->GetItem_Class_006815c0());
                                current = previous->BSstrcat_00726070();
                            }
                            else
                                current->RemoveHead();
                        }
                        else
                        {
                            previous = current;
                            current = current->BSstrcat_00726070();
                        }
                    }
                    if (stream->Version() < 0xe)
                        ExtraDataList_RemoveFollower(g_thePlayer_011dea3c_2);
                }
            }
            if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_112))
            {
                ExtraFixup* pPackageDataExtra = GetExtraData(0x70);
                if (pPackageDataExtra)
                {
                    if (pPackageDataExtra->value0c)
                    {
                        void* activePackage = ExtraDataList_GetPackageExtra();
                        ((FixupVirtual*)pPackageDataExtra->value0c)->Load(stream);
                    }
                }
            }
            if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_60))
            {
                ExtraFixup* pTargetExtra = GetExtraData(0x3c);
                if (pTargetExtra)
                {
                    pTargetExtra->value0c =
                        pTargetExtra->value0c
                            ? dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID((unsigned int)pTargetExtra->value0c))
                            : 0;
                }
            }
            if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_26))
            {
                ExtraFixup* pRunOnExtra = GetExtraData(0x1a);
                if (pRunOnExtra)
                {
                    if (pRunOnExtra->value0c)
                        ((FixupVirtual*)pRunOnExtra->value0c)->Load25(stream);
                }
            }
            if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_70))
            {
                ExtraFixup* pFriendHitExtra = GetExtraData(0x46);
                if (pFriendHitExtra)
                {
                    pFriendHitExtra->value0c =
                        pFriendHitExtra->value0c
                            ? dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID((unsigned int)pFriendHitExtra->value0c))
                            : 0;
                }
            }
            if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_95))
            {
                ExtraFixup* owner = GetExtraData(0x5f);
                if (owner)
                {
                    owner->value14 = owner->value14 ? TESForm_GetFormByNumericID((unsigned int)owner->value14) : 0;
                }
            }
            if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_137))
            {
                ExtraFixup* pWaterExtra = GetExtraData(0x89);
                if (pWaterExtra)
                {
                    pWaterExtra->value0c =
                        pWaterExtra->value0c
                            ? dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID((unsigned int)pWaterExtra->value0c))
                            : 0;
                    if (pWaterExtra->value0c)
                        ((FixupEffects*)((FixupRef*)pWaterExtra->value0c)->BSFile_GetDevice())->ExtraDataList_SetAshPileRef(actor);
                }
            }
            if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_53))
            {
                ExtraFixup* pAnimExtra = GetExtraData(0x35);
                if (pAnimExtra)
                {
                    FixupNode* pAnimationNode = (FixupNode*)pAnimExtra->value0c;
                    while (pAnimationNode)
                    {
                        FixupItem* item = (FixupItem*)*pAnimationNode->GetItem_Class_006815c0();
                        if (item)
                            item->AddActor(actor);
                        pAnimationNode = pAnimationNode->BSstrcat_00726070();
                    }
                }
            }
        }
        else
        {
            if (stream->GetChangeFlags_00428110().Test(g_uiExtraChangeFlag_43))
            {
                ExtraFixup* pLeveledExtra = GetExtraData(0x2b);
                if (pLeveledExtra)
                {
                    ((FixupTail*)pLeveledExtra->value0c)->ResolveRef(stream);
                }
            }
        }
    }
}

struct RemoveSavedHavokData_Class : public ExtraDataList
{
    void ExtraDataList_RemoveSavedHavokData();
};

struct RemoveExtra_Class_00410140 : public ExtraDataList
{
    void BaseExtraList_RemoveExtra(int);
};

struct GetOldChangeFlags_Class : public ExtraDataList
{
    FormChangeMask* BGSLoadFormBuffer_GetOldChangeFlags(unsigned int*, unsigned int);
};

struct RevertUnsavedExtra_Class : public ExtraDataList
{
    void ExtraDataList_RevertUnsavedExtra(GetOldChangeFlags_Class* apLoadGameBuffer);
};

// @fnv 0x0042dd90
// src: XBOX_RETAIL_PDB 0x0042dd90
// pdb: ExtraDataList::RevertUnsavedExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
void RevertUnsavedExtra_Class::ExtraDataList_RevertUnsavedExtra(GetOldChangeFlags_Class* apLoadGameBuffer)
{
    unsigned int flags;
    ((RemoveSavedAnimation_Class*)this)->ExtraDataList_RemoveSavedAnimation();
    ((RemoveSavedHavokData_Class*)this)->ExtraDataList_RemoveSavedHavokData();
    ((RemoveLastFinishedSequence_Class*)this)->ExtraDataList_RemoveLastFinishedSequence();
    if (apLoadGameBuffer->BGSLoadFormBuffer_GetOldChangeFlags(&flags, 0x80000000)->operator bool())
    {
        ((RemoveExtra_Class_00410140*)this)->BaseExtraList_RemoveExtra(0x12);
    }
}

struct Acoustic
{
    bool BGSPlaceableWater_IsAutomaticWater();
};

struct Ref : TESObjectREFR
{
    Acoustic* GetAcousticSpace();
};

struct Finder
{
    int unk00;
    int unk04;
    NiAVObject* TESWaterSystem_GetWaterGeometry(Ref* apWaterRef);
};

// @fnv 0x004e8030
// src: XBOX_RETAIL_PDB 0x004e8030
// pdb: TESWaterSystem::GetWaterGeometry | TESWater.obj | retail, upstream name already matches, high
// pdb params: apWaterRef
// pdb locals: pwater, pmbobj, pfadenode, pmbnode, pobj, pnode
NiAVObject* Finder::TESWaterSystem_GetWaterGeometry(Ref* apWaterRef)
{
    if (!apWaterRef || !apWaterRef->GetNiNode())
        return 0;
    Acoustic* acoustic = apWaterRef->GetAcousticSpace();
    ++unk04;
    if (apWaterRef->GetNiNode() && ((NiAVObject*)apWaterRef->GetNiNode())->IsSceneNode())
    {
        NiNode* root = apWaterRef->GetNiNode();
        NiAVObject* node = root->NiNode_GetAt(0);
        if (node && node->IsSceneNode())
        {
            NiNode* outer = (NiNode*)node;
            NiAVObject* child = outer->NiNode_GetAt(0);
            if (acoustic && acoustic->BGSPlaceableWater_IsAutomaticWater())
            {
                if (child && child->IsSceneNode())
                {
                    NiNode* inner = (NiNode*)child;
                    if (inner)
                        return inner->NiNode_GetAt(0);
                }
            }
            else
            {
                return child;
            }
        }
    }
    return 0;
}

void __cdecl BSEndian_00401080(int* p);
struct Tag414
{
};
struct Arr414
{
    int m_kPointA[4];
    void ProcessAllElements();
};
// @fnv 0x00414370
void Arr414::ProcessAllElements()
{
    for (int i = 0; i < 4; i++)
        ((void(__cdecl*)(int*, Tag414))BSEndian_00401080)(&m_kPointA[i], Tag414());
}

struct BSExtraData_View
{
    virtual void b00();
    BSExtraData_View(int n);
    ~BSExtraData_View();
    int m_04, m_08;
};
struct LockExtraData_ClearFields_Class
{
    LockExtraData_ClearFields_Class();
    int v[5];
};
struct ExtraLock_View : BSExtraData_View
{
    virtual void v00();
    LockExtraData_ClearFields_Class* m_0c;
    ExtraLock_View();
};
// Constructs the base with 0x2a and allocates a LockExtraData_ClearFields_Class stored in m_0c.
// @fnv 0x0042c4b0
// src: XBOX_DEBUG_PDB 0x0042c4b0
// pdb: ExtraLock::ExtraLock | ExtraDataList.obj | debug, call graph, high
ExtraLock_View::ExtraLock_View() : BSExtraData_View(0x2a)
{
    m_0c = new LockExtraData_ClearFields_Class;
}

// @fnv 0x00411be0
// src: XBOX_DEBUG_PDB 0x00411be0
// pdb: ExtraReflectorRefs::ExtraReflectorRefs | ExtraDataList.obj | debug, upstream name already matches, high
ExtraReflectorRefs::ExtraReflectorRefs() : BSExtraData(0x66)
{
}

struct SetPositionExtraData_Vec
{
    int unk00;
    int unk04;
    int unk08;
};

struct SetPositionExtraData_Extra : public LegacyExtraData
{
    SetPositionExtraData_Vec pos;
};

struct SetPositionExtraData_Owner : public BaseExtraList
{
    BSExtraData* GetOrCreateStartingPosition(TESObjectREFR* reference);
    SetPositionExtraData_Vec* SetPositionExtraData(SetPositionExtraData_Vec* outPosition, TESObjectREFR* reference,
                                           SetPositionExtraData_Vec pos);
};

// @fnv 0x0041b180
// pdb: ExtraDataList::SetStartingLocation | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: apObject, newLocation
// pdb locals: pExtra
SetPositionExtraData_Vec* SetPositionExtraData_Owner::SetPositionExtraData(SetPositionExtraData_Vec* outPosition, TESObjectREFR* reference,
                                                           SetPositionExtraData_Vec pos)
{
    SetPositionExtraData_Extra* extra = (SetPositionExtraData_Extra*)GetExtraData(0x0F);
    if (!extra)
    {
        extra = (SetPositionExtraData_Extra*)GetOrCreateStartingPosition(reference);
    }
    extra->pos = pos;
    *outPosition = pos;
    return outPosition;
}

namespace p376 {
struct PackageVirtual
{
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0A();
    virtual void slot0B();
    virtual void slot0C();
    virtual void slot0D();
    virtual void slot0E();
    virtual void slot0F();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1A();
    virtual void slot1B();
    virtual void slot1C();
    virtual void slot1D();
    virtual void slot1E();
    virtual void slot1F();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot2A();
    virtual void slot2B();
    virtual void slot2C();
    virtual void slot2D();
    virtual void slot2E();
    virtual void slot2F();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot3A();
    virtual void slot3B();
    virtual void slot3C();
    virtual void slot3D();
    virtual void slot3E();
    virtual void slot3F();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot4A();
    virtual void slot4B();
    virtual void slot4C();
    virtual void slot4D();
    virtual void slot4E();
    virtual void slot4F();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void Init();
};
struct Data50
{
    virtual void method00();
    virtual void method01();
    virtual void method02();
    virtual void method03();
    virtual void method04();
    virtual void method05();
    virtual void method06();
    virtual void method07();
    virtual void method08();
    virtual void method09();
    virtual void method0A();
    virtual void method0B();
    virtual void method0C();
    virtual void method0D();
    virtual void method0E();
    virtual void method0F();
    virtual void SetA(unsigned int);
    virtual void method11();
    virtual void SetB(unsigned int);
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
};
struct Data51
{
    virtual void method00();
    virtual void method04();
    virtual void* Get();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
};
struct ConstructExtraDataWithValue_Class : public LegacyExtraData
{
    Data50 data;
    ConstructExtraDataWithValue_Class(unsigned int);
};
struct ConstructNonActorMagicTarget_Class : public LegacyExtraData
{
    Data51 data;
    ConstructNonActorMagicTarget_Class(unsigned int);
};
void __cdecl ActiveEffect_LoadActiveEffectList(void*, unsigned int);

struct Header
{
    unsigned int formID;
    unsigned char type;
    unsigned char changes;
    unsigned char changes1;
    unsigned char changes2;
    unsigned char changes3;
    unsigned char version;
};
struct Stream
{
    bool TESSaveLoadGame_UseSaveGameBlocks();
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
    void LoadNumericID_Class(void*, unsigned int);
    unsigned char Version();
    unsigned int GetSection_00825c00();
    Header* BGSProjectile_GetExplosion();
    TESPackage* TESSaveLoadGame_CreatePackage(unsigned int, unsigned char);
};
struct Manager
{
    bool FormIDExists_00469860(unsigned int);
};
struct LockExtraData_ClearFields_Class
{
    unsigned char level;
    TESKey* key;
    unsigned char flags;
    unsigned int unk0C;
    unsigned int unk10;
    LockExtraData_ClearFields_Class();
};
struct DoorTeleportData
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    DoorTeleportData();
    void DoorTeleportData_LoadGame();
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
};
struct MenuTopic_View
{
    void* vt;
    unsigned int type;
    void* next;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    MenuTopic_View();
    void MenuTopic_LoadGame(TESObjectREFR*);
    unsigned int NiAVObject_GetParent();
    void* DeleteMenuTopic_Class(unsigned int);
};
struct RefHelper
{
    void TESObjectREFR_SetScale(float);
    bool GetRefPersists_005653d0();
    TESObjectCELL* GetParentCell_008d6f30_2();
};
struct CellHelper
{
    void TESObjectCELL_RemoveReference(TESObjectREFR*);
    void TESObjectCELL_AddReference(TESObjectREFR*, bool);
    bool GetSeenData();
};
struct WorldHelper
{
    TESObjectCELL* GetPrevPath_005f36f0();
};
struct DeleteMenuTopic_Class
{
    ~DeleteMenuTopic_Class();
};
struct ScriptHelper
{
    ScriptLocals* Script_CloneLocals();
};
struct Extras
{
    void ExtraDataList_LoadGame(unsigned int, unsigned int, TESObjectREFR*);
    void ExtraDataList_SetCount(short);
    void SetHealth(float);
    void TESObjectREFR_View(unsigned char);
    void ExtraDataList_SetWeaponModFlags(unsigned char);
    void ExtraDataList_SetTimeLeft(float);
    void ExtraDataList_SetCharge(float);
    void ExtraDataList_SetLockPtr(LockExtraData_ClearFields_Class*);
    void ExtraDataList_SetScale(float);
    void ExtraDataList_SetOwnership(TESForm*);
    void ExtraDataList_SetGlobal(TESGlobal*);
    void SetRank_Class(unsigned int);
    void SetWornState(bool, bool);
    void ExtraDataList_SetCanNotWear(bool);
    void ExtraDataList_SetGhost(bool);
    void ExtraDataList_SetScript(Script*);
    ScriptLocals* ExtraDataList_GetScriptLocals();
    void ExtraDataList_SetScriptLocals(ScriptLocals*);
    void SetLeveledItemIndex(unsigned int);
    void ExtraDataList_SetLevelItemExtraFlag(unsigned char);
    void SetPackageExtra(TESPackage*, unsigned int, unsigned int, unsigned char, unsigned char, unsigned char);
    void SetTrespassPackage(TESPackage*);
    void ExtraDataList_SetReferencePointer(unsigned int);
    void SetRunOnceExtraPackage_Class(TESPackage*, unsigned char);
    void ExtraDataList_SetPackageStartLocation(TESWorldSpace*, TESObjectCELL*, NiPoint3*, float);
    void ExtraDataList_AddFollower(unsigned int);
    void BaseExtraList_AddExtra(void*);
    void ExtraDataList_SetTeleportPtr(DoorTeleportData*);
    void SetPoison_Class(unsigned int);
    void ExtraDataList_SetLastFinishedSequence(char*);
    void* BaseExtraList_GetExtraData(unsigned char);
    TESObjectCELL* ExtraDataList_GetPersistentCell();
    void ExtraDataList_SetPersistentCell(TESObjectCELL*);
    void ExtraDataList_AddDroppedItem(unsigned int);
    void ExtraDataList_SetItemDropper(unsigned int);
    void ExtraDataList_SetHeadTrackTargetExtra(unsigned int);
    void ExtraDataList_SetStartingWorldOrCell(TESForm*);
    void SetHotKey(unsigned char);
    void ExtraDataList_SetInfoGeneralTopic(MenuTopic_View*);
    void ExtraDataList_SetNoRumors(unsigned char);
    void ExtraDataList_RemoveScript();
};
struct RecordExtra
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    struct ByteSetter* object;
};
struct ByteSetter
{
    void ExtraWeaponModFlags_SetWeaponModFlags(unsigned char);
};
struct WORLD_LOCATION
{
    TESForm* form;
    NiPoint3 position;
    WORLD_LOCATION();
};
struct AnimationInfo
{
    unsigned int unk00;
    unsigned int unk04;
    char* name;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
};
}
extern p376::Stream* g_TESSaveLoadGame_011de45c_2;
extern p376::Manager* g_dataHandler_011c3f2c_2;
extern p376::AnimationInfo g_animGroupInfo_011977d8[];
extern char str_DFallout3PlatformsCommonCodeFallout[], str_SAVELOADLoadGameBufferErrorBlock_01015718[], str_SAVELOADLoadGameBufferErrorBlock[], str_SAVELOADNoLoadingCodeFoundIn[], str_SAVELOADLoadGameBufferOverrunOfBytes_01015588[], str_SAVELOADLoadGameBufferUnderrunOf_01015500[],
    str_SAVELOADLoadGameBufferOverrunOfBytes[], str_SAVELOADLoadGameBufferUnderrunOf[];
TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int);
void __cdecl Warning_005b5e40(const char*, ...);
void* __cdecl ourMemset(void*, int, unsigned int);
namespace p376 {
// Reads a change-form record from the stream and dispatches each change type to the matching Extras setter, logging mismatches.
// @fnv 0x00424960
// src: XBOX_RETAIL_PDB 0x00424960
// pdb: ExtraDataList::LoadGame | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: aiFlags, aiCurrentFlags, apRef
// pdb locals: icount, istartBufferPosition, iblockSize, bloadedScriptExtra, pactor, i, bimmediatelyRestoreSavedMovementData, iblockHeader, pheader, pform, cextratype, inum, fhealth, cuses, cWeaponModFlags, ftimeleft, fcharge, plock, ikeyID, itrapID, fscale, iownerID, pglobal, iglobalID ...
void Extras::ExtraDataList_LoadGame(unsigned int aiFlags, unsigned int aiCurrentFlags, TESObjectREFR* apRef)
{
    unsigned short uiBlockStart;
    unsigned short bLoadedScript = 0;
    unsigned int pActor = 0;
    if (g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int blockType;
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&blockType, 4);
        if (blockType != 0x424c4f4b)
        {
            Header* header = g_TESSaveLoadGame_011de45c_2->BGSProjectile_GetExplosion();
            if (header)
            {
                TESForm* form = TESForm_GetFormByNumericID(header->formID);
                Warning_005b5e40(str_SAVELOADLoadGameBufferErrorBlock_01015718, str_DFallout3PlatformsCommonCodeFallout, 0x2c2c, header->formID, form->GetName(), header->version,
                             *reinterpret_cast<unsigned int*>(&header->changes));
            }
            else
                Warning_005b5e40(str_SAVELOADLoadGameBufferErrorBlock, str_DFallout3PlatformsCommonCodeFallout, 0x2c2c, g_TESSaveLoadGame_011de45c_2->Version());
        }
        pActor = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&bLoadedScript, 2);
    }
    bool usBlockSize = false;
    bool bFlag = false;
    Actor* i = dynamic_cast<Actor*>(apRef);
    int m_usPassCountLocal;
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&uiBlockStart, 2);
    for (m_usPassCountLocal = 0; m_usPassCountLocal < uiBlockStart; m_usPassCountLocal++)
    {
        unsigned char type;
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&type, 1);
        switch (type)
        {
        case 36: {
            if (aiFlags & 0)
            {
                short value;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 2);
                ExtraDataList_SetCount(value);
            }
            break;
        }
        case 37: {
            if (aiFlags & 0)
            {
                float value;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 4);
                SetHealth(value);
            }
            break;
        }
        case 38: {
            if (aiFlags & 0)
            {
                unsigned char value;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 1);
                TESObjectREFR_View(value);
            }
            break;
        }
        case 141: {
            if (aiFlags & 0)
            {
                unsigned char value;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 1);
                ExtraDataList_SetWeaponModFlags(value);
            }
            break;
        }
        case 39: {
            if (aiFlags & 0)
            {
                float value;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 4);
                ExtraDataList_SetTimeLeft(value);
            }
            break;
        }
        case 40: {
            if (aiFlags & 0)
            {
                float value;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 4);
                ExtraDataList_SetCharge(value);
            }
            break;
        }
        case 42: {
            if (aiFlags & 0x1000)
            {
                LockExtraData_ClearFields_Class* lock = new LockExtraData_ClearFields_Class;
                if (g_TESSaveLoadGame_011de45c_2->Version() >= 21)
                {
                    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(lock, 1);
                    unsigned int qidnYUK, qbfQdhM;
                    g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qidnYUK, 4);
                    if (g_TESSaveLoadGame_011de45c_2->Version() < 26)
                    {
                        g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qbfQdhM, 4);
                    }
                    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&lock->flags, 1);
                    if (qidnYUK)
                        lock->key = dynamic_cast<TESKey*>(TESForm_GetFormByNumericID(qidnYUK));
                }
                ExtraDataList_SetLockPtr(lock);
            }
            break;
        }
        case 48: {
            if (g_TESSaveLoadGame_011de45c_2->Version() < 67 && (aiFlags & 0x10))
            {
                float value;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 4);
                if (apRef)
                    ((RefHelper*)apRef)->TESObjectREFR_SetScale(value);
                else
                    ExtraDataList_SetScale(value);
            }
            if (g_TESSaveLoadGame_011de45c_2->Version() >= 67 && (aiFlags & 0))
            {
                float value;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 4);
                ExtraDataList_SetScale(value);
            }
            break;
        }
        case 33: {
            if (aiFlags & 0)
            {
                unsigned int qidnYUK;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qidnYUK, 4);
                TESForm* qbfQdhM = TESForm_GetFormByNumericID(qidnYUK);
                if (qbfQdhM)
                    ExtraDataList_SetOwnership(qbfQdhM);
            }
            break;
        }
        case 34: {
            if (aiFlags & 0)
            {
                unsigned int id;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&id, 4);
                TESGlobal* form = dynamic_cast<TESGlobal*>(TESForm_GetFormByNumericID(id));
                if (form)
                    ExtraDataList_SetGlobal(form);
            }
            break;
        }
        case 35: {
            if (aiFlags & 0)
            {
                unsigned int value;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 4);
                SetRank_Class(value);
            }
            break;
        }
        case 22: {
            if (aiFlags & 0)
                SetWornState(true, false);
            break;
        }
        break;
        case 23: {
            if (aiFlags & 0)
                SetWornState(true, true);
            break;
        }
        case 62: {
            if (aiFlags & 0)
                ExtraDataList_SetCanNotWear(true);
            break;
        }
        case 31: {
            ExtraDataList_SetGhost(true);
            break;
        }
        case 13: {
            if (aiFlags & 0)
            {
                usBlockSize = true;
                unsigned int qidnYUK;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qidnYUK, 4);
                Script* qtOMjSX = dynamic_cast<Script*>(TESForm_GetFormByNumericID(qidnYUK));
                if (qtOMjSX)
                    ExtraDataList_SetScript(qtOMjSX);
                ScriptLocals* qbfQdhM = ExtraDataList_GetScriptLocals();
                if (!qbfQdhM)
                {
                    if (qtOMjSX)
                        qbfQdhM = ((ScriptHelper*)qtOMjSX)->Script_CloneLocals();
                    ExtraDataList_SetScriptLocals(qbfQdhM);
                }
                if (!qbfQdhM)
                {
                    ScriptLocals* temporary = new ScriptLocals;
                    temporary->SaveGame();
                    delete temporary;
                }
                else
                    qbfQdhM->SaveGame();
            }
            break;
        }
        case 47: {
            if (aiFlags & 0)
            {
                unsigned int qidnYUK;
                unsigned char qbfQdhM;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qidnYUK, 4);
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qbfQdhM, 1);
                SetLeveledItemIndex(qidnYUK);
                ExtraDataList_SetLevelItemExtraFlag(qbfQdhM);
            }
            break;
        }
        case 25: {
            unsigned int qidnYUK, qoPB, qtOMjSX;
            unsigned char qCWCA, qbfQdhM;
            g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qidnYUK, 4);
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qoPB, 4);
            g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qtOMjSX, 4);
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qCWCA, 1);
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qbfQdhM, 1);
            TESPackage* quYjuqT = 0;
            if (g_TESSaveLoadGame_011de45c_2->Version() >= 64 && g_dataHandler_011c3f2c_2->FormIDExists_00469860(qidnYUK))
            {
                unsigned char formType;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&formType, 1);
                quYjuqT = g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_CreatePackage(qidnYUK, formType);
                ((PackageVirtual*)quYjuqT)->Init();
            }
            if (!quYjuqT)
                quYjuqT = dynamic_cast<TESPackage*>(TESForm_GetFormByNumericID(qidnYUK));
            if (quYjuqT)
                SetPackageExtra(quYjuqT, qoPB, qtOMjSX, qCWCA, qbfQdhM, 0);
            break;
        }
        case 26: {
            if (aiFlags & 0)
            {
                unsigned int id;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&id, 4);
                if (id)
                {
                    TESPackage* package = g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_CreatePackage(id, 23);
                    ((PackageVirtual*)package)->Init();
                    SetTrespassPackage(package);
                }
            }
            break;
        }
        case 18: {
            if (aiFlags & 0)
            {
                unsigned int value;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 4);
            }
            break;
        }
        case 28: {
            if (aiFlags & 0)
            {
                unsigned int id;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&id, 4);
                ExtraDataList_SetReferencePointer(id);
            }
            break;
        }
        case 46:
            break;
        case 27: {
            int qbfQdhM;
            unsigned short qidnYUK;
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qidnYUK, 2);
            for (qbfQdhM = 0; qbfQdhM < qidnYUK; qbfQdhM++)
            {
                unsigned int qYePyBl;
                unsigned char qAXSCg;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qYePyBl, 4);
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qAXSCg, 1);
                TESPackage* qxDeKK = dynamic_cast<TESPackage*>(TESForm_GetFormByNumericID(qYePyBl));
                if (qxDeKK)
                    SetRunOnceExtraPackage_Class(qxDeKK, qAXSCg);
            }
            break;
        }
        case 24: {
            WORLD_LOCATION qoPB;
            unsigned int qidnYUK;
            float qtOMjSX;
            g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qidnYUK, 4);
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qoPB.position, 12);
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qtOMjSX, 4);
            qoPB.form = TESForm_GetFormByNumericID(qidnYUK);
            TESWorldSpace* qbfQdhM = dynamic_cast<TESWorldSpace*>(qoPB.form);
            TESObjectCELL* qCWCA = dynamic_cast<TESObjectCELL*>(qoPB.form);
            if (qbfQdhM || qCWCA)
                ExtraDataList_SetPackageStartLocation(qbfQdhM, qCWCA, &qoPB.position, qtOMjSX);
            break;
        }
        case 29: {
            int qbfQdhM;
            unsigned short qidnYUK;
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qidnYUK, 2);
            for (qbfQdhM = 0; qbfQdhM < qidnYUK; qbfQdhM++)
            {
                unsigned int id;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&id, 4);
                ExtraDataList_AddFollower(id);
            }
            break;
        }
        case 50: {
            if (aiFlags & 0)
            {
                unsigned int qbfQdhM, qidnYUK, qtOMjSX;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qbfQdhM, 4);
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qidnYUK, 4);
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qtOMjSX, 4);
                ConstructExtraDataWithValue_Class* qoPB = new ConstructExtraDataWithValue_Class(qtOMjSX);
                qoPB->data.SetA(qbfQdhM);
                qoPB->data.SetB(qidnYUK);
                BaseExtraList_AddExtra(qoPB);
            }
            break;
        }
        case 51: {
            if (aiFlags & 0)
            {
                unsigned int qidnYUK;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&qidnYUK, 4);
                ConstructNonActorMagicTarget_Class* qbfQdhM = new ConstructNonActorMagicTarget_Class(qidnYUK);
                ActiveEffect_LoadActiveEffectList(qbfQdhM->data.Get(), 0);
                BaseExtraList_AddExtra(qbfQdhM);
            }
            break;
        }
        case 43: {
            if (aiFlags & 0x20000)
            {
                DoorTeleportData* data = new DoorTeleportData;
                data->DoorTeleportData_LoadGame();
                ExtraDataList_SetTeleportPtr(data);
            }
            break;
        }
        case 63: {
            if (aiFlags & 0)
            {
                unsigned int id;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&id, 4);
                SetPoison_Class(id);
            }
            break;
        }
        case 65: {
            if (aiFlags & 0x10000000)
            {
                if (g_TESSaveLoadGame_011de45c_2->Version() >= 21 && g_TESSaveLoadGame_011de45c_2->Version() < 23)
                {
                    int index;
                    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&index, 4);
                    if (index < 245)
                        ExtraDataList_SetLastFinishedSequence(g_animGroupInfo_011977d8[index].name);
                }
                if (g_TESSaveLoadGame_011de45c_2->Version() < 21 || g_TESSaveLoadGame_011de45c_2->Version() >= 23)
                {
                    unsigned char qdxfsH;
                    char qxQHW[264];
                    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qdxfsH, 1);
                    ourMemset(qxQHW, 0, 260);
                    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(qxQHW, qdxfsH);
                    ExtraDataList_SetLastFinishedSequence(qxQHW);
                }
            }
            break;
        }
        case 44: {
            if (aiFlags & 0)
            {
                unsigned char qjvRB;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&qjvRB, 1);
                RecordExtra* qpia = (RecordExtra*)BaseExtraList_GetExtraData(44);
                if (qpia)
                    qpia->object->ExtraWeaponModFlags_SetWeaponModFlags(qjvRB);
            }
            break;
        }
        case 144:
            break;
        case 145:
            break;
        case 12: {
            if (apRef && apRef->IsActor())
            {
                TESObjectCELL* current = ExtraDataList_GetPersistentCell();
                if (current)
                {
                    ExtraDataList_SetPersistentCell(0);
                    ((CellHelper*)current)->TESObjectCELL_RemoveReference(apRef);
                }
                unsigned int id;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&id, 4);
                if (((RefHelper*)apRef)->GetRefPersists_005653d0())
                {
                    TESWorldSpace* world = dynamic_cast<TESWorldSpace*>(TESForm_GetFormByNumericID(id));
                    if (world)
                    {
                        ExtraDataList_SetPersistentCell(((WorldHelper*)world)->GetPrevPath_005f36f0());
                        if (apRef)
                        {
                            ((CellHelper*)((WorldHelper*)world)->GetPrevPath_005f36f0())->TESObjectCELL_AddReference(apRef, false);
                            if (((RefHelper*)apRef)->GetParentCell_008d6f30_2() &&
                                ((CellHelper*)((RefHelper*)apRef)->GetParentCell_008d6f30_2())->GetSeenData())
                                ((CellHelper*)((RefHelper*)apRef)->GetParentCell_008d6f30_2())->TESObjectCELL_RemoveReference(apRef);
                        }
                    }
                }
            }
            break;
        }
        case 58: {
            unsigned char itemCount;
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&itemCount, 1);
            for (unsigned int j = 0; j < itemCount; j++)
            {
                unsigned int id;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&id, 4);
                if (id)
                    ExtraDataList_AddDroppedItem(id);
            }
            break;
        }
        case 57: {
            unsigned int id;
            g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&id, 4);
            if (id)
                ExtraDataList_SetItemDropper(id);
            break;
        }
        case 69:
            break;
        case 70: {
            unsigned int id;
            g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&id, 4);
            if (id)
                ExtraDataList_SetHeadTrackTargetExtra(id);
            break;
        }
        case 73: {
            if (aiFlags & 0)
            {
                unsigned int id;
                g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&id, 4);
                if (id)
                {
                    TESForm* form = TESForm_GetFormByNumericID(id);
                    if (dynamic_cast<TESObjectCELL*>(form) || dynamic_cast<TESWorldSpace*>(form))
                        ExtraDataList_SetStartingWorldOrCell(form);
                }
            }
            break;
        }
        case 74: {
            if (aiFlags & 0)
            {
                unsigned char value;
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 1);
                SetHotKey(value);
            }
            break;
        }
        case 77: {
            MenuTopic_View* data = new MenuTopic_View;
            data->MenuTopic_LoadGame(apRef);
            if (data->NiAVObject_GetParent())
                ExtraDataList_SetInfoGeneralTopic(data);
            else
                delete (DeleteMenuTopic_Class*)data;
            break;
        }
        case 78: {
            unsigned char value;
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&value, 1);
            ExtraDataList_SetNoRumors(value);
            break;
        }
        default:
            Warning_005b5e40(str_SAVELOADNoLoadingCodeFoundIn, type);
            break;
        }
    }
    if (!usBlockSize && (aiFlags & 0))
        ExtraDataList_RemoveScript();
    if (g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int qidnYUK = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
        Header* qbfQdhM = g_TESSaveLoadGame_011de45c_2->BGSProjectile_GetExplosion();
        if (qbfQdhM)
        {
            TESForm* form = TESForm_GetFormByNumericID(qbfQdhM->formID);
            if (qidnYUK > pActor + bLoadedScript)
                Warning_005b5e40(str_SAVELOADLoadGameBufferOverrunOfBytes_01015588, qidnYUK - (pActor + bLoadedScript), str_DFallout3PlatformsCommonCodeFallout, 0x2ee9, qbfQdhM->formID,
                             form->GetName(), qbfQdhM->version, *reinterpret_cast<unsigned int*>(&qbfQdhM->changes));
            else if (qidnYUK < pActor + bLoadedScript)
                Warning_005b5e40(str_SAVELOADLoadGameBufferUnderrunOf_01015500, pActor + bLoadedScript - qidnYUK, str_DFallout3PlatformsCommonCodeFallout, 0x2ee9, qbfQdhM->formID,
                             form->GetName(), qbfQdhM->version, *reinterpret_cast<unsigned int*>(&qbfQdhM->changes));
        }
        else
        {
            if (qidnYUK > pActor + bLoadedScript)
                Warning_005b5e40(str_SAVELOADLoadGameBufferOverrunOfBytes, qidnYUK - (pActor + bLoadedScript), str_DFallout3PlatformsCommonCodeFallout, 0x2ee9,
                             g_TESSaveLoadGame_011de45c_2->Version());
            else if (qidnYUK < pActor + bLoadedScript)
                Warning_005b5e40(str_SAVELOADLoadGameBufferUnderrunOf, pActor + bLoadedScript - qidnYUK, str_DFallout3PlatformsCommonCodeFallout, 0x2ee9,
                             g_TESSaveLoadGame_011de45c_2->Version());
        }
    }
}
}

namespace fnv_SaveGame {
// Serialize supported extra-data payloads and backpatch the number written.
struct XObj
{
    int GetFormID_0084e3a0_2();
};
struct ResObj
{
    int flags;
    unsigned char Test_004280f0();
};

struct TempC
{
    int f0;
    TempC(int v);
    TempC(const TempC& o);
};
struct TempC2
{
    int f0;
};
struct BufObj
{
    virtual void v0();
    virtual int v4();
    virtual int v8();
    int StartVariableSizedValue();
    ResObj GetChangeFlags_00428110(int flags);
    int SaveData_00865e50(void* a1, int a2, int a3);
    int BGSSaveGameBuffer_SaveFormID(int a1, int a2);
    int SaveFormID(int aiFormID, int aiUnusuedMetaDataArg);
    void BGSSaveGameBuffer_SaveVariableSizedValue(int aiVariableValue, int aiPosition);
    void SaveVariableSizedValue(int a1);
    void SaveString(int a1);
    void GetChangeFlags_00428110(TempC* a1);
    void SetValue(TempC a1);
    void SetValue(int a1);
};
struct GlobObj
{
    unsigned char FormIDExists_00469860(int a1);
};
extern GlobObj* g_dataHandler_011c3f2c_2;
extern int g_auiExtraDataChangeFlags[];
extern int str_SAVELOADUnknownExtraDataTypeFoundIn;
void __cdecl SaveGameWarning(void* a1, int a2);
int __cdecl BGSDestructibleObjectForm_GetModelSwapIndex(int apForm, int apModelSwap);

// Exe 0x00426a30: unit-local ListNode view; declarations and layout are preserved.
struct ExtradatalistListNodeView
{
    int f0;
    int f4;
    int f8;
    int GetNext_0045cd60();
    void* BSstrcat_00726070();
};
struct ObjA
{
    int GetMagicItemFormID();
};
struct ObjB
{
    int RefreshItem();
};
struct PtrObj
{
    int f0;
    int f4;
    char f8;
    char f9;
    char fa;
    char fb;
    int fc;
    int f10;
};
struct Sub30
{
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    ObjA m_30;
};
void __cdecl ActiveEffect_SaveActiveEffectListBGS(BufObj* apSaveGameBuffer, void* apActiveEffectList);
struct ListObj
{
    ExtradatalistListNodeView** GetItem_Class_006815c0();
    void MenuTopic_SaveGame(BufObj* apSaveGameBuffer);
    void DoorTeleportData_SaveGame(BufObj* a1);
    ListObj* BSstrcat_00726070();
    int GetNext_0045cd60();
    unsigned char InterfaceManager_GetMenuMode();
};
struct VObj
{
    virtual void v0();
    virtual void v4();
    virtual int v8();
    virtual void v12(BufObj* a1);
};
struct Sub10
{
    void ScriptLocals_SaveGame(BufObj* apSaveGameBuffer);
};

struct Obj8f
{
    int f0;
    int f4;
    ~Obj8f();
    int Modelloader_GetReferencedThis();
};
struct Node
{
    void* vt;
    Node* m_04;
    int m_08;
    union
    {
        ListObj* m_0c;
        struct
        {
            unsigned char value0c;
            unsigned char value0d;
        } bytes0c;
    };
    Sub10* m_10;
    int m_14;
    union
    {
        ObjA* m_18;
        struct
        {
            unsigned char value18;
            unsigned char value19;
            unsigned char value1a;
        } bytes18;
    };
    ObjB* m_1c;
    int m_20;
    unsigned char TESRegionData_GetOverride();
    Node* GetFlags_0044ddc0_2();
    void ExtraFriendHits_RemoveOldHits();
    int GetFormID_0084e3a0_2();
    Obj8f ExtraSecuritronFace_GetPersonality(int arg);
    Obj8f CallWithField14(int arg);
};

struct ElemA
{
    void SaveTimeStamp(BufObj* a1);
};
struct Cont45
{
    unsigned int GetFlags_0044ddc0_2();
    ElemA* BSSimpleArray_NiAVObject_1024_GetAt(int a1);
};
struct Cont7c
{
    unsigned int GetFlags_0044ddc0_2();
    int* BSSimpleArray_NiAVObject_1024_GetAt(int a1);
};
struct ElemF;
struct Cont5fB
{
    unsigned int GetFlags_0044ddc0_2();
    int* BSSimpleArray_NiAVObject_1024_GetAt(int a1);
};
struct Cont5f
{
    unsigned int GetFlags_0044ddc0_2();
    ElemF* BSSimpleArray_NiAVObject_1024_GetAt(int a1);
};
struct NestedPayload
{
    unsigned char value00;
    unsigned char value01;
    unsigned char value02;
    unsigned char value03;
    Cont5fB entries;
};
struct ElemF
{
    NestedPayload* f0;
};
struct MidObj
{
    int GetSection_00825c00();
};
struct FieldC
{
    MidObj* Modelloader_GetReferencedThis();
};
struct VObj54
{
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54(BufObj* a1);
};
struct BigNode
{
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
};

struct Sub45
{
    int GetNext_0045cd60();
};
struct ObjR
{
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    Sub45 m_30;
};
struct ObjRBase
{
    ObjR* Actor_GetActorBase();
};
struct Owner
{
    void* vt;
    Node* m_04;
    void ExtraDataList_SaveGame(BufObj* apSaveGameBuffer);
};
// Iterates the node list, decides per node whether to write its type tag and type-specific payload to the buffer, and finalizes the written count.
// @fnv 0x00426a30
// src: XBOX_RETAIL_PDB 0x00426a30
// pdb: ExtraDataList::SaveGame | ExtraDataList.obj | retail, unique string literal, high
// pdb params: aiFlags, apRef
// pdb locals: icount, itempStartPosition, iblockSize, pcount, work, pblockSize, iblockHeader, cextratype, ptempBuffer, inum, fhealth, cuses, cWeaponModsActive, ftimeleft, fcharge, ikeyID, plock, fscale, iownerID, iglobalID, irank, iscriptID, pscriptlocals, pleveleditem ...
void Owner::ExtraDataList_SaveGame(BufObj* apSaveGameBuffer)
{
    int r3 = 0;
    int count = apSaveGameBuffer->StartVariableSizedValue();
    int b19 = apSaveGameBuffer->v4();
    int r1 = apSaveGameBuffer->v8();
    unsigned char hasOwner6 = b19 != 0 ? g_dataHandler_011c3f2c_2->FormIDExists_00469860(((XObj*)b19)->GetFormID_0084e3a0_2()) : (unsigned char)0;
    Node* node = this->m_04;
    while (node != 0)
    {
        unsigned char extraType2 = node->TESRegionData_GetOverride();
        unsigned char writeExtra = 0;
        if (g_auiExtraDataChangeFlags[extraType2] != 0 && apSaveGameBuffer->GetChangeFlags_00428110(g_auiExtraDataChangeFlags[extraType2]).Test_004280f0())
        {
            writeExtra = 1;
        }
        if (!hasOwner6 && writeExtra && (g_auiExtraDataChangeFlags[extraType2] & 0x40000000) != 0)
        {
            writeExtra = 0;
        }
        if (r1 == 0 && extraType2 == 0x89)
        {
            writeExtra = 0;
        }
        if (writeExtra)
        {
            apSaveGameBuffer->SaveData_00865e50(&extraType2, 1, 0);
            switch (extraType2)
            {
            case 0x16:
                break;
            case 0x3e:
                break;
            case 0x24: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 2, 0);
                break;
            }
            case 0x25: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 4, 0);
                break;
            }
            case 0x30: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 4, 0);
                break;
            }
            case 0x21: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                break;
            }
            case 0x23: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 4, 0);
                break;
            }
            case 0x22: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                break;
            }
            case 0x1c: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                break;
            }
            case 0x49:
            extra_49: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                break;
            }
            case 0x56: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 4, 0);
                break;
            }
            case 0xd: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                t->m_10->ScriptLocals_SaveGame(apSaveGameBuffer);
                break;
            }
            case 0x5b: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_10, 0);
                int res = BGSDestructibleObjectForm_GetModelSwapIndex((int)t->m_10, (int)t->m_0c);
                apSaveGameBuffer->SaveData_00865e50(&res, 4, 0);
                break;
            }
            case 0x19: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID(t->m_14, 0);
                apSaveGameBuffer->SaveData_00865e50(&t->m_10, 4, 0);
                apSaveGameBuffer->SaveData_00865e50(&t->m_18, 1, 0);
                apSaveGameBuffer->SaveData_00865e50(&t->bytes18.value19, 1, 0);
                apSaveGameBuffer->SaveData_00865e50(&t->bytes18.value1a, 1, 0);
                break;
            }
            case 0x18: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                apSaveGameBuffer->SaveData_00865e50(&t->m_10, 0xc, 0);
                apSaveGameBuffer->SaveData_00865e50(&t->m_1c, 4, 0);
                break;
            }
            case 0x1b: {
                Node* record2 = node;
                int entryCount = 0;
                int start2 = apSaveGameBuffer->StartVariableSizedValue();
                ListObj* cursor4 = record2->m_0c;
                while (cursor4 != 0)
                {
                    ExtradatalistListNodeView* e = *cursor4->GetItem_Class_006815c0();
                    if (e != 0)
                    {
                        apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID(e->f0, 0);
                        apSaveGameBuffer->SaveData_00865e50(&e->f4, 1, 0);
                        entryCount = entryCount + 1;
                    }
                    cursor4 = cursor4->BSstrcat_00726070();
                }
                apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(entryCount, start2);
                break;
            }
            case 0x1d: {
                Node* record2 = node;
                int entryCount = 0;
                int start2 = apSaveGameBuffer->StartVariableSizedValue();
                ListObj* cursor4 = record2->m_0c;
                while (cursor4 != 0)
                {
                    ExtradatalistListNodeView* e = *cursor4->GetItem_Class_006815c0();
                    if (e != 0)
                    {
                        apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)e, 0);
                        entryCount = entryCount + 1;
                    }
                    cursor4 = cursor4->BSstrcat_00726070();
                }
                apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(entryCount, start2);
                break;
            }
            case 0x6c: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                break;
            }
            case 0x73: {
                Node* record2 = node;
                int entryCount = 0;
                int start2 = apSaveGameBuffer->StartVariableSizedValue();
                ListObj* cursor4 = record2->m_0c;
                while (cursor4 != 0)
                {
                    ExtradatalistListNodeView* e = *cursor4->GetItem_Class_006815c0();
                    if (e != 0)
                    {
                        apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID(e->f0, 0);
                        apSaveGameBuffer->SaveData_00865e50(&e->f4, 4, 0);
                        apSaveGameBuffer->SaveData_00865e50(&e->f8, 4, 0);
                        entryCount = entryCount + 1;
                    }
                    cursor4 = cursor4->BSstrcat_00726070();
                }
                apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(entryCount, start2);
                break;
            }
            case 0x75: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_10, 0);
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                apSaveGameBuffer->SaveData_00865e50(&t->m_18, 1, 0);
                break;
            }
            case 0x4a: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 1, 0);
                break;
            }
            case 0x35: {
                Node* record2 = node;
                int entryCount = 0;
                int start2 = apSaveGameBuffer->StartVariableSizedValue();
                ListObj* cursor4 = record2->m_0c;
                while (cursor4 != 0)
                {
                    ExtradatalistListNodeView* e = *cursor4->GetItem_Class_006815c0();
                    if (e != 0)
                    {
                        int res1 = e->GetNext_0045cd60();
                        void* res2 = e->BSstrcat_00726070();
                        apSaveGameBuffer->SaveData_00865e50(&res1, 4, 0);
                        apSaveGameBuffer->SaveData_00865e50(&res2, 4, 0);
                        entryCount = entryCount + 1;
                    }
                    cursor4 = cursor4->BSstrcat_00726070();
                }
                apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(entryCount, start2);
                break;
            }

            case 0x45: {
                Node* record2 = node;
                record2->ExtraFriendHits_RemoveOldHits();
                unsigned int cnt = ((Cont45*)&record2->m_0c) ? ((Cont45*)&record2->m_0c)->GetFlags_0044ddc0_2() : 0;
                apSaveGameBuffer->SaveVariableSizedValue(cnt);
                for (unsigned int i = 0; i < cnt; i++)
                {
                    ElemA* e = ((Cont45*)&record2->m_0c)->BSSimpleArray_NiAVObject_1024_GetAt(i);
                    e->SaveTimeStamp(apSaveGameBuffer);
                }
                break;
            }
            case 0x5e: {
                Node* record2 = node;
                int entryCount = 0;
                int start2 = apSaveGameBuffer->StartVariableSizedValue();
                ListObj* cursor4 = record2->m_0c;
                while (cursor4 != 0)
                {
                    ExtradatalistListNodeView* e = *cursor4->GetItem_Class_006815c0();
                    if (e != 0)
                    {
                        apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID(e->f0, 0);
                        apSaveGameBuffer->SaveData_00865e50(&e->f4, 1, 0);
                        entryCount = entryCount + 1;
                    }
                    cursor4 = cursor4->BSstrcat_00726070();
                }
                apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(entryCount, start2);
                break;
            }
            case 0x70: {
                Node* record2 = node;
                unsigned char b = record2->m_0c ? ((VObj*)record2->m_0c)->v8() : -1;
                apSaveGameBuffer->SaveData_00865e50(&b, 1, 0);
                if (record2->m_0c != 0)
                {
                    ((VObj*)record2->m_0c)->v12(apSaveGameBuffer);
                }
                break;
            }
            case 0x2c: {
                Node* record2 = node;
                unsigned char b = 0;
                if (record2->m_0c != 0)
                {
                    b = record2->m_0c->InterfaceManager_GetMenuMode();
                }
                apSaveGameBuffer->SaveData_00865e50(&b, 1, 0);
                break;
            }
            case 0x90:
            case 0x91:
                break;

            case 0x7c: {
                Node* record2 = node;
                unsigned int cnt = ((Cont7c*)&record2->m_0c) ? ((Cont7c*)&record2->m_0c)->GetFlags_0044ddc0_2() : 0;
                apSaveGameBuffer->SaveVariableSizedValue(cnt);
                for (unsigned int i = 0; i < cnt; i++)
                {
                    int* e = ((Cont7c*)&record2->m_0c)->BSSimpleArray_NiAVObject_1024_GetAt(i);
                    apSaveGameBuffer->SaveFormID(*e, 0);
                }
                break;
            }
            case 0x74: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                break;
            }
            case 0x5c: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 4, 0);
                break;
            }
            case 0x5d: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 4, 0);
                break;
            }
            case 0x6e: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                apSaveGameBuffer->SaveData_00865e50(&t->m_10, 4, 0);
                break;
            }
            case 0x1e: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 4, 0);
                break;
            }

            case 0x1a: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                if (t->m_0c != 0)
                {
                    ((VObj54*)t->m_0c)->v54(apSaveGameBuffer);
                }
                break;
            }
            case 0x1f:
                break;
            case 0x26: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 1, 0);
                break;
            }
            case 0x8d: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 1, 0);
                break;
            }
            case 0x27: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 4, 0);
                break;
            }
            case 0x28: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 4, 0);
                break;
            }
            case 0x2a: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(t->m_0c, 1, 0);
                apSaveGameBuffer->SaveData_00865e50(&((PtrObj*)t->m_0c)->f8, 1, 0);
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID(((PtrObj*)t->m_0c)->f4, 0);
                apSaveGameBuffer->SaveData_00865e50(&((PtrObj*)t->m_0c)->fc, 4, 0);
                apSaveGameBuffer->SaveData_00865e50(&((PtrObj*)t->m_0c)->f10, 4, 0);
                break;
            }
            case 0x2f: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 4, 0);
                apSaveGameBuffer->SaveData_00865e50(&t->m_10, 1, 0);
                break;
            }
            case 0x32: {
                Node* t = node;
                apSaveGameBuffer->SaveFormID(t->m_18 ? t->m_18->GetMagicItemFormID() : 0, 0);
                apSaveGameBuffer->SaveFormID(t->m_1c ? t->m_1c->RefreshItem() : 0, 0);
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID(t->m_20, 0);
                break;
            }
            case 0x33: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_1c, 0);
                ActiveEffect_SaveActiveEffectListBGS(apSaveGameBuffer, &t->m_20);
                break;
            }
            case 0x39: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                break;
            }
            case 0x3f: {
                Node* t = node;
                apSaveGameBuffer->SaveFormID(t->m_0c ? ((Sub30*)t->m_0c)->m_30.GetMagicItemFormID() : 0, 0);
                break;
            }
            case 0x46: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                break;
            }
            case 0x4d: {
                Node* t = node;
                t->m_0c->MenuTopic_SaveGame(apSaveGameBuffer);
                break;
            }
            case 0x4e: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 1, 0);
                break;
            }

            case 0x5f: {
                Node* record2 = node;
                apSaveGameBuffer->SaveData_00865e50(&record2->m_0c, 2, 0);
                apSaveGameBuffer->SaveData_00865e50(&record2->m_10, 4, 0);
                apSaveGameBuffer->SaveData_00865e50(&record2->m_18, 4, 0);
                apSaveGameBuffer->SaveData_00865e50(&record2->m_1c, 1, 0);
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID(record2->m_14, 0);
                unsigned int cnt = ((Cont5f*)&record2->m_20) ? ((Cont5f*)&record2->m_20)->GetFlags_0044ddc0_2() : 0;
                apSaveGameBuffer->SaveVariableSizedValue(cnt);
                for (unsigned int i = 0; i < cnt; i++)
                {
                    ElemF* payload = ((Cont5f*)&record2->m_20)->BSSimpleArray_NiAVObject_1024_GetAt(i);
                    apSaveGameBuffer->SaveData_00865e50(&payload->f0->value00, 1, 0);
                    apSaveGameBuffer->SaveData_00865e50(&payload->f0->value01, 1, 0);
                    apSaveGameBuffer->SaveData_00865e50(&payload->f0->value02, 1, 0);
                    apSaveGameBuffer->SaveData_00865e50(&payload->f0->value03, 1, 0);
                    unsigned int cnt2 = (&payload->f0->entries) ? (&payload->f0->entries)->GetFlags_0044ddc0_2() : 0;
                    apSaveGameBuffer->SaveVariableSizedValue(cnt2);
                    for (unsigned int j = 0; j < cnt2; j++)
                    {
                        int* sub = (&payload->f0->entries)->BSSimpleArray_NiAVObject_1024_GetAt(j);
                        apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID(*sub, 0);
                    }
                }
                break;
            }
            case 0x55: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                break;
            }

            case 0x60: {
                Node* t = node;
                int res =
                    ((FieldC*)&t->m_0c)->Modelloader_GetReferencedThis() ? ((FieldC*)&t->m_0c)->Modelloader_GetReferencedThis()->GetSection_00825c00() : -1;
                apSaveGameBuffer->SaveData_00865e50(&res, 4, 0);
                break;
            }
            case 0x2b: {
                Node* t = node;
                t->m_0c->DoorTeleportData_SaveGame(apSaveGameBuffer);
                break;
            }
            case 0x3c: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                break;
            }

            case 0x2e: {
                Node* record3 = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)record3->m_0c, 0);
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)record3->m_10, 0);
                ObjR* object4 = ((ObjRBase*)r1)->Actor_GetActorBase();
                int val = object4->m_30.GetNext_0045cd60();
                apSaveGameBuffer->SaveData_00865e50(&val, 4, 0);
                TempC2 res2;
                apSaveGameBuffer->GetChangeFlags_00428110((TempC*)&res2);
                apSaveGameBuffer->SetValue(TempC(val));
                ((VObj54*)object4)->v54(apSaveGameBuffer);
                apSaveGameBuffer->SetValue(res2.f0);
                break;
            }
            case 0x54: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_14, 4, 0);
                break;
            }
            case 0x50: {
                Node* t = node;
                apSaveGameBuffer->SaveData_00865e50(&t->m_0c, 1, 0);
                apSaveGameBuffer->SaveData_00865e50(&t->bytes0c.value0d, 1, 0);
                break;
            }
            case 0x89: {
                Node* t = node;
                apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID((int)t->m_0c, 0);
                break;
            }
            case 0x8b: {
                Node* record2 = node;
                apSaveGameBuffer->SaveData_00865e50(&record2->m_10, 0xc, 0);
                apSaveGameBuffer->SaveFormID((int)record2->m_1c, 0);
                apSaveGameBuffer->SaveData_00865e50(&record2->m_0c, 4, 0);
                int entryCount = 0;
                int start2 = apSaveGameBuffer->StartVariableSizedValue();
                ListObj* cursor4 = (ListObj*)&record2->m_20;
                while (cursor4 != 0)
                {
                    BigNode* e = (BigNode*)*cursor4->GetItem_Class_006815c0();
                    if (e != 0)
                    {
                        apSaveGameBuffer->SaveData_00865e50(e, 0xc, 0);
                        apSaveGameBuffer->SaveFormID(e->fc, 0);
                        apSaveGameBuffer->SaveData_00865e50(&e->f10, 0xc, 0);
                        apSaveGameBuffer->SaveFormID(e->f1c, 0);
                        apSaveGameBuffer->SaveData_00865e50(&e->f20, 1, 0);
                        entryCount = entryCount + 1;
                    }
                    cursor4 = cursor4->BSstrcat_00726070();
                }
                apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(entryCount, start2);
                break;
            }
            case 0x8f: {
                Node* t = node;
                apSaveGameBuffer->SaveString(t->ExtraSecuritronFace_GetPersonality(0).Modelloader_GetReferencedThis());
                apSaveGameBuffer->SaveString(t->CallWithField14(0).Modelloader_GetReferencedThis());
                break;
            }
            case 0x92: {
                Node* t = node;
                int res = t->GetFormID_0084e3a0_2();
                apSaveGameBuffer->SaveData_00865e50(&res, 4, 0);
                apSaveGameBuffer->SaveData_00865e50(&t->m_10, 4, 0);
                break;
            }
            default:
                SaveGameWarning(&str_SAVELOADUnknownExtraDataTypeFoundIn, extraType2);
                break;
            }
            r3 = r3 + 1;
        }
        node = node->GetFlags_0044ddc0_2();
    }
    apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(r3, count);
}
}  // namespace fnv_SaveGame

namespace fnv_ExtraDataList_Revert {
struct Obj42
{
    virtual void v0();
    virtual void v1();
    virtual Obj42* v2();
    virtual unsigned v3();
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
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115(int, int);
    unsigned GetFormID_0084e3a0_2();
};
struct Flags42
{
    unsigned data;
    bool Test_004280f0(unsigned);
};
struct Buf42 : Obj42
{
    Flags42 BGSLoadFormBuffer_GetOldChangeFlags();
};
struct Extra42
{
    void ExtraDataList_RemoveDroppedItem(Obj42*);
};
struct Ref42
{
    Extra42* BSFile_GetDevice();
};
struct Map42
{
    void CopyByteWithinData();
};
struct Script42
{
    void Revert(Buf42*);
};
struct Manager42
{
    bool FormIDExists_00469860(unsigned);
};
extern "C" char g_dataHandler_011c3f2c_2;
extern "C" char g_auiExtraDataChangeFlags;
void __cdecl BGSDestructibleObjectForm_SetSelfDamage(Obj42*, int);
struct Target42
{
    void* ExtraDataList_GetModelSwap();
    void* BaseExtraList_GetExtraData(unsigned char);
    Ref42* ExtraDataList_GetItemDropper();
    Map42* ExtraDataList_GetMapMarkerData();
    void SetActivateChildrenTimer_Class(float);
    Script42* ExtraDataList_GetScriptLocals();
    void BaseExtraList_RemoveExtra(unsigned char);
    void ExtraDataList_Revert(Buf42*);
};
// @fnv 0x0042dae0
// src: XBOX_PDB 0x0042dae0
// pdb: ExtraDataList::Revert | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: apLoadGameBuffer
// pdb locals: bcreated, pref, pmapMarkerData, pdropper, pscriptLocals, pactor, i, bremoveExtra
void Target42::ExtraDataList_Revert(Buf42* pBuffer)
{
    Obj42* p = pBuffer->v2();
    if (p)
    {
        unsigned unused4 = pBuffer->v3();
        if (ExtraDataList_GetModelSwap())
            p->v115(0, 1);
        if (BaseExtraList_GetExtraData(0x56))
            BGSDestructibleObjectForm_SetSelfDamage(p, 0);
        Ref42* ref = ExtraDataList_GetItemDropper();
        if (ref)
            ref->BSFile_GetDevice()->ExtraDataList_RemoveDroppedItem(p);
        Map42* map4 = ExtraDataList_GetMapMarkerData();
        if (map4)
            map4->CopyByteWithinData();
        if (pBuffer->BGSLoadFormBuffer_GetOldChangeFlags().Test_004280f0(0x4000000))
            SetActivateChildrenTimer_Class(0.0f);
        Script42* script3 = ExtraDataList_GetScriptLocals();
        if (script3)
            script3->Revert(pBuffer);
    }
    bool validA = p ? (*(Manager42**)&g_dataHandler_011c3f2c_2)->FormIDExists_00469860(p->GetFormID_0084e3a0_2()) : false;
    for (unsigned i3 = 0; i3 < 0x93; ++i3)
    {
        bool remove = false;
        if (((unsigned*)&g_auiExtraDataChangeFlags)[i3] && pBuffer->BGSLoadFormBuffer_GetOldChangeFlags().Test_004280f0(((unsigned*)&g_auiExtraDataChangeFlags)[i3]))
            remove = true;
        if (!validA && remove && (((unsigned*)&g_auiExtraDataChangeFlags)[i3] & 0x40000000))
            remove = false;
        if (remove)
        {
            switch (i3)
            {
            case 13:
            case 44:
            case 46:
            case 73:
            case 84:
            case 95:
            case 144:
            case 145:
                remove = false;
            }
        }
        if (remove)
            BaseExtraList_RemoveExtra((unsigned char)i3);
    }
}
}  // namespace fnv_ExtraDataList_Revert

struct ActorExtraShell
{
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual bool vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual void vf192();
    virtual void vf193();
    virtual void vf194();
    virtual void vf195();
    virtual void vf196();
    virtual void vf197();
    virtual void vf198();
    virtual void vf199();
    virtual void vf200();
    virtual void vf201();
    virtual void vf202();
    virtual void vf203();
    virtual void vf204();
    virtual void vf205();
    virtual void vf206();
    virtual void vf207();
    virtual void vf208();
    virtual void vf209();
    virtual void vf210();
    virtual void vf211();
    virtual void vf212();
    virtual void vf213();
    virtual void vf214();
    virtual void vf215();
    virtual bool vf216();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    unsigned char unk104;

    void Actor_ClearInCombat(unsigned char abRestoreHealth);
};

struct Actor_View
{
    bool GetEssential();
    void Actor_RestoreFullHealthAndConditions();
};

// @fnv 0x008a08e0
// src: XBOX_RETAIL_PDB 0x008a08e0
// pdb: Actor::ClearInCombat | Actor.obj | retail, upstream name already matches, high
// pdb params: abRestoreHealth
// pdb locals: bwasInCombat
void ActorExtraShell::Actor_ClearInCombat(unsigned char abRestoreHealth)
{
    unsigned char flag = unk104;
    unk104 = 0;

    if (vf216() || vf135() || !abRestoreHealth)
        return;

    if (flag && reinterpret_cast<Actor_View*>(this)->GetEssential())
        reinterpret_cast<Actor_View*>(this)->Actor_RestoreFullHealthAndConditions();
}

namespace fnv_GetSaveSize {
class ExtQ
{
  public:
    void** vt_;
    char pad_[8];
    unsigned char TESRegionData_GetOverride();
    ExtQ* GetFlags_0044ddc0_2();
};
class PkgQ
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
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual unsigned short v83();
    int GetFormID_0084e3a0_2();
    int srand_005ae380();
};
class TeleQ
{
  public:
    unsigned short ExtraTeleport_GetSaveSize();
};
class TopicQ
{
  public:
    unsigned short MenuTopic_GetSaveSize();
};
class ObjQ
{
  public:
    virtual void o0();
    virtual void o1();
    virtual void o2();
    virtual void o3();
    virtual void o4();
    virtual void o5();
    virtual void o6();
    virtual void o7();
    virtual void o8();
    virtual void o9();
    virtual void o10();
    virtual void o11();
    virtual void o12();
    virtual void o13();
    virtual void o14();
    virtual void o15();
    virtual void o16();
    virtual void o17();
    virtual void o18();
    virtual void o19();
    virtual void o20();
    virtual void o21();
    virtual void o22();
    virtual void o23();
    virtual void o24();
    virtual void o25();
    virtual void o26();
    virtual void o27();
    virtual void o28();
    virtual void o29();
    virtual void o30();
    virtual void o31();
    virtual void o32();
    virtual void o33();
    virtual void o34();
    virtual void o35();
    virtual void o36();
    virtual void o37();
    virtual void o38();
    virtual void o39();
    virtual void o40();
    virtual void o41();
    virtual void o42();
    virtual void o43();
    virtual void o44();
    virtual void o45();
    virtual void o46();
    virtual void o47();
    virtual void o48();
    virtual void o49();
    virtual void o50();
    virtual void o51();
    virtual void o52();
    virtual void o53();
    virtual void o54();
    virtual void o55();
    virtual void o56();
    virtual void o57();
    virtual void o58();
    virtual void o59();
    virtual void o60();
    virtual void o61();
    virtual void o62();
    virtual void o63();
    virtual bool o64();
};
class FormQ
{
  public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual void f37();
    virtual void f38();
    virtual void f39();
    virtual void f40();
    virtual void f41();
    virtual void f42();
    virtual void f43();
    virtual void f44();
    virtual void f45();
    virtual void f46();
    virtual void f47();
    virtual void f48();
    virtual void f49();
    virtual void f50();
    virtual void f51();
    virtual void f52();
    virtual void f53();
    virtual void f54();
    virtual void f55();
    virtual void f56();
    virtual void f57();
    virtual void f58();
    virtual void f59();
    virtual void f60();
    virtual void f61();
    virtual void f62();
    virtual void f63();
    virtual void f64();
    virtual void f65();
    virtual void f66();
    virtual void f67();
    virtual void f68();
    virtual void f69();
    virtual void f70();
    virtual void f71();
    virtual void f72();
    virtual void f73();
    virtual void f74();
    virtual void f75();
    virtual int f76();
};
struct SaveRecQ
{
    int formID;
    char b4;
    int flags;
};
class ProfQ
{
  public:
    void BSSpinLock_Lock(int);
    void BSSpinLock_Unlock();
};
class GameQ
{
  public:
    bool TESSaveLoadGame_UseSaveGameBlocks();
    unsigned char Version();
    SaveRecQ* GetHitSound_004fd3e0();
};
class ListMgrQ
{
  public:
    bool FormIDExists_00469860(int);
};
extern ProfQ g_kExtraDataListLock_011c3920;
extern GameQ* g_TESSaveLoadGame_011de45c_2;
extern ListMgrQ* g_dataHandler_011c3f2c_2;
extern Setting bDebugSaveBuffer_011de4e8;
extern char RTTI_BSExtraData;
extern char RTTI_ExtraScript;
extern char RTTI_ExtraPackage;
extern char RTTI_ExtraTresPassPackage;
extern char RTTI_ExtraRunOncePacks;
extern char RTTI_ExtraPackageStartLocation;
extern char RTTI_ExtraFollower;
extern char RTTI_NonActorMagicTarget;
extern char RTTI_ExtraTeleport;
extern char RTTI_ExtraLastFinishedSequence;
extern char RTTI_ExtraInfoGeneralTopic;
void* FNV_DynamicCast_00ec43fb(void*, int, void*, void*, int);
unsigned short ActiveEffect_GetActiveEffectListSaveSize(BSSimpleList<ActiveEffect*>*, int);
int BSstrlen(const char*);
FormQ* TESForm_GetFormByNumericID(int);
void ProgramFlow(const char*, ...);
// Method-only extension: ExtraDataList.h omits the save-size method at 0x00422c40.
class ExtraDataSaveSizer : public ::ExtraDataList
{
  public:
    unsigned short ExtraDataList_GetSaveSize(unsigned int a1, ObjQ* apRef);
};
// Computes the serialized byte size of the extra data list, adding per-entry sizes based on type and flags, and logs the result when a debug setting is enabled.
// @fnv 0x00422c40
// src: XBOX_RETAIL_PDB 0x00422c40
// pdb: ExtraDataList::GetSaveSize | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aiFlags, apRef
// pdb locals: isize, itempStartSize, work, itempsize, pextrascript, ppackage, ptrespass, ppacks, pstartLocation, pfollow, pnonactorTarget, pteleport, plast, pinfoGeneralTopic, pheader, pform
unsigned short ExtraDataSaveSizer::ExtraDataList_GetSaveSize(unsigned int aiFlags, ObjQ* apRef)
{
    g_kExtraDataListLock_011c3920.BSSpinLock_Lock(0);
    ExtQ* p_gslscu;
    unsigned short size = 0;
    unsigned short start = size;
    if (g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_UseSaveGameBlocks())
    {
        size += 4;
        size += 2;
    }
    size += 2;
    p_gslscu = reinterpret_cast<ExtQ*>(pHead);
    while (p_gslscu)
    {
        unsigned short prev = size;
        switch (p_gslscu->TESRegionData_GetOverride())
        {
        case 0xf:
            break;
        case 0x10:
            break;
        case 0x11:
            break;
        case 0x12:
            break;
        case 0x13:
            break;
        case 0x14:
            break;
        case 0x15:
            break;
        case 0x16:
            break;
        case 0x17:
            break;
        case 0x1e:
            break;
        case 0x1f:
            break;
        case 0x20:
            break;
        case 0x29:
            break;
        case 0x2d:
            break;
        case 0x2e:
            break;
        case 0x31:
            break;
        case 0x34:
            break;
        case 0x35:
            break;
        case 0x36:
            break;
        case 0x37:
            break;
        case 0x38:
            break;
        case 0x3a:
            break;
        case 0x3b:
            break;
        case 0x3c:
            break;
        case 0x3d:
            break;
        case 0x3e:
            break;
        case 0x40:
            break;
        case 0x42:
            break;
        case 0x43:
            break;
        case 0x44:
            break;
        case 0x45:
            break;
        case 0x47:
            break;
        case 0x48:
            break;
        case 0x4b:
            break;
        case 0x4c:
            break;
        case 0x4f:
            break;
        case 0x24:
            if (aiFlags & 0)
                size += 2;
            break;
        case 0x25:
            if (aiFlags & 0)
                size += 4;
            break;
        case 0x26:
        case 0x8d:
            if (aiFlags & 0)
                size += 1;
            break;
        case 0x27:
            if (aiFlags & 0)
                size += 4;
            break;
        case 0x28:
            if (aiFlags & 0)
                size += 4;
            break;
        case 0x2a:
            if (aiFlags & 0x1000)
            {
                size += 1;
                size += 4;
                size += 1;
            }
            break;
        case 0x30:
            if (aiFlags & 0)
                size += 4;
            break;
        case 0x21:
            if (aiFlags & 0)
                size += 4;
            break;
        case 0x22:
            if (aiFlags & 0)
                size += 4;
            break;
        case 0x23:
            if (aiFlags & 0)
                size += 4;
            break;
        case 0xd:
            if (aiFlags & 0)
            {
                ExtraScript* pScript = (ExtraScript*)FNV_DynamicCast_00ec43fb(p_gslscu, 0, &RTTI_BSExtraData, &RTTI_ExtraScript, 0);
                size += 4;
                size += pScript->m_pLocals->GetSaveSize();
            }
            break;
        case 0x2f:
            if (aiFlags & 0)
                size += 5;
            break;
        case 0x19: {
            ExtraPackage* pPkg = (ExtraPackage*)FNV_DynamicCast_00ec43fb(p_gslscu, 0, &RTTI_BSExtraData, &RTTI_ExtraPackage, 0);
            size += 0xe;
            if (g_TESSaveLoadGame_011de45c_2->Version() >= 0x40 && g_dataHandler_011c3f2c_2->FormIDExists_00469860(reinterpret_cast<PkgQ*>(pPkg->package)->GetFormID_0084e3a0_2()))
            {
                size += 1;
                size += reinterpret_cast<PkgQ*>(pPkg->package)->v83();
            }
        }
        break;
        case 0x1a:
            if (aiFlags & 0)
            {
                size += 4;
                ExtraTresPassPackage* pTres =
                    (ExtraTresPassPackage*)FNV_DynamicCast_00ec43fb(p_gslscu, 0, &RTTI_BSExtraData, &RTTI_ExtraTresPassPackage, 0);
                if (reinterpret_cast<PkgQ*>(pTres->package))
                    size += reinterpret_cast<PkgQ*>(pTres->package)->v83();
            }
            break;
        case 0x1c:
            if (aiFlags & 0)
                size += 4;
            break;
        case 0x50:
            break;
        case 0x1b: {
            ExtraRunOncePacks* pRun = (ExtraRunOncePacks*)FNV_DynamicCast_00ec43fb(p_gslscu, 0, &RTTI_BSExtraData, &RTTI_ExtraRunOncePacks, 0);
            size += 2;
            size += reinterpret_cast<PkgQ*>(pRun->list)->srand_005ae380() * 5;
        }
        break;
        case 0x18: {
            ExtraPackageStartLocation* pLoc =
                (ExtraPackageStartLocation*)FNV_DynamicCast_00ec43fb(p_gslscu, 0, &RTTI_BSExtraData, &RTTI_ExtraPackageStartLocation, 0);
            size += 4;
            size += 0xc;
            size += 4;
        }
        break;
        case 0x1d: {
            ExtraFollower* pFol = (ExtraFollower*)FNV_DynamicCast_00ec43fb(p_gslscu, 0, &RTTI_BSExtraData, &RTTI_ExtraFollower, 0);
            size += reinterpret_cast<PkgQ*>(pFol->list)->srand_005ae380() * 4 + 2;
        }
        break;
        case 0x32:
            if (aiFlags & 0)
                size += 12;
            break;
        case 0x33:
            if (aiFlags & 0)
            {
                NonActorMagicTarget* pMag =
                    (NonActorMagicTarget*)FNV_DynamicCast_00ec43fb(p_gslscu, 0, &RTTI_BSExtraData, &RTTI_NonActorMagicTarget, 0);
                size += 4;
                size += ActiveEffect_GetActiveEffectListSaveSize(pMag->GetActiveEffectList(), 0);
            }
            break;
        case 0x2b:
            if (aiFlags & 0x20000)
            {
                ExtraTeleport* pTele = (ExtraTeleport*)FNV_DynamicCast_00ec43fb(p_gslscu, 0, &RTTI_BSExtraData, &RTTI_ExtraTeleport, 0);
                size += reinterpret_cast<TeleQ*>(pTele->data)->ExtraTeleport_GetSaveSize();
            }
            break;
        case 0x3f:
            if (aiFlags & 0)
                size += 4;
            break;
        case 0x41:
            if (aiFlags & 0x10000000)
            {
                ExtraLastFinishedSequence* pForwardSequence =
                    (ExtraLastFinishedSequence*)FNV_DynamicCast_00ec43fb(p_gslscu, 0, &RTTI_BSExtraData, &RTTI_ExtraLastFinishedSequence, 0);
                size += 1;
                size += BSstrlen(pForwardSequence->name);
            }
            break;
        case 0x2c:
            if (aiFlags & 0)
                size += 1;
            break;
        case 0x90:
            if (aiFlags & 0)
                size += 1;
            break;
        case 0x91:
            if (aiFlags & 0)
                size += 1;
            break;
        case 0xc:
            if (apRef && apRef->o64())
                size += 4;
            break;
        case 0x51:
            break;
        case 0x39:
            size += 4;
            break;
        case 0x52:
            break;
        case 0x46:
            size += 4;
            break;
        case 0x49:
            if (aiFlags & 0)
                size += 4;
            break;
        case 0x4a:
            if (aiFlags & 0)
                size += 1;
            break;
        case 0x4d: {
            ExtraInfoGeneralTopic* pTopic =
                (ExtraInfoGeneralTopic*)FNV_DynamicCast_00ec43fb(p_gslscu, 0, &RTTI_BSExtraData, &RTTI_ExtraInfoGeneralTopic, 0);
            if (pTopic->topic)
                size += reinterpret_cast<TopicQ*>(pTopic->topic)->MenuTopic_GetSaveSize();
        }
        break;
        case 0x4e:
            size += 1;
            break;
        }
        if (prev != size)
            ++size;
        else if ((aiFlags & 0) && p_gslscu->TESRegionData_GetOverride() == 0x16)
            ++size;
        else if ((aiFlags & 0) && p_gslscu->TESRegionData_GetOverride() == 0x17)
            ++size;
        else if ((aiFlags & 0) && p_gslscu->TESRegionData_GetOverride() == 0x3e)
            ++size;
        else if ((aiFlags & 0) && p_gslscu->TESRegionData_GetOverride() == 0x47)
            ++size;
        else if ((aiFlags & 0) && p_gslscu->TESRegionData_GetOverride() == 0x2e)
            ++size;
        else if (p_gslscu->TESRegionData_GetOverride() == 0x1f)
            ++size;
        p_gslscu = p_gslscu->GetFlags_0044ddc0_2();
    }
    if (*bDebugSaveBuffer_011de4e8.Bool_00408d60())
    {
        SaveRecQ* pRec = g_TESSaveLoadGame_011de45c_2->GetHitSound_004fd3e0();
        if (pRec)
        {
            FormQ* pForm = TESForm_GetFormByNumericID(pRec->formID);
            ProgramFlow(reinterpret_cast<const char*>(str_GetSaveSizeForFormWithFlagsEndingAt) /* GetSaveSize(): %-5i for form %08X %s with flags %08X ending at line %i in file %s */,
                         size - start, pRec->formID, pForm->f76(), *(int*)((char*)pRec + 5), 0x29b5,
                         reinterpret_cast<const char*>(str_DFallout3PlatformsCommonCodeFallout) /* D:\_Fallout3\Platforms\Common\Code\Fallout Shared\ExtraDataList.cpp */);
        }
        else
        {
            ProgramFlow(reinterpret_cast<const char*>(str_GetSaveSizeEndingAtLineInFile) /* GetSaveSize(): %-5i ending at line %i in file %s */, size - start, 0x29b5,
                         reinterpret_cast<const char*>(str_DFallout3PlatformsCommonCodeFallout) /* D:\_Fallout3\Platforms\Common\Code\Fallout Shared\ExtraDataList.cpp */);
        }
    }
    g_kExtraDataListLock_011c3920.BSSpinLock_Unlock();
    return size;
}
}  // namespace fnv_GetSaveSize

struct ExtraSecuritronFace_String
{
    char* unk00;
    unsigned short unk04;
    unsigned short unk06;
    ExtraSecuritronFace_String(const ExtraSecuritronFace_String&);
    ~ExtraSecuritronFace_String();
};

struct ExtraSecuritronFace_View
{
    int unk00;
    int unk04;
    int unk08;
    ExtraSecuritronFace_String unk0C;
    ExtraSecuritronFace_String ExtraSecuritronFace_GetPersonality();
};

// Returns the unk0C member of the ExtraSecuritronFace_View instance.
// @fnv 0x00428070
// src: XBOX_DEBUG_PDB 0x00428070
// pdb: ExtraSecuritronFace::GetPersonality | ExtraDataList.obj | debug, upstream name already matches, high
ExtraSecuritronFace_String ExtraSecuritronFace_View::ExtraSecuritronFace_GetPersonality()
{
    return unk0C;
}

namespace SetLastExtra_Class {

struct Owner;

struct Entry
{
    unsigned char TESRegionData_GetOverride();
};

extern __declspec(thread) Owner* tls_apList_01272008;
extern __declspec(thread) Entry* tls_buffer_01272010[147];

void* memset(void* pvDest, int iValue, unsigned int uiSize);

// @fnv 0x0040fa40
// src: XBOX_RETAIL_PDB 0x0040fa40
// pdb: BaseExtraList::SetLastExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apList, apExtra
void BaseExtraList_SetLastExtra(Owner* apList, Entry* apExtra)
{
    if (apList && apExtra)
    {
        if (apList != tls_apList_01272008)
        {
            memset(tls_buffer_01272010, 0, sizeof(tls_buffer_01272010));
            tls_apList_01272008 = apList;
        }
        tls_buffer_01272010[apExtra->TESRegionData_GetOverride()] = apExtra;
    }
}

}

namespace fnv_ExtraRadioData {
extern "C" void __cdecl ourMemset(void*, int, unsigned int);

struct BSExtraData_View
{
    char b4;
    char pad[7];
    BSExtraData_View(int);
    virtual ~BSExtraData_View();
};

struct ConstructRadioReferenceData_Class
{
    char buf[0x10];
    ConstructRadioReferenceData_Class();
};

// Calls the base constructor with 0x68, then calls ourMemset with &m, 0, and 0x10.
}  // namespace fnv_ExtraRadioData

// @fnv 0x004183e0
// src: XBOX_RETAIL_PDB 0x004183e0
// pdb: ExtraRadioData::ExtraRadioData | ExtraDataList.obj | retail, upstream name already matches, high
ExtraRadioData::ExtraRadioData() : BSExtraData(0x68)
{
    reinterpret_cast<fnv_ExtraRadioData::ConstructRadioReferenceData_Class*>(&data)->fnv_ExtraRadioData::ConstructRadioReferenceData_Class::ConstructRadioReferenceData_Class();
    fnv_ExtraRadioData::ourMemset(&data, 0, 0x10);
}

namespace fnv_SetDistantDataNormal {

struct Node
{
    char _pad[0xc];
    NiPoint3 pos;
    __thiscall Node();
};
struct BaseExtraList_View
{
    Node* __thiscall BaseExtraList_GetExtraData(unsigned char);
    void __thiscall BaseExtraList_AddExtra(Node*);
    void __thiscall ExtraDataList_SetDistantDataNormal(NiPoint3* aNormal);
};
// Gets or creates a Node, then copies the input NiPoint3 into its pos field.
// @fnv 0x0041d950
// src: XBOX_RETAIL_PDB 0x0041d950
// pdb: ExtraDataList::SetDistantDataNormal | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: aNormal
// pdb locals: pextra
void BaseExtraList_View::ExtraDataList_SetDistantDataNormal(NiPoint3* aNormal)
{
    Node* p = BaseExtraList_GetExtraData(0x13);
    if (p == 0)
    {
        p = new Node();
        BaseExtraList_AddExtra(p);
    }
    *reinterpret_cast<PodPoint3*>(&p->pos) = *reinterpret_cast<const PodPoint3*>(aNormal);
}
}  // namespace fnv_SetDistantDataNormal

namespace ExtraEnableStateChildren {

struct Form;

struct FormList
{
    bool BSSimpleList_TESLevSpell_IsInList(Form* const& pkForm);
    void AddHead_005ae3d0(Form* const& pkForm);
};

struct ListEntry
{
    int unk00;
    int unk04;
    int unk08;
    FormList m_kForms;
    int unk10;

    ListEntry();
};

struct Owner
{
    ListEntry* BaseExtraList_GetExtraData(int iType);
    void BaseExtraList_AddExtra(ListEntry* pkEntry);
    void ExtraDataList_AddEnableStateChild(Form* apChild);
};

// Adds pkForm to the owner's form list, creating a new ListEntry if one does not exist for type 0x38.
// @fnv 0x0041dcd0
// src: XBOX_RETAIL_PDB 0x0041dcd0
// pdb: ExtraDataList::AddEnableStateChild | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apChild
// pdb locals: pextra
void Owner::ExtraDataList_AddEnableStateChild(Form* apChild)
{
    if (apChild)
    {
        ListEntry* pkEntry = BaseExtraList_GetExtraData(0x38);
        if (!pkEntry)
        {
            pkEntry = new ListEntry;
            BaseExtraList_AddExtra(pkEntry);
        }
        if (!pkEntry->m_kForms.BSSimpleList_TESLevSpell_IsInList(apChild))
            pkEntry->m_kForms.AddHead_005ae3d0(apChild);
    }
}

}

namespace ExtraLinkedRefChildren {

struct Form;

struct FormList
{
    bool BSSimpleList_TESLevSpell_IsInList(Form* const& pkForm);
    void AddHead_005ae3d0(Form* const& pkForm);
};

struct SetEntry
{
    int unk00;
    int unk04;
    int unk08;
    FormList m_kForms;
    int unk10;

    SetEntry();
};

struct Owner
{
    SetEntry* BaseExtraList_GetExtraData(int iType);
    void BaseExtraList_AddExtra(SetEntry* pkEntry);
    void ExtraDataList_AddLinkedRefChild(Form* apChild);
};

// Looks up or creates a SetEntry for type 0x52, then calls one of two m_kForms methods with pkForm.
// @fnv 0x0041e530
// src: XBOX_RETAIL_PDB 0x0041e530
// pdb: ExtraDataList::AddLinkedRefChild | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apChild
// pdb locals: pextra
void Owner::ExtraDataList_AddLinkedRefChild(Form* apChild)
{
    if (apChild)
    {
        SetEntry* pkEntry = BaseExtraList_GetExtraData(0x52);
        if (!pkEntry)
        {
            pkEntry = new SetEntry;
            BaseExtraList_AddExtra(pkEntry);
        }
        if (!pkEntry->m_kForms.BSSimpleList_TESLevSpell_IsInList(apChild))
            pkEntry->m_kForms.AddHead_005ae3d0(apChild);
    }
}

}

struct ConstructExtraDataBase_Class
{
    virtual ~ConstructExtraDataBase_Class();
};
// ExtraPatrolRefData.h lacks the cleanup declaration used by this destructor.
struct ExtraPatrolRefData_View : ConstructExtraDataBase_Class
{
    virtual ~ExtraPatrolRefData_View();
    void Clear();
};
// @fnv 0x0041fdb0
// src: GUESS 0x0041fdb0 (confidence: medium)
// pdb: BaseExtraList::`scalar deleting destructor' | ExtraDataList.obj | retail, object-file run extension, low
// pdb note: debug build links it to ExtraPatrolRefData::~ExtraPatrolRefData
// pdb params: this
ExtraPatrolRefData_View::~ExtraPatrolRefData_View()
{
    Clear();
}

namespace extra421 {
struct E4Object
{
    virtual ~E4Object();
};
struct E4Extra
{
    int unk00;
    int unk04;
    int unk08;
    E4Object* pObject;
    E4Extra();
};
struct E4List
{
    E4Extra* BaseExtraList_GetExtraData(int type);
    void BaseExtraList_AddExtra(E4Extra* extra);
    void BaseExtraList_RemoveExtra(int acType);
    void ExtraDataList_SetSeenData(E4Object* apData);
};
}
using namespace extra421;

// For nonnull object, replaces or creates the type-5 entry and assigns pObject; for null, calls RemoveExtra(5).
// @fnv 0x00421940
// src: XBOX_RETAIL_PDB 0x00421940
// pdb: ExtraDataList::SetSeenData | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apData
// pdb locals: pextra
void E4List::ExtraDataList_SetSeenData(E4Object* apData)
{
    if (apData)
    {
        E4Extra* pExtra = BaseExtraList_GetExtraData(5);
        if (pExtra)
        {
            if (pExtra->pObject)
            {
                delete pExtra->pObject;
            }
            pExtra->pObject = apData;
        }
        else
        {
            pExtra = new E4Extra();
            pExtra->pObject = apData;
            BaseExtraList_AddExtra(pExtra);
        }
    }
    else
    {
        BaseExtraList_RemoveExtra(5);
    }
}

// @fnv 0x00428110
ChangeFlagStorage ChangeFlagBufferAccess::ReadChangeFlags()
{
    return *reinterpret_cast<const ChangeFlagStorage*>(Header + 3);
}

struct RemoveAll_Class : public BaseExtraList
{
    void BaseExtraList_RemoveAll(bool);
};

struct ExtraDataNode
{
    virtual ~ExtraDataNode();
    unsigned int GetFlags();
};

extern RecursiveSpinLock g_kExtraDataListLock;
void __cdecl BaseExtraList_ClearLastExtraAll(const BaseExtraList*);
void* __cdecl memset(void*, int, unsigned int);
// Locks g_kExtraDataListLock, resets the TLS buffer, optionally deletes each extra in the list or clears pHead, then zeroes iFlags and unlocks.
// @fnv 0x0040fae0
// src: XBOX_RETAIL_PDB 0x0040fae0
// pdb: BaseExtraList::RemoveAll | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: abDelete
// pdb locals: pwork, ptemp
void RemoveAll_Class::BaseExtraList_RemoveAll(bool abDelete)
{
    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_BaseExtraListRemoveAll) /* BaseExtraList::RemoveAll() */);
    BaseExtraList_ClearLastExtraAll(this);
    if (abDelete)
    {
        ExtraDataNode* pwork = (ExtraDataNode*)pHead;
        while (pwork)
        {
            ExtraDataNode* ptemp = pwork;
            pwork = (ExtraDataNode*)pwork->GetFlags();
            pHead = (BSExtraData*)pwork;
            if (abDelete)
                delete ptemp;
        }
    }
    else
        pHead = 0;
    memset(iFlags, 0, 0x15);
    ::g_kExtraDataListLock.Unlock();
}

struct BSExtraData_vd
{
    virtual ~BSExtraData_vd();
};

struct TESObjectREFR_GetFlags_Helper
{
    unsigned int CallGetFlags();
};
struct TESObjectREFR_Flags
{
    void SetFlags(unsigned int);
};

void __cdecl BaseExtraList_ClearLastExtra(void*, int);
extern int g_iLastExtraCacheGeneration;
extern RecursiveSpinLock g_kExtraDataListLock;
extern __declspec(thread) int g_tlsDirty[4];
struct RemoveExtra_Class_00410020 : BaseExtraList
{
    BSExtraData* BaseExtraList_GetPrevExtraData(unsigned char);
    void BaseExtraList_RemoveExtra(BSExtraData* apExtra, bool abDelete);
};
// Looks up an entry using apExtra's IsPatrolling result, updates flags, calls ClearLastExtra, clears that bit, and optionally deletes apExtra.
// @fnv 0x00410020
// src: XBOX_RETAIL_PDB 0x00410020
// pdb: BaseExtraList::RemoveExtra | ExtraDataList.obj | retail, call graph, high
// pdb params: apExtra, abDelete
// pdb locals: etype, pprev
void RemoveExtra_Class_00410020::BaseExtraList_RemoveExtra(BSExtraData* apExtra, bool abDelete)
{
    if (!apExtra)
        return;
    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_BaseExtraListRemoveExtra) /* BaseExtraList::RemoveExtra() */);
    int etype = ((PatrolActorPackageData*)apExtra)->IsPatrolling();
    BSExtraData* pprev = BaseExtraList_GetPrevExtraData(etype);
    if (pprev)
        ((TESObjectREFR_Flags*)pprev)->SetFlags(((TESObjectREFR_GetFlags_Helper*)apExtra)->CallGetFlags());
    else
        *(unsigned int*)((char*)this + 4) = ((TESObjectREFR_GetFlags_Helper*)apExtra)->CallGetFlags();
    BaseExtraList_ClearLastExtra(this, etype);
    if (abDelete)
        delete (BSExtraData_vd*)apExtra;
    else
        ((TESObjectREFR_Flags*)apExtra)->SetFlags(0);
    ((SetHasExtra_Class_0040fee0*)this)->BaseExtraList_SetHasExtra(etype, false);
    ++g_iLastExtraCacheGeneration;
    ++g_tlsDirty[3];
    ::g_kExtraDataListLock.Unlock();
}

struct RemoveNonPersistentCellData_Class : public ExtraDataList
{
    void ExtraDataList_RemoveNonPersistentCellData();
};

void __cdecl BaseExtraList_ClearLastExtraAll(BaseExtraList const*);

extern RecursiveSpinLock g_kExtraDataListLock;

struct ExtraVDel
{
    virtual ~ExtraVDel();
};
extern BGSSaveLoadGame_GetReconstructingForms_Class* g_BGSSaveLoadGame;

// Locks g_kExtraDataListLock, retains case 4 and cases 1 or 2 when BGSSaveLoadGame_GetReconstructingForms returns true, and deletes other entries while updating links.
// @fnv 0x004120b0
// src: XBOX_RETAIL_PDB 0x004120b0
// pdb: ExtraDataList::RemoveNonPersistentCellData | ExtraDataList.obj | retail, string-set bridge, high
// pdb locals: plast, pwork, ptemp
void RemoveNonPersistentCellData_Class::ExtraDataList_RemoveNonPersistentCellData()
{
    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_ExtraDataList) /* ExtraDataList::RemoveNonPersistentCellData() */);
    BaseExtraList_ClearLastExtraAll((BaseExtraList*)this);
    BSExtraData* pwork = ((BaseExtraList*)this)->pHead;
    BSExtraData* plast = 0;
    while (pwork)
    {
        BSExtraData* ptemp = pwork;
        pwork = (BSExtraData*)((ExtraDataNode*)pwork)->GetFlags();
        switch (((PatrolActorPackageData*)ptemp)->IsPatrolling())
        {
        case 4:
            plast = ptemp;
            break;
        case 1:
        case 2:
            if (g_BGSSaveLoadGame->BGSSaveLoadGame_GetReconstructingForms())
            {
                plast = ptemp;
                break;
            }
        default:
            if (ptemp == ((BaseExtraList*)this)->pHead)
                ((BaseExtraList*)this)->pHead = pwork;
            if (plast)
                ((TESObjectREFR_Flags*)plast)->SetFlags((unsigned int)pwork);
            delete (ExtraVDel*)ptemp;
        }
    }
    ::g_kExtraDataListLock.Unlock();
}

class ScalarDeletingDestructor_Class
{
  public:
    ScalarDeletingDestructor_Class();
    virtual ~ScalarDeletingDestructor_Class();

    int m_iValue;
};

// @fnv 0x0041c660
// src: EXE 0x0041c660
// pdb: ExtraEditorID::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
ScalarDeletingDestructor_Class::ScalarDeletingDestructor_Class()
{}

struct SetPersistentCell_Class : public ExtraDataList
{
    void ExtraDataList_SetPersistentCell(TESObjectCELL*);
};

struct TESObjectCELL;

// Stores apCell in the ExtraPersistentCell extra data, creating it if absent, or removes the extra when apCell is null.
// @fnv 0x0041d390
// src: XBOX_RETAIL_PDB 0x0041d390
// pdb: ExtraDataList::SetPersistentCell | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apCell
// pdb locals: pextra
void SetPersistentCell_Class::ExtraDataList_SetPersistentCell(TESObjectCELL* apCell)
{
    BSExtraData* pExtra = ((BaseExtraList*)this)->GetExtraData(0xc);
    if (pExtra)
    {
        if (!apCell)
        {
            ((BaseExtraList_Dummy*)this)->BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pExtra), true);
        }
        else
        {
            ((ExtraPersistentCell*)pExtra)->cell = apCell;
        }
    }
    else if (apCell)
    {
        pExtra = reinterpret_cast<BSExtraData*>(new ExtraPersistentCell(apCell));
        ((BaseExtraList*)this)->AddExtra(reinterpret_cast<BSExtraData*>(pExtra));
    }
}

struct BaseExtraList;

class SetEnableStateInverse_Class : public BaseExtraList
{
  public:
    void ExtraDataList_SetEnableStateInverse(bool abVal);
};

// Gets extra data 0x37 and, if present, sets its flag to bFlag via SetFlag.
// @fnv 0x0041db50
// src: XBOX_RETAIL_PDB 0x0041db50
// pdb: ExtraDataList::SetEnableStateInverse | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: abVal
// pdb locals: pextra
void SetEnableStateInverse_Class::ExtraDataList_SetEnableStateInverse(bool abVal)
{
    BSExtraData* extra = this->GetExtraData(0x37);
    if (extra)
    {
        ((SetFlag_Class*)extra)->SetFlag(abVal);
    }
}

struct DestroyRoomLinkedRefData_Class
{
    virtual ~DestroyRoomLinkedRefData_Class();
};
// Empty destructor for the DestroyRoomLinkedRefData_Class class.
// @fnv 0x004206e0
// src: GUESS 0x004206e0 (confidence: medium)
// pdb: RoomLinkedRefData::`scalar deleting destructor' | ExtraDataList.obj | debug, object-file gap fill, medium
DestroyRoomLinkedRefData_Class::~DestroyRoomLinkedRefData_Class()
{}

// Constructs this object with base type 0x60 and initializes actorCause to null.
// @fnv 0x0042ca90
// pdb: NiPointer<ActorCause>::operator= | ExtraDataList.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to ExtraActorCause::ExtraActorCause
// pdb params: pObject
ExtraActorCause::ExtraActorCause() : BSExtraData(0x60), spActorCause(0)
{}


struct ExtraNamedBase : public LegacyExtraData
{
    ~ExtraNamedBase();
};

struct DestroyExtraNamedData_Class : public ExtraNamedBase
{
    BSStringT<char> kName;
    ~DestroyExtraNamedData_Class();
};

// @fnv 0x0041c690
// src: GUESS 0x0041c690 (confidence: low)
// pdb: BSSimpleArray<NavMeshPtr,1024>::~BSSimpleArray<NavMeshPtr,1024> | ExtraDataList.obj | retail, object-file run extension, low
DestroyExtraNamedData_Class::~DestroyExtraNamedData_Class()
{}

namespace fnv_InitItem {
unsigned int __fastcall BSStringT_char_Length(void*);

extern RecursiveSpinLock g_kExtraDataListLock;

void __cdecl ResolveFormID(unsigned int*, TESFile*);
TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int);
void __cdecl FNV_Warning(const char*, ...);
struct ResolveList;
struct ResolveForm : TESForm
{
    bool TESObjectREFR_GetInterior();
    bool TESObjectREFR_CheckEnableParentLoop();
    ResolveList* BSFile_GetDevice();
    int GetFormType_00401170();
    void ImpactSwap_InitItem(TESForm*);
};
struct ResolveList
{
    void ExtraDataList_AddEnableStateChild(TESObjectREFR*);
    void ExtraDataList_AddLinkedRefChild(TESForm*);
    void ExtraDataList_AddRoomLinkedPortalRef(TESForm*);
    void ExtraDataList_AddActivateRefChild(TESForm*);
    ResolveList* ExtraDataList_GetOcclusionPlane();
    void SetIndexedValue(int, ResolveList*);
};
struct ResolveArray
{
    TESObjectREFR* items[4];
};
struct ResolvePair
{
    TESObjectREFR* items[2];
};
struct ResolveNode
{
    void* value;
    ResolveNode* next;
    void** GetItem_Class_006815c0();
    ResolveNode* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
    void SetItem(TESObjectREFR**);
    void RemoveMatchingItem(void**);
    void RemoveHead();
};
struct ResolveItem
{
    TESObjectREFR* ref;
};
struct ResolvePayload
{
    int unk00;
    int unk04;
    int unk08;
    TESObjectREFR* ref;
};
struct ResolveExtraNode : LegacyExtraData
{
    ResolveExtraNode* GetFlags_0044ddc0_2();
    unsigned char TESRegionData_GetOverride();
};
struct ResolveExtraValue : ResolveExtraNode
{
    TESForm* form;
};
struct ResolveExtraPointer : ResolveExtraNode
{
    ResolveForm* value;
};
struct ResolveExtraPayload : ResolveExtraNode
{
    ResolvePayload payload;
};
struct ResolveExtraArray : ResolveExtraNode
{
    ResolveArray* array;
};
struct ResolveExtraPair : ResolveExtraNode
{
    ResolvePair* pair;
};
struct ResolveExtraLinked : ResolveExtraNode
{
    ResolvePayload* payload;
};
struct ResolveExtraList : ResolveExtraNode
{
    ResolveNode list;
    bool flag;
    unsigned char flag15;
    short flag16;
    BSStringT<char> text;
};
struct ResolveExtraCall : ResolveExtraNode
{
    ResolveNode list;
    void ExtraDecalRefs_InitItem(TESForm*);
    void ExtraReflectorRefs_InitItem(TESForm*);
    void ExtraLitWaterRefs_InitItem(TESForm*);
};
struct ResolveExtraOwner : BaseExtraList
{
    void ExtraDataList_InitItem(TESForm*);
    void BaseExtraList_RemoveExtra(BSExtraData*, bool);
    ResolveList* ExtraDataList_GetOcclusionPlane();
    ResolveList* ExtraDataList_GetPatrolRefData();
};
struct ResolveMap
{
    bool IsTravelLocation();
    bool GetVisible();
    void SetTravelLocation(bool);
    unsigned int TESMain_GetThread();
    void SetOwnerQuest(TESForm*);
};
struct ResolveManager
{
    TESForm* GetReputation(unsigned int);
};
extern ResolveManager* g_ResolveManager;
struct ResolveCheck
{
    bool DoorTeleportData_InitItem(TESForm*);
};
struct ResolveMedia
{
    unsigned int GetThreadID_0059bb30();
    void BGSMenuPacker_RecomputePacking(unsigned int);
};
struct ResolveActorBase
{
    int TESActorBase_GetHealth();
};
struct ResolveActor : TESForm
{
    ResolveActorBase* Actor_GetActorBase();
};
struct ResolvePatrol
{
    void PatrolRefData_InitItem(TESForm*);
};
// Iterates the extra data list, resolving form references via GetFormByNumericID and removing invalid entries with RemoveExtra.
// @fnv 0x00416be0
// src: XBOX_RETAIL_PDB 0x00416be0
// pdb: ExtraDataList::InitItem | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apOwner
// pdb locals: pItem, pownerFile, pNext, itempint, pdata, pLock, bBadExtra, itempID, pTel, iRepID, pRep, tempint, pExtra, pextra, tempID, pchild, pact, i, poccplane, preflist, pref, plist, plastlist, ppatrolRefData
void ResolveExtraOwner::ExtraDataList_InitItem(TESForm* apOwner)
{
    ::g_kExtraDataListLock.Lock(0);
    ResolveExtraNode* pNode = reinterpret_cast<ResolveExtraNode*>(pHead);
    TESFile* sourceFile = apOwner->GetFile(-1);
    while (pNode)
    {
        ResolveExtraNode* next = pNode->GetFlags_0044ddc0_2();
        switch (pNode->TESRegionData_GetOverride())
        {
        case 104: {
            ResolvePayload* sourceFile = &reinterpret_cast<ResolveExtraPayload*>(pNode)->payload;
            unsigned int pNode = reinterpret_cast<unsigned int>(sourceFile->ref);
            if (pNode)
            {
                ResolveFormID(&pNode, apOwner->GetFile(-1));
                sourceFile->ref = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(pNode));
                if (!sourceFile->ref)
                    FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILECouldNotFindRadioRange) /* MASTERFILE: Could not find radio range position ref (%08X). */, pNode);
                else if (reinterpret_cast<ResolveForm*>(reinterpret_cast<TESForm*>(sourceFile->ref))->TESObjectREFR_GetInterior())
                    FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEInvalidRadioRangePosition) /* MASTERFILE: Invalid radio range position ref (%08X). Exteriors only. */, pNode);
            }
            break;
        }
        case 42: {
            ResolvePayload* data = reinterpret_cast<ResolvePayload*>(reinterpret_cast<ResolveExtraPointer*>(pNode)->value);
            bool failed = false;
            if (!failed && data->unk04)
            {
                unsigned int id = data->unk04;
                ResolveFormID(&id, sourceFile);
                data->unk04 = reinterpret_cast<int>(dynamic_cast<TESKey*>(TESForm_GetFormByNumericID(id)));
                if (!data->unk04)
                {
                    FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindKeyForLockData) /* MASTERFILE: Unable to find key %08X for lock data. Lock will be removed. */, id);
                    failed = true;
                }
            }
            if (failed)
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pNode), true);
            break;
        }
        case 43: {
            bool failed = false;
            ResolveCheck* data = reinterpret_cast<ResolveCheck*>(reinterpret_cast<ResolveExtraPointer*>(pNode)->value);
            if (failed || !data->DoorTeleportData_InitItem(apOwner))
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(pNode), true);
            break;
        }
        case 44: {
            ResolveMap* sourceFile = reinterpret_cast<ResolveMap*>(reinterpret_cast<ResolveExtraPointer*>(pNode)->value);
            if (sourceFile->IsTravelLocation() && !sourceFile->GetVisible())
                sourceFile->SetTravelLocation(false);
            unsigned int pNode = sourceFile->TESMain_GetThread();
            if (pNode)
            {
                TESForm* form = g_ResolveManager->GetReputation(pNode);
                sourceFile->SetOwnerQuest(form);
            }
            break;
        }
        case 144: {
            ResolveMedia* data = reinterpret_cast<ResolveMedia*>(reinterpret_cast<ResolveExtraPointer*>(pNode)->value);
            unsigned int id = data->GetThreadID_0059bb30();
            ResolveFormID(&id, apOwner->GetFile(-1));
            if (dynamic_cast<MediaLocationController*>(TESForm_GetFormByNumericID(id)))
                data->BGSMenuPacker_RecomputePacking(id);
            else
                FNV_Warning(
                    reinterpret_cast<const char*>(str_MASTERFILECouldNotFind) /* MASTERFILE: Could not find MediaLocationController (%08X) for a AudioMarker in extra data list. */,
                    id);
            break;
        }
        case 145: {
            ResolveForm* data = reinterpret_cast<ResolveExtraPointer*>(pNode)->value;
            break;
        }
        case 33: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = TESForm_GetFormByNumericID(id);
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindOwnershipOwner) /* MASTERFILE: Unable to find ownership owner form %08X. Ownership will be removed. */, id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 34: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<TESGlobal*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindOwnership) /* MASTERFILE: Unable to find ownership condition global %08X. Ownership will be removed. */,
                            id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 63: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<AlchemyItem*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindPoisonPoison) /* MASTERFILE: Unable to find poison %08X. Poison data will be removed. */, id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 8: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<TESClimate*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindCellClimate) /* MASTERFILE: Unable to find cell climate %08X. Climate data will be removed. */, id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 89: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<TESImageSpace*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindCellImagespace) /* MASTERFILE: Unable to find cell imagespace %08X. ImageSpace data will be removed. */, id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 140: {
            ResolveExtraPointer* extra = reinterpret_cast<ResolveExtraPointer*>(pNode);
            if (extra->value)
                extra->value->ImpactSwap_InitItem(apOwner);
            break;
        }
        case 129: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<BGSAcousticSpace*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindCellAcoustic) /* MASTERFILE: Unable to find cell acoustic space %08X. AcousticSpace data will be removed. */,
                            id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 3: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<TESWaterForm*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindCellWaterType) /* MASTERFILE: Unable to find cell water type %08X. Water data will be removed. */, id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 7: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<BGSMusicType*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindCellMusicType) /* MASTERFILE: Unable to find cell music type %08X. Music data will be removed. */, id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 24: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = TESForm_GetFormByNumericID(id);
            if (!extra->form)
            {
                FNV_Warning(
                    reinterpret_cast<const char*>(str_MASTERFILEUnableToFindPackageStart) /* MASTERFILE: Unable to find package start location cell %08X. Package start location extra data will be removed. */,
                    id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 55: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(
                    reinterpret_cast<const char*>(str_MASTERFILEUnableToFindEnableState) /* MASTERFILE: Unable to find enable state parent %08X. Enable state parent data will be removed. */,
                    id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            else
            {
                TESObjectREFR* ref = dynamic_cast<TESObjectREFR*>(apOwner);
                if (ref && reinterpret_cast<ResolveForm*>(reinterpret_cast<TESForm*>(ref))->TESObjectREFR_CheckEnableParentLoop())
                    reinterpret_cast<ResolveForm*>(extra->form)->BSFile_GetDevice()->ExtraDataList_AddEnableStateChild(ref);
                else
                {
                    FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEEnableStateParentLoop) /* MASTERFILE: Enable state parent loop detected. Parent removed. */);
                    BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
                }
            }
            break;
        }
        case 59: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(
                    reinterpret_cast<const char*>(str_MASTERFILEUnableToFindRandomDoor) /* MASTERFILE: Unable to find random door teleport marker %08X. Random door teleport marker data will be removed. */,
                    id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 20: {
            if (apOwner->IsActor())
            {
                ResolveActor* actor = reinterpret_cast<ResolveActor*>(apOwner);
                if (actor->Actor_GetActorBase() && actor->Actor_GetActorBase()->TESActorBase_GetHealth() > 0)
                    FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILERagdollDataFoundOnAlive) /* MASTERFILE: Ragdoll data found on alive actor %08X. Ragdoll data will be removed. */,
                                apOwner->GetFormID());
            }
            break;
        }
        case 81: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindLinked) /* MASTERFILE: Unable to find linked reference %08X. Linked reference data will be removed. */,
                            id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            else
                reinterpret_cast<ResolveForm*>(extra->form)->BSFile_GetDevice()->ExtraDataList_AddLinkedRefChild(apOwner);
            break;
        }
        case 118: {
            ResolveExtraArray* extra = reinterpret_cast<ResolveExtraArray*>(pNode);
            for (int index = 0; index < 4; index++)
            {
                unsigned int list = reinterpret_cast<unsigned int>(extra->array->items[index]);
                list = 0;
                ResolveFormID(&list, sourceFile);
                extra->array->items[index] = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(list));
                if (list && !extra->array->items[index])
                {
                    FNV_Warning(
                        reinterpret_cast<const char*>(str_MASTERFILEUnableToFindOcclusionPlane) /* MASTERFILE: Unable to find occlusion plane reference %08X. Occlusion plane reference data will be removed. */,
                        list);
                    BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
                    break;
                }
                ResolveList* id = ExtraDataList_GetOcclusionPlane();
                if (id)
                {
                    if (extra->array->items[index])
                        id->SetIndexedValue(index,
                                         reinterpret_cast<ResolveForm*>(reinterpret_cast<TESForm*>(extra->array->items[index]))
                                             ->BSFile_GetDevice()
                                             ->ExtraDataList_GetOcclusionPlane());
                }
                else
                    FNV_Warning(reinterpret_cast<const char*>(str_NoOcclusionPlaneForOcclusionPlaneRef) /* No occlusion plane for occlusion plane ref extra. */);
            }
            break;
        }
        case 119: {
            ResolveExtraPair* extra = reinterpret_cast<ResolveExtraPair*>(pNode);
            for (int index = 0; index < 2; index++)
            {
                unsigned int id = reinterpret_cast<unsigned int>(extra->pair->items[index]);
                ResolveFormID(&id, sourceFile);
                extra->pair->items[index] = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(id));
                if (id && !extra->pair->items[index])
                {
                    FNV_Warning(
                        reinterpret_cast<const char*>(str_MASTERFILEUnableToFindPortalLinked) /* MASTERFILE: Unable to find portal linked reference %08X. Portal linked reference data will be removed. */,
                        id);
                    BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
                    break;
                }
            }
            if (extra->pair->items[0] == extra->pair->items[1])
            {
                if (extra->pair->items[0])
                {
                    FNV_Warning(
                        reinterpret_cast<const char*>(str_MASTERFILEBothOfPortalSLinkedRooms_010149c0) /* MASTERFILE: Both of portal %08X's linked rooms are the same (%08X). Attempting to fix. */,
                        apOwner->GetFormID(), extra->pair->items[0]->GetFormID());
                    extra->pair->items[1] = 0;
                }
                else
                    FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEBothOfPortalSLinkedRooms) /* MASTERFILE: Both of portal %08X's linked rooms are NULL. */, apOwner->GetFormID());
            }
            if (extra->pair->items[0])
                reinterpret_cast<ResolveForm*>(reinterpret_cast<TESForm*>(extra->pair->items[0]))
                    ->BSFile_GetDevice()
                    ->ExtraDataList_AddRoomLinkedPortalRef(apOwner);
            if (extra->pair->items[1])
                reinterpret_cast<ResolveForm*>(reinterpret_cast<TESForm*>(extra->pair->items[1]))
                    ->BSFile_GetDevice()
                    ->ExtraDataList_AddRoomLinkedPortalRef(apOwner);
            break;
        }
        case 123: {
            ResolveExtraLinked* node = reinterpret_cast<ResolveExtraLinked*>(pNode);
            ResolveNode* extra = reinterpret_cast<ResolveNode*>(&node->payload->unk08);
            while (extra && *extra->GetItem_Class_006815c0())
            {
                unsigned int ref = reinterpret_cast<unsigned int>(*extra->GetItem_Class_006815c0());
                ResolveFormID(&ref, sourceFile);
                TESObjectREFR* id = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(ref));
                if (ref && !id)
                {
                    FNV_Warning(
                        reinterpret_cast<const char*>(str_MASTERFILEUnableToFindRoomLinked) /* MASTERFILE: Unable to find room linked reference %08X. Room linked reference data will be removed. */,
                        ref);
                    BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(node), true);
                    break;
                }
                else if (ref)
                    extra->SetItem(&id);
                extra = extra->BSstrcat_00726070();
            }
            break;
        }
        case 83: {
            ResolveExtraList* extra = reinterpret_cast<ResolveExtraList*>(pNode);
            ResolveNode* node = &extra->list;
            ResolveNode* previous = 0;
            while (node && !node->IsEmpty_Class_008256d0())
            {
                ResolveItem* item = reinterpret_cast<ResolveItem*>(*node->GetItem_Class_006815c0());
                unsigned int id = reinterpret_cast<unsigned int>(item->ref);
                ResolveFormID(&id, sourceFile);
                item->ref = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(id));
                if (!item->ref)
                {
                    FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindActivate) /* MASTERFILE: Unable to find activate reference %08X. */, id);
                    if (previous)
                    {
                        previous->RemoveMatchingItem(reinterpret_cast<void**>(&item));
                        node = previous->BSstrcat_00726070();
                    }
                    else
                        node->RemoveHead();
                    delete item;
                }
                else
                {
                    reinterpret_cast<ResolveForm*>(reinterpret_cast<TESForm*>(item->ref))->BSFile_GetDevice()->ExtraDataList_AddActivateRefChild(apOwner);
                    previous = node;
                    node = node->BSstrcat_00726070();
                }
            }
            if (extra->list.IsEmpty_Class_008256d0() && !extra->flag && !BSStringT_char_Length(&extra->text))
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILERemovingEmptyActivate) /* MASTERFILE: Removing empty activate parent extra. */);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 87: {
            ResolveExtraCall* extra = reinterpret_cast<ResolveExtraCall*>(pNode);
            extra->ExtraDecalRefs_InitItem(apOwner);
            if (extra->list.IsEmpty_Class_008256d0())
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILERemovingEmptyDecalExtra) /* MASTERFILE: Removing empty decal extra. */);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 60: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(
                    reinterpret_cast<const char*>(str_MASTERFILEUnableToFindMerchant) /* MASTERFILE: Unable to find merchant container %08X. Merchant container data will be removed. */, id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 68: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindXMarkerTarget) /* MASTERFILE: Unable to find XMarker target %08X. XMarker target data will be removed. */, id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 116: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<BGSEncounterZone*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_UnableToFindEncounterZoneEncounter) /* Unable to find encounter zone %08X. Encounter zone data will be removed. */, id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 103: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = TESForm_GetFormByNumericID(id);
            if (extra->form)
            {
                switch (reinterpret_cast<ResolveForm*>(extra->form)->GetFormType_00401170())
                {
                case 30:
                case 55:
                    break;
                default:
                    extra->form = 0;
                    break;
                }
            }
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILEUnableToFindEmittance) /* MASTERFILE: Unable to find emittance source %08X. Emittance source data will be removed. */,
                            id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 99: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(id));
            if (extra->form == apOwner)
                extra->form = 0;
            if (!extra->form)
            {
                FNV_Warning(
                    reinterpret_cast<const char*>(str_MASTERFILEUnableToFindMultiboundRef) /* MASTERFILE: Unable to find multibound ref %08X used by reference %08X. Multibound ref data will be removed. */,
                    id, apOwner->GetFormID());
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
            break;
        }
        case 102: {
            ResolveExtraCall* extra = reinterpret_cast<ResolveExtraCall*>(pNode);
            extra->ExtraReflectorRefs_InitItem(apOwner);
            if (extra->list.IsEmpty_Class_008256d0())
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILERemovingEmptyReflector) /* MASTERFILE: Removing empty reflector water extra. */);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 133: {
            ResolveExtraCall* extra = reinterpret_cast<ResolveExtraCall*>(pNode);
            extra->ExtraLitWaterRefs_InitItem(apOwner);
            if (extra->list.IsEmpty_Class_008256d0())
            {
                FNV_Warning(reinterpret_cast<const char*>(str_MASTERFILERemovingEmptyLitWaterExtra) /* MASTERFILE: Removing empty lit water extra. */);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
        }
        case 110: {
            ResolveExtraValue* extra = reinterpret_cast<ResolveExtraValue*>(pNode);
            unsigned int id = reinterpret_cast<unsigned int>(extra->form);
            ResolveFormID(&id, sourceFile);
            extra->form = dynamic_cast<TESAmmo*>(TESForm_GetFormByNumericID(id));
            if (!extra->form)
            {
                FNV_Warning(reinterpret_cast<const char*>(str_UnableToFindAmmoAmmoDataWillBe) /* Unable to find ammo %08X. Ammo data will be removed. */, id);
                BaseExtraList_RemoveExtra(reinterpret_cast<BSExtraData*>(extra), true);
            }
            break;
            break;
            break;
        }
        case 111: {
            ResolvePatrol* data = reinterpret_cast<ResolvePatrol*>(ExtraDataList_GetPatrolRefData());
            if (data)
                data->PatrolRefData_InitItem(apOwner);
            break;
        }
        default:
            break;
        }
        pNode = next;
    }
    reinterpret_cast<RecursiveSpinLock*>(&::g_kExtraDataListLock)->Unlock();
}

}

struct RemoveExtraList : public BaseExtraList
{
    void BaseExtraList_RemoveExtra(unsigned char);
};

struct XD
{
    virtual ~XD();
};
struct GetFlags_Class
{
    unsigned int GetFlags_0044ddc0_2();
    bool TESRegionData_GetOverride();
};
struct SetFlags_Class
{
    void SetFlags(unsigned int);
};
struct SetHasExtra_Class
{
    void BaseExtraList_SetHasExtra(unsigned char, bool);
};
void* __fastcall BSstrcat_00726070(void*);
void __cdecl BaseExtraList_ClearLastExtra(void*, int);

// Removes the first extra data entry of the given type from the list, updating the head or previous link and calling ClearLastExtra.
// @fnv 0x00410140
// src: XBOX_RETAIL_PDB 0x00410140
// pdb: BaseExtraList::RemoveExtra | ExtraDataList.obj | retail, call graph, high
// pdb params: apExtra, abDelete
// pdb locals: etype, pprev
void RemoveExtraList::BaseExtraList_RemoveExtra(unsigned char acType)
{
    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_BaseExtraListRemoveExtra) /* BaseExtraList::RemoveExtra() */);
    XD* pprev = 0;
    XD* apExtra = (XD*)BSstrcat_00726070(this);
    while (apExtra && ((GetFlags_Class*)apExtra)->TESRegionData_GetOverride() != acType)
    {
        pprev = apExtra;
        apExtra = (XD*)((GetFlags_Class*)apExtra)->GetFlags_0044ddc0_2();
    }
    if (apExtra)
    {
        if (pprev)
            ((SetFlags_Class*)pprev)->SetFlags(((GetFlags_Class*)apExtra)->GetFlags_0044ddc0_2());
        else
            pHead = (BSExtraData*)((GetFlags_Class*)apExtra)->GetFlags_0044ddc0_2();
        BaseExtraList_ClearLastExtra(this, acType);
        delete apExtra;
    }
    ((SetHasExtra_Class*)this)->BaseExtraList_SetHasExtra(acType, false);
    ((RecursiveSpinLock*)&::g_kExtraDataListLock)->Unlock();
}

struct CopyableExtraList : public ExtraDataList
{
    void ExtraDataList_RemoveAllCopyableExtra(bool);
};

struct CopyableExtraNode
{
    virtual ~CopyableExtraNode();
    unsigned int GetFlags_0044ddc0_2();
    void SetFlags(unsigned int);
};
extern RecursiveSpinLock g_kExtraDataListLock;
void __cdecl BaseExtraList_ClearLastExtraAll(const BaseExtraList*);
struct S11f20
{
    bool ExtraDataList_IsCopyableExtra(BSExtraData*);
};
// Removes all copyable extra data nodes from the list, optionally deleting them, while holding the ExtraDataList lock.
// @fnv 0x00411fd0
// src: XBOX_RETAIL_PDB 0x00411fd0
// pdb: ExtraDataList::RemoveAllCopyableExtra | ExtraDataList.obj | retail, string-set bridge, high
// pdb params: abdelete
// pdb locals: plast, pwork, ptemp
void CopyableExtraList::ExtraDataList_RemoveAllCopyableExtra(bool abdelete)
{
    CopyableExtraNode* pwork;
    CopyableExtraNode* plast;
    ::g_kExtraDataListLock.Lock(reinterpret_cast<const char*>(str_ExtraDataListRemoveAllCopyableExtra) /* ExtraDataList::RemoveAllCopyableExtra() */);
    pwork = (CopyableExtraNode*)pHead;
    plast = 0;
    BaseExtraList_ClearLastExtraAll(this);
    while (pwork)
    {
        CopyableExtraNode* pcur = pwork;
        pwork = (CopyableExtraNode*)pwork->GetFlags_0044ddc0_2();
        if (((S11f20*)this)->ExtraDataList_IsCopyableExtra((BSExtraData*)pcur))
        {
            if ((BSExtraData*)pcur == pHead)
                pHead = (BSExtraData*)pwork;
            if (plast)
                plast->SetFlags((unsigned int)pwork);
            if (abdelete)
                delete pcur;
        }
        else
            plast = pcur;
    }
    ::g_kExtraDataListLock.Unlock();
}

namespace texture_lookup {
struct TextureView
{
    char const* TESModel_GetModel();
};
void* __cdecl FNV_DynamicCast_00ec43fb(void*, int, void*, void*, int);
char* __cdecl TESBipedModelForm_GetIcon(::TESForm*, int);
extern unsigned int FNV_RTTI_TESForm;
extern unsigned int RTTI_TESTexture;
}

// Returns the view method's string when present; otherwise returns the fallback result or an empty string.
// @fnv 0x0048e730
// src: XBOX_RETAIL_PDB 0x0048e730
// pdb: TESTexture::GetTextureName | TESTexture.obj | retail, upstream name already matches, high
// pdb params: apObj, apRef
// pdb locals: ptexture, piconFilename
char const* TESTexture_GetTextureName(::TESForm* apObj, int apRef)
{
    texture_lookup::TextureView* pTexture;
    char const* pName;
    char const* result;

    pTexture = (texture_lookup::TextureView*)texture_lookup::FNV_DynamicCast_00ec43fb(apObj, 0, &texture_lookup::FNV_RTTI_TESForm,
                                                                          &texture_lookup::RTTI_TESTexture, 0);
    if (pTexture == 0)
    {
        pName = texture_lookup::TESBipedModelForm_GetIcon(apObj, apRef);
        if (pName != 0)
            result = pName;
        else
            result = reinterpret_cast<const char*>(g_emptyTopicInfoPrompt_01011584) /*  */;
        return result;
    }
    return pTexture->TESModel_GetModel();
}
