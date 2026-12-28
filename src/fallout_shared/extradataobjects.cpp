extern char RTTI_ExtraPoison;
extern int RTTI_ExtraRadioData;

#include "../../include/BSStringT.h"
// fallout_shared/extradataobjects.cpp: extra-data objects (294 matched functions)

#include "../../include/BSExtraData.h"
#include "../../include/ExtraSavedHavokData.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/ExtraCount.h"
#include "../../include/ExtraDecalRefs.h"
#include "../../include/ExtraRagDollData.h"
#include "../../include/Actor.h"
#include "../../include/NiPoint3.h"
#include "../../include/ProcessLists.h"
#include "../../include/ExtraReflectorRefs.h"
#include "../../include/ExtraDroppedItemList.h"
#include "../../include/ExtraLastFinishedSequence.h"
#include "../../include/ExtraWaterZoneMap.h"

// Existing declarations for the other extras in this unit.
#ifndef FNV_EXTRADATAOBJECTS_PRIVATE_PACKET_H
#define FNV_EXTRADATAOBJECTS_PRIVATE_PACKET_H

#include "extradataobjects_private_layout_support.h"
#define FNV64_BSSTRINGT_DEFINED
#include "../../include/BaseProcess.h"
#include "../../include/MagicTarget.h"
#include "../../include/ExtraActivateRefChildren.h"
#include "../../include/ExtraAudioBuoyMarker.h"
#include "../../include/ExtraCharge.h"
#include "../../include/ExtraEncounterZone.h"
#include "../../include/ExtraFactionChanges.h"
#include "../../include/ExtraLight.h"
#include "../../include/ExtraOwnership.h"
#include "../../include/ExtraRandomTeleportMarker.h"
#include "../../include/ExtraRank.h"
#include "../../include/ExtraScale.h"
#include "../../include/ExtraUses.h"
#include "../../include/HighProcess.h"

class ActiveEffect;
class EffectSetting;
class MagicCaster;
class MagicEffectContext;
class MagicItem;
class TESBoundObject;
class TESObjectREFR;


#include "../../include/BGSLoadGameSubBuffer.h"
#include "../../include/ExtraAction.h"
class ExtraRecordData;
class ActorValueInfo;

#include "../../include/ExtraEnableStateParent.h"
#include "../../include/ExtraLock.h"
#include "../../include/ExtraInfoGeneralTopic.h"
#include "../../include/ExtraMultiBoundData.h"
#include "../../include/ExtraMultiBoundRef.h"
#include "../../include/ExtraOriginalReference.h"
#include "../../include/ExtraPackageStartLocation.h"
#include "../../include/ExtraPatrolRefInUseData.h"
#include "../../include/ExtraPrimitive.h"
#include "../../include/ExtraRunOncePacks.h"
#include "../../include/ExtraSayTopicInfoOnceADay.h"
#include "../../include/ExtraScript.h"
#include "../../include/ExtraSecuritronFace.h"
#include "../../include/ExtraSeed.h"
#include "../../include/ExtraTimeLeft.h"
#include "../../include/ExtraAnim.h"
#include "../../include/ExtraEmittanceSource.h"
#include "../../include/ExtraEnableStateChildren.h"
#include "../../include/ExtraFollowerSwimBreadcrumbs.h"
#include "../../include/ExtraGlobal.h"
#include "../../include/ExtraHealthPerc.h"
#include "../../include/ExtraLinkedRefChildren.h"
#include "../../include/ExtraLitWaterRefs.h"
#include "../../include/ExtraModdingItem.h"
#include "../../include/ExtraPlayerCrimeList.h"
#include "../../include/ExtraGuardedRefData.h"
#include "../../include/ExtraReflectedRefs.h"



#include "../../include/ExtraSavedAnimation.h"
#include "../../include/ExtraSayToTopicInfo.h"
#include "../../include/ExtraWaterLightRefs.h"

#include "../../include/BGSPerkEntry.h"
#include "../../include/ExtraAmmo.h"
// The header names a compiler-reserved constructor helper; give its unused
// declaration an ordinary name for this MSVC version.
#define __local_vftable_ctor_closure LocalVftableConstructorClosure
#include "../../include/ExtraAudioMarker.h"
#include "../../include/ExtraMapMarker.h"
#undef __local_vftable_ctor_closure
#include "../../include/ExtraCombatStyle.h"
#include "../../include/ExtraFollower.h"
#include "../../include/ExtraHotKey.h"
#include "../../include/ExtraLeveledItem.h"
#include "../../include/ExtraLinkedRef.h"
#include "../../include/ExtraPersistentCell.h"
#include "../../include/ExtraRadiation.h"
#include "../../include/ExtraRadius.h"
#include "../../include/ExtraReservedMarkers.h"
#include "../../include/ExtraSpecialRenderFlags.h"
#include "../../include/ExtraStartingPosition.h"
#include "../../include/ExtraStartingWorldOrCell.h"
#include "../../include/ExtraUsedMarkers.h"
#include "../../include/ExtraWeaponModFlags.h"
#include "../../include/ExtraWorn.h"
#include "../../include/InventoryChanges.h"
#include "../../include/LitWaterRefList.h"
#include "../../include/NiProperty.h"
#include "../../include/PlayerCharacter.h"
#include "../../include/TESEnchantableForm.h"
#include "../../include/TESForm.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESTopic.h"

class TESObjectCELL;
class TESKey;
class Script;
class ScriptLocals;
class Point3Offset;

// 8-byte activation record. Proved by the 0x00414010 ctor (stores a pointer
// at +0x0 and +0.0f at +0x4, no base construction) and by operator new(8)
// construction sites that fill +0x0 with a reference and link the record
// into a child list.
class ReferenceFloatEntry
{
  public:
    TESObjectREFR* m_pWorldReferenceInfo;  // +0x0, 4 bytes
    float m_fDelay;               // +0x4, 4 bytes

    ReferenceFloatEntry();
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 140
FNV_STATIC_ASSERT(sizeof(ReferenceFloatEntry) == 8);
#endif
#line 141
FNV_STATIC_ASSERT(offsetof(ReferenceFloatEntry, m_pWorldReferenceInfo) == 0);
FNV_STATIC_ASSERT(offsetof(ReferenceFloatEntry, m_fDelay) == 4);

// matched member-function declaration is added.
#include "../../include/LOCK_LEVEL.h"

class LockExtraData
{
  public:
    unsigned char m_uiLockState;  // +0x0, 1 bytes
    unsigned char layoutPadding1[3];
    TESKey* pKey;  // +0x4, 4 bytes
    char cFlags;   // +0x8, 1 bytes
    unsigned char layoutPadding9[3];
    unsigned int m_uiLockDifficulty;  // +0xC, 4 bytes
    unsigned int m_uiLockValue;       // +0x10, 4 bytes

    void SetLocked(bool aLocked);
    int GetLevel(TESObjectREFR*);
    static int ConvertLockLevel(int);
    static int EnumToNumericValue(LOCK_LEVEL);
    int GetLockLevel(TESObjectREFR*);
    bool MeetsMinimumLockLevel();
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 165
FNV_STATIC_ASSERT(sizeof(LockExtraData) == 20);
#endif
#line 166
FNV_STATIC_ASSERT(offsetof(LockExtraData, m_uiLockState) == 0);
FNV_STATIC_ASSERT(offsetof(LockExtraData, pKey) == 4);
FNV_STATIC_ASSERT(offsetof(LockExtraData, cFlags) == 8);
FNV_STATIC_ASSERT(offsetof(LockExtraData, m_uiLockDifficulty) == 12);
FNV_STATIC_ASSERT(offsetof(LockExtraData, m_uiLockValue) == 16);

// matched member-function declarations are added.

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 174
FNV_STATIC_ASSERT(sizeof(ExtraUsedMarkers) == 16);
#endif
#line 175
FNV_STATIC_ASSERT(offsetof(ExtraUsedMarkers, m_uiUsedMarkerFlags) == 12);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 177
FNV_STATIC_ASSERT(sizeof(ExtraAction) == 20);
#endif
#line 178
FNV_STATIC_ASSERT(offsetof(ExtraAction, eAction) == 12);
FNV_STATIC_ASSERT(offsetof(ExtraAction, m_pActionReference) == 16);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 181
FNV_STATIC_ASSERT(sizeof(ExtraGlobal) == 16);
#endif
#line 182
FNV_STATIC_ASSERT(offsetof(ExtraGlobal, pGlobalForm) == 12);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 184
FNV_STATIC_ASSERT(sizeof(ExtraCount) == 16);
#endif
#line 185
FNV_STATIC_ASSERT(offsetof(ExtraCount, iCount) == 12);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 187
FNV_STATIC_ASSERT(sizeof(ExtraScript) == 20);
#endif
#line 188
FNV_STATIC_ASSERT(offsetof(ExtraScript, pScript) == 12);
FNV_STATIC_ASSERT(offsetof(ExtraScript, m_pLocals) == 16);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 191
FNV_STATIC_ASSERT(sizeof(ExtraLeveledItem) == 20);
#endif
#line 192
FNV_STATIC_ASSERT(offsetof(ExtraLeveledItem, iIndex) == 12);
FNV_STATIC_ASSERT(offsetof(ExtraLeveledItem, m_bIsLeveledItem) == 16);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 195
FNV_STATIC_ASSERT(sizeof(ExtraPersistentCell) == 16);
#endif
#line 196
FNV_STATIC_ASSERT(offsetof(ExtraPersistentCell, cell) == 12);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 198
FNV_STATIC_ASSERT(sizeof(ExtraRagDollData) == 16);
#endif
#line 199
FNV_STATIC_ASSERT(offsetof(ExtraRagDollData, m_pRagDollData) == 12);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 201
FNV_STATIC_ASSERT(sizeof(ExtraReservedMarkers) == 16);
#endif
#line 202
FNV_STATIC_ASSERT(offsetof(ExtraReservedMarkers, m_uiReservedMarkers) == 12);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 204
FNV_STATIC_ASSERT(sizeof(ExtraStartingWorldOrCell) == 16);
#endif
#line 205
FNV_STATIC_ASSERT(offsetof(ExtraStartingWorldOrCell, m_pStartingWorldOrCell) == 12);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 207
FNV_STATIC_ASSERT(sizeof(ExtraMultiBoundData) == 16);
#endif
#line 208
FNV_STATIC_ASSERT(offsetof(ExtraMultiBoundData, pBound) == 12);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 210
FNV_STATIC_ASSERT(sizeof(ExtraPatrolRefInUseData) == 16);
#endif
#line 211
FNV_STATIC_ASSERT(offsetof(ExtraPatrolRefInUseData, User) == 12);

// vtbl 0x01015bdc (kVtbl_ExtraWorn, JIP-LN-NVSE); the 0x004322f0 ctor stores
// only the derived vtable after BSExtraData(0x16), so the class adds no data.

// Placeholder per the approved address-naming scheme. 0x00432f30 is a
// thiscall whose only statement invokes the BSExtraData base destructor on

extern char* g_pSecuritronPersonality;



class NavMeshInfo;

#include "../../include/BSSimpleArray.h"
#include "../../include/ExtraDismemberedLimbs.h"

bool __cdecl Actor_AreReferencedValuesEqual(NavMeshInfo*&, NavMeshInfo*&);

extern char RTTI_BSExtraData;
extern char RTTI_ExtraLeveledItem;
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
class TESFaction;

class QuestDialogueInfo;

// Names of nested/template specializations use the canonical generator identifier mapping.
class FactionReaction;


#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 241
FNV_STATIC_ASSERT(sizeof(ExtraFactionChanges) == 16);
#endif
#line 242
FNV_STATIC_ASSERT(offsetof(ExtraFactionChanges, m_pFactionChanges) == 12);

extern PlayerCharacter* g_thePlayer;
void __cdecl ApplyPerkModifiers(int, Actor*, ...);

#endif

#include "../../include/ExtraPoison.h"
#include "../../include/ExtraRadioData.h"
#include "../../include/ActivateString334.h"
#include "../../include/GO.h"
#include "../../include/ScriptLocals.h"

// NiPoint3 remains the unit-private POD used by the existing hand matches.
#include "../../include/TES.h"

#define FNV64_BSSTRINGT_DEFINED
#include "../../include/ActivateList334.h"
#include "../../include/ActorValueInfo.h"
#include "../../include/CombatTargetTimestamp.h"
#include "../../include/ExtraLeveledCreature.h"
#include "../../include/ExtraContainerChanges.h"

#include "../../include/ExtraIgnoredBySandbox.h"
#include "../../include/ExtraMerchantContainer.h"

class ReflectedReferenceRecord;

class TESTopicInfo;

#include "../../include/ExtraXTarget.h"
#include "../../include/MobileObject.h"
#include "../../include/NiNode.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiPoint3.h"

// The header names a compiler-reserved constructor helper; give its unused
// declaration an ordinary name for this MSVC version.
#define __local_vftable_ctor_closure LocalVftableConstructorClosure
#include "../../include/ExtraLevCreaModifier.h"
#undef __local_vftable_ctor_closure
#include "../../include/ExtraTeleport.h"

#include "../../include/SL.h"
#include "../../include/RecursiveSpinLock.h"
#include "../../include/ExtraFriendHits.h"


// Packet additions verified with /Od /Oy- /GS /EHsc /Gy.
// Shared code addresses use the canonical decorated names, even when the
// original instantiation serves a different record type in this unit.

// @fnv 0x00414010
// src: GUESS 0x00414010 (confidence: high)
ReferenceFloatEntry::ReferenceFloatEntry()
{
    m_pWorldReferenceInfo = 0;
    m_fDelay = 0.0f;
}

// @fnv 0x00430a90
void LockExtraData::SetLocked(bool aLocked)
{
    if (aLocked)
        cFlags |= 1;
    else
    {
        cFlags &= ~1;
        m_uiLockDifficulty = 0;
    }
}

// Sets or clears the bit for aMarker in the used-markers mask when aMarker is below 0x1E.
// @fnv 0x00432fc0
// pdb: ExtraPlayerCrimeList::ExtraPlayerCrimeList | ExtraDataObjects.obj | retail, object-file run extension, low
// pdb note: debug build links it to ExtraReservedMarkers::~ExtraReservedMarkers
void ExtraUsedMarkers::SetUsedMarker(unsigned int aMarker, bool aUsed)
{
    if (aMarker < 0x1E)
    {
        unsigned int uiBit = 1 << aMarker;
        if (aUsed)
            m_uiUsedMarkerFlags |= uiBit;
        else
            m_uiUsedMarkerFlags &= ~uiBit;
    }
}

// @fnv 0x00431780
// src: XBOX_DEBUG_PDB 0x00431780
// pdb: ExtraAction::ExtraAction | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraAction::ExtraAction() : BSExtraData(0x0E)
{
    eAction = 1;
    m_pActionReference = 0;
}

// Constructs an ExtraGlobal extra-data object with type 0x21 and stores the given TESGlobal pointer.
// @fnv 0x00431a40
// src: XBOX_DEBUG_PDB 0x00431a40
// pdb: ExtraOwnership::ExtraOwnership | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apOwner
ExtraGlobal::ExtraGlobal(TESGlobal* aGlobal) : BSExtraData(0x21)
{
    pGlobalForm = aGlobal;
}

// Constructs an ExtraCount extra-data object with type 0x24 and stores the given count in iCount.
// @fnv 0x00431c20
// src: XBOX_DEBUG_PDB 0x00431c20
// pdb: ExtraCount::ExtraCount | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: aiCount
ExtraCount::ExtraCount(short aCount) : BSExtraData(0x24)
{
    iCount = aCount;
}

// Constructs an ExtraScript extra-data object storing the given Script pointer and initializing its field to 0.
// @fnv 0x00432000
// src: XBOX_DEBUG_PDB 0x00432000
// pdb: ExtraScript::ExtraScript | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apScript
ExtraScript::ExtraScript(Script* aScript) : BSExtraData(0x0D)
{
    pScript = aScript;
    m_pLocals = 0;
}

// Constructs an ExtraLeveledItem extra-data object with type 0x2F, storing the given index and setting a flag to true.
// @fnv 0x00432be0
// src: XBOX_DEBUG_PDB 0x00432be0
// pdb: ExtraLeveledItem::ExtraLeveledItem | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: aiIndex
ExtraLeveledItem::ExtraLeveledItem(int aIndex) : BSExtraData(0x2F)
{
    iIndex = aIndex;
    m_bIsLeveledItem = true;
}

// Constructs an ExtraPersistentCell with type 0x0C, storing aCell or null in the cell pointer field.
// @fnv 0x00432c20
// src: XBOX_DEBUG_PDB 0x00432c20
// pdb: ExtraPersistentCell::ExtraPersistentCell | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: apCell
ExtraPersistentCell::ExtraPersistentCell(TESObjectCELL* aCell) : BSExtraData(0x0C)
{
    if (aCell)
        cell = aCell;
    else
        cell = 0;
}

// @fnv 0x00432cb0
// src: XBOX_DEBUG_PDB 0x00432cb0
// pdb: ExtraRagDollData::ExtraRagDollData | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraRagDollData::ExtraRagDollData() : BSExtraData(0x14)
{
    m_pRagDollData = 0;
}

// @fnv 0x00432f50
// src: XBOX_DEBUG_PDB 0x00432f50
// pdb: ExtraReservedMarkers::ExtraReservedMarkers | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraReservedMarkers::ExtraReservedMarkers() : BSExtraData(0x82)
{
    m_uiReservedMarkers = 0;
}

// @fnv 0x004308c0
// src: XBOX_DEBUG_PDB 0x004308c0
// pdb: ExtraStartingWorldOrCell::ExtraStartingWorldOrCell | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraStartingWorldOrCell::ExtraStartingWorldOrCell() : BSExtraData(0x49)
{
    m_pStartingWorldOrCell = 0;
}

// Initializes the extra data with type 0x62 and sets pBound to null.
// @fnv 0x00435590
// src: XBOX_DEBUG_PDB 0x00435590
// pdb: ExtraMultiBoundData::ExtraMultiBoundData | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraMultiBoundData::ExtraMultiBoundData() : BSExtraData(0x62)
{
    pBound = 0;
}

// @fnv 0x0042ce00
char* ExtraSecuritronFace::GetPersonality()
{
    return g_pSecuritronPersonality;
}
// @fnv 0x00517360
// src: XBOX_DEBUG_PDB 0x00517360
// pdb: ExtraLock::UnLockDoor | TESObjectCONT.obj | debug, call graph, medium
void ExtraLock::Unlock()
{
    pLock->SetLocked(false);
}
// @fnv 0x00569280
// src: XBOX_DEBUG_PDB 0x00569280
// pdb: ExtraLock::LockDoor | TESObjectREFR.obj | debug, call graph, medium
void ExtraLock::Lock()
{
    pLock->SetLocked(true);
}
// @fnv 0x00877a30
// src: XBOX_DEBUG_PDB 0x00877a30
// pdb: NiTArray<NiTexturingProperty::Map *,NiTMallocInterface<NiTexturingProperty::Map *> >::GetAt | TESDataHandler.obj | debug, call graph, medium
// pdb params: uiIndex
template <> TESObjectREFR*& NiTArray<TESObjectREFR*, NiTNewInterface<TESObjectREFR*> >::GetAt(unsigned int index)
{
    return m_pBase[index];
}
// @fnv 0x008d03c0
// pdb: BaseProcess::SetCurrentProcedureIndex | BaseProcess.obj | debug, object-file run extension, low
// pdb params: aiNewIndex
void BaseProcess::SetPackageInfoState(int aiCastingType)
{
    m_kProcessData.SetPackageInfoState(aiCastingType);
}

// @fnv 0x004309e0
// src: XBOX_RETAIL_PDB 0x004309e0
// pdb: REFR_LOCK::GetLockLevel | ExtraDataObjects.obj | retail, call graph, high
// pdb params: apOwner
// pdb locals: ilevel
int LockExtraData::GetLockLevel(TESObjectREFR* ref)
{
    int level = GetLevel(ref);
    return ConvertLockLevel(level);
}

// @fnv 0x004310d0
// src: XBOX_RETAIL_PDB 0x004310d0
// pdb: ExtraGuardedRefData::AddGuard | ExtraDataObjects.obj | retail, call graph, high
// pdb params: apActor
// pdb locals: inumID
void ExtraGuardedRefData::AddGuardingActor(Actor* actor)
{
    unsigned int guard = actor->GetFormID();
    if (guardActorIDs.Find(guard, 0, reinterpret_cast<bool(__cdecl*)(unsigned int&, unsigned int&)>(Actor_AreReferencedValuesEqual)) == (unsigned int)-1)
        guardActorIDs.Add(guard);
}

// Casts extra to ExtraLeveledItem and returns true if the cast fails or BSExtraData::Compare(extra) succeeds, otherwise false.
// @fnv 0x00431cc0
// src: XBOX_RETAIL_PDB 0x00431cc0
// pdb: ExtraLeveledItem::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraLeveledItem::Compare(BSExtraData* extra)
{
    ExtraLeveledItem* item = static_cast<ExtraLeveledItem*>(__RTDynamicCast(extra, 0, &RTTI_BSExtraData, &RTTI_ExtraLeveledItem, 0));
    if (!item)
        return true;
    if (BSExtraData::Compare(extra))
        return true;
    return false;
}
// Walks the quest info list and returns true if any perk entry's faction matches the given faction.
// @fnv 0x0047ebf0
// src: XBOX_DEBUG_PDB 0x0047ebf0
// pdb: TESActorBaseData::IsInFaction | TESActorBaseData.obj | debug, call graph, high
// pdb params: apFaction
// pdb locals: pList, pFacRank
bool ExtraFactionChanges::HasFactionEntry(TESFaction* faction)
{
    BSSimpleList<BGSPerkEntry*>* node =
        reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(reinterpret_cast<TESTopic*>(this)->GetQuestInfoList());
    while (node)
    {
        BGSPerkEntry* entry = node->GetItem();
        if (entry && *reinterpret_cast<TESFaction**>(entry) == faction)
            return true;
        node = node->GetNext();
    }
    return false;
}
// @fnv 0x00430ae0
// src: XBOX_RETAIL_PDB 0x00430ae0
// pdb: REFR_LOCK::IsBroken | ExtraDataObjects.obj | retail, call graph (shared callers), high
// pdb locals: fhasPerk
bool LockExtraData::MeetsMinimumLockLevel()
{
    float modifier = 0.0f;
    ApplyPerkModifiers(0x20, reinterpret_cast<Actor*>(g_thePlayer), &modifier);
    return m_uiLockDifficulty >= (modifier != 0.0 ? 2U : 1U);
}

#include "extradataobjects_additions.h"
#include "../../include/ExtraActivateRef.h"

// Maps a lock level value to a difficulty index 0-5 by comparing it against the GameSettingCollection lock level maximums.
// @fnv 0x00430b40
// src: XBOX_DEBUG_PDB 0x00430b40
// pdb: REFR_LOCK::NumericValueToEnum | ExtraDataObjects.obj | debug, call graph, high
// pdb params: aiVal
int LockExtraData::ConvertLockLevel(int aiLockLevel)
{
    if (aiLockLevel <= GameSettingCollection::iLockLevelMaxVeryEasy.Int()->i)
        return 0;
    if (aiLockLevel <= GameSettingCollection::iLockLevelMaxEasy.Int()->i)
        return 1;
    if (aiLockLevel <= GameSettingCollection::iLockLevelMaxAverage.Int()->i)
        return 2;
    if (aiLockLevel <= GameSettingCollection::iLockLevelMaxHard.Int()->i)
        return 3;
    if (aiLockLevel <= GameSettingCollection::iLockLevelMaxVeryHard.Int()->i)
        return 4;
    return 5;
}

// Casts extra to ExtraHealth, returns true if the cast fails, the base compare matches, or the stored value differs; otherwise false.
// @fnv 0x00431d40
// src: XBOX_RETAIL_PDB 0x00431d40
// pdb: ExtraHealth::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraHealth::Compare(BSExtraData* extra)
{
    ExtraHealth* health = dynamic_cast<ExtraHealth*>(extra);
    if (!health)
        return true;
    if (BSExtraData::Compare(extra))
        return true;
    if (fHealthPercent != health->fHealthPercent)
        return true;
    return false;
}

// Searches the decal reference list for a record whose reference matches the given TESObjectREFR and returns it, or null if none matches.
// @fnv 0x00434410
// pdb: ExtraDecalRefs::ClearDecalData | ExtraDataObjects.obj | retail, object-file run extension, low
// pdb note: debug build links it to ExtraDecalRefs::GetRefDecalData
// pdb locals: pdata
ReferenceIntersectionData* ExtraDecalRefs::FindDecalReference(TESObjectREFR* reference)
{
    ReferenceIntersectionData* result = 0;
    BSSimpleList<ReferenceIntersectionData*>* node = &m_kDecalReferences;
    while (node && !node->IsEmpty())
    {
        ReferenceIntersectionData* record = node->GetItem();
        node = node->GetNext();
        if (record->m_pHitReference == reference)
        {
            result = record;
            break;
        }
    }
    return result;
}

// Returns the base level, adding the scaled actor or player level when the leveled-lock flag is set, capped at 99.
// @fnv 0x00430a10
// src: XBOX_RETAIL_PDB 0x00430a10
// pdb: REFR_LOCK::GetLevel | ExtraDataObjects.obj | retail, call graph, high
// pdb params: apOwner
// pdb locals: ilevel, iownerlevel
int LockExtraData::GetLevel(TESObjectREFR* reference)
{
    int level = m_uiLockState;
    if (cFlags & 4)
    {
        int actorLevel = reference ? reference->GetReferenceLevel(false) : g_thePlayer->GetLevel();
        level += (int)GameSettingCollection::fLeveledLockMult.Float()->f * actorLevel;
        if (level > 99)
            level = 99;
    }
    return level;
}

// Whole-body identity: static lock enum -> named lock thresholds, not
// Valid unmarked WIP: original-byte parser supplies167/168 bytes, truncating
// the final local jump-table relocation. No instruction differences observed.
int LockExtraData::EnumToNumericValue(LOCK_LEVEL level)
{
    int value = 0;
    switch (level)
    {
    case LOCK_LEVEL_LL_VERYEASY:
        value = GameSettingCollection::iLockLevelMaxVeryEasy.Int()->i;
        break;
    case LOCK_LEVEL_LL_EASY:
        value = GameSettingCollection::iLockLevelMaxEasy.Int()->i;
        break;
    case LOCK_LEVEL_LL_AVERAGE:
        value = GameSettingCollection::iLockLevelMaxAverage.Int()->i;
        break;
    case LOCK_LEVEL_LL_HARD:
        value = GameSettingCollection::iLockLevelMaxHard.Int()->i;
        break;
    case LOCK_LEVEL_LL_VERYHARD:
        value = GameSettingCollection::iLockLevelMaxVeryHard.Int()->i;
        break;
    case LOCK_LEVEL_LL_IMPOSSIBLE:
        value = GameSettingCollection::iLockLevelMaxImpossible.Int()->i;
        break;
    }
    return value;
}

// Whole-body mapping to the declared single-faction expulsion method.
// Clears the rank of the matching faction entry, or adds a new entry for the faction with rank -1.
// @fnv 0x00436e10
// src: XBOX_RETAIL_PDB 0x00436e10
// pdb: ExtraFactionChanges::ExpelFromFaction | ExtraDataObjects.obj | retail, call graph (shared callers), high
// pdb params: apFaction
// pdb locals: plist, pfacrank, pFacRank
void ExtraFactionChanges::RemoveFaction(TESFaction* faction)
{
    BSSimpleList<FactionReaction*>* node = m_pFactionChanges;
    while (node && node->GetItem())
    {
        FactionReaction* rank = node->GetItem();
        if (faction == rank->pFaction)
        {
            rank->m_ucRank = -1;
            return;
        }
        node = node->GetNext();
    }
    if (!m_pFactionChanges)
        m_pFactionChanges = new BSSimpleList<FactionReaction*>;
    FactionReaction* rank = new FactionReaction;
    rank->pFaction = faction;
    rank->m_ucRank = -1;
    m_pFactionChanges->AddHead(rank);
}

// Updates the rank of an existing faction entry in the list, or allocates a new entry with the given faction and rank and adds it to the head of the list.
// @fnv 0x00436f80
// pdb: ExtraFactionChanges::AddToFaction | ExtraDataObjects.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to ExtraFactionChanges::SetFactionRank
// pdb params: apFaction, aiRank
// pdb locals: plist, pnewRank, pFacRank
void ExtraFactionChanges::SetFactionRank(TESFaction* faction, int value)
{
    BSSimpleList<FactionReaction*>* node = m_pFactionChanges;
    while (node && node->GetItem())
    {
        FactionReaction* rank = node->GetItem();
        if (faction == rank->pFaction)
        {
            rank->m_ucRank = value;
            return;
        }
        node = node->GetNext();
    }
    FactionReaction* rank = new FactionReaction;
    rank->m_ucRank = value;
    rank->pFaction = faction;
    m_pFactionChanges->AddHead(rank);
}

// Exact public address declaration identifies this folded setter.
// @fnv 0x00437730
// pdb: ExtraSayToTopicInfo::~ExtraSayToTopicInfo | ExtraDataObjects.obj | debug, object-file run extension, low
void BGSQuestObjective::SetOwner(TESQuest* owner)
{
    m_pOwnerQuest = owner;
}

// Complete body reconstructed from supplied00438470 disassembly.
// Copies the source string into this string, resizing the internal buffer when needed, and returns whether the result is non-empty.
// @fnv 0x00438470
// src: XBOX_RETAIL_PDB 0x00438470
// pdb: BSStringT<char>::Set | ExtraDataObjects.obj | retail, call graph, medium
// pdb params: arString
// pdb locals: inewLen, pold
template <> bool BSStringT<char>::Set(const BSStringT<char>& source)
{
    unsigned int length = source.Length();
    if (length <= MaxLength())
    {
        if (length)
            memcpy(pString, source.String(), length + 1);
        else
        {
            if (pString)
                delete[] pString;
            pString = 0;
            length = 0;
            SetMaxLength(length);
        }
    }
    else
    {
        char* old = pString;
        pString = new char[length + 1];
        memcpy(pString, source.String(), length + 1);
        if (old)
            delete[] old;
        SetMaxLength(length);
    }
    SetLength(length);
    return length != 0;
}

// Derived destruction and supplied0040ecb0 body establish genuine base lifetime.
// @fnv 0x00432c90
// src: XBOX_DEBUG_PDB 0x00432c90
// pdb: ExtraPersistentCell::~ExtraPersistentCell | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraPersistentCell::~ExtraPersistentCell()
{}

// @fnv 0x00437a90
// src: XBOX_DEBUG_PDB 0x00437a90
// pdb: ExtraPatrolRefInUseData::~ExtraPatrolRefInUseData | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraPatrolRefInUseData::~ExtraPatrolRefInUseData()
{}

// Constructs an ExtraWorn extra-data object, initializing its BSExtraData base with type 0x16.
// @fnv 0x004322f0
// src: XBOX_DEBUG_PDB 0x004322f0
// pdb: ExtraWorn::ExtraWorn | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraWorn::ExtraWorn() : BSExtraData(0x16)
{}

// @fnv 0x00432f30
// src: XBOX_DEBUG_PDB 0x00432f30
// pdb: ExtraStartingPosition::~ExtraStartingPosition | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraUsedMarkers::~ExtraUsedMarkers()
{
    this->BSExtraData::~BSExtraData();
}

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;

typedef char _sizecheck_CombatTimeStamp[sizeof(CombatTargetTimestamp) == 4 ? 1 : -1];

// @fnv 0x004300a0
// src: GUESS 0x004300a0 (confidence: high)
CombatTargetTimestamp* __fastcall CombatTargetTimestamp_ClearTimeStamp(CombatTargetTimestamp* this_ptr)
{
    this_ptr->fTimeStamp = 0.0f;
    return this_ptr;
}

struct BGSLoadFormBuffer;
struct BGSSaveFormBuffer;
struct BSAnimGroupSequence;
struct FindData;
struct KFModel;

struct NiControllerManager;
struct NiControllerSequence;
struct TESAnimGroup;
struct TESIdleForm;
// pdb: class Animation, size 0x13c, 33 members
struct Animation
{
    void SetField(unsigned char, unsigned char, unsigned char);
    unsigned char GetField(unsigned char, unsigned char);
    void SetBit(bool, unsigned char);
    bool GetBit(unsigned char);
    NiNode* GetAnimNode();
    NiNode* GetAccumRoot();
    void* GetAnimSequenceMap();
    float GetSmallestHavokBlendValue(NiNode*);
    NiControllerManager* GetControllerManager();
    void RemoveObject(NiAVObject*);
    float GetTime();
    float GetTime(NiControllerSequence*);
    void SetTime(float);
    static void SetLipTime(float, NiControllerManager*, NiControllerSequence*);
    void SetLipTime(float);
    bool Init(void*, NiNode*, TESObjectREFR*, bool);
    void SetAnimationName(void*, char*);
    void SetAnimationOwner(void*);
    void QueueReloadAnim(unsigned short);
    bool ReloadAnimQueued();
    bool AddAnimation(KFModel*, bool);
    bool IsAnimationLoaded();
    void SetReloadState(bool);
    void BlendOut(int, bool);
    static float GetDuration(NiControllerSequence*);
    static float GetDuration(NiNode*, float*, float*);
    float GetDuration();
    void SetLookingDir(float);
    void SkipUpdate(int);
    void Update(TESObjectREFR*, float, float);
    void UpdateMovement(TESObjectREFR*);
    void UpdateActorAnimation(TESObjectREFR*);
    bool UpdateQueuedScenegraph();
    bool GetMovementDelta(NiPoint3*, TESObjectREFR*, bool, bool);
    void ClearDelta();
    bool IsGroupQueued(unsigned short);
    void ClearGroup(int, float);
    unsigned short GetQueuedGroup(int);
    void ClearBlendInterps();
    static void ClearBlendInterpsCallback(NiAVObject*);
    void SetAnimationGroup(TESAnimGroup*);
    short GetGroupSection(unsigned short);
    void UpdateBipOnly(float, NiPoint3*, bool);
    void RefreshAnimation();
    void SetMoveSpeed(float);
    float GetMoveSpeed();
    void SetAttackSpeed(float);
    float GetAttackSpeedModifier();
    void AddGroup(TESAnimGroup*);
    BSAnimGroupSequence* PlayGroup(BSAnimGroupSequence*, int, int, int);
    BSAnimGroupSequence* PlayGroup(unsigned short, int, int, int);
    BSAnimGroupSequence* SyncSequences(BSAnimGroupSequence*, unsigned short);
    unsigned short PickBestAnimation(unsigned short, bool);
    bool ShouldBeMoving();
    BSAnimGroupSequence* GetCurrentSequence(int);
    unsigned short GetGroup(int);
    int GetGroupAction(int);
    BSAnimGroupSequence* GetFirstActiveSequence();
    BSAnimGroupSequence* GetNextActiveSequence(BSAnimGroupSequence*);
    void SetCurrentSequence(int, BSAnimGroupSequence*);
    void VerifyUniqueControllerPriorities(NiNode*);
    static bool StripAllBSKeyframeControllers(NiAVObject*);
    bool SwapSequences(int);
    char GetNextNoteKey(float*);
    int FindNoteKey(int, char*, float*);
    char FindNextNoteKey(int, char*, float*);
    void ForceSection(int, unsigned short, int, float, char);
    void ClearForcedSection();
    TESAnimGroup* GetAnimGroupByID(unsigned short);
    bool AreAnimationsLoaded();
    unsigned int GetAnimsLoadingCount();
    void QueueReplacementAnimation(KFModel*);
    void SetLoopCount(int, int);
    void SpecialIdleQueue(TESIdleForm*, int);
    void PlaySpecialIdle(TESIdleForm*, Actor*, int, int);
    bool SpecialIdleReplace();
    void SpecialIdleReplace(TESIdleForm*, Actor*, int);
    bool CanReplaceSpecialIdle();
    bool CanReplaceSpecialIdle(Actor*);
    bool IsSpecialIdlePlaying();
    bool IsSpecialIdlePlaying(TESIdleForm*);
    bool IsSpecialIdlePlaying(BSAnimGroupSequence*);
    bool SpecialIdleLoaded();
    bool IsSpecialIdleReady();
    bool IsSequenceActive();
    void SpecialIdleFree(bool, bool);
    BSAnimGroupSequence* GetPlayingSequence();
    void ShutdownAllAnimIdles();
    static NiNode* FindKeyframeNode(NiNode*);
    static bool RemoveKeyframeControllers(NiAVObject*);
    char GetSkipNextBlend();
    void SkipNextBlend();
    void SetHavokChaseBone(NiAVObject*);
    TESIdleForm* GetSpecialIdleForm();
    BSAnimGroupSequence* GetSpecialIdleSequence();
    unsigned short GetSaveSize(TESObjectREFR*);
    void SaveGame(BGSSaveFormBuffer*);
    void SaveGame(TESObjectREFR*);
    void LoadGame(BGSLoadFormBuffer*);
    void LoadGame(TESObjectREFR*);
    void Revert(BGSLoadFormBuffer*);
    void Revert(TESObjectREFR*);
    static unsigned short GetAnimationID(TESObjectREFR*, Animation*);
    static void SaveAnimation(TESObjectREFR*, Animation*);
    static void RestoreAnimation(TESObjectREFR*, Animation*);
    static void ResetCloneCount();
    void ClearAccumRootTranslate();
    void SetGlobalTimeMultiplier(float);
    float GetGlobalTimeMultiplier();
    void SetReloadModifier(float);
    void SetEquipModifier(float);
    float GetReloadModifier();
    float GetEquipModifier();
    BSAnimGroupSequence* GetAnimationSequence(BSAnimGroupSequence*, unsigned short, int);
    BSAnimGroupSequence* GetAnimationSequence(unsigned short, int);
    void AssignControllerManager(void*);
    static void FindHighestPriorityCallback(NiAVObject*, FindData*);
    BSAnimGroupSequence* GetHighestPriority(NiAVObject*);
    bool GetMoved();
    void SetMoved(bool);
    bool GetDelayUpdateScenegraph();
    void SetDelayUpdateScenegraph(bool);
    void* __vecDelDtor(unsigned int);
    unsigned char m_uiObjectFlags;
    char _pad_1[3];
    TESObjectREFR* m_pAttachedReference;
    char m_acHeaderData[4];
    NiNode* m_pObjectNode;
    NiPoint3 m_kNodeTranslation;
    NiPoint3 m_kRootTranslation;
    char m_acNodeName[32];
    float m_fAnimationAmount;
    char group[16];
    char action[32];
    char m_acTargetName[32];
    char usReloadGroup[16];
    char m_acAnimationName[32];
    char m_cState;
    bool m_bIsPlaying;
    char _pad_ce[2];
    float time;
    float m_fTimeOffset;
    char m_acReservedBytes[4];
    void* m_pOwnerReference;
    char m_pChildTile[32];
    BSAnimGroupSequence* m_pCurrentSequence;
    char kfModelList[8];
    float m_fMovementRate;
    float m_fCombatAnimationRate;
    float m_fEquipAnimationRate;
    float m_fReloadAnimationRate;
    float m_fAnimationTimeScale;
    char m_cSkipNextBlend;
    char _pad_121[1];
    unsigned short m_usQueuedGroup;
    char LocalInput[4];
    char LocalStateValue[4];
    char LocalOutput[8];
    char m_acTrailingData[8];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 925
typedef char _sizecheck_Animation[sizeof(Animation) == 316 ? 1 : -1];
#endif
#line 926
struct Animation_GetGroup_Class : public Animation
{
    unsigned short Animation_GetGroup(int);
};

// Maps section 0x15 to 4 and 0x14 to 1, then returns the group entry at that index.
// @fnv 0x004301b0
// src: XBOX_PDB 0x004301b0
// pdb: ExtraAnimSave::ExtraAnimSave | ExtraDataObjects.obj | debug, object-file run extension, low
// pdb params: apAnim
unsigned short Animation_GetGroup_Class::Animation_GetGroup(int aeSection)
{
    int iIndex = aeSection;
    switch (aeSection)
    {
    case 0x15:
        iIndex = 4;
        break;
    case 0x14:
        iIndex = 1;
        break;
    }
    return ((unsigned short*)group)[iIndex];
}

extern int ExtraLight_vtable;
struct ExtraLight_View
{
    void* ConstructExtraDataWithPointer(void* p);
};
// Constructs a BSExtraData with type 0x29, installs the vtable at ExtraLight_vtable, stores p at offset 0xc and returns this.
// @fnv 0x004308f0
// src: XBOX_DEBUG_PDB 0x004308f0
// pdb: ExtraLight::ExtraLight | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apLight
void* ExtraLight_View::ConstructExtraDataWithPointer(void* p)
{
    reinterpret_cast<BSExtraData*>(this)->BSExtraData::BSExtraData(0x29);
    *reinterpret_cast<int**>(this) = &ExtraLight_vtable;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0xc) = p;
    return this;
}

// Returns the iLockLevelMax game setting value for the given difficulty index (0-5), or 0 if out of range.
// @fnv 0x00430bc0
// src: XBOX_DEBUG_PDB 0x00430bc0
// pdb: REFR_LOCK::EnumToNumericValue | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: aeVal
// pdb locals: iretval
int __cdecl GetLockLevelMax(int aiDifficulty)
{
    int result = 0;
    switch (aiDifficulty)
    {
    case 0:
        result = GameSettingCollection::iLockLevelMaxVeryEasy.Int()->i;
        break;
    case 1:
        result = GameSettingCollection::iLockLevelMaxEasy.Int()->i;
        break;
    case 2:
        result = GameSettingCollection::iLockLevelMaxAverage.Int()->i;
        break;
    case 3:
        result = GameSettingCollection::iLockLevelMaxHard.Int()->i;
        break;
    case 4:
        result = GameSettingCollection::iLockLevelMaxVeryHard.Int()->i;
        break;
    case 5:
        result = GameSettingCollection::iLockLevelMaxImpossible.Int()->i;
        break;
    }
    return result;
}

extern int ExtraLock_vtable;

// Constructs a BSExtraData with type 0x2a, installs the vtable at ExtraLock_vtable and stores p at offset 0xc.
// @fnv 0x00430c70
// src: XBOX_RETAIL_PDB 0x00430c70
// pdb: ExtraLock::ExtraLock | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apLock
ExtraLock::ExtraLock(LockExtraData* p) : BSExtraData(0x2a)
{
    pLock = p;
}

// Constructs the guarded-reference extra and its ID array.
// @fnv 0x00430f30
// src: XBOX_DEBUG_PDB 0x00430f30
// pdb: ExtraGuardedRefData::ExtraGuardedRefData | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraGuardedRefData::ExtraGuardedRefData() : BSExtraData(0x7c)
{
}


struct TESActorBase;

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1021
typedef char _sizecheck_ExtraLeveledCreature[sizeof(ExtraLeveledCreature) == 20 ? 1 : -1];
#endif
#line 1022

extern int ExtraLeveledCreature_vtable;

// @fnv 0x004311f0
// src: XBOX_DEBUG_PDB 0x004311f0
// pdb: ExtraLeveledCreature::ExtraLeveledCreature | ExtraDataObjects.obj | debug, call graph, medium
ExtraLeveledCreature* __fastcall BSExtraData_InitializeExtraCreatureData(ExtraLeveledCreature* pThis)
{
    ((BSExtraData*)pThis)->BSExtraData::BSExtraData(0x2e);
    *(void**)pThis = &ExtraLeveledCreature_vtable;
    pThis->m_pCreatureBase = 0;
    pThis->pTemplate = 0;
    return pThis;
}

// Constructs the object with base value 0x2b and stores the given pointer in its field.
// @fnv 0x00431230
// src: XBOX_DEBUG_PDB 0x00431230
// pdb: ExtraTeleport::ExtraTeleport | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apTeleport
ExtraTeleport::ExtraTeleport(TeleportableReference* p) : BSExtraData(0x2b)
{
    data = p;
}

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1046
typedef char _sizecheck_ExtraMapMarker[sizeof(ExtraMapMarker) == 16 ? 1 : -1];
#endif
#line 1047

extern int ExtraMapMarker_vtable;

// Constructs an ExtraMapMarker: initializes the BSExtraData base with type 0x2c, sets its vtable, and stores the MapMarkerData pointer.
// @fnv 0x00431360
// src: XBOX_DEBUG_PDB 0x00431360
// pdb: ExtraMapMarker::ExtraMapMarker | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: apMapData
ExtraMapMarker::ExtraMapMarker(MapMarkerData* pMapMarkerData) : BSExtraData(0x2c)
{
    data = pMapMarkerData;
}

struct MediaLocation;

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1061
typedef char _sizecheck_ExtraAudioMarker[sizeof(ExtraAudioMarker) == 16 ? 1 : -1];
#endif
#line 1062

extern int ExtraAudioMarker_vtable;

struct PtrWrap
{
    MediaLocation* p;
};

// Initializes an ExtraAudioMarker: constructs the BSExtraData base with type 0x90, sets its vtable, and stores the given audio data pointer.
// @fnv 0x004314c0
// src: XBOX_DEBUG_PDB 0x004314c0
// pdb: ExtraAudioMarker::ExtraAudioMarker | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: apAudioData
ExtraAudioMarker* __fastcall ExtraAudioMarker_InitializeAudioData(ExtraAudioMarker* pThis, PtrWrap aData)
{
    pThis->BSExtraData::BSExtraData(0x90);
    *(int*)pThis = (int)&ExtraAudioMarker_vtable;
    pThis->pAudioData = aData.p;
    return pThis;
}

struct BGSListForm;
struct BGSLoadFormBuffer;
struct BGSSaveFormBuffer;
struct ExtraDataList;

struct InventoryIterator;
struct InventoryStackRecord;
struct IndexedPointerCollection;
struct TESActorBase;
struct TESAmmo;
struct TESBoundObject;
struct TESContainer;
struct TESLevItem;
struct TESObject;
struct TESObjectWEAP;

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1099
typedef char _sizecheck_ExtraContainerChanges[sizeof(ExtraContainerChanges) == 16 ? 1 : -1];
#endif
#line 1100

extern int ExtraContainerChanges_vtable;

// Initializes an ExtraContainerChanges extra-data object with type 0x15, sets its vtable, and stores the given InventoryChanges pointer.
// @fnv 0x00431830
// src: XBOX_DEBUG_PDB 0x00431830
// pdb: ExtraContainerChanges::ExtraContainerChanges | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: apChanges
ExtraContainerChanges::ExtraContainerChanges(InventoryChanges* apChanges) : BSExtraData(0x15)
{
    pChanges = apChanges;
}

extern int ExtraHealth_vtable;
struct ExtraHealth_View
{
    void* ExtraHealth_ExtraHealth(float p);
};
// Constructs a BSExtraData of type 0x25, sets its vtable to ExtraHealth_vtable and stores the float p at offset 0xc, returning this.
// @fnv 0x00431d10
// src: XBOX_DEBUG_PDB 0x00431d10
// pdb: ExtraHealth::ExtraHealth | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: afHealth
void* ExtraHealth_View::ExtraHealth_ExtraHealth(float afValue)
{
    reinterpret_cast<BSExtraData*>(this)->BSExtraData::BSExtraData(0x25);
    *reinterpret_cast<int**>(this) = &ExtraHealth_vtable;
    *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0xc) = afValue;
    return this;
}

extern int ExtraEncounterZone_vtable;


// @fnv 0x00432e60
// src: XBOX_DEBUG_PDB 0x00432e60
// pdb: ExtraEncounterZone::ExtraEncounterZone | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraEncounterZone::ExtraEncounterZone() : BSExtraData(0x74)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xc) = 0;
}

extern int ExtraUsedMarkers_vtable;

// Constructs a BSExtraData with type 0x12, installs the vtable at ExtraUsedMarkers_vtable, zeroes the field at offset 0xc, and returns pThis.
// @fnv 0x00432f00
// src: XBOX_DEBUG_PDB 0x00432f00
// pdb: ExtraUsedMarkers::ExtraUsedMarkers | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraUsedMarkers::ExtraUsedMarkers() : BSExtraData(0x12)
{
    m_uiUsedMarkerFlags = 0;
}

struct BE
{
    char d[8];
    BE(unsigned char);
    ~BE();
    virtual void v0();
};

struct ExtraEnableStateChildren_View : BE
{
    SL m;
    ExtraEnableStateChildren_View();
};
// Constructs the object, initializing its BE base with the value 0x38.
// @fnv 0x004333a0
// src: XBOX_DEBUG_PDB 0x004333a0
// pdb: ExtraEnableStateChildren::ExtraEnableStateChildren | ExtraDataObjects.obj | debug, call graph, high
ExtraEnableStateChildren_View::ExtraEnableStateChildren_View() : BE(0x38)
{}

namespace fnv_ExtraLinkedRefChildren {
struct BE
{
    char d[8];
    BE(unsigned char);
    ~BE();
    virtual void v0();
};

struct ExtraLinkedRefChildren_View : BE
{
    SL m;
    ExtraLinkedRefChildren_View();
};
// Constructs the object, initializing its BE base with the value 0x52 and default-constructing the SL member m.
// @fnv 0x00433530
// src: XBOX_DEBUG_PDB 0x00433530
// pdb: ExtraLinkedRefChildren::ExtraLinkedRefChildren | ExtraDataObjects.obj | debug, call graph, high
ExtraLinkedRefChildren_View::ExtraLinkedRefChildren_View() : BE(0x52)
{}
}  // namespace fnv_ExtraLinkedRefChildren

// @fnv 0x00433790
// src: XBOX_DEBUG_PDB 0x00433790
// pdb: ExtraActivateRefChildren::ExtraActivateRefChildren | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraActivateRefChildren::ExtraActivateRefChildren() : BSExtraData(0x54)
{
    f = 0.0f;
}

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1197
typedef char _sizecheck_ExtraReflectedRefs[sizeof(ExtraReflectedRefs) == 20 ? 1 : -1];
#endif
#line 1198

// Finds or creates the reflected-ref entry for apRef, adds it to RefList, and stores aiEffectFlags in the entry.
// @fnv 0x004348a0
// src: XBOX_RETAIL_PDB 0x004348a0
// pdb: ExtraReflectedRefs::SetReference | ExtraDataObjects.obj | retail, call graph, high
// pdb params: apRef, aiEffectFlags
// pdb locals: pdata
void ExtraReflectedRefs::AssignReferencedObject(TESObjectREFR* apRef, unsigned int aiEffectFlags)
{
    ReferenceIntersectionData* pEntry = ((ExtraDecalRefs*)this)->FindDecalReference(apRef);
    if (!pEntry)
    {
        pEntry = (ReferenceIntersectionData*)(new SL);
        pEntry->m_pHitReference = apRef;
        ((BSSimpleList<const char*>&)RefList).AddHead((const char*&)pEntry);
    }
    ((unsigned int*)pEntry)[1] = aiEffectFlags;
}

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1216
typedef char _sizecheck_ExtraMerchantContainer[sizeof(ExtraMerchantContainer) == 16 ? 1 : -1];
#endif
#line 1217

extern int ExtraMerchantContainer_vtable;

// Constructs an ExtraMerchantContainer: initializes the BSExtraData base with type 0x3c, sets the vtable, and clears pContainer.
// @fnv 0x00434fc0
// src: XBOX_DEBUG_PDB 0x00434fc0
// pdb: ExtraMerchantContainer::ExtraMerchantContainer | ExtraDataObjects.obj | debug, call graph, medium
ExtraMerchantContainer* __fastcall ExtraMerchantContainerCtor(ExtraMerchantContainer* pThis)
{
    pThis->BSExtraData::BSExtraData(0x3c);
    *(int**)pThis = &ExtraMerchantContainer_vtable;
    pThis->pContainer = 0;
    return pThis;
}

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1231
typedef char _sizecheck_ExtraLevCreaModifier[sizeof(ExtraLevCreaModifier) == 16 ? 1 : -1];
#endif
#line 1232

extern int ExtraLevCreaModifier_vtable;

// @fnv 0x00435040
// src: XBOX_DEBUG_PDB 0x00435040
// pdb: ExtraLevCreaModifier::ExtraLevCreaModifier | ExtraDataObjects.obj | debug, call graph, medium
ExtraLevCreaModifier* __fastcall ExtraLevCreaModifierCtor(ExtraLevCreaModifier* _this)
{
    _this->BSExtraData::BSExtraData(0x1E);
    *(int**)_this = &ExtraLevCreaModifier_vtable;
    _this->m_iModifier = 4;
    return _this;
}

namespace fnv_GetMultiplier {

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1247
typedef char _sizecheck_ExtraLevCreaModifier[sizeof(ExtraLevCreaModifier) == 16 ? 1 : -1];
#endif
#line 1248

extern SettingT_GameSettingCollection_* g_apLevCreaModifierSettings[];

}  // namespace fnv_GetMultiplier

// @fnv 0x004350c0
// src: XBOX_DEBUG_PDB 0x004350c0
// pdb: ExtraLevCreaModifier::GetMultiplier | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb locals: fretval
float ExtraLevCreaModifier::GetMultiplier()
{
    float fretval = 1.0f;
    if (m_iModifier != 4)
        fretval = fnv_GetMultiplier::g_apLevCreaModifierSettings[m_iModifier]->Float()->f;
    return fretval;
}

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1264
typedef char _sizecheck_ExtraLevCreaModifier[sizeof(ExtraLevCreaModifier) == 16 ? 1 : -1];
#endif
#line 1265

// @fnv 0x00435100
int ExtraLevCreaModifier::GetAllBelowForce()
{
    int iretval = 0;
    switch (m_iModifier)
    {
    case 4:
        iretval = 0;
        break;
    case 0:
        iretval = 1;
        break;
    default:
        iretval = -1;
        break;
    }
    return iretval;
}

// @fnv 0x004352a0
// src: XBOX_DEBUG_PDB 0x004352a0
// pdb: ExtraLastFinishedSequence::~ExtraLastFinishedSequence | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraLastFinishedSequence::~ExtraLastFinishedSequence()
{
    operator delete(name);
}



#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1294
typedef char _sizecheck_ExtraXTarget[sizeof(ExtraXTarget) == 16 ? 1 : -1];
#endif
#line 1295

extern int ExtraXTarget_vtable;

// Initializes an ExtraXTarget: constructs the BSExtraData base with type 0x44, sets its vtable, and clears pTarget.
// @fnv 0x00435370
// src: XBOX_DEBUG_PDB 0x00435370
// pdb: ExtraXTarget::ExtraXTarget | ExtraDataObjects.obj | debug, call graph, medium
ExtraXTarget* __fastcall ConstructExtraXTarget(ExtraXTarget* pThis)
{
    pThis->BSExtraData::BSExtraData(0x44);
    *(int**)pThis = &ExtraXTarget_vtable;
    pThis->pTarget = 0;
    return pThis;
}

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1309
typedef char _sizecheck_ExtraEmittanceSource[sizeof(ExtraEmittanceSource) == 16 ? 1 : -1];
#endif
#line 1310

// @fnv 0x00435440
// src: XBOX_DEBUG_PDB 0x00435440
// pdb: ExtraEmittanceSource::ExtraEmittanceSource | ExtraDataObjects.obj | debug, call graph, medium
ExtraEmittanceSource* __fastcall InitExtraEmittanceSource(ExtraEmittanceSource* this_ptr)
{
    this_ptr->BSExtraData::BSExtraData(0x67);
    extern int ExtraEmittanceSource_vtable;
    *(int**)this_ptr = &ExtraEmittanceSource_vtable;
    this_ptr->pSource = 0;
    return this_ptr;
}

struct BGSLoadFormBuffer;
struct BGSLoadGameBuffer;
struct BGSSaveFormBuffer;
struct BGSSaveGameBuffer;

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1327
typedef char _sizecheck_BGSLoadGameSubBuffer[sizeof(BGSLoadGameSubBuffer) == 4 ? 1 : -1];
#endif
#line 1328

// Deletes the buffer pointed to by pBuffer and sets pBuffer to null.
// @fnv 0x00435b20
// src: XBOX_DEBUG_PDB 0x00435b20
// pdb: BGSLoadGameSubBuffer::DeleteBuffer | ExtraDataObjects.obj | debug, upstream name already matches, high
void BGSLoadGameSubBuffer::DeleteBuffer()
{
    delete pBuffer;
    pBuffer = 0;
}

// @fnv 0x00435de0
CombatTargetTimestamp::CombatTargetTimestamp(float afValue)
{
    fTimeStamp = afValue;
}

// @fnv 0x00436cb0
// src: XBOX_RETAIL_PDB 0x00436cb0
// pdb: ExtraFactionChanges::ExtraFactionChanges | ExtraDataObjects.obj | retail, upstream name already matches, high
ExtraFactionChanges::ExtraFactionChanges() : BSExtraData(0x5E)
{
    m_pFactionChanges = reinterpret_cast<BSSimpleList<FactionReaction*>*>(new SL());
}

struct ExtraFactionChanges_item
{
    int* p;
    char c;
};
struct ExtraFactionChanges_node
{
    ExtraFactionChanges_item** GetItem_ref_006815c0();
    ExtraFactionChanges_node* BSstrcat_00726070_2();
};
// ExtraFactionChanges.h lacks the nonnegative-rank predicate.
struct FactionRankPredicate : ExtraFactionChanges
{
    bool ContainsKey(TESFaction* key);
};
// Walks the linked list from list, returning true when an item's p equals key and its c is non-negative, otherwise false.
// @fnv 0x00437010
// src: XBOX_DEBUG_PDB 0x00437010
// pdb: ExtraFactionChanges::GetIsInFaction | ExtraDataObjects.obj | debug, call graph, high
// pdb params: apFaction
// pdb locals: plist, pFacRank
bool FactionRankPredicate::ContainsKey(TESFaction* key)
{
    ExtraFactionChanges_node* n = reinterpret_cast<ExtraFactionChanges_node*>(m_pFactionChanges);
    while (n != 0 && *n->GetItem_ref_006815c0() != 0)
    {
        ExtraFactionChanges_item* pItem = *n->GetItem_ref_006815c0();
        if (key == reinterpret_cast<TESFaction*>(pItem->p) && pItem->c > -1)
            return true;
        n = n->BSstrcat_00726070_2();
    }
    return false;
}

struct RADIO_DATA_Copy_Struct
{
    float f0;
    int i4;
    float f8;
    int iC;

    void RADIO_DATA_Copy(RADIO_DATA_Copy_Struct* other);
};

// Copies the four fields of other into this struct when other is non-null.
// @fnv 0x00437240
// src: XBOX_PDB 0x00437240
void RADIO_DATA_Copy_Struct::RADIO_DATA_Copy(RADIO_DATA_Copy_Struct* pSource)
{
    if (pSource)
    {
        f0 = pSource->f0;
        i4 = pSource->i4;
        f8 = pSource->f8;
        iC = pSource->iC;
    }
}

struct TESTopicInfo;

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1411
typedef char _sizecheck_ExtraSayToTopicInfo[sizeof(ExtraSayToTopicInfo) == 28 ? 1 : -1];
#endif
#line 1412

extern int ExtraSayToTopicInfo_vtable;

// @fnv 0x00437690
// src: XBOX_DEBUG_PDB 0x00437690
// pdb: ExtraSayToTopicInfo::ExtraSayToTopicInfo | ExtraDataObjects.obj | debug, call graph, high
ExtraSayToTopicInfo* __fastcall ExtraSayToTopicInfoConstructor(ExtraSayToTopicInfo* pThis)
{
    pThis->BSExtraData::BSExtraData(0x75);
    *(void**)pThis = &ExtraSayToTopicInfo_vtable;
    pThis->pInfo = 0;
    pThis->pTopic = 0;
    pThis->m_uiTopicInfoValue = 0;
    pThis->m_bTopicInfoFlag = false;
    return pThis;
}

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1428
typedef char _sizecheck_ExtraIgnoredBySandbox[sizeof(ExtraIgnoredBySandbox) == 12 ? 1 : -1];
#endif
#line 1429

extern int ExtraIgnoredBySandbox_vtable;

// Initializes a BSExtraData-derived object with type 0x80 and installs its vtable pointer.
// @fnv 0x00437970
// src: XBOX_DEBUG_PDB 0x00437970
// pdb: ExtraIgnoredBySandbox::ExtraIgnoredBySandbox | ExtraDataObjects.obj | debug, call graph, medium
ExtraIgnoredBySandbox* ExtraIgnoredBySandbox::Initialize()
{
    this->BSExtraData::BSExtraData(0x80);
    *(int**)this = &ExtraIgnoredBySandbox_vtable;
    return this;
}

// @fnv 0x00437b90
// src: XBOX_PDB 0x00437b90
bool __fastcall TESForm_GetDisabledOrDeleted(TESForm* self)
{
    return (self->iFormFlags & 0x820) ? true : false;
}

struct MobileObject_GetRunsInLow_Class
{
    char pad[0x87];
    bool val;
    bool GetRunsInLow();
};

// @fnv 0x00437bb0
// src: XBOX_PDB 0x00437bb0
bool __fastcall MobileObject_GetRunsInLow(MobileObject_GetRunsInLow_Class* pThis)
{
    return pThis->val;
}

struct Actor_View
{
    int GameSettingCollection_File();
    char Actor_IsUnConscious();
};
// @fnv 0x00437bd0
// src: XBOX_DEBUG_PDB 0x00437bd0
// pdb: Actor::IsUnConscious | ExtraDataObjects.obj | debug, upstream name already matches, high
char Actor_View::Actor_IsUnConscious()
{
    return GameSettingCollection_File() == 3;
}

struct IsRestrained_Class : public Actor
{
    bool Actor_IsRestrained();
};

int __fastcall GameSettingCollection_File(void*);

// @fnv 0x00437bf0
// src: XBOX_DEBUG_PDB 0x00437bf0
// pdb: Actor::IsRestrained | ExtraDataObjects.obj | debug, upstream name already matches, high
bool IsRestrained_Class::Actor_IsRestrained()
{
    return GameSettingCollection_File(this) == 5 ? true : false;
}

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1491
typedef char _sizecheck_NiFixedString[sizeof(NiFixedString) == 4 ? 1 : -1];
#endif
#line 1492

// Stores pNode in field_60 and resets field_38 to 0.
// @fnv 0x00438230
// src: XBOX_DEBUG_PDB 0x00438230
// pdb: BSShaderNoLightingProperty::SetBaseMap | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: apBaseMap
void NiProperty::BSShaderNoLightingProperty_SetBaseMap(NiTexture* pNode)
{
    *reinterpret_cast<NiPointer<NiNode>*>((char*)this + 0x60) = reinterpret_cast<NiNode*>(pNode);
    *reinterpret_cast<int*>((char*)this + 0x38) = 0;
}

struct PositionRotation
{
    void Endian();
    NiPoint3 pos;
    NiPoint3 rot;
};
typedef char _sizecheck_FILE_POS_ROT[sizeof(PositionRotation) == 24 ? 1 : -1];
struct FILE_POS_ROT : public PositionRotation
{
    void PathingAvoidNode_PathingAvoidNode();
};

void __fastcall GetItem_ref_006815c0(void*);

// @fnv 0x00692710
// src: XBOX_DEBUG_PDB 0x00692710
// pdb: FILE_POS_ROT::FILE_POS_ROT | ExtraDataObjects.obj | debug, call graph, high
void* __fastcall PathingAvoidNode_PathingAvoidNode(PositionRotation* pThis)
{
    GetItem_ref_006815c0(&pThis->pos);
    GetItem_ref_006815c0(&pThis->rot);
    return pThis;
}

// Destructor that deletes the ScriptLocals object pointed to by pLocals and clears the pointer.
// @fnv 0x00432040
// src: XBOX_RETAIL_PDB 0x00432040
// pdb: ExtraScript::~ExtraScript | ExtraDataObjects.obj | retail, upstream name already matches, high

ExtraScript::~ExtraScript()
{
    delete m_pLocals;
    m_pLocals = 0;
}

struct PackageStartPlacement
{
    PackageStartPlacement();
    void* m_pPathingCell;
    NiPoint3 kPos;
    float fRot;
};

// Constructs the holder, initializing its base BE with size 0x18 and default-constructing member m.
// @fnv 0x00432650
// src: XBOX_DEBUG_PDB 0x00432650
// pdb: ExtraPackageStartLocation::ExtraPackageStartLocation | ExtraDataObjects.obj | debug, call graph, high
ExtraPackageStartLocation::ExtraPackageStartLocation() : BSExtraData(0x18)
{
    reinterpret_cast<PackageStartPlacement*>(&loc)->PackageStartPlacement::PackageStartPlacement();
}

struct ListX
{
    ~ListX();
    char d[12];
};

struct ExtraActivateRef_holder;
void __cdecl FreeActivateList(ListX*);
struct ExtraActivateRef_holder : public BSExtraData
{
    ListX l;
    ::BSStringT<char> s;
    ~ExtraActivateRef_holder();
};
// @fnv 0x00433970
// src: XBOX_DEBUG_PDB 0x00433970
// pdb: ExtraActivateRef::~ExtraActivateRef | ExtraDataObjects.obj | debug, object-file gap fill, medium
ExtraActivateRef_holder::~ExtraActivateRef_holder()
{
    FreeActivateList(&l);
}

unsigned int __cdecl BSStringLength(const char*);
// Game checked-copy wrapper at 0x00406d30, distinct from the CRT strcpy_s.
int __cdecl CopyBoundedString(char*, unsigned int, const char*);
// Copies the C string s into a newly allocated buffer sized to its length plus one.
// @fnv 0x004351d0
// src: XBOX_RETAIL_PDB 0x004351d0
// pdb: ExtraLastFinishedSequence::ExtraLastFinishedSequence | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apSequenceName
// pdb locals: iSeqNameLen
ExtraLastFinishedSequence::ExtraLastFinishedSequence(const char* apName) : BSExtraData(0x41)
{
    unsigned int n = BSStringLength(apName) + 1;
    name = (char*)operator new(n);
    CopyBoundedString(name, n, apName);
}

struct ConstructMagicModelHitEffect_NP
{
    ConstructMagicModelHitEffect_NP& operator=(void*);
};
struct ExtraOcclusionPlane_holder : public BE
{
    GO m;
    ExtraOcclusionPlane_holder();
    virtual void v0();
};
// Constructs the holder: initializes base BE with 0x71, constructs m with 0, then assigns 0 to m via ConstructMagicModelHitEffect_NP.
// @fnv 0x004357a0
// src: XBOX_DEBUG_PDB 0x004357a0
// pdb: ExtraOcclusionPlane::ExtraOcclusionPlane | ExtraDataObjects.obj | debug, call graph, medium
ExtraOcclusionPlane_holder::ExtraOcclusionPlane_holder() : BE(0x71), m(0)
{
    ((ConstructMagicModelHitEffect_NP*)&m)->operator=(0);
}

// @fnv 0x004379a0
// src: XBOX_DEBUG_PDB 0x004379a0
// pdb: ExtraPatrolRefInUseData::ExtraPatrolRefInUseData | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: apUser
ExtraPatrolRefInUseData::ExtraPatrolRefInUseData(TESForm* apForm) : BSExtraData(0x88)
{
    User = apForm ? apForm->GetFormID() : 0;
}

void __cdecl Deallocate(void*);
// ExtraMapMarker emits the deleting destructor at 0x00431390.

// ExtraContainerChanges emits its scalar deleting destructor (0x00431860).

void __fastcall DestroyInventoryChanges(InventoryChanges*);
// @fnv 0x00431920
// src: GUESS 0x00431920 (confidence: high)
// pdb: InventoryChanges::`scalar deleting destructor' | ExtraDataObjects.obj | debug, object-file gap fill, medium
void* InventoryChanges::__vecDelDtor(unsigned int __flags)
{
    DestroyInventoryChanges(this);
    if (__flags & 1)
        Deallocate(this);
    return this;
}





namespace fnv_ScalarDeletingDestructor_00433940 {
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
// @fnv 0x00433940
// src: EXE 0x00433940
// pdb: ExtraActivateRef::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* DelStandIn::ScalarDeletingDestructor(unsigned int flags)
{
    ((DtorStandIn*)this)->MenuTopic_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}
}  // namespace fnv_ScalarDeletingDestructor_00433940

// ExtraPatrolRefInUseData emits the deleting destructor at 0x00437a60.

// @fnv 0x00430780
// src: XBOX_RETAIL_PDB 0x00430780
// pdb: ExtraStartingPosition::ExtraStartingPosition | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apRef
ExtraStartingPosition::ExtraStartingPosition(TESObjectREFR* apRef) : BSExtraData(0xf)
{
    reinterpret_cast<FILE_POS_ROT*>(&x)->PathingAvoidNode_PathingAvoidNode();
    *reinterpret_cast<NiPoint3*>(&x) = *static_cast<const TESObjectREFR*>(apRef)->GetPos();
    // The approved header leaves the second position vector as opaque storage.
    *reinterpret_cast<NiPoint3*>(&z + 1) = *apRef->GetAngleOnReference_00430830();
}

// @fnv 0x00430dd0
// src: XBOX_RETAIL_PDB 0x00430dd0
// pdb: ExtraFollower::ExtraFollower | ExtraDataObjects.obj | retail, upstream name already matches, high
ExtraFollower::ExtraFollower() : BSExtraData(0x1d)
{
    list = new BSSimpleList<Actor*>;
}

struct TeleportableReference;

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1681
typedef char _sizecheck_ExtraTeleport[sizeof(ExtraTeleport) == 16 ? 1 : -1];
#endif
#line 1682

struct DeleteIfFlagged_Dummy
{
    void* DeleteIfFlagged(int);
};

extern unsigned int g_uiSharedDword;

// @fnv 0x00431260
// src: XBOX_RETAIL_PDB 0x00431260
// pdb: ExtraTeleport::~ExtraTeleport | ExtraDataObjects.obj | retail, upstream name already matches, high
ExtraTeleport::~ExtraTeleport()
{
    DeleteIfFlagged_Dummy* pOld = (DeleteIfFlagged_Dummy*)data;
    DeleteIfFlagged_Dummy* pTemp = pOld;
    pTemp ? pTemp->DeleteIfFlagged(1) : (void*)0;
}

struct RefX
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
    virtual bool IsX();
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void w8();
    virtual void w9();
    virtual void w10();
    virtual void w11();
    virtual void w12();
    virtual void w13();
    virtual void w14();
    virtual void w15();
    virtual void w16();
    virtual void w17();
    virtual void w18();
    virtual void w19();
    virtual void w20();
    virtual void w21();
    virtual void w22();
    virtual void w23();
    virtual void w24();
    virtual void w25();
    virtual void w26();
    virtual void w27();
    virtual void w28();
    virtual void w29();
    virtual void w30();
    virtual void w31();
    virtual void w32();
    virtual void w33();
    virtual void w34();
    virtual void w35();
    virtual void w36();
    virtual void w37();
    virtual void w38();
    virtual void w39();
    virtual void w40();
    virtual void w41();
    virtual void w42();
    virtual void w43();
    virtual void w44();
    virtual void w45();
    virtual void w46();
    virtual void w47();
    virtual void w48();
    virtual void w49();
    virtual void w50();
    virtual void w51();
    virtual void w52();
    virtual void w53();
    virtual void w54();
    virtual void w55();
    virtual void w56();
    virtual void w57();
    virtual void w58();
    virtual void w59();
    virtual void w60();
    virtual void w61();
    virtual void w62();
    virtual void w63();
    virtual void w64();
    virtual void w65();
    virtual void w66();
    virtual void w67();
    virtual void w68();
    virtual void w69();
    virtual void w70();
    virtual void w71();
    virtual void w72();
    virtual void w73();
    virtual bool Cb(int);
    bool TESForm_GetDisabledOrDeleted();
};

TESForm* GetFormByID(unsigned int);
bool __fastcall MobileObject_GetRunsInLow(Actor*);
// @fnv 0x00437ab0
// src: XBOX_RETAIL_PDB 0x00437ab0
// pdb: ExtraPatrolRefInUseData::GetCanBeUsedBy | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apPotentialUser
// pdb locals: pref, pactor
bool ExtraPatrolRefInUseData::GetCanBeUsedBy(void* apPotentialUser)
{
    if (apPotentialUser && ((TESForm*)apPotentialUser)->GetFormID() == *(unsigned int*)((char*)this + 0xc))
        return true;
    RefX* pref = (RefX*)GetFormByID(*(unsigned int*)((char*)this + 0xc));
    if (!pref || pref->Cb(0) || pref->TESForm_GetDisabledOrDeleted())
    {
        *(unsigned int*)((char*)this + 0xc) = 0;
        return true;
    }
    if (pref->IsX())
    {
        Actor* pactor = (Actor*)pref;
        if (pactor->Actor_IsRestrained() || pactor->Actor_IsUnConscious() ||
            (pactor->GetCurrentProcessLevel() && !MobileObject_GetRunsInLow(pactor)))
        {
            *(unsigned int*)((char*)this + 0xc) = 0;
            return true;
        }
    }
    return false;
}

struct GetPackType_Class
{
    int get();
};
// @fnv 0x0041ca90
int GetPackType_Class::get()
{
    return *(signed char*)((char*)this + 0x20);
}

struct BSSimpleArray_TESBoundObject_1024
{
    void ResetVirtualTableAndClear();
};
struct DestroyDismemberedLimb_Class
{
    void run();
};
// @fnv 0x004303c0
// src: GUESS 0x004303c0 (confidence: medium)
// pdb: DismemberedLimb::~DismemberedLimb | ExtraDataObjects.obj | debug, object-file run extension, low
void DestroyDismemberedLimb_Class::run()
{
    ((BSSimpleArray_TESBoundObject_1024*)((char*)this + 4))->ResetVirtualTableAndClear();
}

// pdb: class MapMarkerData, size 0x14 (here 0x1), 5 members
struct MapMarkerData
{
    ~MapMarkerData();
};
// Destructor that deletes the owned MapMarkerData pointer.
// @fnv 0x004313c0
// src: XBOX_DEBUG_PDB 0x004313c0
// pdb: ExtraMapMarker::~ExtraMapMarker | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraMapMarker::~ExtraMapMarker()
{
    delete data;
}

// @fnv 0x004319b0
// src: XBOX_DEBUG_PDB 0x004319b0
// pdb: ExtraOriginalReference::~ExtraOriginalReference | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraOriginalReference::~ExtraOriginalReference()
{}

struct DetailedActorPathHandler_List
{
    void RemoveAll();
};
struct ClearLitWaterReferences_Class
{
    void run();
};
// @fnv 0x00434fa0
// src: GUESS 0x00434fa0 (confidence: medium)
// pdb: ExtraLitWaterRefs::ClearReferenceData | ExtraDataObjects.obj | debug, object-file run extension, low
void ClearLitWaterReferences_Class::run()
{
    ((DetailedActorPathHandler_List*)((char*)this + 0xc))->RemoveAll();
}

// @fnv 0x004353d0
// src: XBOX_DEBUG_PDB 0x004353d0
// pdb: ExtraXTarget::~ExtraXTarget | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraXTarget::~ExtraXTarget()
{}

// @fnv 0x004354a0
// src: XBOX_DEBUG_PDB 0x004354a0
// pdb: ExtraEmittanceSource::~ExtraEmittanceSource | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraEmittanceSource::~ExtraEmittanceSource()
{
    extern int ExtraEmittanceSource_vtable;
    *reinterpret_cast<int**>(this) = &ExtraEmittanceSource_vtable;
}

struct NiMatrix3_View
{
    NiMatrix3_View();
};
struct WORLD_LOCATION
{
    int a;
    NiMatrix3_View b;
    WORLD_LOCATION();
};
// @fnv 0x006d5320
// src: XBOX_DEBUG_PDB 0x006d5320
// pdb: WORLD_LOCATION::WORLD_LOCATION | ExtraDataList.obj | debug, call graph, medium
WORLD_LOCATION::WORLD_LOCATION()
{}

struct GarbageCollectorDeleteA
{
    ~GarbageCollectorDeleteA();
};

// @fnv 0x00430120
// src: XBOX_DEBUG_PDB 0x00430120
// pdb: ExtraAnim::~ExtraAnim | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraAnim::~ExtraAnim()
{
    delete *reinterpret_cast<GarbageCollectorDeleteA**>(reinterpret_cast<char*>(this) + 0xC);
}

namespace fnv_DeleteDismemberedLimb {
void _Deallocate(void* p);

struct DestroyDismemberedLimb_Class
{
    void run();
    void* DeleteDismemberedLimb(unsigned int flags);
};

// Runs the object's run() method, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00430390
// src: GUESS 0x00430390 (confidence: medium)
// pdb: DismemberedLimb::`scalar deleting destructor' | ExtraDataObjects.obj | debug, object-file run extension, low
void* DestroyDismemberedLimb_Class::DeleteDismemberedLimb(unsigned int flags)
{
    run();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_DeleteDismemberedLimb


struct DeleteAfterDestroyingFields_Class
{
    ~DeleteAfterDestroyingFields_Class();
};
// @fnv 0x00430950
// src: XBOX_DEBUG_PDB 0x00430950
// pdb: ExtraLight::~ExtraLight | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraLight::~ExtraLight()
{
    delete *reinterpret_cast<DeleteAfterDestroyingFields_Class**>(reinterpret_cast<char*>(this) + 0xc);
}

extern "C" void __cdecl _Deallocate(void*);

void __thiscall ExtraFollower::ExtraFollower_Destruct()
{}

// Calls ExtraFollower_Destruct, then frees this when flags has bit 0 set, and returns this.
// @fnv 0x00430e70
// src: EXE 0x00430e70
// pdb: ExtraFollower::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* __thiscall ExtraFollower::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraFollower_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern "C" void __cdecl _Deallocate(void*);

// Calls ExtraAudioMarker_Destruct on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004314f0
// src: EXE 0x004314f0
// pdb: ExtraAudioMarker::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* ExtraAudioMarker::ScalarDeletingDestructor_004314f0(unsigned int flags)
{
    this->ExtraAudioMarker_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct DeleteAudioMarkerData_Class
{
    ~DeleteAudioMarkerData_Class();
};

// @fnv 0x00431520
// src: XBOX_DEBUG_PDB 0x00431520
// pdb: ExtraAudioMarker::~ExtraAudioMarker | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraAudioMarker::~ExtraAudioMarker()
{
    delete reinterpret_cast<DeleteAudioMarkerData_Class*>(pAudioData);
}

// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    ~Date();
};

// @fnv 0x00431680
// src: XBOX_DEBUG_PDB 0x00431680
// pdb: ExtraAudioBuoyMarker::~ExtraAudioBuoyMarker | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraAudioBuoyMarker::~ExtraAudioBuoyMarker()
{
    delete reinterpret_cast<Date*>(pData);
}

extern int ExtraContainerChanges_vtable;

// Destructor for a BSExtraData subclass that deletes its InventoryChanges pointer.
// @fnv 0x00431890
// pdb: ExtraPlayerCrimeList::ExtraPlayerCrimeList | ExtraDataObjects.obj | retail, object-file run extension, low
// pdb note: debug build links it to ExtraContainerChanges::~ExtraContainerChanges
ExtraContainerChanges::~ExtraContainerChanges()
{
    InventoryChanges* pOld = pChanges;
    InventoryChanges* pTemp = pOld;
    pTemp ? pTemp->__vecDelDtor(1) : (void*)0;
}

// @fnv 0x00431950
// src: XBOX_DEBUG_PDB 0x00431950
// pdb: ExtraOriginalReference::ExtraOriginalReference | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: apRef
ExtraOriginalReference::ExtraOriginalReference(TESObjectREFR* apRef) : BSExtraData(0x20)
{
    m_pWorldReferenceInfo = apRef;
}

namespace fnv_ExtraGhost {
extern int ExtraGhost_vtable;
struct BE
{
    BE(unsigned char);
    virtual ~BE();
    void* pNext;
    unsigned char cType;
};
struct ExtraGhost : public BE
{
    ExtraGhost();
    virtual ~ExtraGhost();
};
// @fnv 0x004322c0
// src: XBOX_DEBUG_PDB 0x004322c0
// pdb: ExtraGhost::ExtraGhost | ExtraDataObjects.obj | debug, call graph, medium
ExtraGhost::ExtraGhost() : BE(31)
{}
}  // namespace fnv_ExtraGhost

namespace fnv_ExtraWornLeft {
struct BE
{
    BE(unsigned char);
    virtual ~BE();
    void* pNext;
    unsigned char cType;
};
struct ExtraWornLeft : public BE
{
    ExtraWornLeft();
    virtual ~ExtraWornLeft();
};
// Constructs a BE with type 23 by delegating to the BE(unsigned char) constructor.
// @fnv 0x00432320
// src: XBOX_DEBUG_PDB 0x00432320
// pdb: ExtraWornLeft::ExtraWornLeft | ExtraDataObjects.obj | debug, call graph, medium
ExtraWornLeft::ExtraWornLeft() : BE(23)
{}
}  // namespace fnv_ExtraWornLeft

namespace fnv_ExtraCannotWear {
extern int ExtraCannotWear_vtable;

class BE
{
  public:
    BE(unsigned char);
};

struct ExtraCannotWear : BE
{
    ExtraCannotWear();
};

// @fnv 0x00432350
// src: XBOX_DEBUG_PDB 0x00432350
// pdb: ExtraCannotWear::ExtraCannotWear | ExtraDataObjects.obj | debug, call graph, medium
ExtraCannotWear::ExtraCannotWear() : BE(0x3e)
{
    *reinterpret_cast<void**>(this) = reinterpret_cast<void*>(&ExtraCannotWear_vtable);
}
}  // namespace fnv_ExtraCannotWear

struct DeleteMenuTopic_Class
{
    ~DeleteMenuTopic_Class();
};

// Clears the flag at offset 0x24 of pData and deletes pData.
// @fnv 0x004323b0
// src: XBOX_RETAIL_PDB 0x004323b0
// pdb: ExtraInfoGeneralTopic::~ExtraInfoGeneralTopic | ExtraDataObjects.obj | retail, upstream name already matches, high
ExtraInfoGeneralTopic::~ExtraInfoGeneralTopic()
{
    *reinterpret_cast<bool*>(reinterpret_cast<char*>(topic) + 0x24) = false;
    delete reinterpret_cast<DeleteMenuTopic_Class*>(topic);
}

// @fnv 0x004326c0
// src: XBOX_DEBUG_PDB 0x004326c0
// pdb: ExtraPackageStartLocation::ExtraPackageStartLocation | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apWorld, apIntCell, aPt, afzrotation
ExtraPackageStartLocation::ExtraPackageStartLocation(TESWorldSpace* apWorld, TESObjectCELL* apIntCell,
                                                    const NiPoint3* aPt, float afzrotation)
    : BSExtraData(24)
{
    reinterpret_cast<PackageStartPlacement*>(&loc)->PackageStartPlacement::PackageStartPlacement();
    if (apWorld)
        loc = reinterpret_cast<extra_save::SForm*>(apWorld);
    else
        loc = reinterpret_cast<extra_save::SForm*>(apIntCell);
    *reinterpret_cast<NiPoint3*>(pos) = *aPt;
    *reinterpret_cast<float*>(&unk1C) = afzrotation;
}

extern "C" int memcmp(const void*, const void*, size_t);

// @fnv 0x00432770
// src: XBOX_RETAIL_PDB 0x00432770
// pdb: ExtraPackageStartLocation::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraPackageStartLocation::ExtraPackageStartLocation_Compare(BSExtraData* apCompare)
{
    ExtraPackageStartLocation* pComp = dynamic_cast<ExtraPackageStartLocation*>(apCompare);
    if (pComp == 0)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (memcmp((void*)((char*)this + 0xc), (void*)((char*)pComp + 0xc), 0x14) != 0)
        return true;
    return false;
}

namespace fnv_ExtraReferencePointer {
extern int ExtraReferencePointer_vtable;

class BE
{
  public:
    BE(unsigned char);
};

struct ExtraReferencePointer_View : BE
{
    TESObjectREFR* pRef;
    ExtraReferencePointer_View(TESObjectREFR*);
};

// @fnv 0x004327e0
// src: XBOX_DEBUG_PDB 0x004327e0
// pdb: ExtraReferencePointer::ExtraReferencePointer | ExtraDataObjects.obj | debug, call graph, high
// pdb params: apRef
ExtraReferencePointer_View::ExtraReferencePointer_View(TESObjectREFR* a_refr) : BE(0x1c)
{
    *reinterpret_cast<void**>(this) = &ExtraReferencePointer_vtable;
    *reinterpret_cast<TESObjectREFR**>(reinterpret_cast<char*>(this) + 0xc) = a_refr;
}
}  // namespace fnv_ExtraReferencePointer

extern "C" void __cdecl _Deallocate(void*);

// The compiler emits ExtraPlayerCrimeList's scalar deleting destructor (0x00432a70).

namespace fnv_ExtraPlayerCrimeList {
struct DetailedActorPathHandler_List
{
    ~DetailedActorPathHandler_List();
};

// Destructor for a BSExtraData subclass that deletes its owned pData list.
// @fnv 0x00432b50
// src: XBOX_DEBUG_PDB 0x00432b50
// pdb: ExtraPlayerCrimeList::~ExtraPlayerCrimeList | ExtraDataObjects.obj | debug, upstream name already matches, high
}
ExtraPlayerCrimeList::~ExtraPlayerCrimeList()
{
    delete *reinterpret_cast<fnv_ExtraPlayerCrimeList::DetailedActorPathHandler_List**>(reinterpret_cast<char*>(this) + 0xC);
}

struct DeleteRagDollData_Class
{
    ~DeleteRagDollData_Class();
};
struct ExtraRagDollData_View : public BSExtraData
{
    DeleteRagDollData_Class* pData;
    virtual ~ExtraRagDollData_View();
};
// Destructor for an extra-data object that deletes its owned pData pointer.
// @fnv 0x00432d10
// src: XBOX_DEBUG_PDB 0x00432d10
// pdb: ExtraRagDollData::~ExtraRagDollData | ExtraDataObjects.obj | debug, object-file gap fill, medium
ExtraRagDollData_View::~ExtraRagDollData_View()
{
    delete pData;
}

// No shared RagDollData header exists; retain its callable declaration.
// pdb: class RagDollData, size 0x14 (here 0x1), 3 members
class RagDollData
{
public:
    bool RagDollData_Compare(RagDollData* apOther);
};
// @fnv 0x00432dd0
// src: XBOX_RETAIL_PDB 0x00432dd0
// pdb: ExtraRagDollData::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool ExtraRagDollData::CompareRagDollData(BSExtraData* apCompare)
{
    ExtraRagDollData* pcomp;

    pcomp = dynamic_cast<ExtraRagDollData*>(apCompare);
    if (!pcomp)
    {
        return true;
    }
    if (BSExtraData::Compare(apCompare))
    {
        return true;
    }
    if (!m_pRagDollData)
    {
        if (pcomp->m_pRagDollData)
        {
            return true;
        }
    }
    else if (m_pRagDollData->RagDollData_Compare(pcomp->m_pRagDollData))
    {
        return true;
    }
    return false;
}


// @fnv 0x004334e0
// src: XBOX_RETAIL_PDB 0x004334e0
// pdb: ExtraRandomTeleportMarker::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool __thiscall ExtraRandomTeleportMarker::Compare(BSExtraData* apCompare)
{
    ExtraRandomTeleportMarker* pcomp = dynamic_cast<ExtraRandomTeleportMarker*>(apCompare);
    if (!pcomp)
        return true;
    if (pcomp->pTeleportMarker != this->pTeleportMarker)
        return true;
    return false;
}

extern "C" void __cdecl _Deallocate(void* p);

// Calls ExtraLinkedRefChildren_Destruct, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004335a0
// src: EXE 0x004335a0
// pdb: ExtraLinkedRefChildren::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* __thiscall ExtraLinkedRefChildren::ScalarDeletingDestructor_004335a0(unsigned int flags)
{
    ExtraLinkedRefChildren_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x00433670
// src: XBOX_RETAIL_PDB 0x00433670
// pdb: ExtraLinkedRef::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool __thiscall ExtraLinkedRef::ExtraLinkedRef_Compare(BSExtraData* apCompare)
{
    ExtraLinkedRef* pcomp = dynamic_cast<ExtraLinkedRef*>(apCompare);
    if (!pcomp)
        return true;
    if (pcomp->m_pLinkedReference != this->m_pLinkedReference)
        return true;
    return false;
}

void __cdecl _Deallocate(void*);

// Calls ExtraActivateRefChildren_View, then deallocates this if flags has bit 0 set, and returns this.

// @fnv 0x00433800
// src: EXE 0x00433800
// pdb: ExtraActivateRefChildren::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* __thiscall ExtraActivateRefChildren::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraActivateRefChildren_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ExtraActivateRef_list
{
    void* pHead;
};
void __cdecl FindContRecordByFormId(void* apArg, ExtraActivateRef_list* apList);
struct GetData_Class : public BSExtraData
{
    ExtraActivateRef_list kList;
    void ExtraActivateRef_GetData(void* apArg);
};
// Calls FindContRecordByFormId with apArg and the extra data's kList.
// @fnv 0x00433a00
// src: XBOX_DEBUG_PDB 0x00433a00
// pdb: ExtraActivateRef::GetData | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: apRef
void GetData_Class::ExtraActivateRef_GetData(void* apArg)
{
    FindContRecordByFormId(apArg, &kList);
}

extern char RTTI_BSExtraData;
extern char RTTI_ExtraPoison;

// Casts apCompare to ExtraPoison and returns true if the cast fails or the poison item pointers differ, otherwise false.
// @fnv 0x00435180
// src: XBOX_RETAIL_PDB 0x00435180
// pdb: ExtraPoison::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool __thiscall ExtraPoison::IsDifferent(BSExtraData* apCompare)
{
#if defined(_M_IX86)
    // The original image's descriptor uses the old struct spelling.
    ExtraPoison* pcomp = static_cast<ExtraPoison*>(__RTDynamicCast(
        apCompare, 0, &RTTI_BSExtraData, reinterpret_cast<void*>(&RTTI_ExtraPoison), 0));
#else
    ExtraPoison* pcomp = dynamic_cast<ExtraPoison*>(apCompare);
#endif
    if (!pcomp)
        return true;
    if (pcomp->poison != this->poison)
        return true;
    return false;
}

// @fnv 0x00435540
// src: XBOX_RETAIL_PDB 0x00435540
// pdb: ExtraMultiBoundRef::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool ExtraMultiBoundRef::ExtraMultiBoundRef_Compare(BSExtraData* apCompare)
{
    ExtraMultiBoundRef* pcomp = dynamic_cast<ExtraMultiBoundRef*>(apCompare);
    if (!pcomp)
        return true;
    if (m_pReference != pcomp->m_pReference)
        return true;
    return false;
}

extern "C" void __cdecl _Deallocate(void*);

// Calls ExtraDroppedItemList_Destruct, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x004359c0
// src: EXE 0x004359c0
// pdb: ExtraDroppedItemList::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* __thiscall ExtraDroppedItemList::ScalarDeletingDestructor(unsigned int flags)
{
    this->ExtraDroppedItemList::~ExtraDroppedItemList();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x00435e20
// src: XBOX_RETAIL_PDB 0x00435e20
// pdb: ExtraFriendHits::GetHitCount | ExtraDataObjects.obj | retail, call graph, high
int ExtraFriendHits::GetFriendHitSlotCount()
{
    Reset();
    return kHits.GetSize();
}

void __cdecl _Deallocate(void*);

// Calls ExtraSayTopicInfoOnceADay_View, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x004374e0
// src: EXE 0x004374e0
// pdb: ExtraSayTopicInfoOnceADay::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* ExtraSayTopicInfoOnceADay::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraSayTopicInfoOnceADay_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_ExtraFollowerSwimBreadcrumb {
struct GetItem_ref_006815c0
{
    GetItem_ref_006815c0();
    float m_vComponents[4];
};
struct ExtraFollowerSwimBreadcrumb
{
    GetItem_ref_006815c0 m_kMinimumCorner;
    GetItem_ref_006815c0 m_kMaximumCorner;
    ExtraFollowerSwimBreadcrumb();
};
// Constructs the object, default-constructing its two GetItem_ref_006815c0 members.
// @fnv 0x00437c10
// src: XBOX_DEBUG_PDB 0x00437c10
// pdb: ExtraFollowerSwimBreadcrumb::ExtraFollowerSwimBreadcrumb | ExtraDataObjects.obj | debug, call graph, medium
ExtraFollowerSwimBreadcrumb::ExtraFollowerSwimBreadcrumb()
{}
}  // namespace fnv_ExtraFollowerSwimBreadcrumb

extern "C" void __cdecl _Deallocate(void* ptr);

void __thiscall ExtraFollowerSwimBreadcrumbs::DestroyExtraItemList_Class()
{}

// @fnv 0x00437ce0
// src: EXE 0x00437ce0
// pdb: ExtraFollowerSwimBreadcrumbs::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* __thiscall ExtraFollowerSwimBreadcrumbs::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyExtraItemList_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct Str6a70
{
    Str6a70& operator=(char const*);
};

struct SetMood_Class
{
    Str6a70 m_str;  // at offset 0x14
    void ExtraSecuritronFace_SetMood(char const* s);
};

// @fnv 0x00438280
// src: XBOX_DEBUG_PDB 0x00438280
// pdb: ExtraSecuritronFace::SetMood | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: asMood
void SetMood_Class::ExtraSecuritronFace_SetMood(char const* acString)
{
    *(Str6a70*)((char*)this + 0x14) = acString;
}

// Compares against another ExtraSpecialRenderFlags: returns true if the cast fails, base compare matches, form IDs differ, or the float field differs.
// @fnv 0x004382a0
// src: XBOX_RETAIL_PDB 0x004382a0
// pdb: ExtraSpecialRenderFlags::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraSpecialRenderFlags::ExtraSpecialRenderFlags_Compare(BSExtraData* apCompare)
{
    ExtraSpecialRenderFlags* pComp;

    pComp = dynamic_cast<ExtraSpecialRenderFlags*>(apCompare);
    if (!pComp)
    {
        return true;
    }
    if (BSExtraData::Compare(apCompare))
    {
        return true;
    }
    if (reinterpret_cast<TESForm*>(this)->GetFormID() != reinterpret_cast<TESForm*>(pComp)->GetFormID())
    {
        return true;
    }
    if (m_fRenderValue != pComp->m_fRenderValue)
    {
        return true;
    }
    return false;
}

struct BSSimpleArrayShell
{
    virtual ~BSSimpleArrayShell();
    virtual void* Allocate(unsigned int auiCount);
    void InitializeItems(void* apBuffer, unsigned int auiCount);
    void BSSimpleArray_CombatTimeStamp_1024_InitialSetup(unsigned int auiAllocSize, unsigned int auiSize);

    void* pBuffer;
    unsigned int uiSize;
    unsigned int uiAllocSize;
};

// @fnv 0x00438a60
// src: COMMUNITY 0x00438a60
void BSSimpleArrayShell::BSSimpleArray_CombatTimeStamp_1024_InitialSetup(unsigned int auiAllocSize, unsigned int auiSize)
{
    pBuffer = 0;
    uiSize = 0;
    uiAllocSize = 0;
    if (auiSize > auiAllocSize)
    {
        auiAllocSize = auiSize;
    }
    if (auiAllocSize > 0)
    {
        pBuffer = Allocate(auiAllocSize);
        uiAllocSize = auiAllocSize;
    }
    if (auiSize > 0)
    {
        InitializeItems(pBuffer, auiSize);
        uiSize = auiSize;
    }
}

namespace fnv_ScalarDeletingDestructor {

extern "C" void __cdecl _Deallocate(void*);

// The compiler emits ExtraAnim's scalar deleting destructor (0x004300f0).
}  // namespace fnv_ScalarDeletingDestructor

// @fnv 0x004302a0
// src: EXE 0x004302a0
// pdb: ExtraDismemberedLimbs::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* __thiscall ExtraDismemberedLimbs::ScalarDeletingDestructor_004302a0(unsigned int flags)
{
    ExtraDismemberedLimbs_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern "C" int __cdecl _memcmp(const void*, const void*, unsigned int);

// Casts apCompare to ExtraStartingPosition, returns true if the cast fails, the base Compare succeeds, or the 0x18 bytes at offset 0xC differ; otherwise false.
// @fnv 0x00430850
// src: XBOX_RETAIL_PDB 0x00430850
// pdb: ExtraStartingPosition::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool __thiscall ExtraStartingPosition::ExtraStartingPosition_Compare(BSExtraData* apCompare)
{
    ExtraStartingPosition* pComp = (ExtraStartingPosition*)dynamic_cast<ExtraStartingPosition*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (_memcmp((char*)this + 0xC, (char*)pComp + 0xC, 0x18) != 0)
        return true;
    return false;
}

extern "C" void* __cdecl _FNV_DynamicCast(void* p, int, void*, void*, int);
extern char RTTI_BSExtraData;
extern int RTTI_ExtraAudioBuoyMarker;

// @fnv 0x00431710
// src: XBOX_RETAIL_PDB 0x00431710
// pdb: ExtraAudioBuoyMarker::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraAudioBuoyMarker::ExtraAudioBuoyMarker_Compare(BSExtraData* apCompare)
{
    ExtraAudioBuoyMarker* pComp =
        (ExtraAudioBuoyMarker*)_FNV_DynamicCast(apCompare, 0, &RTTI_BSExtraData, &RTTI_ExtraAudioBuoyMarker, 0);
    if (!pComp)
        return true;
    if (this->ExtraAudioBuoyMarker::Compare(apCompare))
        return true;
    if (this->m_pActorValueInfo->SetScriptName(pComp->m_pActorValueInfo))
        return true;
    return false;
}

extern void* ExtraRank_vtable;
// ExtraRank.h does not declare its value constructor.
struct RankInitializer : ExtraRank
{
    ExtraRank* Initialize(int rank);
};
// @fnv 0x00431b80
// src: XBOX_DEBUG_PDB 0x00431b80
// pdb: ExtraRank::ExtraRank | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: aiRank
ExtraRank* RankInitializer::Initialize(int rank)
{
    this->BSExtraData::BSExtraData(0x23);
    *reinterpret_cast<void**>(this) = &ExtraRank_vtable;
    m_iRank = rank;
    return this;
}

// @fnv 0x00431db0
// src: XBOX_RETAIL_PDB 0x00431db0
// pdb: ExtraHealthPerc::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool __thiscall ExtraHealthPerc::ExtraHealthPerc_Compare(BSExtraData* apCompare)
{
    ExtraHealthPerc* pComp = dynamic_cast<ExtraHealthPerc*>(apCompare);
    if (!pComp)
        return true;
    if (this->ExtraHealthPerc::Compare(apCompare))
        return true;
    if (this->m_fHealthPercentage != pComp->m_fHealthPercentage)
        return true;
    return false;
}

extern char RTTI_BSExtraData;
extern int RTTI_ExtraTimeLeft;

// @fnv 0x00431ef0
// src: XBOX_RETAIL_PDB 0x00431ef0
// pdb: ExtraTimeLeft::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool __thiscall ExtraTimeLeft::ExtraTimeLeft_Compare(BSExtraData* apCompare)
{
    ExtraTimeLeft* pComp = dynamic_cast<ExtraTimeLeft*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (fTime != pComp->fTime)
        return true;
    return false;
}

extern "C" void __cdecl _Deallocate(void*);

struct ScalarDeletingDestructor_Class_00435710
{
    void ExtraMultiBound_View();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls ExtraMultiBound_View, then frees this object with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00435710
// src: EXE 0x00435710
// pdb: ExtraMultiBound::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: this
void* ScalarDeletingDestructor_Class_00435710::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraMultiBound_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x00436bd0
// src: XBOX_RETAIL_PDB 0x00436bd0
// pdb: ExtraRadius::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool __thiscall ExtraRadius::ExtraRadius_Compare(BSExtraData* apCompare)
{
    ExtraRadius* pComp;
    pComp = dynamic_cast<ExtraRadius*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (!(fRadius == pComp->fRadius))
        return true;
    return false;
}

extern char RTTI_BSExtraData;
extern int RTTI_ExtraRadioData;
extern "C" int __cdecl _memcmp(const void*, const void*, unsigned int);

// @fnv 0x00437290
// src: XBOX_RETAIL_PDB 0x00437290
// pdb: ExtraRadioData::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool __thiscall ExtraRadioData::CompareRadioData(BSExtraData* apCompare)
{
#if defined(_M_IX86)
    // The original image's descriptor uses the old struct spelling.
    ExtraRadioData* pComp = static_cast<ExtraRadioData*>(__RTDynamicCast(
        apCompare, 0, &RTTI_BSExtraData, reinterpret_cast<void*>(&RTTI_ExtraRadioData), 0));
#else
    ExtraRadioData* pComp = dynamic_cast<ExtraRadioData*>(apCompare);
#endif
    if (pComp == 0)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (_memcmp((char*)this + 0xc, (char*)pComp + 0xc, 0x10) != 0)
        return true;
    return false;
}

extern BGSPrimitive* RTTI_ExtraPrimitive;
extern char RTTI_BSExtraData;

// Casts apCompare to ExtraPrimitive and returns true if the cast fails or the primitive pointers differ, false otherwise.
// @fnv 0x00437370
// src: XBOX_RETAIL_PDB 0x00437370
// pdb: ExtraPrimitive::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool __thiscall ExtraPrimitive::ExtraPrimitive_Compare(BSExtraData* apCompare)
{
    ExtraPrimitive* pcomp = dynamic_cast<ExtraPrimitive*>(apCompare);
    if (!pcomp)
        return true;
    if (pcomp->m_pPrimitive != this->m_pPrimitive)
        return true;
    return false;
}

// Tests the limb bit in the 16-bit flags word at offset 12.
// @fnv 0x004303e0
// src: XBOX_DEBUG_PDB 0x004303e0
// pdb: ExtraDataList::GetDismembermentExtra | ExtraDataList.obj | debug, call graph (shared callers), medium
// pdb locals: pextra
bool ExtraDismemberedLimbs::IsBitSet(int uiBitIndex)
{
    if (reinterpret_cast<unsigned short*>(this)[6] & (1 << uiBitIndex))
        return true;
    return false;
}

struct BSSimpleList_standin
{
    bool IsEmpty();
    void RemoveHead();
};

// @fnv 0x00434d90
// src: XBOX_RETAIL_PDB 0x00434d90
// pdb: ExtraReflectedRefs::ClearReferenceData | ExtraDataObjects.obj | retail, upstream name already matches, high
void ExtraReflectedRefs::ClearReferenceData()
{
    while (!reinterpret_cast<BSSimpleList_standin*>(&RefList)->IsEmpty())
        reinterpret_cast<BSSimpleList_standin*>(&RefList)->RemoveHead();
}

// @fnv 0x00435510
// src: XBOX_DEBUG_PDB 0x00435510
// pdb: ExtraMultiBoundRef::ExtraMultiBoundRef | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraMultiBoundRef::ExtraMultiBoundRef() : BSExtraData(0x63)
{
    m_pReference = 0;
}

namespace fnv_ExtraItemDropper {
extern int ExtraItemDropper_vtable;
struct BE
{
    BE(unsigned char);
};
struct ExtraItemDropper : BE
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    ExtraItemDropper();
};
// Initializes the base with 0x39, stores the address of ExtraItemDropper_vtable in m_00 and zeroes m_0c.
// @fnv 0x00435920
// src: XBOX_DEBUG_PDB 0x00435920
// pdb: ExtraItemDropper::ExtraItemDropper | ExtraDataObjects.obj | debug, call graph, medium
ExtraItemDropper::ExtraItemDropper() : BE(0x39)
{
    m_00 = (int)&ExtraItemDropper_vtable;
    m_0c = 0;
}
}  // namespace fnv_ExtraItemDropper

// @fnv 0x00435a60
// src: XBOX_DEBUG_PDB 0x00435a60
// pdb: ExtraSavedAnimation::ExtraSavedAnimation | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraSavedAnimation::ExtraSavedAnimation() : BSExtraData(0x42)
{
    m_pString = 0;
}

// @fnv 0x00435b50
// src: XBOX_DEBUG_PDB 0x00435b50
// pdb: ExtraSavedHavokData::ExtraSavedHavokData | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraSavedHavokData::ExtraSavedHavokData() : BSExtraData(0x3d)
{
    m_pSavedHavokData = 0;
}

float __cdecl GetActorScale();

// @fnv 0x00435e00
float CombatTargetTimestamp::GetElapsedTime()
{
    return GetActorScale() - fTimeStamp;
}

struct ExtraPatrolRefInUseData_Compare_Class
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    bool ExtraPatrolRefInUseData_Compare(ExtraPatrolRefInUseData_Compare_Class* other);
};

// Returns true when m_0c differs from the other object's m_0c, otherwise false.
// @fnv 0x00437a30
// src: XBOX_PDB 0x00437a30
bool ExtraPatrolRefInUseData_Compare_Class::ExtraPatrolRefInUseData_Compare(ExtraPatrolRefInUseData_Compare_Class* other)
{
    ExtraPatrolRefInUseData_Compare_Class* pOther = other;
    if (m_0c != pOther->m_0c)
        return true;
    return false;
}

namespace fnv_SetPersonality {
struct Str6a70
{
    Str6a70& operator=(const char*);
};

struct ExtraSecuritronFace_View
{
    int pad[3];
    Str6a70 m_str;
    void SetStr(const char* param);
};

// @fnv 0x00438260
// src: XBOX_DEBUG_PDB 0x00438260
// pdb: ExtraSecuritronFace::SetPersonality | ExtraDataObjects.obj | debug, call graph, high
// pdb params: asPersonality
void ExtraSecuritronFace_View::SetStr(const char* apStr)
{
    m_str = apStr;
}
}  // namespace fnv_SetPersonality

extern int ExtraRandomTeleportMarker_vtable;
// ExtraRandomTeleportMarker.h does not declare its default constructor.
struct TeleportMarkerInitializer : ExtraRandomTeleportMarker
{
    ExtraRandomTeleportMarker* Initialize();
};
// @fnv 0x004334b0
// src: XBOX_DEBUG_PDB 0x004334b0
// pdb: ExtraRandomTeleportMarker::ExtraRandomTeleportMarker | ExtraDataObjects.obj | debug, call graph, medium
ExtraRandomTeleportMarker* TeleportMarkerInitializer::Initialize()
{
    this->BSExtraData::BSExtraData(0x3b);
    *reinterpret_cast<void**>(this) = &ExtraRandomTeleportMarker_vtable;
    pTeleportMarker = 0;
    return this;
}

namespace fnv_ExtraLinkedRef {
struct BE
{
    int _00;
    int _04;
    int _08;
    BE(unsigned char);
};
extern int ExtraLinkedRef_vtable;
struct ExtraLinkedRef_View : BE
{
    int unk0C;
    ExtraLinkedRef_View();
};
// Initialises the base with tag 0x51, installs the vtable pointer ExtraLinkedRef_vtable, and zeroes unk0C.
// @fnv 0x00433640
// src: XBOX_DEBUG_PDB 0x00433640
// pdb: ExtraLinkedRef::ExtraLinkedRef | ExtraDataObjects.obj | debug, call graph, medium
ExtraLinkedRef_View::ExtraLinkedRef_View() : BE(0x51)
{
    *(int*)this = (int)&ExtraLinkedRef_vtable;
    unk0C = 0;
}
}  // namespace fnv_ExtraLinkedRef

// @fnv 0x00435c10
// src: XBOX_PDB 0x00435c10
void ExtraSavedHavokData::DeleteBuffer()
{
    BGSLoadGameSubBuffer((int)m_pSavedHavokData).DeleteBuffer();
}

namespace fnv_ExtraInfoGeneralTopic {
struct BE
{
    unsigned char m_iWordAt00;
    BE(unsigned char);
    virtual ~BE();
};
struct MenuTopic_View
{
    MenuTopic_View();
    virtual ~MenuTopic_View();
    char m_04[0x28];
};
struct ExtraInfoGeneralTopic_View : public BE
{
    ExtraInfoGeneralTopic_View();
    virtual ~ExtraInfoGeneralTopic_View();
    int m_04;
    MenuTopic_View* m_0c;
};
// Constructs a BE with value 0x4d and allocates a MenuTopic_View stored in m_0c.
// @fnv 0x004324a0
// src: XBOX_DEBUG_PDB 0x004324a0
// pdb: ExtraInfoGeneralTopic::ExtraInfoGeneralTopic | ExtraDataObjects.obj | debug, call graph, high
ExtraInfoGeneralTopic_View::ExtraInfoGeneralTopic_View() : BE(0x4d)
{
    m_0c = new MenuTopic_View;
}
}  // namespace fnv_ExtraInfoGeneralTopic

// Looks up the load data for ref, creating and registering a new entry if missing, then stores the intersect point and normal.
// @fnv 0x00434480
// src: XBOX_RETAIL_PDB 0x00434480
// pdb: ExtraDecalRefs::SetRefDecalData | ExtraDataObjects.obj | retail, call graph, high
// pdb params: apRef, aIntersect, aNormal
// pdb locals: pdata
void ExtraDecalRefs::SetDecalRefData(TESObjectREFR* ref, const NiPoint3& intersect, const NiPoint3& normal)
{
    ReferenceIntersectionData* data = FindDecalReference(ref);
    if (!data)
    {
        data = new ReferenceIntersectionData;
        data->m_pHitReference = ref;
        m_kDecalReferences.AddHead(data);
    }
    data->Intersect = intersect;
    data->Normal = normal;
}

// @fnv 0x00434560
// src: XBOX_RETAIL_PDB 0x00434560
// pdb: ExtraReflectedRefs::~ExtraReflectedRefs | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb locals: plist, pdata
ExtraReflectedRefs::~ExtraReflectedRefs()
{
    ListX* p = (&RefList);
    while (p && !p->IsEmpty_Class_008256d0())
    {
        void* tmp = *p->GetItem_Class_006815c0();
        void* arg4 = tmp;
        _Deallocate(arg4);
        p = p->GetNext();
    }
    (&RefList)->RemoveAll();
}


void __cdecl _Deallocate(void*);
struct ContNode
{
    void* item;
    ContNode* next;
    bool IsEmpty_Class_008256d0();
    void* GetItem_Class_006815c0();
    ContNode* GetNext();
    void RemoveHead();
    void RemoveMatchingItem(void*);
};

// @fnv 0x00434800
// src: XBOX_RETAIL_PDB 0x00434800
// pdb: ExtraReflectedRefs::RemoveReference | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: plist, plastlist, pdata
void ExtraReflectedRefs::RemoveReference(TESObjectREFR* target)
{
    ContNode* node = (ContNode*)((char*)this + 0xc);
    ContNode* prev = 0;
    while (node && !node->IsEmpty_Class_008256d0())
    {
        void* item = *(void**)node->GetItem_Class_006815c0();
        if (*(void**)item == target)
        {
            if (prev)
                prev->RemoveMatchingItem(&item);
            else
                node->RemoveHead();
            void* tmp = item;
            _Deallocate(tmp);
            item = 0;
            return;
        }
        prev = node;
        node = node->GetNext();
    }
}

// @fnv 0x00430200
// src: XBOX_DEBUG_PDB 0x00430200
// pdb: ExtraDismemberedLimbs::ExtraDismemberedLimbs | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraDismemberedLimbs::ExtraDismemberedLimbs() : BSExtraData(0x5f)
{
    *reinterpret_cast<unsigned short*>(unk0C) = 0;
    *reinterpret_cast<int*>(unk0C + 4) = -1;
    *reinterpret_cast<int*>(unk0C + 8) = 0;
    *reinterpret_cast<int*>(unk0C + 12) = -1;
    unk0C[16] = 0;
}

// @fnv 0x00430fd0
// src: XBOX_DEBUG_PDB 0x00430fd0
// pdb: ExtraGuardedRefData::~ExtraGuardedRefData | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraGuardedRefData::~ExtraGuardedRefData()
{
}


// @fnv 0x00431030
// src: XBOX_RETAIL_PDB 0x00431030
// pdb: ExtraGuardedRefData::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pasGuardedRefData, i
bool ExtraGuardedRefData::Compare(BSExtraData* apCompare)
{
    if (!BSExtraData::Compare(apCompare))
        return true;
    ExtraGuardedRefData* pOtherData = static_cast<ExtraGuardedRefData*>(apCompare);
    if (pOtherData->guardActorIDs.GetSize() != guardActorIDs.GetSize())
        return true;
    for (unsigned int i = 0; i < guardActorIDs.GetSize(); ++i)
    {
        if (pOtherData->guardActorIDs.Find(guardActorIDs.GetAt(static_cast<int>(i)), 0,
                       reinterpret_cast<bool(__cdecl*)(unsigned int&, unsigned int&)>(Actor_AreReferencedValuesEqual)) == (unsigned int)-1)
            return true;
    }
    return false;
}

// @fnv 0x004319d0
// src: XBOX_RETAIL_PDB 0x004319d0
// pdb: ExtraOriginalReference::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraOriginalReference::ExtraOriginalReference_Compare(BSExtraData* apCompare)
{
    ExtraOriginalReference* pComp = dynamic_cast<ExtraOriginalReference*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (m_pWorldReferenceInfo != pComp->m_pWorldReferenceInfo)
        return true;
    return false;
}


// @fnv 0x00431a70
// src: XBOX_RETAIL_PDB 0x00431a70
// pdb: ExtraOwnership::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraOwnership::ExtraOwnership_Compare(BSExtraData* apCompare)
{
    ExtraOwnership* pComp = dynamic_cast<ExtraOwnership*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (pOwner != pComp->pOwner)
        return true;
    return false;
}


// @fnv 0x00431bb0
// src: XBOX_RETAIL_PDB 0x00431bb0
// pdb: ExtraRank::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraRank::Compare(BSExtraData* apCompare)
{
    ExtraRank* pComp;
    pComp = dynamic_cast<ExtraRank*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (m_iRank != pComp->m_iRank)
        return true;
    return false;
}


// @fnv 0x00431e50
// src: XBOX_RETAIL_PDB 0x00431e50
// pdb: ExtraUses::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraUses::Compare(BSExtraData* apCompare)
{
    ExtraUses* pComp = dynamic_cast<ExtraUses*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (m_ucUses != pComp->m_ucUses)
        return true;
    return false;
}


// @fnv 0x00431f90
// src: XBOX_RETAIL_PDB 0x00431f90
// pdb: ExtraCharge::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraCharge::Compare(BSExtraData* apCompare)
{
    ExtraCharge* pComp = dynamic_cast<ExtraCharge*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (m_fCharge != pComp->m_fCharge)
        return true;
    return false;
}

// @fnv 0x00432140
// src: XBOX_RETAIL_PDB 0x00432140
// pdb: ExtraWeaponModFlags::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraWeaponModFlags::ExtraWeaponModFlags_Compare(BSExtraData* apCompare)
{
    ExtraWeaponModFlags* pComp = dynamic_cast<ExtraWeaponModFlags*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (m_ucWeaponModFlags != pComp->m_ucWeaponModFlags)
        return true;
    return false;
}


// @fnv 0x00432250
// src: XBOX_RETAIL_PDB 0x00432250
// pdb: ExtraScale::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraScale::Compare(BSExtraData* apCompare)
{
    ExtraScale* pComp = dynamic_cast<ExtraScale*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (fScale != pComp->fScale)
        return true;
    return false;
}

namespace fnv_ExtraPackage_00432870 {
struct BE
{
    void* pVTable;
    unsigned int iSize;
    BE(unsigned char);
};
extern "C" void* ExtraPackage_vtable;
struct ExtraPackage_View : BE
{
    unsigned int iActionIndex;
    unsigned int iData;
    unsigned int iFlags;
    unsigned int iFlags2;
    unsigned char cFlags;
    unsigned char cFlags2;
    unsigned char cFlags3;
    ExtraPackage_View(unsigned int aiData, unsigned int aiFlags, unsigned int aiFlags2, unsigned char acFlags,
                 unsigned char acFlags2, unsigned char acFlags3);
};
// Initializes the object's vtable and stores the data, two flag words and three flag bytes passed to the constructor.
// @fnv 0x00432870
// src: XBOX_DEBUG_PDB 0x00432870
// pdb: ExtraPackage::ExtraPackage | ExtraDataObjects.obj | debug, call graph, high
// pdb params: apPack, aiIndex, apTarg, abcomplete, abactivated, abdoneonce
ExtraPackage_View::ExtraPackage_View(unsigned int aiData, unsigned int aiFlags, unsigned int aiFlags2, unsigned char acFlags,
                           unsigned char acFlags2, unsigned char acFlags3)
    : BE(0x19)
{
    pVTable = &ExtraPackage_vtable;
    iData = aiData;
    iFlags = aiFlags;
    iFlags2 = aiFlags2;
    cFlags = acFlags;
    cFlags2 = acFlags2;
    cFlags3 = acFlags3;
}
}  // namespace fnv_ExtraPackage_00432870


// @fnv 0x00432e90
// src: XBOX_RETAIL_PDB 0x00432e90
// pdb: ExtraEncounterZone::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool ExtraEncounterZone::Compare(BSExtraData* apCompare)
{
    ExtraEncounterZone* pcomp = dynamic_cast<ExtraEncounterZone*>(apCompare);
    if (!pcomp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (*(void**)((char*)this + 0xc) != *(void**)((char*)pcomp + 0xc))
        return true;
    return false;
}

// @fnv 0x00433010
// src: XBOX_RETAIL_PDB 0x00433010
// pdb: ExtraRunOncePacks::ExtraRunOncePacks | ExtraDataObjects.obj | retail, upstream name already matches, high
ExtraRunOncePacks::ExtraRunOncePacks() : BSExtraData(0x1b)
{
    list = reinterpret_cast<extra_save::ExtraSavePackageListView*>(new SL);
}

// @fnv 0x00433440
// src: XBOX_DEBUG_PDB 0x00433440
// pdb: ExtraEnableStateChildren::~ExtraEnableStateChildren | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraEnableStateChildren::~ExtraEnableStateChildren()
{
    list.RemoveAll();
}

// @fnv 0x004335d0
// src: XBOX_DEBUG_PDB 0x004335d0
// pdb: ExtraLinkedRefChildren::~ExtraLinkedRefChildren | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraLinkedRefChildren::~ExtraLinkedRefChildren()
{
    items.RemoveAll();
}

namespace fnv_ExtraDecalRefs {
struct ListX
{
    int a;
    int b;
    int c;
    ~ListX();
};
struct ExtraDecalRefs_Class : BSExtraData
{
    ListX refs;
    ~ExtraDecalRefs_Class();
    void DeleteAllEntries();
};
// @fnv 0x00433d40
// src: XBOX_DEBUG_PDB 0x00433d40
// pdb: ExtraDecalRefs::~ExtraDecalRefs | ExtraDataObjects.obj | debug, object-file gap fill, medium
ExtraDecalRefs_Class::~ExtraDecalRefs_Class()
{
    DeleteAllEntries();
}
}  // namespace fnv_ExtraDecalRefs

struct ClearDecalData_Class
{
    char m00[0xc];
    BSSimpleList<BGSPerkEntry*> kList;
    void DeleteAllEntries();
};

// Removes each entry from kList, deleting every BGSPerkEntry until the list is empty.
// @fnv 0x004343c0
// src: XBOX_DEBUG_PDB 0x004343c0
// pdb: ExtraDecalRefs::ClearDecalData | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb locals: pdata
void ClearDecalData_Class::DeleteAllEntries()
{
    void* pDelete;
    BGSPerkEntry* pItem;
    while (!kList.IsEmpty())
    {
        pItem = kList.GetItem();
        kList.RemoveHead();
        pDelete = pItem;
        operator delete(pDelete);
    }
}

// @fnv 0x00434950
// src: XBOX_RETAIL_PDB 0x00434950
// pdb: ExtraWaterLightRefs::~ExtraWaterLightRefs | ExtraDataObjects.obj | retail, upstream name already matches, high
ExtraWaterLightRefs::~ExtraWaterLightRefs()
{
    kRefs.RemoveAll();
}

// @fnv 0x00434dc0
// src: XBOX_RETAIL_PDB 0x00434dc0
// pdb: ExtraLitWaterRefs::~ExtraLitWaterRefs | ExtraDataObjects.obj | retail, upstream name already matches, high
ExtraLitWaterRefs::~ExtraLitWaterRefs()
{
    kRefs.RemoveAll();
}

// Removes all entries from the embedded dropped-item list.
// @fnv 0x004359f0
// src: XBOX_DEBUG_PDB 0x004359f0
// pdb: ExtraDroppedItemList::~ExtraDroppedItemList | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraDroppedItemList::~ExtraDroppedItemList()
{
    m_pInventoryEntryData.RemoveAll();
}

// @fnv 0x00435ac0
// src: XBOX_DEBUG_PDB 0x00435ac0
// pdb: ExtraSavedAnimation::~ExtraSavedAnimation | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraSavedAnimation::~ExtraSavedAnimation()
{
    reinterpret_cast<ExtraSavedHavokData*>(this)->DeleteBuffer();
}

// @fnv 0x00435bb0
// src: XBOX_DEBUG_PDB 0x00435bb0
// pdb: ExtraSavedHavokData::~ExtraSavedHavokData | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraSavedHavokData::~ExtraSavedHavokData()
{
    DeleteBuffer();
}

// Casts apCompare to ExtraRadiation, returns true if the cast fails, base compare passes, or the float at offset 0xc differs; otherwise false.
// @fnv 0x00436c40
// src: XBOX_RETAIL_PDB 0x00436c40
// pdb: ExtraRadiation::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraRadiation::ExtraRadiation_Compare(BSExtraData* apCompare)
{
    ExtraRadiation* pComp = dynamic_cast<ExtraRadiation*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (*(float*)((char*)this + 0xc) != *(float*)((char*)pComp + 0xc))
        return true;
    return false;
}

namespace faction_change_detail {
struct ListLifetime
{
    void RemoveAll();
    ~ListLifetime();
};
}
// @fnv 0x00436d80
// src: XBOX_RETAIL_PDB 0x00436d80
// pdb: ExtraFactionChanges::~ExtraFactionChanges | ExtraDataObjects.obj | retail, upstream name already matches, high
ExtraFactionChanges::~ExtraFactionChanges()
{
    reinterpret_cast<faction_change_detail::ListLifetime*>(m_pFactionChanges)->RemoveAll();
    delete reinterpret_cast<faction_change_detail::ListLifetime*>(m_pFactionChanges);
}

extern char RTTI_BSExtraData;

// @fnv 0x00437300
// src: XBOX_RETAIL_PDB 0x00437300
// pdb: ExtraCombatStyle::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraCombatStyle::ExtraCombatStyle_Compare(BSExtraData* apCompare)
{
    ExtraCombatStyle* pComp = dynamic_cast<ExtraCombatStyle*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (m_pCombatStyle != pComp->m_pCombatStyle)
        return true;
    return false;
}

// @fnv 0x004373c0
// src: XBOX_RETAIL_PDB 0x004373c0
// pdb: ExtraAmmo::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraAmmo::ExtraAmmo_Compare(BSExtraData* apCompare)
{
    ExtraAmmo* pComp = dynamic_cast<ExtraAmmo*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (*(int*)((char*)this + 0x10) != *(int*)((char*)pComp + 0x10))
        return true;
    if (*(int*)((char*)this + 0xc) != *(int*)((char*)pComp + 0xc))
        return true;
    return false;
}

// @fnv 0x00437750
// src: XBOX_RETAIL_PDB 0x00437750
// pdb: ExtraWaterZoneMap::ExtraWaterZoneMap | ExtraDataObjects.obj | retail, upstream name already matches, high
ExtraWaterZoneMap::ExtraWaterZoneMap() : BSExtraData(0x7e), m_map(0x25), pTarget(0)
{}

void _Deallocate(void* p);

struct ExtraSpecialRenderFlags_View
{
    void ExtraSpecialRenderFlags_Class();
    void* DeleteThis(unsigned int flags);
};

// Calls ExtraSpecialRenderFlags_Class, frees this via _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00411e70
// pdb: ExtraSpecialRenderFlags::`scalar deleting destructor' | ExtraDataList.obj | debug, vtable slot, medium
void* ExtraSpecialRenderFlags_View::DeleteThis(unsigned int flags)
{
    ExtraSpecialRenderFlags_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl ExtraWeaponModFlags_View();
void __cdecl _Deallocate(void* p);

struct ScalarDeletingDestructor_Class_0042cc70
{
    void ExtraWeaponModFlags_View();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls ExtraWeaponModFlags_View, then deallocates this object if bit 0 of flags is set, and returns this.
// @fnv 0x0042cc70
// src: EXE 0x0042cc70
// pdb: ExtraWeaponModFlags::`scalar deleting destructor' | ExtraDataList.obj | debug, vtable slot, medium
void* ScalarDeletingDestructor_Class_0042cc70::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraWeaponModFlags_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x004305f0
void ExtraDismemberedLimbs::SetBit(int arg1, bool arg2)
{
    unsigned int i;
    for (i = 0; i < parts.GetSize(); ++i)
    {
        unsigned int v = reinterpret_cast<unsigned int>(parts.GetAt(static_cast<int>(i)));
        if (v != 0)
        {
            if (*(unsigned char*)v == arg1)
            {
                *(unsigned char*)(v + 3) = arg2;
            }
        }
    }
}

extern int ExtraGlobal_vtable;
// ExtraOwnership.h does not declare the one-argument constructor.
struct OwnershipInitializer : ExtraOwnership
{
    ExtraOwnership* Initialize(unsigned int value);
};
// @fnv 0x00431ae0
// src: XBOX_DEBUG_PDB 0x00431ae0
// pdb: ExtraGlobal::ExtraGlobal | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apGlobal
ExtraOwnership* OwnershipInitializer::Initialize(unsigned int value)
{
    this->BSExtraData::BSExtraData(0x22);
    *reinterpret_cast<void**>(this) = &ExtraGlobal_vtable;
    pOwner = reinterpret_cast<char*>(value);
    return this;
}

extern int ExtraUses_vtable;
// ExtraUses.h does not declare its value constructor.
struct UsesInitializer : ExtraUses
{
    ExtraUses* Initialize(unsigned char value);
};
// @fnv 0x00431e20
// src: XBOX_DEBUG_PDB 0x00431e20
// pdb: ExtraUses::ExtraUses | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: acUses
ExtraUses* UsesInitializer::Initialize(unsigned char value)
{
    this->BSExtraData::BSExtraData(0x26);
    *reinterpret_cast<void**>(this) = &ExtraUses_vtable;
    m_ucUses = value;
    return this;
}

// @fnv 0x00431ec0
// src: XBOX_DEBUG_PDB 0x00431ec0
// pdb: ExtraTimeLeft::ExtraTimeLeft | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: afTime
ExtraTimeLeft::ExtraTimeLeft(float value) : BSExtraData(0x27)
{
    fTime = value;
}

extern int ExtraCharge_vtable;
// ExtraCharge.h does not declare its value constructor.
struct ChargeInitializer : ExtraCharge
{
    ExtraCharge* Initialize(float value);
};
// @fnv 0x00431f60
// src: XBOX_DEBUG_PDB 0x00431f60
// pdb: ExtraCharge::ExtraCharge | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: afCharge
ExtraCharge* ChargeInitializer::Initialize(float value)
{
    this->BSExtraData::BSExtraData(0x28);
    *reinterpret_cast<void**>(this) = &ExtraCharge_vtable;
    m_fCharge = value;
    return this;
}

extern int ExtraScale_vtable;
// ExtraScale.h does not declare its value constructor.
struct ScaleInitializer : ExtraScale
{
    ExtraScale* Initialize(float value);
};
// @fnv 0x00432220
// src: XBOX_DEBUG_PDB 0x00432220
// pdb: ExtraScale::ExtraScale | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: afScale
ExtraScale* ScaleInitializer::Initialize(float value)
{
    this->BSExtraData::BSExtraData(0x30);
    *reinterpret_cast<void**>(this) = &ExtraScale_vtable;
    fScale = value;
    return this;
}

// @fnv 0x00432380
// pdb: ExtraPatrolRefInUseData::`scalar deleting destructor' | ExtraDataObjects.obj | retail, object-file run extension, low
// pdb note: debug build links it to ExtraHotKey::ExtraHotKey
// pdb params: this
ExtraHotKey::ExtraHotKey(char acValue) : BSExtraData(0x4a)
{
    cKey = acValue;
}

void __cdecl _Deallocate(void* p);
void __cdecl _Deallocate(void* p);

// Runs the base destructor, frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00432440
// src: EXE 0x00432440
// pdb: ExtraInfoGeneralTopic::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* ExtraInfoGeneralTopic::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraInfoGeneralTopic::~ExtraInfoGeneralTopic();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_ExtraPackage {
extern int ExtraPackage_vtable_01015c24;

struct BE
{
    BE(unsigned char);
};

struct ExtraPackage : BE
{
    ExtraPackage();
};

// @fnv 0x00432810
// src: XBOX_DEBUG_PDB 0x00432810
// pdb: ExtraPackage::ExtraPackage | ExtraDataObjects.obj | debug, call graph, medium
ExtraPackage::ExtraPackage() : BE(0x19)
{
    *(int*)this = (int)&ExtraPackage_vtable_01015c24;
    *(int*)((char*)this + 0xc) = 0;
    *(int*)((char*)this + 0x10) = -1;
    *(int*)((char*)this + 0x14) = 0;
    *(char*)((char*)this + 0x18) = 0;
    *(char*)((char*)this + 0x19) = 0;
    *(char*)((char*)this + 0x1a) = 0;
}
}  // namespace fnv_ExtraPackage

// @fnv 0x004329d0
// src: XBOX_DEBUG_PDB 0x004329d0
// pdb: ExtraPlayerCrimeList::ExtraPlayerCrimeList | ExtraDataObjects.obj | debug, call graph, high
ExtraPlayerCrimeList::ExtraPlayerCrimeList() : BSExtraData(0x35)
{
    *reinterpret_cast<SL**>(reinterpret_cast<char*>(this) + 0xC) = new SL();
}

void __cdecl _Deallocate(void* ptr);

// @fnv 0x004330b0
// src: EXE 0x004330b0
// pdb: ExtraRunOncePacks::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* ExtraRunOncePacks::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraRunOncePacks_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x00433300
// src: XBOX_DEBUG_PDB 0x00433300
// pdb: ExtraEnableStateParent::ExtraEnableStateParent | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraEnableStateParent::ExtraEnableStateParent() : BSExtraData(0x37)
{
    pParent = 0;
    cFlags = 0;
}

void _Deallocate(void*);

// Calls ExtraEnableStateChildren_Destruct, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00433410
// src: EXE 0x00433410
// pdb: ExtraEnableStateChildren::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* ExtraEnableStateChildren::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraEnableStateChildren_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_ExtraAshPileRef {
struct BE
{
    char padding[0x0c];
    BE(unsigned char);
};

extern int ExtraAshPileRef_vtable;

struct ExtraAshPileRef : BE
{
    unsigned int DroppedItemList;
    ExtraAshPileRef();
};

// @fnv 0x004336c0
// src: XBOX_DEBUG_PDB 0x004336c0
// pdb: ExtraAshPileRef::ExtraAshPileRef | ExtraDataObjects.obj | debug, call graph, medium
ExtraAshPileRef::ExtraAshPileRef() : BE(0x89)
{
    *reinterpret_cast<void**>(this) = reinterpret_cast<void*>(&ExtraAshPileRef_vtable);
    DroppedItemList = 0;
}
}  // namespace fnv_ExtraAshPileRef

namespace fnv_AddIfNotInList {
struct G2
{
    void AddHead(int* value);
};

struct LH : public G2
{
    bool IsInList(int& value);
};

struct TargetClass
{
    int field1;
    int field2;
    int field3;
    LH list;

    void AddIfNotInList(int value);
};

// Checks whether value is already in list; if not, adds it to the head of the list.
// @fnv 0x00434f60
void TargetClass::AddIfNotInList(int value)
{
    if (!list.IsInList(value))
        list.AddHead(reinterpret_cast<int*>(&value));
}
}  // namespace fnv_AddIfNotInList

namespace fnv_ExtraPoison {
struct BE
{
    BE(unsigned char);
};

extern char ExtraPoison_vtable;

struct ExtraPoison_View : BE
{
    unsigned char padding[11];
    int value;

    ExtraPoison_View(int);
};

// @fnv 0x00435150
// src: XBOX_DEBUG_PDB 0x00435150
// pdb: ExtraPoison::ExtraPoison | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apPoison
ExtraPoison_View::ExtraPoison_View(int aiValue) : BE(0x3f)
{
    *reinterpret_cast<void**>(this) = reinterpret_cast<void*>(&ExtraPoison_vtable);
    value = aiValue;
}
}  // namespace fnv_ExtraPoison

// ExtraXTarget emits its scalar deleting destructor (0x004353a0).

void __cdecl _Deallocate(void* p);

// Runs the base destructor and, when flags has bit 0 set, deallocates this object; returns this.
// @fnv 0x00435b80
// src: EXE 0x00435b80
// pdb: ExtraSavedHavokData::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* __thiscall ExtraSavedHavokData::Destroy(unsigned int flags)
{
    ExtraSavedHavokData::~ExtraSavedHavokData();

    if (flags & 1)
        _Deallocate(this);

    return this;
}

void __cdecl _Deallocate(void*);

// @fnv 0x00435cb0
// pdb: ExtraFriendHits::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* ExtraFriendHits::ScalarDeletingDestructor(unsigned int flags)
{
    Destroy();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void*);

// Destructs the ExtraFactionChanges object and, when bit 0 of flags is set, deallocates its memory; returns this.
// @fnv 0x00436d50
// pdb: ExtraFactionChanges::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* ExtraFactionChanges::DestroyAndFree(unsigned int flags)
{
    this->ExtraFactionChanges::~ExtraFactionChanges();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x004376e0
// src: GUESS 0x004376e0 (confidence: high)
// pdb: ExtraSayToTopicInfo::`scalar deleting destructor' | ExtraDataObjects.obj | debug, object-file run extension, low
ExtraSayToTopicInfo::ExtraSayToTopicInfo(int arg) : BSExtraData(0x75)
{
    pInfo = reinterpret_cast<TESTopicInfo*>(arg);
    pTopic = 0;
    m_uiTopicInfoValue = 0;
    m_bTopicInfoFlag = 0;
}

extern void __cdecl _Deallocate(void*);


// @fnv 0x004377c0
// src: EXE 0x004377c0
// pdb: ExtraWaterZoneMap::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* ExtraWaterZoneMap::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraWaterZoneMap_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

int __cdecl BSstrlen(void* aPtr);

struct BSStringT_char
{
    void* m_00;
    unsigned short m_04;
    int BSStringT_char_Length();
};

// Returns m_04 unless it is 0xffff, in which case it returns the result of BSstrlen(m_00).
// @fnv 0x004048e0
// src: XBOX_DEBUG_PDB 0x004048e0
// pdb: BSStringT<char>::Length | EffectItem.obj | debug, call graph, medium
int BSStringT_char::BSStringT_char_Length()
{
    return (m_04 == 0xffff) ? BSstrlen(m_00) : m_04;
}

struct TESQuest;
struct TESTopicInfo;

// pdb: class MenuTopic, size 0x2c, 12 members
class MenuTopic
{
  public:
    void __thiscall MenuTopic_FillResponseList(TESQuest*, TESTopic*, TESTopicInfo*, MobileObject*);
    unsigned char pad[0x14];
    TESQuest* quest;
    TESTopicInfo* info;
    unsigned char pad1C[0xC];
    TESTopic* topic;
};

// Calls MenuTopic::FillResponseList with the stored quest, topic and topic info, passing arg as the MobileObject.
// @fnv 0x0042e010
// src: XBOX_RETAIL_PDB 0x0042e010
// pdb: MenuTopic::FillResponseList | MenuTopic.obj | retail, upstream name already matches, high
// pdb params: apQuest, apTopic, apInfo, apSpeaker
// pdb locals: lResponseList, i, presponse, pMenuResponse
void ExtraLock::MenuTopic_FillResponseList(int pMobileObject)
{
    reinterpret_cast<MenuTopic*>(this)->MenuTopic_FillResponseList(reinterpret_cast<MenuTopic*>(this)->quest,
                                                     reinterpret_cast<MenuTopic*>(this)->topic,
                                                     reinterpret_cast<MenuTopic*>(this)->info,
                                                     reinterpret_cast<MobileObject*>(pMobileObject));
}

class DismembermentPart
{
public:
    ~DismembermentPart();
};

// @fnv 0x004302d0
// src: XBOX_RETAIL_PDB 0x004302d0
// pdb: ExtraDismemberedLimbs::~ExtraDismemberedLimbs | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb locals: i
ExtraDismemberedLimbs::~ExtraDismemberedLimbs()
{
    for (unsigned int index = 0; index < parts.GetSize(); ++index)
    {
        delete parts.GetAt(static_cast<int>(index));
    }
}

extern "C" void __cdecl TESFile_FreeDecompressedBuffer(void* p);

// @fnv 0x00430ca0
// src: XBOX_RETAIL_PDB 0x00430ca0
// pdb: ExtraLock::~ExtraLock | ExtraDataObjects.obj | retail, upstream name already matches, high
ExtraLock::~ExtraLock()
{
    void* p = pLock;
    TESFile_FreeDecompressedBuffer(p);
}

extern char RTTI_BSExtraData;
extern char RTTI_ExtraMapMarker;

struct MapMarkerData_callee;

struct Compare_Class
{
    int unk00;
    int unk04;
    int unk08;
    MapMarkerData_callee* m_0c;

    bool Probe(int a1);
    bool ExtraMapMarker_Compare(int a1);
};

struct MapMarkerData_callee
{
    bool Check(MapMarkerData_callee* other);
};

void* __cdecl FNV_DynamicCast_00ec43fb(int a1, int a2, void* a3, void* a4, int a5);

// @fnv 0x00431450
// src: XBOX_RETAIL_PDB 0x00431450
// pdb: ExtraMapMarker::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool Compare_Class::ExtraMapMarker_Compare(int a1)
{
    Compare_Class* p = (Compare_Class*)FNV_DynamicCast_00ec43fb(a1, 0, &RTTI_BSExtraData, &RTTI_ExtraMapMarker, 0);
    if (p == 0)
    {
        return true;
    }
    if (Probe(a1))
    {
        return true;
    }
    if (m_0c->Check(p->m_0c))
    {
        return true;
    }
    return false;
}

// @fnv 0x00431c50
// src: XBOX_RETAIL_PDB 0x00431c50
// pdb: ExtraCount::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraCount::ExtraCount_Compare(BSExtraData* compare)
{
    ExtraCount* other = dynamic_cast<ExtraCount*>(compare);
    if (other == 0)
        return true;
    if (BSExtraData::Compare(compare))
        return true;
    if (iCount != other->iCount)
        return true;
    return false;
}

// Casts a to ExtraModdingItem; returns true if the cast fails, Compare(a) succeeds, or unk0C differs, otherwise false.
// @fnv 0x004321b0
// src: XBOX_RETAIL_PDB 0x004321b0
// pdb: ExtraModdingItem::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool __thiscall ExtraModdingItem::IsDifferentFrom(BSExtraData* apExtraData)
{
    ExtraModdingItem* pOtherItem = dynamic_cast<ExtraModdingItem*>(apExtraData);
    if (pOtherItem == 0)
    {
        return true;
    }
    if (reinterpret_cast<BSExtraData*>(this)->BSExtraData::Compare(apExtraData))
    {
        return true;
    }
    if (((ExtraModdingItem*)reinterpret_cast<char*>(this))->unk0C != pOtherItem->unk0C)
    {
        return true;
    }
    return false;
}

// Constructs an extra-data object of type 0x4D that stores the given data pointer.
// @fnv 0x00432470
// src: XBOX_RETAIL_PDB 0x00432470
// pdb: ExtraInfoGeneralTopic::ExtraInfoGeneralTopic | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apItem
ExtraInfoGeneralTopic::ExtraInfoGeneralTopic(void* data) : BSExtraData(0x4D)
{
    topic = reinterpret_cast<extra_save::SForm*>(data);
}

// Constructs the object, initialising the base with 0x31 and storing param into unk0c.
// @fnv 0x004325b0
// src: XBOX_DEBUG_PDB 0x004325b0
// pdb: ExtraSeed::ExtraSeed | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: aiSeed
ExtraSeed::ExtraSeed(unsigned char aucValue) : BSExtraData(0x31)
{
    seed = aucValue;
}

struct TESPackage_FNV_Data
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual ~TESPackage_FNV_Data();

    void SetFlag800(int flag);
};
struct TESActorBaseData_FNV_Manager
{
    bool GetCanBeAllRaces();
    void TESSaveLoadGame_DeleteForm(TESPackage_FNV_Data* data);
};
extern TESActorBaseData_FNV_Manager* g_TESSaveLoadGame_011de45c_2;

struct ExtraTresPassPackage_View : public BSExtraData
{
    TESPackage_FNV_Data* pData;
    virtual ~ExtraTresPassPackage_View();
};
// @fnv 0x00432900
// src: XBOX_DEBUG_PDB 0x00432900
// pdb: ExtraTresPassPackage::~ExtraTresPassPackage | ExtraDataObjects.obj | debug, object-file gap fill, medium
ExtraTresPassPackage_View::~ExtraTresPassPackage_View()
{
    if (pData != 0)
    {
        pData->SetFlag800(1);
        if (g_TESSaveLoadGame_011de45c_2->GetCanBeAllRaces())
        {
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_DeleteForm(pData);
        }
        else
        {
            delete pData;
        }
    }
}

struct RagDollData_View
{
    void FreeAndClear();
    void* DeleteRagDollData_Class(unsigned int flags);
};
void __cdecl operator delete(void*);
// Calls FreeAndClear, then deletes this object when flags has bit 0 set, and returns this.
// @fnv 0x00432da0
// src: GUESS 0x00432da0 (confidence: medium)
// pdb: RagDollData::`scalar deleting destructor' | ExtraDataObjects.obj | debug, object-file gap fill, medium
void* RagDollData_View::DeleteRagDollData_Class(unsigned int flags)
{
    FreeAndClear();
    if (flags & 1)
    {
        operator delete(this);
    }
    return this;
}

class C432F80Form
{
  public:
    int unk00;
    int unk04;
    int unk08;
    unsigned int m_uiValue1;

    bool ExtraUsedMarkers_GetMarkerUsed(unsigned int uiBit);
};

// @fnv 0x00432f80
// src: XBOX_PDB 0x00432f80
// pdb: ExtraReservedMarkers::`scalar deleting destructor' | ExtraDataObjects.obj | debug, object-file gap fill, medium
bool C432F80Form::ExtraUsedMarkers_GetMarkerUsed(unsigned int uiBitIndex)
{
    bool bSet = false;
    if (uiBitIndex < 30)
    {
        unsigned int uiMask = 1 << uiBitIndex;
        if (m_uiValue1 & uiMask)
            bSet = true;
    }
    return bSet;
}

struct B4330E0Effect
{
    int m_iType;
    int m_iValue;
};

template <class T> class B4330E0List
{
  public:
    ~B4330E0List();
    T* GetItemPtr();
    B4330E0List* GetNext();
    void RemoveAll();

    T m_item;
    B4330E0List* m_pkNext;
};

// @fnv 0x004330e0
// src: XBOX_RETAIL_PDB 0x004330e0
// pdb: ExtraRunOncePacks::~ExtraRunOncePacks | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb locals: plist, prun
ExtraRunOncePacks::~ExtraRunOncePacks()
{
    B4330E0List<B4330E0Effect*>* pkNode = reinterpret_cast<B4330E0List<B4330E0Effect*>*>(list);
    while (pkNode && *pkNode->GetItemPtr())
    {
        B4330E0Effect* pkEffect = *pkNode->GetItemPtr();
        delete pkEffect;
        pkNode = pkNode->GetNext();
    }
    reinterpret_cast<B4330E0List<B4330E0Effect*>*>(list)->RemoveAll();
    delete reinterpret_cast<B4330E0List<B4330E0Effect*>*>(list);
}

struct ExtraDecalRefs_View : public BSExtraData
{
    BSSimpleList<void*> kList;
    ExtraDecalRefs_View();
    virtual ~ExtraDecalRefs_View();
};

// Initializes a BSExtraData of type 0x57 with an empty list.
// @fnv 0x00433ca0
// src: XBOX_DEBUG_PDB 0x00433ca0
// pdb: ExtraDecalRefs::ExtraDecalRefs | ExtraDataObjects.obj | debug, call graph, medium
ExtraDecalRefs_View::ExtraDecalRefs_View() : BSExtraData(0x57), kList()
{}

struct ScalarDeletingDestructor_Class_00433d10
{
    void ExtraDecalRefs_Class();
    void operator delete(void*);
    ScalarDeletingDestructor_Class_00433d10* ScalarDeletingDestructor(unsigned int flags);
};

// Calls ExtraDecalRefs_Class, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x00433d10
// src: EXE 0x00433d10
// pdb: ExtraDecalRefs::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
ScalarDeletingDestructor_Class_00433d10* ScalarDeletingDestructor_Class_00433d10::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraDecalRefs_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern char RTTI_BSExtraData;
extern char RTTI_ExtraDecalRefs;

void* FNV_DynamicCast_00ec43fb(void* a, void* b, char* c, char* d, unsigned int e);
int _memcmp_00ec4835(void* a, void* b, unsigned int c);

class Compare_Class_004341e0;

struct ExtraDecalRefs_node
{
    void* item;
    ExtraDecalRefs_node* next;

    unsigned int srand_005ae380();
    bool IsEmpty_Class_008256d0();
    void** GetItem_Class_006815c0();
    ExtraDecalRefs_node* BSstrcat_00726070();
};

class Compare_Class_004341e0
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    ExtraDecalRefs_node m_0c;

    void* FindDecalReference(void* a);
    bool ExtraDecalRefs_Compare(void* a1);
};

// Compares this object's node list against a1's resolved list, returning true on any mismatch or missing item and false when all match.
// @fnv 0x004341e0
// src: XBOX_RETAIL_PDB 0x004341e0
// pdb: ExtraDecalRefs::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp, plist, pdata, pcompdata
bool Compare_Class_004341e0::ExtraDecalRefs_Compare(void* a1)
{
    Compare_Class_004341e0* other;
    ExtraDecalRefs_node* node7;
    void* item8;
    void* res5;

    other = (Compare_Class_004341e0*)FNV_DynamicCast_00ec43fb(a1, 0, &RTTI_BSExtraData, &RTTI_ExtraDecalRefs, 0);
    if (other == 0)
    {
        return true;
    }
    if (m_0c.srand_005ae380() != other->m_0c.srand_005ae380())
    {
        return true;
    }
    node7 = &other->m_0c;
    while (node7 != 0 && !node7->IsEmpty_Class_008256d0())
    {
        item8 = *node7->GetItem_Class_006815c0();
        res5 = FindDecalReference(*(void**)item8);
        if (res5 == 0)
        {
            return true;
        }
        if (_memcmp_00ec4835(res5, item8, 0x1c) != 0)
        {
            return true;
        }
        node7 = node7->BSstrcat_00726070();
    }
    return false;
}

namespace fnv_Copy {
extern char RTTI_BSExtraData;
extern char RTTI_ExtraDecalRefs;
struct ExtraDecalRefs_Item
{
    unsigned int field00;
    unsigned int field04;
    unsigned int field08;
    unsigned int field0C;
    unsigned int field10;
    unsigned int field14;
    unsigned int field18;
    ExtraDecalRefs_Item();
};
struct ExtraDecalRefs_Node
{
    bool IsEmpty_Class_008256d0();
    void** GetItem_Class_006815c0();
    ExtraDecalRefs_Node* BSstrcat_00726070();
};
struct ExtraDecalRefs_Results
{
    unsigned int signature;
    unsigned int itemCount;
    unsigned int flags;
    ExtraDecalRefs_Node firstNode;
};
struct ExtraDecalRefs_ItemList
{
    void AddHead_005ae3d0(ExtraDecalRefs_Item**);
};
struct Copy_Class
{
    unsigned int field00;
    unsigned int field04;
    unsigned int field08;
    ExtraDecalRefs_ItemList entries;
    void DeleteAllEntries();
    void LoadItemsFromArchive(void* archive);
};
ExtraDecalRefs_Results* __cdecl FNV_DynamicCast_00ec43fb(void*, int, void*, void*, int);
extern "C" void* __cdecl memcpy(void*, const void*, size_t);

// @fnv 0x004342b0
// src: XBOX_RETAIL_PDB 0x004342b0
// pdb: ExtraDecalRefs::Copy | ExtraDataObjects.obj | retail, call graph, high
// pdb params: apCopy
// pdb locals: plist, pcopy, pdata, pcopydata
void Copy_Class::LoadItemsFromArchive(void* archive)
{
    ExtraDecalRefs_Results* result = FNV_DynamicCast_00ec43fb(archive, 0, &RTTI_BSExtraData, &RTTI_ExtraDecalRefs, 0);
    if (result == 0)
    {
        return;
    }
    DeleteAllEntries();
    ExtraDecalRefs_Node* node = &result->firstNode;
    while (node != 0 && !node->IsEmpty_Class_008256d0())
    {
        void* pSource = *node->GetItem_Class_006815c0();
        ExtraDecalRefs_Item* item = new ExtraDecalRefs_Item();
        memcpy(item, pSource, sizeof(ExtraDecalRefs_Item));
        entries.AddHead_005ae3d0(&item);
        node = node->BSstrcat_00726070();
    }
}
}  // namespace fnv_Copy

namespace fnv_Compare {
extern char RTTI_ExtraReflectedRefs;

struct ExtraReflectedRefs_key
{
    unsigned int srand_005ae380();
};

struct ExtraReflectedRefs_node
{
    void* item;
    ExtraReflectedRefs_node* next;
    bool IsEmpty_Class_008256d0();
    void* GetItem_Class_006815c0();
    ExtraReflectedRefs_node* BSstrcat_00726070();
};

ExtraReflectedRefs* __cdecl FNV_DynamicCast_00ec43fb(unsigned int a1, unsigned int a2, void* a3, void* a4, unsigned int a5);
int __cdecl _memcmp_00ec4835(void* a1, void* a2, unsigned int a3);

}  // namespace fnv_Compare

// @fnv 0x00434620
// src: XBOX_RETAIL_PDB 0x00434620
// pdb: ExtraReflectedRefs::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp, plist, pdata, pcompdata
bool ExtraReflectedRefs::Compare(BSExtraData* apCompare)
{
    using namespace fnv_Compare;
    ExtraReflectedRefs* rec = fnv_Compare::FNV_DynamicCast_00ec43fb(reinterpret_cast<unsigned int>(apCompare), 0, &RTTI_BSExtraData, &RTTI_ExtraReflectedRefs, 0);
    if (rec == 0)
    {
        return true;
    }
    if (reinterpret_cast<ExtraReflectedRefs_key*>(&RefList)->srand_005ae380() != reinterpret_cast<ExtraReflectedRefs_key*>(&rec->RefList)->srand_005ae380())
    {
        return true;
    }
    ExtraReflectedRefs_node* cur = (ExtraReflectedRefs_node*)&rec->RefList;
    while (cur != 0 && !cur->IsEmpty_Class_008256d0())
    {
        void* x7 = *(void**)cur->GetItem_Class_006815c0();
        void* y4 = GetRefData(reinterpret_cast<TESObjectREFR*>(*(unsigned int*)x7));
        if (y4 == 0)
        {
            return true;
        }
        if (fnv_Compare::_memcmp_00ec4835(y4, x7, 8) != 0)
        {
            return true;
        }
        cur = cur->BSstrcat_00726070();
    }
    return false;
}

int __cdecl _memcmp_00ec4835(const void* a, const void* b, unsigned int n);

// Compares this ExtraReflectorRefs against apCompare: returns true if the cast fails, list sizes differ, or any item is missing or differs; false otherwise.
// @fnv 0x00434bb0
// src: XBOX_RETAIL_PDB 0x00434bb0
// pdb: ExtraReflectorRefs::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp, plist, pdata, pcompdata
bool ExtraReflectorRefs::ExtraReflectorRefs_Compare(BSExtraData* apCompare)
{
    ExtraReflectorRefs* other = dynamic_cast<ExtraReflectorRefs*>(apCompare);
    if (!other)
        return true;
    if (list.srand_005ae380() != other->list.srand_005ae380())
        return true;
    ExtraReflectorRefs::Node* n = &other->list;
    while (n && !n->IsEmpty_Class_008256d0())
    {
        ExtraReflectorRefs::Item* item = *n->GetItem_Class_006815c0();
        ExtraReflectorRefs::Item* found5 = FindDecalReference(item->key);
        if (!found5)
            return true;
        if (_memcmp_00ec4835(found5, item, 8))
            return true;
        n = n->BSstrcat_00726070();
    }
    return false;
}

extern char RTTI_BSExtraData;
extern char RTTI_ExtraLitWaterRefs;

struct LinkedNode;
struct ValueArg
{
    int value;
};
struct LinkedNode
{
    int* GetItem();
    bool IsEmpty();
    LinkedNode* GetNext();
};

struct ResultContainer
{
    void* pOwner;
    void* pFirst;
    void* pLast;
    LinkedNode entries;
};

extern "C" ResultContainer* __cdecl FNV_DynamicCast(int, int, void*, void*, int);
extern "C" void __fastcall ClearLitWaterReferences_Class(void*);
extern "C" void __fastcall AddIfNotInList(void*, ValueArg);
extern "C" bool __fastcall IsEmpty_Class_008256d0(LinkedNode*);
extern "C" ValueArg* __fastcall GetItem_Class_006815c0(LinkedNode*);
extern "C" LinkedNode* __fastcall BSstrcat_00726070(LinkedNode*);

// @fnv 0x00434ee0
// src: XBOX_RETAIL_PDB 0x00434ee0
// pdb: ExtraLitWaterRefs::Copy | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: plist, pcopy
void ExtraLitWaterRefs::Copy(BSExtraDataEx* id)
{
    ResultContainer* container = FNV_DynamicCast(reinterpret_cast<int>(id), 0, &RTTI_BSExtraData, &RTTI_ExtraLitWaterRefs, 0);
    if (container == 0)
        return;

    ClearLitWaterReferences_Class(this);
    LinkedNode* node = &container->entries;
    while (node != 0 && !IsEmpty_Class_008256d0(node))
    {
        AddIfNotInList(this, *GetItem_Class_006815c0(node));
        node = BSstrcat_00726070(node);
    }
}

int __cdecl BSstrcmp(char const* a, char const* b);

// Returns whether the cast fails or the sequence names differ.
// @fnv 0x00435310
// src: XBOX_RETAIL_PDB 0x00435310
// pdb: ExtraLastFinishedSequence::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool ExtraLastFinishedSequence::ExtraLastFinishedSequence_Compare(BSExtraData* apExtra)
{
    ExtraLastFinishedSequence* p = dynamic_cast<ExtraLastFinishedSequence*>(apExtra);
    if (p == 0)
        return true;
    if (BSstrcmp(name, p->name) != 0)
        return true;
    return false;
}

void __cdecl TESFile_FreeDecompressedBuffer(void*);

extern int ExtraMultiBoundData_vtable;
extern "C" void __cdecl TESFile_FreeDecompressedBuffer(void*);

// Sets the vtable pointer, frees ownedSource via FreeDecompressedBuffer, then calls ConstructExtraDataBase_Class.
// @fnv 0x004355f0
// src: XBOX_DEBUG_PDB 0x004355f0
// pdb: ExtraMultiBoundData::~ExtraMultiBoundData | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraMultiBoundData::~ExtraMultiBoundData()
{
    void* sourceToFree = pBound;
    TESFile_FreeDecompressedBuffer(sourceToFree);
}

class Point3Offset
{
  public:
    bool MultiBoundMarkerData_Compare(Point3Offset* other);
};

// @fnv 0x00435630
// src: XBOX_RETAIL_PDB 0x00435630
// pdb: ExtraMultiBoundData::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool ExtraMultiBoundData::Compare(BSExtraData* apCompare)
{
    ExtraMultiBoundData* pOther = dynamic_cast<ExtraMultiBoundData*>(apCompare);
    if (pOther == 0)
        return true;
    if (pBound->MultiBoundMarkerData_Compare(pOther->pBound))
        return true;
    return false;
}

// Constructor: calls the base constructor with 0x61, installs this class's vtable,
// constructs a sub-object at +0xc, calls one method on it, and returns this.
struct NiObjectBase_cls
{
    NiObjectBase_cls(unsigned char aType);
    ~NiObjectBase_cls();
    virtual void v00();
    unsigned int unk04;
    unsigned int unk08;
};

struct SubObject_cls
{
    SubObject_cls(int aArg);
    ~SubObject_cls();
    void Do(int aArg);
    unsigned int unk00;
};

struct ExtraMultiBound : public NiObjectBase_cls
{
    ExtraMultiBound();
    SubObject_cls m_sub;
};

// Constructs the object with base type 0x61, initialises m_sub with 0 and calls m_sub.Do(0).
// @fnv 0x00435690
// src: XBOX_DEBUG_PDB 0x00435690
// pdb: ExtraMultiBound::ExtraMultiBound | ExtraDataObjects.obj | debug, call graph, medium
ExtraMultiBound::ExtraMultiBound() : NiObjectBase_cls(0x61), m_sub(0)
{
    m_sub.Do(0);
}

class Base435
{
  public:
    ~Base435();

    int unk00;
    int unk04;
    int unk08;
};

class List435
{
  public:
    ~List435();

    int unk00;
    int unk04;
};

class ExtraMultiBound_View : public Base435
{
  public:
    ~ExtraMultiBound_View();

    List435 m_kList;
};

// Destructor for the object; the body is empty and the base and list members are destroyed implicitly.
// @fnv 0x00435740
// src: XBOX_DEBUG_PDB 0x00435740
// pdb: ExtraMultiBound::~ExtraMultiBound | ExtraDataObjects.obj | debug, object-file gap fill, medium
ExtraMultiBound_View::~ExtraMultiBound_View()
{}

// ExtraMember_extradataobjects: local type (was include/ExtraMember.h, which had no evidence of one real class); its methods are 0x0066b0d0 NiPointer<PathingSolution>::operator=
class ExtraMember_extradataobjects
{
public:
    void* vptr;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int count;

    ExtraMember_extradataobjects();
    ExtraMember_extradataobjects(int initial);
    ~ExtraMember_extradataobjects();
    void Reset(int value);
};

class ExtraRoom_View : public BSExtraData
{
  public:
    ExtraMember_extradataobjects member;
    ExtraRoom_View();
    virtual ~ExtraRoom_View();
};

// Constructs a BSExtraData with type 0x79 and initializes member to 0 via Reset.
// @fnv 0x004358a0
// src: XBOX_DEBUG_PDB 0x004358a0
// pdb: ExtraRoom::ExtraRoom | ExtraDataObjects.obj | debug, call graph, medium
ExtraRoom_View::ExtraRoom_View() : BSExtraData(0x79), member(0)
{
    member.Reset(0);
}

// @fnv 0x00435950
// src: XBOX_DEBUG_PDB 0x00435950
// pdb: ExtraDroppedItemList::ExtraDroppedItemList | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraDroppedItemList::ExtraDroppedItemList() : BSExtraData(0x3a)
{}

struct PredicateValue
{
    unsigned int key;
    signed char flag;
};
struct PredicateNode
{
    PredicateValue** GetItem_Class_006815c0();
    PredicateNode* BSstrcat_00726070();
};

// Walks the node chain from unk0c and returns true if a value with the given key and flag -1 is found.
// @fnv 0x00437080
// src: XBOX_DEBUG_PDB 0x00437080
// pdb: ExtraFactionChanges::GetIsExpelled | ExtraDataObjects.obj | debug, call graph, high
// pdb params: apFaction
// pdb locals: plist, pFacRank
bool ExtraFactionChanges::HasMatchingValue(TESFaction* key)
{
    PredicateNode* node = reinterpret_cast<PredicateNode*>(m_pFactionChanges);
    while (node && *node->GetItem_Class_006815c0())
    {
        PredicateValue* value = *node->GetItem_Class_006815c0();
        if (reinterpret_cast<unsigned int>(key) == value->key && value->flag == -1)
            return true;
        node = node->BSstrcat_00726070();
    }
    return false;
}

struct MergeItem
{
    int* key;
    unsigned char state;
};
struct MergeNode
{
    MergeItem** GetItem_Class_006815c0();
    MergeNode* BSstrcat_00726070();
    void AddHead_005ae3d0(MergeItem*&);
};
struct MergeSourceList
{
    MergeNode* GetDiffuseColor();
};
struct MergeSource
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14;
    unsigned int unk18, unk1c, unk20, unk24, unk28, unk2c;
    MergeSourceList list;
};
struct MergeMap
{
    unsigned int unk00, unk04, unk08, unk0c;
    MergeMap(unsigned int);
    ~MergeMap();
    void BSMapBase_TESObjectREFR_bool_SetAt(int*, bool);
    bool NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(int*, bool*);
};
// ExtraFactionChanges.h lacks the actor-base merge operation.
struct FactionChangesMerge : ExtraFactionChanges
{
    void MergeFrom(MergeSource* source);
};
// @fnv 0x004370f0
// src: XBOX_DEBUG_PDB 0x004370f0
// pdb: ExtraFactionChanges::ExpelFromAllFactions | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apActorBase
// pdb locals: plist, expelledmap, prankdata, bexpel, prank
void FactionChangesMerge::MergeFrom(MergeSource* source)
{
    MergeMap keyMap(37);
    MergeNode* node = reinterpret_cast<MergeNode*>(m_pFactionChanges);
    while (node && *node->GetItem_Class_006815c0())
    {
        MergeItem* oldItem = *node->GetItem_Class_006815c0();
        node = node->BSstrcat_00726070();
        oldItem->state = 255;
        keyMap.BSMapBase_TESObjectREFR_bool_SetAt(oldItem->key, true);
    }
    if (source)
    {
        node = source->list.GetDiffuseColor();
        while (node && *node->GetItem_Class_006815c0())
        {
            MergeItem* p = *node->GetItem_Class_006815c0();
            node = node->BSstrcat_00726070();
            bool j = false;
            if (!keyMap.NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(p->key, &j) || !j)
            {
                MergeItem* newItem = new MergeItem;
                newItem->key = p->key;
                newItem->state = 255;
                reinterpret_cast<MergeNode*>(m_pFactionChanges)->AddHead_005ae3d0(newItem);
            }
        }
    }
}

struct TopicInfoList
{
    void* pItem;
    TopicInfoList* pNext;
    TopicInfoList();
};

// @fnv 0x00437440
// src: XBOX_DEBUG_PDB 0x00437440
// pdb: ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay | ExtraDataObjects.obj | debug, call graph, high
ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay() : BSExtraData(0x73)
{
    pList = reinterpret_cast<BSSimpleList<TopicInfoVisitRecord*>*>(new TopicInfoList);
}

extern char RTTI_BSExtraData;
extern char RTTI_ExtraSpecialRenderFlags;

struct GetFormID_Class_0084e3a0
{
    void* GetFormID_0084e3a0_2();
};

struct ShadowSceneNode
{
    void QFrozenCamera(void* aPtr);
};

extern "C" void* __cdecl FNV_DynamicCast_00ec43fb(BSExtraData* a1, int a2, char* a3, char* a4, int a5);

// @fnv 0x00438330
// src: XBOX_RETAIL_PDB 0x00438330
// pdb: ExtraSpecialRenderFlags::Copy | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void ExtraSpecialRenderFlags::Copy(BSExtraData* pExtraData)
{
    ExtraSpecialRenderFlags* pSource = (ExtraSpecialRenderFlags*)FNV_DynamicCast_00ec43fb(pExtraData, 0, &RTTI_BSExtraData, &RTTI_ExtraSpecialRenderFlags, 0);
    if (pSource == 0)
    {
    }
    else
    {
        ((ShadowSceneNode*)this)->QFrozenCamera(((GetFormID_Class_0084e3a0*)pSource)->GetFormID_0084e3a0_2());
        this->m_fRenderValue = pSource->m_fRenderValue;
    }
}

struct LimbArrayStub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    bool IsSame(LimbArrayStub* apOther);
    void Clear(bool abFree);
};
struct LimbEntry
{
    unsigned char m_bCrippled;
    unsigned char bExplode;
    unsigned char bPickResultFound;
    unsigned char unk03;
    LimbArrayStub kData;
    LimbEntry();
};
struct LimbRefStub;
struct LimbBaseStub
{
    void ApplyLimb(LimbRefStub* apActor, void* apData, LimbArrayStub* apOut);
};
struct LimbRefStub
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual bool IsActorV();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void* GetLimbDataV();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual bool CanDismemberV();
    LimbBaseStub* GetActorBase();
};
struct LimbEntryArray
{
    unsigned int Add(LimbEntry*& arEntry);
    LimbEntry*& GetAt(int aiIndex);
};
// The shared header does not yet declare the limb-recording helper.
struct DismemberedLimbRecorder : ExtraDismemberedLimbs
{
    void RecordLimb(LimbRefStub* apRef, unsigned int auiLimb, bool abExplode);
};

// Marks the limb bit, appends a new LimbEntry, and for non-player actors with dismemberment applies limb data and flags duplicates.
// @fnv 0x00430410
void DismemberedLimbRecorder::RecordLimb(LimbRefStub* apRef, unsigned int auiLimb, bool abExplode)
{
    if (IsBitSet(auiLimb))
        return;
    *reinterpret_cast<unsigned short*>(unk0C) |= 1 << auiLimb;
    LimbEntry* pEntry = new LimbEntry;
    unsigned int uiEntryIndex = reinterpret_cast<LimbEntryArray*>(&parts)->Add(pEntry);
    pEntry->m_bCrippled = auiLimb;
    pEntry->bExplode = abExplode;
    pEntry->bPickResultFound = 0;
    if (abExplode)
    {
        pEntry->bPickResultFound = 1;
        return;
    }
    if (apRef->IsActorV() && (void*)apRef != (void*)g_thePlayer)
    {
        LimbRefStub* pActor = apRef;
        if (pActor->CanDismemberV())
        {
            LimbRefStub* pActor4 = pActor;
            LimbBaseStub* pBase9 = pActor4->GetActorBase();
            pBase9->ApplyLimb(pActor4, pActor4->GetLimbDataV(), &pEntry->kData);
            if (uiEntryIndex > 0)
            {
                for (int iIndex = uiEntryIndex - 1; iIndex >= 0; --iIndex)
                {
                    LimbEntry* pOther = reinterpret_cast<LimbEntryArray*>(&parts)->GetAt(iIndex);
                    if (pOther->bPickResultFound)
                        continue;
                    if (pOther->kData.IsSame(&pEntry->kData))
                    {
                        pEntry->bPickResultFound = 1;
                        pEntry->kData.Clear(true);
                    }
                    break;
                }
            }
        }
    }
}

struct EntryValue
{
    bool IsEqual(EntryValue* other);
};
struct ComparisonEntry
{
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
    EntryValue sub;
};
struct EntryListNode
{
    unsigned int GetFlags_0044ddc0_2();
    ComparisonEntry*& BSSimpleArray_NiAVObject_1024_GetAt(unsigned int index);
};
struct EntryCollection
{
    void* vtbl;
    int unk04;
    int unk08;
    unsigned short unk0C;
    unsigned short unk0E;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    EntryListNode entries;

    bool HasEqualEntries(EntryCollection* other);
};

// Compares unk0C, entry counts and each entry's four bytes and sub-value against another EntryCollection, returning true only if all match.
// @fnv 0x00430660
// src: GUESS 0x00430660 (confidence: medium)
// pdb: ExtraDismemberedLimbs::CheckDismemberedLimbsIdentical | ExtraDataObjects.obj | debug, object-file run extension, low
// pdb params: apDismemberedLimbs
// pdb locals: i, pdismemberedLimb2, pdismemberedLimb1
bool EntryCollection::HasEqualEntries(EntryCollection* other)
{
    if (other->unk0C != unk0C)
        return false;
    if (other->entries.GetFlags_0044ddc0_2() != entries.GetFlags_0044ddc0_2())
        return false;
    for (unsigned int i = 0; i < entries.GetFlags_0044ddc0_2(); i++)
    {
        ComparisonEntry* mine = entries.BSSimpleArray_NiAVObject_1024_GetAt(i);
        ComparisonEntry* theirs = other->entries.BSSimpleArray_NiAVObject_1024_GetAt(i);
        if (mine->b0 != theirs->b0)
            return false;
        if (mine->b1 != theirs->b1)
            return false;
        if (mine->b2 != theirs->b2)
            return false;
        if (mine->b3 != theirs->b3)
            return false;
        if (!mine->sub.IsEqual(&theirs->sub))
            return false;
    }
    return true;
}

// Constructor of a BSExtraData subclass (extra type 0x91) holding one pointer at +0xC.
// Uses the unit's BE431 stand-in base (BSExtraData ctor + vtable slot) like ExtraTeleport_Construct.

// Constructs a BE431 with tag 0x91 and stores the given ExtraRecordData pointer in pData.
// @fnv 0x00431620
// src: XBOX_DEBUG_PDB 0x00431620
// pdb: ExtraAudioBuoyMarker::ExtraAudioBuoyMarker | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: apAudioBuoyData
ExtraAudioBuoyMarker::ExtraAudioBuoyMarker(ExtraRecordData* apData) : BSExtraData(0x91), pData(apData)
{}

// @fnv 0x00431b10
// src: XBOX_RETAIL_PDB 0x00431b10
// pdb: ExtraGlobal::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraGlobal::Compare(BSExtraData* pkOther)
{
    ExtraGlobal* pkGlobal = dynamic_cast<ExtraGlobal*>(pkOther);
    if (!pkGlobal)
        return true;
    if (BSExtraData::Compare(pkOther))
        return true;
    if (pGlobalForm != pkGlobal->pGlobalForm)
        return true;
    return false;
}

// Extra-data compare: differs when the other is not script extra data, the base data differs, or the scripts differ.

class C20D0ScriptExtra : public BSExtraData
{
  public:
    void* m_pkScript;

    bool BaseCompare(BSExtraData* pkOther);
    bool CompareScriptExtra(BSExtraData* pkOther);
};

// @fnv 0x004320d0
// src: XBOX_RETAIL_PDB 0x004320d0
// pdb: ExtraScript::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool C20D0ScriptExtra::CompareScriptExtra(BSExtraData* pkOther)
{
    ExtraScript* pkScript = dynamic_cast<ExtraScript*>(pkOther);
    if (!pkScript)
        return true;
    if (BaseCompare(pkOther))
        return true;
    if (m_pkScript != pkScript->pScript)
        return true;
    return false;
}

class ExtraTresPassPackage : public BSExtraData
{
  public:
    unsigned int uiValue;
    ExtraTresPassPackage(unsigned int auiValue);
    virtual ~ExtraTresPassPackage();
};

// Constructs a BSExtraData of type 0x1a and stores the given value in uiValue.
// @fnv 0x004328d0
// src: XBOX_DEBUG_PDB 0x004328d0
// pdb: ExtraTresPassPackage::ExtraTresPassPackage | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apPack
ExtraTresPassPackage::ExtraTresPassPackage(unsigned int auiValue) : BSExtraData(0x1a)
{
    uiValue = auiValue;
}

// @fnv 0x00432aa0
// src: XBOX_DEBUG_PDB 0x00432aa0
// pdb: ExtraPlayerCrimeList::ExtraPlayerCrimeList | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: apCrime
ExtraPlayerCrimeList::ExtraPlayerCrimeList(BSSimpleList<MenuTopic*>* apTopicList) : BSExtraData(0x35)
{
    *reinterpret_cast<BSSimpleList<BSSimpleList<MenuTopic*>*>**>(reinterpret_cast<char*>(this) + 0xC) = new BSSimpleList<BSSimpleList<MenuTopic*>*>;
    (*reinterpret_cast<BSSimpleList<BSSimpleList<MenuTopic*>*>**>(reinterpret_cast<char*>(this) + 0xC))->AddHead(apTopicList);
}

struct ExtraRunOncePacks_rec
{
    unsigned int key;
    unsigned char flag;
    static void* __cdecl operator new(unsigned int);
};

class AddHead_Class
{
  public:
    void AddHead_005ae3d0(ExtraRunOncePacks_rec** pp);
};

class BSstrcat_Class
{
  public:
    ContNode* BSstrcat_00726070();
};

class ExtraRunOncePacks_View
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    ContNode* m_0c;

    void SetOrCreateKeyedFlag(unsigned int a1, unsigned char a2);
};

// Searches the list at m_0c for a record whose key equals a1, creates and inserts one if missing, then sets its key and flag.
// @fnv 0x004331c0
// src: XBOX_DEBUG_PDB 0x004331c0
// pdb: ExtraRunOncePacks::AddRunOncePack | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apPack, acDay
// pdb locals: plist, pRun, ptempRun
void ExtraRunOncePacks_View::SetOrCreateKeyedFlag(unsigned int uiKey, unsigned char ucFlag)
{
    ExtraRunOncePacks_rec* item = 0;
    ExtraRunOncePacks_rec* found = 0;
    {
        ContNode* cur = m_0c;
        while (cur != 0)
        {
            found = (ExtraRunOncePacks_rec*)*(void**)cur->GetItem_Class_006815c0();
            if (found != 0)
            {
                if (found->key == uiKey)
                {
                    item = found;
                    break;
                }
                cur = ((BSstrcat_Class*)cur)->BSstrcat_00726070();
            }
            else
            {
                cur = 0;
            }
        }
    }
    if (item == 0)
    {
        item = new ExtraRunOncePacks_rec;
        ((AddHead_Class*)m_0c)->AddHead_005ae3d0(&item);
    }
    item->key = uiKey;
    item->flag = ucFlag;
}

class ExtraDistantData_Point3
{
  public:
    ExtraDistantData_Point3();
    ExtraDistantData_Point3(float fX, float fY, float fZ);

    float x;
    float y;
    float z;
};

extern const float ExtraDistantData_ConstructDefaultZ;

class BSExtraData_Form
{
  public:
    BSExtraData_Form(unsigned char ucType);
    virtual ~BSExtraData_Form();

    int unk04;
    int unk08;
};

class ExtraDistantData : public BSExtraData_Form
{
  public:
    ExtraDistantData();
    virtual ~ExtraDistantData();

    ExtraDistantData_Point3 m_kOffset;
};

// Constructs a BSExtraData_Form with type 0x13 and initializes m_kOffset to (0, 0, ExtraDistantData_ConstructDefaultZ).
// @fnv 0x00433260
// src: XBOX_DEBUG_PDB 0x00433260
// pdb: ExtraDistantData::ExtraDistantData | ExtraDataObjects.obj | debug, call graph, medium
ExtraDistantData::ExtraDistantData() : BSExtraData_Form(0x13)
{
    m_kOffset = ExtraDistantData_Point3(0.0f, 0.0f, ExtraDistantData_ConstructDefaultZ);
}

// @fnv 0x004336f0
void* __cdecl FindContRecordByFormId(int wantedFormId, ContNode* first)
{
    void* result = 0;
    ContNode* node = first;
    while (node != 0 && !node->IsEmpty_Class_008256d0())
    {
        void* record = *(void**)node->GetItem_Class_006815c0();
        if (*(int*)record == wantedFormId)
        {
            result = record;
            break;
        }
        node = node->GetNext();
    }
    return result;
}

struct ActivateEntry334
{
    TESObjectREFR* reference;
    float delay;
};

int __cdecl BSstrcmp(const char*, const char*);

// Shared ActivateList334 and ActivateString334 lack the destructors needed
// to match the owning cleanup at 0x00433970 (explicit cleanup calls change EH).
// Retain this class locally until the shared members declare their destructors.
// Compares this ExtraActivateRef with another: returns true if reference lists, flags or text differ, false if equal.
// @fnv 0x00433a20
// src: XBOX_RETAIL_PDB 0x00433a20
// pdb: ExtraActivateRef::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp, plist, pdata, pcompdata
bool ExtraActivateRef::ExtraActivateRef_Compare(BSExtraData* pOther)
{
    ExtraActivateRef* node = dynamic_cast<ExtraActivateRef*>(pOther);
    if (!node)
        return true;
    if (references.ItemsInList() != node->references.ItemsInList())
        return true;
    ActivateList334* other = &references;
    while (other && !other->IsEmpty())
    {
        ActivateEntry334* entry = other->GetItem();
        ActivateEntry334* match = node->Find(entry->reference);
        if (!match || memcmp(match, entry, 8) != 0)
            return true;
        other = other->GetNext();
    }
    if (flags != node->flags)
        return true;
    if (!text.GetLength() && !node->text.GetLength())
    {
    }
    else if (!text.GetLength() || !node->text.GetLength())
    {
        return true;
    }
    else
    {
        if (BSstrcmp(text, node->text))
            return true;
    }
    return false;
}

namespace fnv_Copy_004346f0 {
#include <string.h>

struct ReflectedReferenceRecord
{
    TESObjectREFR* m_pWorldReferenceInfo;
    unsigned int uiFlags;
    ReflectedReferenceRecord();
};
typedef BSSimpleList<ReflectedReferenceRecord*> RefReflectedList;
}  // namespace fnv_Copy_004346f0

// @fnv 0x004346f0
// src: XBOX_RETAIL_PDB 0x004346f0
// pdb: ExtraReflectedRefs::Copy | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: plist, pcopy, pdata, pcopydata
void ExtraReflectedRefs::Copy(BSExtraData* apSource)
{
    ExtraReflectedRefs* pSource = dynamic_cast<ExtraReflectedRefs*>(apSource);
    if (!pSource)
        return;
    ClearReferenceData();
    fnv_Copy_004346f0::RefReflectedList* pIter = (fnv_Copy_004346f0::RefReflectedList*)&pSource->RefList;
    while (pIter && !pIter->IsEmpty())
    {
        fnv_Copy_004346f0::ReflectedReferenceRecord* pData = pIter->GetItem();
        fnv_Copy_004346f0::ReflectedReferenceRecord* pCopy = new fnv_Copy_004346f0::ReflectedReferenceRecord;
        ::memcpy(pCopy, pData, sizeof(fnv_Copy_004346f0::ReflectedReferenceRecord));
        ((fnv_Copy_004346f0::RefReflectedList*)&RefList)->AddHead(pCopy);
        pIter = pIter->GetNext();
    }
}

void* __cdecl FNV_DynamicCast_00ec43fb(int, int, void*, void*, int);
extern char RTTI_ExtraWaterLightRefs;

struct WaterReferenceOperations
{
    void Helper0();
    void Helper1(unsigned int v);
};

// @fnv 0x00434a70
// src: XBOX_RETAIL_PDB 0x00434a70
// pdb: ExtraWaterLightRefs::Copy | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: plist, pcopy
void ExtraWaterLightRefs::Copy(BSExtraDataEx* arg)
{
    void* ret = FNV_DynamicCast_00ec43fb(reinterpret_cast<int>(arg), 0, &RTTI_BSExtraData, &RTTI_ExtraWaterLightRefs, 0);
    if (ret == 0)
    {
    }
    else
    {
        reinterpret_cast<WaterReferenceOperations*>(this)->Helper0();
        ContNode* p = (ContNode*)((char*)ret + 0xc);
        while (p != 0 && p->IsEmpty_Class_008256d0() == 0)
        {
            reinterpret_cast<WaterReferenceOperations*>(this)->Helper1(*(unsigned int*)p->GetItem_Class_006815c0());
            p = p->GetNext();
        }
    }
}

// @fnv 0x00434af0
// src: XBOX_RETAIL_PDB 0x00434af0
// pdb: ExtraReflectorRefs::~ExtraReflectorRefs | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb locals: plist, pdata
ExtraReflectorRefs::~ExtraReflectorRefs()
{
    Node* pkNode = &list;
    while (pkNode && !pkNode->IsEmpty_Class_008256d0())
    {
        Item* pkEntry = *pkNode->GetItem_Class_006815c0();
        delete pkEntry;
        pkNode = pkNode->BSstrcat_00726070();
    }
    list.RemoveAll();
}

struct FNVLoadList
{
    void AddHead_005ae3d0(ExtraReflectorRefs::Item** item);
};
struct FNVLoadBlock
{
    void* value00;
    void* value04;
    void* value08;
    ContNode firstNode;
};
extern unsigned char RTTI_ExtraReflectorRefs;
extern FNVLoadBlock* __cdecl FNV_DynamicCast_00ec43fb(void* input, int unused, const void* sourceA, const void* sourceB, int mode);

// @fnv 0x00434c80
// src: XBOX_RETAIL_PDB 0x00434c80
// pdb: ExtraReflectorRefs::Copy | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: plist, pcopy, pdata, pcopydata
void ExtraReflectorRefs::Copy(BSExtraData* input)
{
    ContNode* node;
    FNVLoadBlock* block = FNV_DynamicCast_00ec43fb(input, 0, &RTTI_BSExtraData, &RTTI_ExtraReflectorRefs, 0);
    if (!block)
        return;
    reinterpret_cast<ExtraReflectedRefs*>(this)->ClearReferenceData();
    node = &block->firstNode;
    while (node && !node->IsEmpty_Class_008256d0())
    {
        void* contents = *(void**)node->GetItem_Class_006815c0();
        {
            ExtraReflectorRefs::Item* entry = new ExtraReflectorRefs::Item;
            memcpy(entry, contents, 8);
            ((FNVLoadList*)&list)->AddHead_005ae3d0(&entry);
        }
        node = node->GetNext();
    }
}

struct BSstrcat_Class_00726070
{
    ContNode* BSstrcat_00726070();
};

// ExtraFactionChanges.h lacks the byte-rank update helper.
struct FactionRankUpdate : ExtraFactionChanges
{
    void SetValueByKey(unsigned int aKey, unsigned char aVal);
};

// Walks the node chain from m_0c and, when a node's item key equals aKey, writes aVal into byte 4 of that item.
// @fnv 0x00436f20
void FactionRankUpdate::SetValueByKey(unsigned int aKey, unsigned char aVal)
{
    ContNode* cur = reinterpret_cast<ContNode*>(m_pFactionChanges);
    while (cur != 0 && *(void**)cur->GetItem_Class_006815c0() != 0)
    {
        unsigned int* item = *(unsigned int**)cur->GetItem_Class_006815c0();
        if (aKey == *item)
        {
            ((unsigned char*)item)[4] = aVal;
            break;
        }
        cur = ((BSstrcat_Class_00726070*)cur)->BSstrcat_00726070();
    }
}

// @fnv 0x004377f0
// src: XBOX_DEBUG_PDB 0x004377f0
// pdb: ExtraWaterZoneMap::~ExtraWaterZoneMap | ExtraDataObjects.obj | debug, object-file gap fill, medium
ExtraWaterZoneMap::Cleanup::~Cleanup()
{}

extern float g_fMaxFallDistance80F_01015f5c;
struct WaterPriorityEntry
{
    char pad00[0x18];
    float fPriority;
};

// @fnv 0x00437850
// src: XBOX_DEBUG_PDB 0x00437850
// pdb: ExtraWaterZoneMap::SetInWaterZone | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: apZone, abValue
// pdb locals: fHighestWaterHeight, icount, iter, pzone
void ExtraWaterZoneMap::UpdatePriorityEntry(TESForm* pEntry, bool bAdd)
{
    float fTop = g_fMaxFallDistance80F_01015f5c;
    if (bAdd)
    {
        unsigned int ItemUpdateArray = 0;
        reinterpret_cast<NiTPointerMap<unsigned int, unsigned int>*>(&m_map)->GetAt((unsigned int)pEntry, ItemUpdateArray);
        reinterpret_cast<NiTPointerMap<unsigned int, unsigned int>*>(&m_map)->SetAt((unsigned int)pEntry, 1);
        if (reinterpret_cast<WaterPriorityEntry*>(pEntry)->fPriority > fTop)
        {
            fTop = reinterpret_cast<WaterPriorityEntry*>(pEntry)->fPriority;
            pTarget = pEntry;
        }
    }
    else
    {
        unsigned int ItemUpdateArray = 0;
        reinterpret_cast<NiTPointerMap<unsigned int, unsigned int>*>(&m_map)->GetAt((unsigned int)pEntry, ItemUpdateArray);
        if ((int)ItemUpdateArray <= 1)
        {
            reinterpret_cast<NiTPointerMap<unsigned int, unsigned int>*>(&m_map)->RemoveAt((unsigned int)pEntry);  // src: GAMEBRYO_SRC
            void* pPos = reinterpret_cast<NiTPointerMap<unsigned int, unsigned int>*>(&m_map)->GetFirstPos();
            fTop = g_fMaxFallDistance80F_01015f5c;
            while (pPos)
            {
                unsigned int uiKey;
                unsigned int uiVal;
                reinterpret_cast<NiTPointerMap<unsigned int, unsigned int>*>(&m_map)->GetNext(pPos, uiKey, uiVal);  // src: GAMEBRYO_SRC
                if (((WaterPriorityEntry*)uiKey)->fPriority > fTop)
                {
                    fTop = ((WaterPriorityEntry*)uiKey)->fPriority;
                    pTarget = (WaterPriorityEntry*)uiKey;
                }
            }
        }
        else
        {
            reinterpret_cast<NiTPointerMap<unsigned int, unsigned int>*>(&m_map)->SetAt((unsigned int)pEntry, ItemUpdateArray - 1);
        }
    }
}

// The zero vector at 0x011f426c is NiPoint3::ZERO in the other units.
class ExtraData437
{
  public:
    ExtraData437(unsigned char ucType);
    virtual ~ExtraData437();

    unsigned char m_ucType;
    ExtraData437* m_pkNext;
};

class StrList437
{
  public:
    StrList437();

    void* m_pkHead;
    void* m_pkTail;
};

class ExtraFollowerSwimBreadcrumbs_View : public ExtraData437
{
  public:
    ExtraFollowerSwimBreadcrumbs_View();
    virtual ~ExtraFollowerSwimBreadcrumbs_View();

    int m_iValue;
    NiPoint3 m_kPos;
    int m_iArrayLength;
    StrList437 m_kList;
};

// Initializes an ExtraData437-derived object with type 0x8b, zero value, zero position, and zero field.
// @fnv 0x00437c40
// src: GUESS 0x00437c40 (confidence: medium)
// pdb: ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay | ExtraDataObjects.obj | retail, object-file run extension, low
// pdb note: debug build links it to ExtraFollowerSwimBreadcrumbs::ExtraFollowerSwimBreadcrumbs
// pdb locals: plist, pinfo
ExtraFollowerSwimBreadcrumbs_View::ExtraFollowerSwimBreadcrumbs_View() : ExtraData437(0x8b), m_iValue(0), m_kPos(NiPoint3::ZERO), m_iArrayLength(0)
{}

class NiTexture;
class NiSourceTexture;



extern TES* g_TES;

int __cdecl _sprintf_s(char* buffer, unsigned int sizeOfBuffer, const char* format, ...);
bool __cdecl SwapPlatformLanguageTexturePath(const char* src, char* dst, unsigned int maxLen);
unsigned int __cdecl NiShadeProperty_GetType();

// Builds a texture path from the face strings, creates the texture image, and assigns it to the Screen01:0 object's property.
// @fnv 0x00437f90
// src: XBOX_RETAIL_PDB 0x00437f90
// pdb: ExtraSecuritronFace::ApplyFace | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apMesh
// pdb locals: pFace, Personality, Mood, strtmp, TexPtr, pfilepath, pFaceShader
void ExtraSecuritronFace::ApplyFace(NiNode* pNode)
{
    NiAVObject* aPScreen;
    NiProperty* pProperty4;
    if (pNode)
    {
        aPScreen = static_cast<const NiNode*>(pNode)->GetObjectByName(NiFixedString("Screen01:0"));
        if (aPScreen)
        {
            char destBufferA[260];
            NiPointer<NiSourceTexture> spTexture = 0;
            char buffer7[260];
            BSStringT<char> str6 = this->GetStr1();
            BSStringT<char> str2 = this->GetStr2();

            if (str6.Length() > 0 && str2.Length() > 0)
            {
                _sprintf_s(buffer7, 260,
                           "Textures\\creatures\\Securitron\\%s_%s.dds",
                           str6.String(), str2.String());
                SwapPlatformLanguageTexturePath(buffer7, destBufferA, 260);
                g_TES->CreateTextureImage(static_cast<const char*>(destBufferA), spTexture, false, false);
            }

            pProperty4 = aPScreen->GetProperty(NiShadeProperty_GetType());
            if (pProperty4)
            {
                pProperty4->BSShaderNoLightingProperty_SetBaseMap((NiTexture*)(NiSourceTexture*)spTexture);
            }
        }
    }
}


struct ProcStateObj
{
    void* GetCullResult();
};

struct OwnerForm
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual ProcStateObj* GetStateObj();
};

// Global 0x011e0e80 and time getter 0x0096d490 identify ProcessLists.
extern ProcessLists g_processLists;

void* GetDefaultPackageData();

struct FormBase
{
    virtual ~FormBase();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct ChildCellBase
{
    virtual void* GetPersistentCell();
};

struct MobileObjectBase : FormBase, ChildCellBase
{
    MobileObjectBase();
    void SetLocationOnReference(const NiPoint3& pos);
    void SetReferencePosition(NiPoint3 rot);
    void SetStateValue(void* value);
    void SetPackageData(void* data);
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
    HighProcess* process;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    float unk88;
    float unk8C;
};

struct MagicProjectile_View : MobileObjectBase
{
    MagicProjectile_View(OwnerForm* owner, int arg2, int arg3, int arg4, NiPoint3 pos, NiPoint3 rot);
    virtual ~MagicProjectile_View();
    float unk90;
    OwnerForm* owner;
    int unk98;
    int unk9C;
    int unkA0;
    float startTime;
};

// @fnv 0x0081dd00
// src: XBOX_DEBUG_PDB 0x0081dd00
// pdb: MagicProjectile::MagicProjectile | MagicProjectile.obj | debug, call graph, medium
// pdb params: apCaster, apSpell, apDominantEffect, apAVEffect, aOrigin, aRotation
// pdb locals: pcasterObject
MagicProjectile_View::MagicProjectile_View(OwnerForm* owner, int arg2, int arg3, int arg4, NiPoint3 pos, NiPoint3 rot)
{
    unk90 = 0.0f;
    this->owner = owner;
    unk98 = arg2;
    unk9C = arg3;
    unkA0 = arg4;
    startTime = g_processLists.ProcessLists_GetSystemTimeClock();
    unk88 = 0.0f;
    unk8C = 0.0f;
    process = new HighProcess;
    SetLocationOnReference(pos);
    SetReferencePosition(rot);
    ProcStateObj* state = owner->GetStateObj();
    if (state)
    {
        SetStateValue(state->GetCullResult());
    }
    SetPackageData(GetDefaultPackageData());
}

struct ContNode;
bool __fastcall IsEmpty_Class_008256d0(ContNode*);
void* __fastcall GetItem_Class_006815c0(void*);
void __cdecl operator delete(void*);
// Exe 0x00433750: unit-local ListNode view; declarations and layout are preserved.
struct ExtradataobjectsListNodeView
{
    void* m_item;
    ExtradataobjectsListNodeView* m_pkNext;
    void RemoveHead();
};
// @fnv 0x00433750
// src: XBOX_RETAIL_PDB 0x00433750
// pdb: FreeActivateList | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apList
void __cdecl FreeActivateList(ExtradataobjectsListNodeView* pNode)
{
    if (pNode != 0)
    {
        while (!IsEmpty_Class_008256d0((ContNode*)pNode))
        {
            void* p = *(void**)GetItem_Class_006815c0(pNode);
            operator delete(p);
            pNode->RemoveHead();
        }
    }
}



// Constructs a BSExtraData-derived object with type 0x45 and default-constructs its array member.
// @fnv 0x00435c40
// src: XBOX_DEBUG_PDB 0x00435c40
// pdb: ExtraFriendHits::ExtraFriendHits | ExtraDataObjects.obj | debug, upstream name already matches, high
ExtraFriendHits::ExtraFriendHits() : BSExtraData(0x45)
{

}

// @fnv 0x00430ce0
// src: XBOX_RETAIL_PDB 0x00430ce0
// pdb: ExtraLock::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraLock::Compare(BSExtraData* other)
{
    ExtraLock* otherLock = dynamic_cast<ExtraLock*>(other);
    if (otherLock == 0)
    {
        return true;
    }
    if (BSExtraData::Compare(other))
    {
        return true;
    }
    if (pLock->cFlags != otherLock->pLock->cFlags)
    {
        return true;
    }
    if (pLock->pKey != otherLock->pLock->pKey)
    {
        return true;
    }
    if (LockExtraData::ConvertLockLevel(pLock->m_uiLockState) != LockExtraData::ConvertLockLevel(otherLock->pLock->m_uiLockState))
    {
        return true;
    }
    if (pLock->m_uiLockDifficulty != otherLock->pLock->m_uiLockDifficulty)
    {
        return true;
    }
    if (pLock->m_uiLockValue != otherLock->pLock->m_uiLockValue)
    {
        return true;
    }
    return false;
}

extern char ExtraAnim_vtable;
// @fnv 0x004300c0
// src: XBOX_DEBUG_PDB 0x004300c0
// pdb: ExtraAnim::ExtraAnim | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: apAnim
ExtraAnim::ExtraAnim(int aiValue) : BSExtraData(0x10)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xC) = aiValue;
}

class xFormQ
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
    virtual bool IsReferenceX();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual bool IsActorX();
};
class xProcQ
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
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190();
    virtual void v191();
    virtual void v192();
    virtual void v193();
    virtual void v194();
    virtual void v195();
    virtual void v196();
    virtual void v197();
    virtual void v198();
    virtual void v199();
    virtual void v200();
    virtual void v201();
    virtual void v202();
    virtual void v203();
    virtual void v204();
    virtual void v205();
    virtual void v206();
    virtual void v207();
    virtual void v208();
    virtual void v209();
    virtual void v210();
    virtual void v211();
    virtual void v212();
    virtual void v213();
    virtual void v214();
    virtual void v215();
    virtual void v216();
    virtual void v217();
    virtual void v218();
    virtual void v219();
    virtual void v220();
    virtual void v221();
    virtual void v222();
    virtual void v223();
    virtual void v224();
    virtual void v225();
    virtual void v226();
    virtual void v227();
    virtual void v228();
    virtual void v229();
    virtual void v230();
    virtual void v231();
    virtual void v232();
    virtual void v233();
    virtual void v234();
    virtual void v235();
    virtual void v236();
    virtual void v237();
    virtual void v238();
    virtual void v239();
    virtual void v240();
    virtual void v241();
    virtual void v242();
    virtual void v243();
    virtual void v244();
    virtual void v245();
    virtual void v246();
    virtual void v247();
    virtual void v248();
    virtual void v249();
    virtual void v250();
    virtual void v251();
    virtual void v252();
    virtual void v253();
    virtual void v254();
    virtual void v255();
    virtual void v256();
    virtual void v257();
    virtual void v258();
    virtual void v259();
    virtual void v260();
    virtual void v261();
    virtual void v262();
    virtual void v263();
    virtual void v264();
    virtual void v265();
    virtual void v266();
    virtual void v267();
    virtual void v268();
    virtual void v269();
    virtual void v270();
    virtual void v271();
    virtual void v272();
    virtual void v273();
    virtual void v274();
    virtual void v275();
    virtual void v276();
    virtual void v277();
    virtual void v278();
    virtual void v279();
    virtual void v280();
    virtual void v281();
    virtual void v282();
    virtual void v283();
    virtual void v284();
    virtual void v285();
    virtual void v286();
    virtual void v287();
    virtual void v288();
    virtual void v289();
    virtual void v290();
    virtual void v291();
    virtual void v292();
    virtual void v293();
    virtual void v294();
    virtual void v295();
    virtual void v296();
    virtual void v297();
    virtual void v298();
    virtual void v299();
    virtual void v300();
    virtual void v301();
    virtual void v302();
    virtual void v303();
    virtual void v304();
    virtual void v305();
    virtual void v306();
    virtual void v307();
    virtual void v308();
    virtual void v309();
    virtual void v310();
    virtual void v311();
    virtual void v312();
    virtual void v313();
    virtual void v314();
    virtual void v315();
    virtual void v316();
    virtual void v317();
    virtual void v318();
    virtual void v319();
    virtual void v320();
    virtual void v321();
    virtual void v322();
    virtual void v323();
    virtual void v324();
    virtual void v325();
    virtual void v326();
    virtual void v327();
    virtual void v328();
    virtual void v329();
    virtual void v330();
    virtual void v331();
    virtual void v332();
    virtual void v333();
    virtual void v334();
    virtual void v335();
    virtual void v336();
    virtual void v337();
    virtual void v338();
    virtual void v339();
    virtual void v340();
    virtual void v341();
    virtual void v342();
    virtual void v343();
    virtual void v344();
    virtual void v345();
    virtual void v346();
    virtual void v347();
    virtual void v348();
    virtual void v349();
    virtual void v350();
    virtual void v351();
    virtual void v352();
    virtual void v353();
    virtual void v354();
    virtual void v355();
    virtual void v356();
    virtual void v357();
    virtual void v358();
    virtual void v359();
    virtual void v360();
    virtual void v361();
    virtual void v362();
    virtual void v363();
    virtual void v364();
    virtual void v365();
    virtual void v366();
    virtual void v367();
    virtual void v368();
    virtual void v369();
    virtual void v370();
    virtual void v371();
    virtual void v372();
    virtual void v373();
    virtual void v374();
    virtual void v375();
    virtual void v376();
    virtual void v377();
    virtual void v378();
    virtual void v379();
    virtual void v380();
    virtual void v381();
    virtual void v382();
    virtual void v383();
    virtual void v384();
    virtual void v385();
    virtual void v386();
    virtual void Notify(class xActorQ* pActor, int b, int a);
};
class xActorQ : public xFormQ
{
  public:
    xProcQ* GetProcess();
};
struct xIDArr
{
    unsigned int GetSize();
    unsigned int& GetAt(int i);
};
xFormQ* xLookupForm(unsigned int uiID);
class xQuestQ
{
  public:
    int m_ai[3];
    xIDArr m_kArr;
    void NotifyQuestActors(int a, int b);
};

// For each ID in m_kArr, looks up the form and calls its process's Notify with b and a when it is a reference and actor.
// @fnv 0x00431120
// src: XBOX_RETAIL_PDB 0x00431120
// pdb: ExtraGuardedRefData::NotifyGuardsAboutActivation | ExtraDataObjects.obj | retail, call graph, high
// pdb params: apObject, apActionRef
// pdb locals: i, numID, pform, pref, pproc, pactor
void xQuestQ::NotifyQuestActors(int a, int b)
{
    for (unsigned int uiIndex = 0; uiIndex < m_kArr.GetSize(); uiIndex++)
    {
        unsigned int uiFormId = m_kArr.GetAt(uiIndex);
        xFormQ* pForm = xLookupForm(uiFormId);
        if (pForm && pForm->IsReferenceX())
        {
            xFormQ* qJDuOZ = pForm;
            if (qJDuOZ->IsActorX())
            {
                xActorQ* qpia = (xActorQ*)qJDuOZ;
                xProcQ* pProcess = qpia->GetProcess();
                if (pProcess)
                    pProcess->Notify(qpia, b, a);
            }
        }
    }
}

struct BSExtraData_ExtraDataBase
{
    virtual void Slot00();
    unsigned int unk04;
    void* unk08;
    BSExtraData_ExtraDataBase(unsigned char type);
    ~BSExtraData_ExtraDataBase();
};

struct ExtraPortal_ObjectPointer
{
    void* m_object;
    ExtraPortal_ObjectPointer(void* object);
    ~ExtraPortal_ObjectPointer();
    ExtraPortal_ObjectPointer& operator=(void* object);
};

struct ExtraPortal : BSExtraData_ExtraDataBase
{
    ExtraPortal_ObjectPointer m_object;
    ExtraPortal();
};

// Constructs an ExtraData record of type 0x78, initializing its object pointer to null.
// @fnv 0x00435820
// src: XBOX_DEBUG_PDB 0x00435820
// pdb: ExtraPortal::ExtraPortal | ExtraDataObjects.obj | debug, call graph, medium
ExtraPortal::ExtraPortal() : BSExtraData_ExtraDataBase(0x78), m_object(0)
{
    m_object = 0;
}

// Scalar deleting destructor of a small polymorphic class (destructor defined elsewhere).

class ScalarDeletingDestructor_Class
{
  public:
    ScalarDeletingDestructor_Class();
    virtual ~ScalarDeletingDestructor_Class();

    int m_iValue;
};

// @fnv 0x0042e6a0
// src: EXE 0x0042e6a0
// pdb: ExtraModdingItem::`scalar deleting destructor' | ExtraDataList.obj | debug, vtable slot, medium
ScalarDeletingDestructor_Class::ScalarDeletingDestructor_Class()
{}

// @fnv 0x00430ea0
// src: XBOX_RETAIL_PDB 0x00430ea0
// pdb: ExtraFollower::~ExtraFollower | ExtraDataObjects.obj | retail, upstream name already matches, high
ExtraFollower::~ExtraFollower()
{
    list->RemoveAll();
    delete list;
}

void _Deallocate(void* p);

// ExtraAudioBuoyMarker emits the deleting destructor at 0x00431650.

void __cdecl _Deallocate(void*);

// ExtraOriginalReference emits the deleting destructor at 0x00431980.

struct BSExtraData_View
{
    virtual ~BSExtraData_View();
};
// @fnv 0x00432ce0
// src: EXE 0x00432ce0
// pdb: ExtraRagDollData::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
BSExtraData_View::~BSExtraData_View()
{}

// Scalar deleting destructor of ExtraEmittanceSource (destructor itself is ExtraEmittanceSource::~ExtraEmittanceSource).

// ExtraEmittanceSource emits its scalar deleting destructor (0x00435470).

// ExtraGuardedRefData emits its scalar deleting destructor (0x00430fa0).

struct ExtraActivateRef_View : ExtraActivateRef
{
    void ExtraActivateRef_Copy(BSExtraData* apSource);
};

// Copies the references list, flags, and text from another ExtraActivateRef into this instance.
// @fnv 0x00433b70
// src: XBOX_RETAIL_PDB 0x00433b70
// pdb: ExtraActivateRef::Copy | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: plist, pcopy, pdata, pcopydata
void ExtraActivateRef_View::ExtraActivateRef_Copy(BSExtraData* apSource)
{
    ExtraActivateRef* pSource = dynamic_cast<ExtraActivateRef*>(apSource);
    if (!pSource)
        return;
    FreeActivateList((ExtradataobjectsListNodeView*)&references);
    BSSimpleList<ReferenceFloatEntry*>* pIter = (BSSimpleList<ReferenceFloatEntry*>*)&pSource->references;
    while (pIter && !pIter->IsEmpty())
    {
        ReferenceFloatEntry* pReferenceEntry = pIter->GetItem();
        pIter = pIter->GetNext();
        ReferenceFloatEntry* pNew = new ReferenceFloatEntry;
        memcpy(pNew, pReferenceEntry, sizeof(ReferenceFloatEntry));
        ((BSSimpleList<ReferenceFloatEntry*>*)&references)->AddHead(pNew);
    }
    flags = pSource->flags;
    ((BSStringT<char>*)&text)->Set(*(BSStringT<char>*)&pSource->text);
}

// ExtraAction.h does not declare its comparison method.
struct ActionCompare : ExtraAction
{
    bool ExtraAction_Compare(BSExtraData* apCompare);
};

// Returns true if the cast fails, BSExtraData::Compare returns true, or the eAction values differ.
// @fnv 0x004317c0
// src: XBOX_RETAIL_PDB 0x004317c0
// pdb: ExtraAction::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ActionCompare::ExtraAction_Compare(BSExtraData* apCompare)
{
    ExtraAction* pComp = dynamic_cast<ExtraAction*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (eAction != pComp->eAction)
        return true;
    return false;
}

// Returns true if the cast fails, BSExtraData::Compare returns true, or the cKey values differ.
// @fnv 0x00432540
// src: XBOX_RETAIL_PDB 0x00432540
// pdb: ExtraHotKey::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraHotKey::ExtraHotKey_Compare(BSExtraData* apCompare)
{
    ExtraHotKey* pComp = dynamic_cast<ExtraHotKey*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (cKey != pComp->cKey)
        return true;
    return false;
}

// Returns true if the compared ExtraLitWaterRefs has a different ref count or any ref not present in this list.
// @fnv 0x00434e30
// src: XBOX_RETAIL_PDB 0x00434e30
// pdb: ExtraLitWaterRefs::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp, plist
bool ExtraLitWaterRefs::ExtraLitWaterRefs_Compare(BSExtraData* apCompare)
{
    ExtraLitWaterRefs* pcomp = (ExtraLitWaterRefs*)dynamic_cast<ExtraLitWaterRefs*>(apCompare);
    if (!pcomp)
        return true;
    if (kRefs.srand_005ae380() != pcomp->kRefs.srand_005ae380())
        return true;
    BSSimpleList<TESObjectREFR*>* pIter = &pcomp->kRefs;
    while (pIter && !pIter->IsEmpty())
    {
        if (!kRefs.BSSimpleList_TESLevSpell_IsInList(pIter->GetItem()))
            return true;
        pIter = pIter->GetNext();
    }
    return false;
}

// Compares m_iModifier with the same field of a cast ExtraLevCreaModifier and returns true when they differ or the cast fails.
// @fnv 0x00435070
// src: XBOX_RETAIL_PDB 0x00435070
// pdb: ExtraLevCreaModifier::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool ExtraLevCreaModifier::Compare(BSExtraData* apCompare)
{
    ExtraLevCreaModifier* pcomp = dynamic_cast<ExtraLevCreaModifier*>(apCompare);
    if (pcomp == 0)
        return true;
    if (pcomp->m_iModifier != this->m_iModifier)
        return true;
    return false;
}

// Returns true if the cast fails, the srand_005ae380 results differ, or IsInList_005f65d0 returns false for an item in the other list.
// @fnv 0x004349c0
// src: XBOX_RETAIL_PDB 0x004349c0
// pdb: ExtraWaterLightRefs::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp, plist
bool ExtraWaterLightRefs::ExtraWaterLightRefs_Compare(BSExtraData* apCompare)
{
    ExtraWaterLightRefs* pOther = dynamic_cast<ExtraWaterLightRefs*>(apCompare);
    if (pOther == 0)
        return true;
    if (kRefs.srand_005ae380() != pOther->kRefs.srand_005ae380())
        return true;
    BSSimpleList<TESObjectREFR*>* pNode = &pOther->kRefs;
    while (pNode != 0 && !pNode->IsEmpty())
    {
        if (!kRefs.BSSimpleList_TESLevSpell_IsInList(pNode->GetItem()))
            return true;
        pNode = pNode->GetNext();
    }
    return false;
}

struct TeleportDataComparison
{
    bool DoorTeleportData_Compare(TeleportDataComparison*);
};

// Returns true if the cast fails, BSExtraData::Compare returns true, or the teleport-data comparison returns true.
// @fnv 0x004312f0
// src: XBOX_RETAIL_PDB 0x004312f0
// pdb: ExtraTeleport::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraTeleport::Compare(BSExtraData* apCompare)
{
    ::ExtraTeleport* pComp = dynamic_cast< ::ExtraTeleport*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (reinterpret_cast<TeleportDataComparison*>(data)
            ->DoorTeleportData_Compare(reinterpret_cast<TeleportDataComparison*>(pComp->data)))
        return true;
    return false;
}

struct AudioMarkerComparisonData
{
    bool AudioMarkerData_Compare(AudioMarkerComparisonData*);
};

// Returns true if the cast fails, BSExtraData::Compare returns true, or the audio-data comparison returns true.
// @fnv 0x004315b0
// src: XBOX_RETAIL_PDB 0x004315b0
// pdb: ExtraAudioMarker::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraAudioMarker::Compare(BSExtraData* apCompare)
{
    ::ExtraAudioMarker* pComp = dynamic_cast< ::ExtraAudioMarker*>(apCompare);
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (reinterpret_cast<AudioMarkerComparisonData*>(pAudioData)
            ->AudioMarkerData_Compare(reinterpret_cast<AudioMarkerComparisonData*>(pComp->pAudioData)))
        return true;
    return false;
}

// Returns true if the cast fails, Compare returns true, or the seed values differ.
// @fnv 0x004325e0
// src: XBOX_RETAIL_PDB 0x004325e0
// pdb: ExtraSeed::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool ExtraSeed::ExtraSeed_Compare(BSExtraData* apCompare)
{
    ExtraSeed* pcomp = dynamic_cast<ExtraSeed*>(apCompare);
    if (!pcomp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (seed != pcomp->seed)
        return true;
    return false;
}

// Returns true if the casted ExtraEnableStateParent differs in pParent or cFlags, or if the cast fails; returns false when both match.
// @fnv 0x00433340
// src: XBOX_RETAIL_PDB 0x00433340
// pdb: ExtraEnableStateParent::Compare | ExtraDataObjects.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool ExtraEnableStateParent::ExtraEnableStateParent_Compare(BSExtraData* apCompare)
{
    ExtraEnableStateParent* pcomp = dynamic_cast<ExtraEnableStateParent*>(apCompare);
    if (!pcomp)
        return true;
    if (pcomp->pParent != pParent)
        return true;
    if (pcomp->cFlags != cFlags)
        return true;
    return false;
}

// Returns true if apCompare is not an ExtraMerchantContainer or its pContainer differs from this->pContainer, otherwise false.
// @fnv 0x00434ff0
// src: XBOX_RETAIL_PDB 0x00434ff0
// pdb: ExtraMerchantContainer::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool __thiscall ExtraMerchantContainer::Compare(BSExtraData* apCompare)
{
    ExtraMerchantContainer* pcomp = dynamic_cast<ExtraMerchantContainer*>(apCompare);
    if (!pcomp)
        return true;
    if (pcomp->pContainer != this->pContainer)
        return true;
    return false;
}

// Casts apCompare to ExtraXTarget and returns true if the cast fails or if pTarget differs from the other's pTarget, otherwise false.
// @fnv 0x004353f0
// src: XBOX_RETAIL_PDB 0x004353f0
// pdb: ExtraXTarget::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool ExtraXTarget::Compare(BSExtraData* apCompare)
{
    ExtraXTarget* pcomp = dynamic_cast<ExtraXTarget*>(apCompare);
    if (!pcomp)
        return true;
    if (pTarget != pcomp->pTarget)
        return true;
    return false;
}

extern char RTTI_BSExtraData;
extern int RTTI_ExtraEmittanceSource;

// Returns true if apCompare is not an ExtraEmittanceSource or if its pSource differs from this->pSource, otherwise false.
// @fnv 0x004354c0
// src: XBOX_RETAIL_PDB 0x004354c0
// pdb: ExtraEmittanceSource::Compare | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool __thiscall ExtraEmittanceSource::Compare(BSExtraData* apCompare)
{
    ExtraEmittanceSource* pcomp = dynamic_cast<ExtraEmittanceSource*>(apCompare);
    if (!pcomp)
        return true;
    if (this->pSource != pcomp->pSource)
        return true;
    return false;
}
