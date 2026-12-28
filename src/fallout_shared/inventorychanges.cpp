#include "../../include/SettingT.h"
#include "../../include/BSStringT.h"
// fallout_shared/inventorychanges.cpp: Inventory, InventoryChanges, Target, TESBipedModelForm and more (144 functions)

// Use shared game types in the legacy actor/process declarations as well.
// layout_support's older template implementations remain private to that support header.
#include <windows.h>
#include <string.h>
#include "../../include/InventoryStackRecord.h"
#pragma intrinsic(memcpy)
#undef AddForm
#include "../../include/layout_support.h"
#define __local_vftable_ctor_closure FNV64_LocalVftableConstructor
#define FNV64_BSSIMPLELIST_DEFINED
#define FNV_ACTORVALUEOWNER_H
#define FNV_AUTOMEMCONTEXT_H
#define FNV_BASEFORMCOMPONENT_H
#define FNV_MAGICTARGET_H
#define FNV_NIPOINT3_H
#define FNV_TESCHILDCELL_H
#define FNV_TESFORM_H
#define FNV_TESOBJECTREFR_H
#include "../../include/BGSChangeFlags.h"
#include "../../include/BSSimpleArray.h"
// BSSpinLockUnlock_inventorychanges: local type (was include/BSSpinLockUnlock.h, which had no evidence of one real class); its methods are 0x0040fba0 BSSpinLock::Unlock, 0x0040fbf0 BSSpinLock::Lock
class BSSpinLockUnlock_inventorychanges
{
public:
    void Lock(const char*);
    void Unlock();
};
#include "../../include/BSString.h"
// VATS_CommandList_inventorychanges: local type (was include/VATS_CommandList.h, which had no evidence of one real class); its methods are 0x006815c0 ReturnThis, 0x00726070 TESHealthForm::GetHealth, 0x008256d0 BSSimpleList<Actor *>::IsEmpty, 0x00905330 BSSimpleList<Setting *>::Remove
#include "../../include/VATSCommand.h"

class VATS_CommandList_inventorychanges
{
public:
    VATSCommand* pItem;
    VATS_CommandList_inventorychanges* pNext;

    VATSCommand** GetItem_Class_006815c0();
    VATS_CommandList_inventorychanges* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
    void RemoveMatchingItem(VATSCommand* const&);
};
#include "../../include/AutoMemContext.h"
#include "../../include/AutoMemHelper.h"
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/BGSLoadGameBuffer.h"
#include "../../include/GameTimerRecord.h"
#include "../../include/SL.h"
#include "../../include/AlchemyItem.h"
#include "../../include/BaseFormComponent.h"
#include "../../include/IngredientItem.h"
#include "../../include/NiPoint3.h"
// In-class bodies of the former NiPoint3_ext stand-in.
inline NiPoint3::NiPoint3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ)
{}
inline NiPoint3 NiPoint3::operator-(const NiPoint3& kRhs) const
{
    return NiPoint3(x - kRhs.x, y - kRhs.y, z - kRhs.z);
}
inline NiPoint3 NiPoint3::operator+(const NiPoint3& kRhs) const
{
    return NiPoint3(x + kRhs.x, y + kRhs.y, z + kRhs.z);
}
inline float NiPoint3::operator*(const NiPoint3& point) const
{
    return x * point.x + y * point.y + z * point.z;
}
inline NiPoint3 operator*(float scalar, const NiPoint3& point)
{
    return NiPoint3(scalar * point.x, scalar * point.y, scalar * point.z);
}
#include "../../include/Script.h"
#include "../../include/Setting.h"
#include "../../include/SettingT.h"
#include "../../include/TESBipedModelForm.h"
#include "../../include/BGSListForm.h"
#include "../../include/BSSimpleList.h"
#include "../../include/TESAmmo.h"
#include "../../include/TESContainer.h"
#include "../../include/TESEnchantableForm.h"
#include "../../include/TESFullName.h"
#include "../../include/TESHealthForm.h"
#include "../../include/TESLevItem.h"
#include "../../include/TESModel.h"
#include "../../include/TESNPC.h"
#include "../../include/TESObjectARMO.h"
#define FNV_ACTORPACKAGE_H
#include "../../include/ActorPackageContext.h"
#include "../../include/TESObjectWEAP.h"
#include "../../include/TESRaceForm.h"
#include "../../include/TESScriptableForm.h"
#include "../../include/StartMenu.h"
#define FNV_BASEEXTRALIST_H
#include "../../include/BaseExtraList.h"
// Suppress the legacy definitions pulled in by Actor.h and BaseProcess.h.
#define FNV_INVENTORYCHANGES_H
#define FNV_ITEMCHANGE_H
#define FNV_EXTRADATALIST_H
#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/InventoryChanges.h"
template <class T> class BSSimpleList;
class Actor;
class BGSLoadFormBuffer;
class ExtraDataList;
class ScriptLocals;
class TESBoundObject;
class TESObjectWEAP;
class WeaponObjStub;

#include "../../include/ExtraDataList.h"
// ExtraShell_inventorychanges: local type (was include/ExtraShell.h, which had no evidence of one real class); its methods are 0x00411ec0 ExtraDataList::CopyList, 0x004127e0 ExtraDataList::CompareList, 0x00418520 ExtraDataList::GetContainerChanges, 0x00418750 ExtraDataList::HasLeveledItem
#include "../../include/ExtraDataList.h"

class OpacityFadeState;
class RefNode;
class RefrShell;

class ExtraShell_inventorychanges : public ExtraDataList
{
public:
    ExtraShell_inventorychanges();

    int ExtraDataList_GetContainerChanges();
    bool HasLeveledItem();
    short ExtraDataList_GetCount();
    bool ExtraDataList_CompareList(ExtraShell_inventorychanges*);
    void ExtraDataList_SetCount(int);
    void ExtraDataList_CopyList(ExtraShell_inventorychanges*);
    signed char GetExtraByteValue();
    void ExtraDataList_RemoveHotkey();
    OpacityFadeState* GetOffsetC();
    void RemoveContainerChanges();
    void ExtraDataList_RemoveScript();
    void* ExtraDataList_GetModelSwap();
    RefNode* ExtraDataList_GetDroppedItemList();
    void ExtraDataList_RemoveDroppedItemList();
    void ExtraDataList_SetItemDropper(int a);
    RefrShell* ExtraDataList_GetAshPileRef();
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 144
FNV_STATIC_ASSERT(sizeof(InventoryChanges) == 0x14);
FNV_STATIC_ASSERT(sizeof(InventoryStackRecord) == 0xC);
FNV_STATIC_ASSERT(sizeof(ExtraDataList) == 0x20);
#endif
#line 147

float TruncateToInt(float);
#include "../../include/TESObjectREFR.h"
#include "Actor.h"
#include "BaseProcess.h"
#include "game_constants.h"

// Inventory-specific accessors not declared by the shared weapon header.
struct InventoryWeapon : public TESObjectWEAP
{
    float GetModValueForSlot(int slot, unsigned char value);
    TESObjectIMOD* GetModObjectForSlot(unsigned int slot);
    WEAPON_MOD_EFFECT GetModEffectForSlot(int slot);
};

// These no-stack-argument methods can use ECX helpers until their shared declarations are available.
Script* __fastcall GetStackRecordScript(InventoryStackRecord* item);
TESForm* __fastcall GetStackRecordExtraForm(InventoryStackRecord* item);
unsigned char __fastcall ItemChange_GetModSlots(InventoryStackRecord* item);
BSExtraData* __fastcall ItemChange_GetPoison(InventoryStackRecord* item);
void __fastcall FinishStackRecordLoad(InventoryStackRecord* item);
float __fastcall GetStackRecordValue(InventoryStackRecord* item);

extern const char g_inventoryChangesSourceFilename[];

// @fnv 0x004bf220
// src: XBOX_RETAIL_PDB 0x004bf220
// pdb: InventoryChanges::GetInventoryChanges | InventoryChanges.obj | retail, call graph, high
// pdb params: apRef
// pdb locals: pinventory, tempMemContext
InventoryChanges* InventoryChanges::CreateForReference(TESObjectREFR* reference)
{
    InventoryChanges* changes = 0;
    if (!reference->IsMobileObject() || reference->IsActor())
    {
        changes = reference->GetExtraData()->GetContainerChangeData();
        if (!changes)
        {
            AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_INVENTORY, true, g_inventoryChangesSourceFilename,
                                   kInventoryChangesCreateSourceLine);
            changes = new InventoryChanges(reference);
            reference->GetExtraData()->SetContainerChanges(changes);
        }
    }
    return changes;
}

// 0x007b5370 returns the payload of a list's second-word node (+8); other units bind it on Tile child lists
// (StatsMenu_ChildList, ItemLabelChildren), not on InventoryStackRecord.
struct Find_ChildList
{
    void* unk00;
    char* pNode;
    void* GetPayloadAddress();
};

// @fnv 0x007b5370
void* Find_ChildList::GetPayloadAddress()
{
    return pNode + 8;
}

// @fnv 0x0056aa70
// src: XBOX_DEBUG_PDB 0x0056aa70
// pdb: TESObjectREFR::GetEnableStateInverse | TESObjectREFR.obj | debug, call graph (shared callers), high
InventoryChanges* InventoryChanges::CreateForReference()
{
    return reinterpret_cast<TESObjectREFR*>(this)->GetExtraData()->ExtraDataList_IsEnableStateInverse();
}

// @fnv 0x004c0bd0
bool TESBipedModelForm::GetIsHeavyArmor() const
{
    return static_cast<bool>(bipedFlags & 0x80);
}

// Initializes three fields to zero.
// @fnv 0x0076b630
// src: GUESS 0x0076b630 (confidence: high)
InventoryStackRecord::InventoryStackRecord()
{
    pContainerObj = 0;
    pExtraObjectList = 0;
    iNumber = 0;
}

// A delete expression makes MSVC9 emit the nonvirtual scalar deleting destructor.
// Deletes the given item object.
// @fnv 0x004459e0
// pdb: ItemChange::`scalar deleting destructor' | ModelLoader.obj | debug, call graph, medium
void DeleteItemChange(InventoryStackRecord* item)
{
    delete item;
}

// @fnv 0x00476b20
// pdb: BSRandom::QInstance | BGSDestructibleObjectForm.obj | retail, object-file run extension, low
float InventoryStackRecord::GetConditionPercent(float value)
{
    float rounded = TruncateToInt(value);
    return static_cast<float>(rounded - value >= 0.0 ? rounded : rounded + 1.0);
}

// Walks a linked list of ExtraDataList entries and calls InitLoadGame on each with the given buffer and form.
// @fnv 0x004bef60
// pdb: ItemChange::InitLoadGame | InventoryChanges.obj | retail, object-file run extension, low
// pdb locals: plist, pextraDataList
void InventoryStackRecord::InitLoadGame(BGSLoadFormBuffer* buffer)
{
    BSSimpleList<BGSPerkEntry*>* node = reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(pExtraObjectList);
    while (node)
    {
        ExtraDataList* extra = reinterpret_cast<ExtraDataList*>(node->GetItem());
        if (extra)
            extra->InitLoadGame(buffer, reinterpret_cast<TESForm*>(pContainerObj));
        node = node->GetNext();
    }
}

// @fnv 0x004bd510
float InventoryStackRecord::RoundToNearestStep(float value, float step)
{
    float ratio = value / step;
    return (static_cast<int>(ratio) + (ratio - static_cast<int>(ratio) < 0.5 ? 0 : 1)) * step;
}

// @fnv 0x004bcb70
// src: XBOX_RETAIL_PDB 0x004bcb70
// pdb: ItemChange::HasLeveledExtra | InventoryChanges.obj | retail, call graph (shared callers), high
// pdb locals: pkFirst, pExtra
bool InventoryStackRecord::HasPerkEntry()
{
    BSSimpleList<BGSPerkEntry*>* node = reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(pExtraObjectList);
    while (node && node->GetItem())
    {
        ExtraDataList* extra = reinterpret_cast<ExtraDataList*>(node->GetItem());
        if (extra && extra->HasExtraDataType0x2F())
            return true;
        node = node->GetNext();
    }
    return false;
}

// Walks a BSSimpleList of BGSPerkEntry pointers and returns true if any entry's ExtraDataList check succeeds.
// @fnv 0x004bccb0
// src: XBOX_RETAIL_PDB 0x004bccb0
// pdb: ItemChange::HasStolenData | InventoryChanges.obj | retail, call graph, high
// pdb locals: pkFirst, pExtra
bool InventoryStackRecord::HasStolenData()
{
    BSSimpleList<BGSPerkEntry*>* node = reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(pExtraObjectList);
    while (node && node->GetItem())
    {
        ExtraDataList* extra = reinterpret_cast<ExtraDataList*>(node->GetItem());
        if (extra && extra->ExtraDataList_HasOnlyOwnershipNonDefault())
            return true;
        node = node->GetNext();
    }
    return false;
}


// Removes and deletes the BSSimpleList<ExtraDataList*> stored at the start of the object, then nulls the pointer.
// @fnv 0x004bc5f0
// src: XBOX_RETAIL_PDB 0x004bc5f0
// pdb: ItemChange::~ItemChange | InventoryChanges.obj | retail, call graph (shared callers), high
InventoryStackRecord::~InventoryStackRecord()
{
    if (*(BSSimpleList<ExtraDataList*>**)this)
        (*(BSSimpleList<ExtraDataList*>**)this)->RemoveAll();
    delete *(BSSimpleList<ExtraDataList*>**)this;
    *(BSSimpleList<ExtraDataList*>**)this = 0;
}

// ExtraDataList declares a nonvirtual destructor; the game deletes through slot zero.
// This interface preserves the scalar deleting-destructor call in unoptimized code.
struct ExtraDataListVirtualDeletion
{
    virtual ~ExtraDataListVirtualDeletion();
};

struct _DummySimpleList
{
    ExtraDataList** GetItem_ref_006815c0();
    _DummySimpleList* BSstrcat_00726070_2();
    void BSSimpleList_VATS_COMMAND_ref(ExtraDataList**);
};

// @fnv 0x004bc780
// src: XBOX_RETAIL_PDB 0x004bc780
// pdb: ItemChange::DeleteAllExtra | InventoryChanges.obj | retail, object-file run extension, high
// pdb locals: pkFirst, pExtra
void InventoryStackRecord::ClearExtraDataList()
{
    _DummySimpleList* pkCurrentObject = *reinterpret_cast<_DummySimpleList**>(this);
    while (pkCurrentObject && *pkCurrentObject->GetItem_ref_006815c0())
    {
        ExtraDataList* pExtra = *pkCurrentObject->GetItem_ref_006815c0();
        pExtra->BaseExtraList_RemoveAll(true);
        pkCurrentObject->BSSimpleList_VATS_COMMAND_ref(&pExtra);
        delete reinterpret_cast<ExtraDataListVirtualDeletion*>(pExtra);
        pkCurrentObject = pkCurrentObject->BSstrcat_00726070_2();
    }
}

struct XNode
{
    ExtraDataList** GetItem_ref_006815c0();
    XNode* BSstrcat_00726070_2();
};
// @fnv 0x004bc8f0
// src: XBOX_RETAIL_PDB 0x004bc8f0
// pdb: ItemChange::GetExtraTotalCount | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: abWornIgnore
// pdb locals: icount, pkFirst, pExtra
int InventoryStackRecord::ItemChange_GetExtraTotalCount(bool abWornIgnore)
{
    int icount;
    XNode* pkCurrentObject = reinterpret_cast<XNode*>(pExtraObjectList);
    icount = 0;
    while (pkCurrentObject && *pkCurrentObject->GetItem_ref_006815c0())
    {
        ExtraDataList* pExtra = *pkCurrentObject->GetItem_ref_006815c0();
        if (!pExtra->IsExtraDefaultforContainer(0) && (abWornIgnore || !pExtra->ExtraDataList_GetWorn(0)))
            icount += pExtra->ExtraDataList_GetCount();
        pkCurrentObject = pkCurrentObject->BSstrcat_00726070_2();
    }
    return icount;
}

struct ExtraNode;
ExtraNode* __fastcall BSstrcat_00726070_2(ExtraNode*);
ExtraDataList** __fastcall GetItem_ref_006815c0(ExtraNode*);
struct ListRemover
{
    void BSSimpleList_VATS_COMMAND_ref(ExtraDataList**);
};
// Walks the extra-data list, summing GetCount for entries where HasOnlyAllowedExtraData(0) is true, and removes empty entries while resetting the count.
// @fnv 0x004bc980
// src: XBOX_RETAIL_PDB 0x004bc980
// pdb: ItemChange::GetExtraTotalDefaultCount | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: icount, pkFirst, pExtra
int InventoryStackRecord::ItemChange_GetExtraTotalDefaultCount()
{
    ExtraNode* pkCurrentObject = *(ExtraNode**)this;
    int icount = 0;
    while (pkCurrentObject && *GetItem_ref_006815c0(pkCurrentObject))
    {
        ExtraDataList* pExtra = *GetItem_ref_006815c0(pkCurrentObject);
        if (pExtra->IsExtraDefaultforContainer(0))
            icount += pExtra->ExtraDataList_GetCount();
        pkCurrentObject = BSstrcat_00726070_2(pkCurrentObject);
        if (pExtra->IsEmpty())
        {
            (*(ListRemover**)this)->BSSimpleList_VATS_COMMAND_ref(&pExtra);
            delete reinterpret_cast<ExtraDataListVirtualDeletion*>(pExtra);
            icount = 0;
            pkCurrentObject = *(ExtraNode**)this;
        }
    }
    return icount;
}

struct BSSimpleList_VATS_COMMAND_ListHelper
{
    ExtraDataList** GetItem_ref_006815c0();
    BSSimpleList_VATS_COMMAND_ListHelper* BSstrcat_00726070_2();
    void BSSimpleList_VATS_COMMAND_ref(ExtraDataList**);
};

// @fnv 0x004bca80
// src: XBOX_RETAIL_PDB 0x004bca80
// pdb: ItemChange::GetAmountNonDefaultExtra | InventoryChanges.obj | retail, call graph (shared callers), medium
// pdb locals: icount, pkFirst, pExtra
int InventoryStackRecord::CountAndPruneEntries()
{
    BSSimpleList_VATS_COMMAND_ListHelper* pkCurrentObject = *(BSSimpleList_VATS_COMMAND_ListHelper**)this;
    int icount = 0;
    while (pkCurrentObject && *pkCurrentObject->GetItem_ref_006815c0())
    {
        ExtraDataList* pExtra = *pkCurrentObject->GetItem_ref_006815c0();
        short sValue = pExtra->ExtraDataList_GetCount();
        if (!pExtra->IsExtraDefaultforContainer(0) && sValue > 0)
        {
            icount = icount + 1;
        }
        pkCurrentObject = pkCurrentObject->BSstrcat_00726070_2();
        if (pExtra->BaseExtraList_ItemsInList() == 1 && sValue > 1)
        {
            pExtra->RemoveExtra24();
            (*(BSSimpleList_VATS_COMMAND_ListHelper**)this)->BSSimpleList_VATS_COMMAND_ref(&pExtra);
            delete reinterpret_cast<ExtraDataListVirtualDeletion*>(pExtra);
            icount = 0;
            pkCurrentObject = *(BSSimpleList_VATS_COMMAND_ListHelper**)this;
        }
    }
    return icount;
}

class BGSLoadFormBuffer;
class BGSTextureSet;
class FormRecordHeader;
class HWND__;
class NiAVObject;
class NiColor;
class NiPoint3;
class TESBoundObject;
class TESForm;
class TESModelTextureSwap;
class TESObject;
class TESTexture;
class FileEntryList;
struct TESWaterForm;
namespace fnv_HasModEffectActive {
struct BipedAnim;
struct CHUNK;
struct TESFileGroup;
struct TESFormList;
struct DistantTreeTextureInfo;
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 468
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 469

struct ExtraNode;
ExtraDataList** __fastcall GetItem_ref_006815c0(ExtraNode*);
// Checks the extra data list and weapon for effect slots 1, 2 and 4, returning true if any slot's effect matches eEffect.
}  // namespace fnv_HasModEffectActive

// @fnv 0x004bda70
// src: XBOX_RETAIL_PDB 0x004bda70
// pdb: ItemChange::HasModEffectActive | InventoryChanges.obj | retail, call graph, high
// pdb params: eEffect, fValue
// pdb locals: pkFirst, pextra, pweap
bool InventoryStackRecord::SetEquipmentState(unsigned char eEffect)
{
    typedef fnv_HasModEffectActive::ExtraNode EffectExtraNode;
    EffectExtraNode* pkCurrentObject = *(EffectExtraNode**)this;
    if (pkCurrentObject && *GetItem_ref_006815c0(pkCurrentObject))
    {
        ExtraDataList* pextra = *GetItem_ref_006815c0(pkCurrentObject);
        if (pextra)
        {
            InventoryWeapon* pweap = ((InventoryWeapon**)this)[2];
            if (pextra->GetWeaponModSlotActive(1) && pweap->GetModEffectForSlot(1) == eEffect)
                return true;
            if (pextra->GetWeaponModSlotActive(2) && pweap->GetModEffectForSlot(2) == eEffect)
                return true;
            if (pextra->GetWeaponModSlotActive(4) && pweap->GetModEffectForSlot(4) == eEffect)
                return true;
        }
    }
    return false;
}



// Walks the ExtraDataList linked list and returns true if any entry's GetWorn(ableft) check succeeds.
// @fnv 0x004bddd0
// src: XBOX_RETAIL_PDB 0x004bddd0
// pdb: ItemChange::GetWorn | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: ableft
// pdb locals: pkFirst, pextra
bool InventoryStackRecord::ItemChange_GetWorn(bool ableft)
{
    BSSimpleList<ExtraDataList*>* pkCurrentObject = *(BSSimpleList<ExtraDataList*>**)this;
    while (pkCurrentObject && pkCurrentObject->GetItem())
    {
        ExtraDataList* pextra = pkCurrentObject->GetItem();
        if (pextra && pextra->ExtraDataList_GetWorn(ableft))
        {
            return true;
        }
        pkCurrentObject = pkCurrentObject->GetNext();
    }
    return false;
}

ExtraDataList** __fastcall GetItem_ref_006815c0(void*);
void* __fastcall BSstrcat_00726070_2(void*);

// Walks the linked list from this, returning the Script attached to the first entry whose ExtraDataList has one, or null.
// @fnv 0x004bde40
// src: XBOX_RETAIL_PDB 0x004bde40
// pdb: ItemChange::GetScript | InventoryChanges.obj | retail, call graph, high
// pdb locals: pkFirst, pextra
Script* __fastcall GetStackRecordScript(InventoryStackRecord* item)
{
    void* pkCurrentObject = *reinterpret_cast<void**>(item);
    while (pkCurrentObject && *GetItem_ref_006815c0(pkCurrentObject))
    {
        ExtraDataList* pextra = *GetItem_ref_006815c0(pkCurrentObject);
        if (pextra && pextra->ExtraDataList_GetScript())
        {
            return pextra->ExtraDataList_GetScript();
        }
        pkCurrentObject = BSstrcat_00726070_2(pkCurrentObject);
    }
    return 0;
}

int __fastcall TESObjectARMO_GetCalculatedArmorRating(void* pThis);

// @fnv 0x004be060
// src: XBOX_DEBUG_PDB 0x004be060
// pdb: TESObjectARMO::GetArmorRating | InventoryChanges.obj | debug, upstream name already matches, high
int __fastcall TESObjectARMO_GetArmorRating(void* pThis)
{
    return TESObjectARMO_GetCalculatedArmorRating(pThis);
}

// @fnv 0x004be180
// src: XBOX_PDB 0x004be180
float __fastcall TESObjectARMO_GetDamageThreshold(char* pThis)
{
    return *(float*)(pThis + 0x17c);
}

struct ItemNode;
struct ExtraNode;
InventoryStackRecord** __fastcall GetItem_ref_006815c0(ItemNode*);
ItemNode* __fastcall BSstrcat_00726070_2(ItemNode*);
ExtraDataList** __fastcall GetItem_ref_006815c0(ExtraNode*);
ExtraNode* __fastcall BSstrcat_00726070_2(ExtraNode*);
int __fastcall _FNV_GetFormType(unsigned int);
bool __fastcall TESObjectARMO_GetModulatesVoice(unsigned int);
// Exe 0x004bfc80: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct InventorychangesOffset08View
{
    unsigned int GetFlags();
};

// @fnv 0x004bfc80
// src: XBOX_RETAIL_PDB 0x004bfc80
// pdb: InventoryChanges::WearingVoiceModulateItem | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: pitem, pkList, bmodulate, pExtra, parmor, pkFirst
bool InventoryChanges::WearingVoiceModulateItem()
{
    ItemNode* pkCurrentObject;
    InventoryStackRecord* pchange3;
    bool bfound7;
    bfound7 = false;
    pchange3 = 0;
    pkCurrentObject = *(ItemNode**)this;
    while (pkCurrentObject && *GetItem_ref_006815c0(pkCurrentObject))
    {
        pchange3 = *GetItem_ref_006815c0(pkCurrentObject);
        if (pchange3 && _FNV_GetFormType(((InventorychangesOffset08View*)pchange3)->GetFlags()) == 24 && !bfound7)
        {
            unsigned int flags3 = ((InventorychangesOffset08View*)pchange3)->GetFlags();
            ExtraNode* pkFirst2 = *(ExtraNode**)pchange3;
            ExtraDataList* pextra = 0;
            while (pkFirst2 && *GetItem_ref_006815c0(pkFirst2) && !bfound7)
            {
                pextra = *GetItem_ref_006815c0(pkFirst2);
                if (pextra && pextra->ExtraDataList_GetWorn(false) && TESObjectARMO_GetModulatesVoice(flags3))
                    bfound7 = true;
                pkFirst2 = BSstrcat_00726070_2(pkFirst2);
            }
        }
        pkCurrentObject = BSstrcat_00726070_2(pkCurrentObject);
    }
    return bfound7;
}

// @fnv 0x004bfd80
// src: COMMUNITY 0x004bfd80
unsigned char __fastcall TESObjectARMO_GetModulatesVoice(unsigned char* pData)
{
    return (pData[0x180] & 1) != 0;
}

class BGSLoadFormBuffer;
class FormRecordHeader;
class HWND__;
class NiAVObject;
class NiColor;
class NiPoint3;
class TESBoundObject;
class TESForm;
class TESObject;
struct TESWaterForm;
namespace fnv_WearingObject {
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
#line 639
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 640
struct GetCanNotWear_Class
{
    bool ExtraDataList_GetCanNotWear();
};
struct SetWorn_Class
{
    void SetWornState(bool, bool);
};
struct ExtraNode;
ExtraDataList** __fastcall GetItem_ref_006815c0(ExtraNode*);
ExtraNode* __fastcall BSstrcat_00726070_2(ExtraNode*);
// @fnv 0x004bfda0
// src: XBOX_RETAIL_PDB 0x004bfda0
// pdb: InventoryChanges::WearingObject | InventoryChanges.obj | retail, call graph, high
// pdb params: apObj, bshouldwear
// pdb locals: pitem, pkFirst, pExtra
}  // namespace fnv_WearingObject

ExtraDataList* InventoryChanges::GetExtraDataListForObject(TESBoundObject* apObj, bool bshouldwear)
{
    using fnv_WearingObject::ExtraNode;
    using fnv_WearingObject::GetCanNotWear_Class;
    using fnv_WearingObject::SetWorn_Class;
    ExtraNode** pkCurrentObject = reinterpret_cast<ExtraNode**>(GetOrCreateInventoryEntry(reinterpret_cast< ::TESBoundObject*>(apObj), true, false));
    if (pkCurrentObject)
    {
        ExtraNode* node = *pkCurrentObject;
        while (node && *GetItem_ref_006815c0(node))
        {
            ExtraDataList* pExtra = *GetItem_ref_006815c0(node);
            if (pExtra && pExtra->ExtraDataList_GetWorn(false))
                return pExtra;
            else if (pExtra && ((GetCanNotWear_Class*)pExtra)->ExtraDataList_GetCanNotWear() && bshouldwear)
            {
                ((SetWorn_Class*)pExtra)->SetWornState(true, false);
                return pExtra;
            }
            node = BSstrcat_00726070_2(node);
        }
    }
    return 0;
}

bool __fastcall TESObjectWEAP_IsGunWeapon(TESObjectWEAP* weap);

// Returns true when weap is a ranged weapon and TESObjectWEAP_IsGunWeapon returns false for it.
// @fnv 0x004c0bf0
// src: XBOX_DEBUG_PDB 0x004c0bf0
// pdb: TESObjectWEAP::IsThrownWeapon | InventoryChanges.obj | debug, upstream name already matches, high
bool __fastcall TESObjectWEAP_IsThrownWeapon(TESObjectWEAP* weap)
{
    return weap->IsRangedWeapon() && !TESObjectWEAP_IsGunWeapon(weap);
}

// Returns true when the byte at offset 0xf4 of the object is between 3 and 13, otherwise false.
// @fnv 0x004c0c30
// src: XBOX_PDB 0x004c0c30
bool __fastcall TESObjectWEAP_IsRangedWeapon(TESObjectWEAP* pThis)
{
    switch (pThis->data.eType)
    {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        return true;
    default:
        return false;
    }
}

struct Actor;
struct BGSLoadFormBuffer;
struct BSAnimGroupSequence;
struct FindData;
struct KFModel;
struct NiAVObject;
struct NiControllerManager;
struct NiControllerSequence;
struct NiNode;
struct NiPoint3;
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
    unsigned char m_uFlags; // src: XBOX_RETAIL_PDB +0x0 (old: m_uiObjectFlags)
    char _pad_1[3];
    TESObjectREFR* pActorRef; // src: XBOX_RETAIL_PDB +0x4 (old: m_pAttachedReference)
    char pAnimRoot[4]; // src: XBOX_RETAIL_PDB +0x8 (old: m_acHeaderData)
    NiNode* pAccumRoot; // src: XBOX_RETAIL_PDB +0xc (old: m_pObjectNode)
    char movementDelta[12]; // src: XBOX_RETAIL_PDB +0x10 (old: m_kNodeTranslation)
    char AccumRootTranslate[12]; // src: XBOX_RETAIL_PDB +0x1c (old: m_kRootTranslation)
    char pSoundPriorityBone[32]; // src: XBOX_RETAIL_PDB +0x28 (old: m_acNodeName)
    float m_fLooking; // src: XBOX_RETAIL_PDB +0x48 (old: m_fAnimationAmount)
    char group[16];
    char action[32];
    char loopCount[32]; // src: XBOX_RETAIL_PDB +0x7c (old: m_acTargetName)
    char nextGroup[16]; // src: XBOX_RETAIL_PDB +0x9c (old: usReloadGroup)
    char nextLoops[32]; // src: XBOX_RETAIL_PDB +0xac (old: m_acAnimationName)
    char cSkipUpdate; // src: XBOX_RETAIL_PDB +0xcc (old: m_cState)
    bool bShutDown; // src: XBOX_RETAIL_PDB +0xcd (old: m_bIsPlaying)
    char _pad_ce[2];
    float time;
    float fLipTime; // src: XBOX_RETAIL_PDB +0xd4 (old: m_fTimeOffset)
    char spManager[4]; // src: XBOX_RETAIL_PDB +0xd8 (old: m_acReservedBytes)
    void* pAnimSequenceMap; // src: XBOX_RETAIL_PDB +0xdc (old: m_pOwnerReference)
    char pCurrentSequence[32]; // src: XBOX_RETAIL_PDB +0xe0 (old: m_pChildTile)
    BSAnimGroupSequence* pLastMovementSequence; // src: XBOX_RETAIL_PDB +0x100 (old: m_pCurrentSequence)
    char kfModelList[8];
    float m_fMoveSpeed; // src: XBOX_RETAIL_PDB +0x10c (old: m_fMovementRate)
    float m_fAttackSpeed; // src: XBOX_RETAIL_PDB +0x110 (old: m_fCombatAnimationRate)
    float m_fGlobalTimeMultiplier; // src: XBOX_RETAIL_PDB +0x114 (old: m_fEquipAnimationRate)
    float m_fReloadModifier; // src: XBOX_RETAIL_PDB +0x118 (old: m_fReloadAnimationRate)
    float m_fEquipModifier; // src: XBOX_RETAIL_PDB +0x11c (old: m_fAnimationTimeScale)
    char cSkipNextBlend; // src: XBOX_RETAIL_PDB +0x120 (old: m_cSkipNextBlend)
    char _pad_121[1];
    unsigned short sQueuedReloadGroup; // src: XBOX_RETAIL_PDB +0x122 (old: m_usQueuedGroup)
    char spAnimIdle[4]; // src: XBOX_RETAIL_PDB +0x124 (old: LocalInput)
    char spAnimIdleQueued[4]; // src: XBOX_RETAIL_PDB +0x128 (old: LocalStateValue)
    char spAnimIdleFreeWhenInactiveA[8]; // src: XBOX_RETAIL_PDB +0x12c (old: LocalOutput)
    char replayDelayList[8]; // src: XBOX_RETAIL_PDB +0x134 (old: m_acTrailingData)
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 892
typedef char _sizecheck_Animation[sizeof(Animation) == 316 ? 1 : -1];
#endif
#line 893
struct Animation_SetAttackSpeed_Class : public Animation
{
    void Animation_SetAttackSpeed(float);
};

// @fnv 0x004c0c90
// src: COMMUNITY 0x004c0c90
void Animation_SetAttackSpeed_Class::Animation_SetAttackSpeed(float attackSpeed)
{
    if (attackSpeed < 0.1f)
    {
        m_fAttackSpeed = 0.1f;
    }
    else
    {
        m_fAttackSpeed = attackSpeed;
    }
}

class BGSLoadFormBuffer;
class BGSTextureSet;
class FormRecordHeader;
class HWND__;
class NiAVObject;
class NiColor;
class NiPoint3;
class TESBoundObject;
class TESForm;
class TESModelTextureSwap;
class TESObject;
class TESTexture;
class FileEntryList;
struct TESWaterForm;
namespace fnv_AddChangeItem {
struct BipedAnim;
struct CHUNK;
struct TESFileGroup;
struct TESFormList;
struct DistantTreeTextureInfo;
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 941
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 942
struct TESFormAccess
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void MarkAsModified(unsigned int changedFlags);
};

struct ItemChangeAccess
{
    BSSimpleList<ExtraDataList*>* GetExtraList() const;
    TESBoundObject* GetObject();
    int GetCount();
    void SetCount(int);
};

struct ExtraDataListAccess
{
    virtual ~ExtraDataListAccess();
    TESObjectREFR* GetReplacementReference();
    void ExtraDataList_SetReferencePointer(TESObjectREFR*);
    bool ExtraDataList_CompareListForContainer(ExtraDataList*, bool, bool);
    short ExtraDataList_GetCount() const;
    void ExtraDataList_SetCount(int);
};

template <class T> class BSSimpleListAccess : public BSSimpleList<T>
{
  public:
    void Remove(const T&);
};

struct InventoryChangesAccess
{
    InventoryStackRecord* GetObjectInList(TESBoundObject*, bool, bool);
};

int __fastcall FNV_GetFormType(TESForm*);

// Merges an inventory change into this list: combines counts and extra-data lists, optionally deletes the source, and removes emptied entries.
// @fnv 0x004c3380
// src: XBOX_RETAIL_PDB 0x004c3380
// pdb: InventoryChanges::AddChangeItem | InventoryChanges.obj | retail, call graph, high
// pdb params: apChange, abDelete
// pdb locals: pitem, pobject, bIsThrown, tempMemContext, pWeap, pChangeFirst, pkFirst, bflag, pcompare, pCurrent, bcomp
}  // namespace fnv_AddChangeItem

void InventoryChanges::AddChangeEntry(InventoryStackRecord* apChange, bool abDelete)
{
    using namespace fnv_AddChangeItem;
    AutoMemContext tempMemContext(MEM_CONTEXT_MEM_CONTEXT_INVENTORY, true, g_inventoryChangesSourceFilename, 0xe03);
    *(float*)((char*)this + 0xc) = *(float*)((char*)this + 8);
    *(float*)((char*)this + 8) = -1.0f;
    if (!apChange)
        return;

    if (*(TESObjectREFR**)((char*)this + 4))
        (*(TESFormAccess**)((char*)this + 4))->MarkAsModified(0x20);

    InventoryStackRecord* pitem =
        ((InventoryChangesAccess*)this)->GetObjectInList(((ItemChangeAccess*)apChange)->GetObject(), true, false);
    ::TESBoundObject* pobject = ((ItemChangeAccess*)apChange)->GetObject();
    bool bIsThrown = false;
    if (FNV_GetFormType((::TESForm*)pobject) == 0x28)
    {
        TESObjectWEAP* pWeap = (TESObjectWEAP*)pobject;
        bIsThrown = pWeap->TESObjectWEAP_IsThrownWeapon();
    }

    if (((ItemChangeAccess*)apChange)->GetExtraList() && ((ItemChangeAccess*)apChange)->GetExtraList()->IsEmpty())
    {
        delete apChange->pExtraObjectList;
        apChange->pExtraObjectList = 0;
    }

    if (pitem)
    {
        BSSimpleList<ExtraDataList*>* pChangeFirst;
        ((ItemChangeAccess*)pitem)
            ->SetCount(((ItemChangeAccess*)pitem)->GetCount() + ((ItemChangeAccess*)apChange)->GetCount());
        if (!apChange->pExtraObjectList || !apChange->pExtraObjectList->IsEmpty())
        {
            pChangeFirst = pitem->pExtraObjectList;
            BSSimpleList<ExtraDataList*>* pkCurrentObject = apChange->pExtraObjectList;
            while (pkCurrentObject && pkCurrentObject->GetItem())
            {
                ExtraDataList* pcompare = pkCurrentObject->GetItem();
                bool bHasResultObj = true;
                if (((ExtraDataListAccess*)pcompare)->GetReplacementReference())
                    ((ExtraDataListAccess*)pcompare)->ExtraDataList_SetReferencePointer(*(TESObjectREFR**)((char*)this + 4));

                while (pChangeFirst && pChangeFirst->GetItem() && bHasResultObj)
                {
                    ExtraDataList* pCurrent = pChangeFirst->GetItem();
                    bool bcomp = true;
                    if (pcompare)
                        bcomp = ((ExtraDataListAccess*)pcompare)->ExtraDataList_CompareListForContainer(pCurrent, false, bIsThrown) ||
                                ((ExtraDataListAccess*)pCurrent)->ExtraDataList_CompareListForContainer(pcompare, false, bIsThrown);
                    if (!bcomp)
                    {
                        ((ExtraDataListAccess*)pCurrent)
                            ->ExtraDataList_SetCount(((ExtraDataListAccess*)pCurrent)->ExtraDataList_GetCount() +
                                           ((ExtraDataListAccess*)pcompare)->ExtraDataList_GetCount());
                        if (pcompare)
                        {
                            ((BSSimpleListAccess<ExtraDataList*>*)apChange->pExtraObjectList)->Remove(pcompare);
                            delete (ExtraDataListAccess*)pcompare;
                        }
                        bHasResultObj = false;
                    }
                    else
                        pChangeFirst = pChangeFirst->GetNext();
                }

                if (bHasResultObj)
                {
                    if (!pitem->pExtraObjectList)
                        pitem->pExtraObjectList = new BSSimpleList<ExtraDataList*>;
                    pitem->pExtraObjectList->AddHead(pcompare);
                }
                pkCurrentObject = pkCurrentObject->GetNext();
            }

            if (abDelete)
            {
                delete apChange;
                apChange = 0;
            }
        }

        pitem = ((InventoryChangesAccess*)this)->GetObjectInList(pobject, true, false);
        if (pitem && (!pitem->pExtraObjectList || pitem->pExtraObjectList->IsEmpty()) &&
            !((ItemChangeAccess*)pitem)->GetCount())
        {
            (*(BSSimpleListAccess<InventoryStackRecord*>**)this)->Remove(pitem);
            delete pitem;
            delete apChange;
        }
    }
    else
        (*(BSSimpleList<InventoryStackRecord*>**)this)->AddTail(apChange);
}

namespace fnv_AddChangeItem {
}  // namespace fnv_AddChangeItem

// @fnv 0x004c94d0
unsigned char TESAmmo::GetFlag() const
{
    return !(data.cFlags & 2);
}

// @fnv 0x004d1360
// src: XBOX_PDB 0x004d1360
bool __fastcall PlayerCharacter_IsHardcore(char* pThis)
{
    return *(int*)(pThis + 0x7bc) == 1 ? true : false;
}

class Actor;
class BGSAcousticSpace;
struct BGSEncounterZone;
class BGSLightingTemplate;
class BGSLoadFormBuffer;
struct BGSMusicType;
class BSFile;
class BSMultiBoundNode;
class BSPortalGraph;
class CellMopp;
class FormRecordHeader;
class HWND__;
class InteriorData;
class IntSeenData;
class NavMeshCollection;
class NiAVObject;
class NiCamera;
class NiColor;
class NiNode;
class NiPick;
class NiPoint3;
class NiRenderedTexture;
class SeenData;
class TESActorBase;
class TESBoundObject;
class TESClimate;
class TESForm;
class TESGlobal;
struct TESImageSpace;
class TESObject;
class TESObjectCELL;
class TESObjectLAND;
class TESRegionObjectBase;
struct TESWaterForm;
class TESWorldSpace;
class bhkWorld;
namespace fnv_TESWorldSpace_SetClimate {
struct CHUNK;
struct CellRecord;
struct ExteriorData;
struct TESFileGroup;
struct ImpactSwap;
struct LoadedCellData;
struct TESRegionList;
struct RegionPoint;
struct _D3DLOCKED_RECT;
struct BhkPickData;
struct bhkWorldM;
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1172
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 1173

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1174
typedef char _sizecheck_TESFullName[sizeof(TESFullName) == 12 ? 1 : -1];
#endif
#line 1175
struct TESWorldSpace_SetClimate_Class : public TESObjectREFR
{
    void TESWorldSpace_SetClimate(TESObjectCELL*);
};

// @fnv 0x0087ce80
// src: XBOX_PDB 0x0087ce80
void TESWorldSpace_SetClimate_Class::TESWorldSpace_SetClimate(TESObjectCELL* apCell)
{
    *reinterpret_cast<TESObjectCELL**>(reinterpret_cast<char*>(this) + 0x40) = apCell;
}
}  // namespace fnv_TESWorldSpace_SetClimate

extern Setting fVATSPlaybackDelay;
extern GameTimerRecord g_timeGlobal;
extern float xfCloseTimer;

// pdb: class VATS, size 0x48 (here 0xc), 17 members
struct VATS
{
    VATS_CommandList_inventorychanges m_kCommandList;
    int eMode;
    VATSCommand* VATS_GetCurrentAction();
    void ProcessVATSCommands();
    void QuitVATSPlayback(bool abForceQuit, bool abFinishCommandPlayback);
};

// @fnv 0x009c8950
// src: XBOX_RETAIL_PDB 0x009c8950
// pdb: VATS::QuitVATSPlayback | VATS.obj | retail, upstream name already matches, high
// pdb params: abForceQuit, abFinishCommandPlayback
// pdb locals: pcommand, plist, pdelete
void VATS::QuitVATSPlayback(bool abForceQuit, bool abFinishCommandPlayback)
{
    VATSCommand* pcommand;
    VATS_CommandList_inventorychanges* pCurrentElementNext;
    if (!eMode || (xfCloseTimer != 0.0 && m_kCommandList.IsEmpty_Class_008256d0()))
        return;
    if (!abForceQuit && !m_kCommandList.IsEmpty_Class_008256d0() && (*m_kCommandList.GetItem_Class_006815c0())->eAction == 15)
        return;
    if (abFinishCommandPlayback)
    {
        pcommand = VATS_GetCurrentAction();
        if (pcommand && pcommand->m_ucFirstActionCode > 1)
        {
            pcommand->m_ucFirstActionCode = 1;
            pcommand->m_ucSecondActionCode = false;
        }
        if (!m_kCommandList.IsEmpty_Class_008256d0())
        {
            pCurrentElementNext = m_kCommandList.BSstrcat_00726070();
            while (pCurrentElementNext)
            {
                VATSCommand* pCommandToDelete = *pCurrentElementNext->GetItem_Class_006815c0();
                delete pCommandToDelete;
                m_kCommandList.RemoveMatchingItem(pCommandToDelete);
                pCurrentElementNext = m_kCommandList.BSstrcat_00726070();
            }
        }
    }
    else
    {
        ProcessVATSCommands();
        xfCloseTimer = *fVATSPlaybackDelay.Float();
        g_timeGlobal.SetGlobalTimeMultiplier(1.0f, false);
    }
}

// Returns a float field selected by a1 (1, 2 or 4) and a2 (0 or 1), otherwise 0.0f.
// @fnv 0x004bd9d0
float __thiscall InventoryWeapon::GetModValueForSlot(int a1, unsigned char auiSubIndex)
{
    if (a1 == 1)
    {
        if (auiSubIndex == 0)
        {
            return data.m_fModValueA1;
        }
        else if (auiSubIndex == 1)
        {
            return data.m_fModValueB1;
        }
    }
    else if (a1 == 2)
    {
        if (auiSubIndex == 0)
        {
            return data.m_fModValueA2;
        }
        else if (auiSubIndex == 1)
        {
            return data.m_fModValueB2;
        }
    }
    else if (a1 == 4)
    {
        if (auiSubIndex == 0)
        {
            return data.m_fModValueA3;
        }
        else if (auiSubIndex == 1)
        {
            return data.m_fModValueB3;
        }
    }
    return 0.0f;
}

extern unsigned int __cdecl BSStringCapacityMaximum(unsigned int, unsigned int);

struct AnimatingText
{
    void AnimatingText_SetDisplayInterval(unsigned int aiInterval);
};

// Stores the result of BSStringCapacityMaximum(1, a) at offset 0x10 of this object.
// @fnv 0x00766a10
// src: XBOX_DEBUG_PDB 0x00766a10
// pdb: AnimatingText::SetDisplayInterval | HackingMenu.obj | debug, call graph (shared callers), high
// pdb params: aiInterval
void AnimatingText::AnimatingText_SetDisplayInterval(unsigned int aiInterval)
{
    *(unsigned int*)((char*)this + 0x10) = BSStringCapacityMaximum(1, aiInterval);
}

// @fnv 0x0042dec0
// src: XBOX_DEBUG_PDB 0x0042dec0
// pdb: ExtraDataList::RemoveHotKey | ExtraDataList.obj | debug, call graph, high
void ExtraShell_inventorychanges::ExtraDataList_RemoveHotkey()
{
    RemoveExtra(static_cast<unsigned char>(0x4a));
}

// @fnv 0x004bcf00
int TESObjectWEAP::GetModdedValue(bool abAddMod)
{
    if (abAddMod)
    {
        return (int)((double)GetModdedWeaponValue(static_cast<WEAPON_MOD_EFFECT>(10), 0) +
                     (double)(unsigned int)TESHealthForm::GetBaseHealth());
    }
    else
    {
        return (int)TESHealthForm::GetBaseHealth();
    }
}

// Looks up one of three effect IDs and returns the float stored for value 0 or 1, otherwise 0.0f.
// @fnv 0x004bcf60
float TESObjectWEAP::GetModdedWeaponValue(WEAPON_MOD_EFFECT effect, unsigned char value)
{
    if (data.m_eFirstWeaponModEffect == effect)
    {
        if (!value)
            return data.m_fModValueA1;
        else if (value == 1)
            return data.m_fModValueB1;
    }
    else if (data.m_eSecondWeaponModEffect == effect)
    {
        if (!value)
            return data.m_fModValueA2;
        else if (value == 1)
            return data.m_fModValueB2;
    }
    else if (data.m_eThirdWeaponModEffect == effect)
    {
        if (!value)
            return data.m_fModValueA3;
        else if (value == 1)
            return data.m_fModValueB3;
    }
    else
        return 0.0f;
    return 0.0f;
}

// Returns the weapon modification object for slot 1, 2 or 4, otherwise 0.
// @fnv 0x004bd570
TESObjectIMOD* InventoryWeapon::GetModObjectForSlot(unsigned int slot)
{
    if (slot == 1)
    {
        return pModObjectOne;
    }
    else if (slot == 2)
    {
        return pModObjectTwo;
    }
    else if (slot == 4)
    {
        return pModObjectThree;
    }
    else
    {
        return 0;
    }
}

// Returns the form from the extra data list's first entry if the list and entry exist, otherwise returns null.
// @fnv 0x004bd740
// src: XBOX_RETAIL_PDB 0x004bd740
// pdb: ItemChange::GetItemOwnership | InventoryChanges.obj | retail, object-file run extension, high
// pdb locals: pkFirst, pextra
TESForm* __fastcall GetStackRecordExtraForm(InventoryStackRecord* item)
{
    BSSimpleList<ExtraDataList*>* pkCurrentObject = *(BSSimpleList<ExtraDataList*>**)item;
    ExtraDataList* pextra;
    if (pkCurrentObject && *((_DummySimpleList*)pkCurrentObject)->GetItem_ref_006815c0())
    {
        pextra = *((_DummySimpleList*)pkCurrentObject)->GetItem_ref_006815c0();
        if (pextra && pextra->GetOwner())
            return pextra->GetOwner();
    }
    return 0;
}

struct HasWeaponMods_Class
{
    bool ExtraDataList_HasWeaponMods();
};
// Checks the list stored at this; if it and its first ExtraDataList exist and pass HasWeaponMods, returns GetWeaponModFlags's result, else 0.
// @fnv 0x004bd820
// src: XBOX_RETAIL_PDB 0x004bd820
// pdb: ItemChange::GetModSlots | InventoryChanges.obj | retail, call graph (shared callers), high
// pdb locals: pkFirst, pextra
unsigned char __fastcall ItemChange_GetModSlots(InventoryStackRecord* item)
{
    BSSimpleList<ExtraDataList*>* pkCurrentObject;
    ExtraDataList* pextra;
    pkCurrentObject = *(BSSimpleList<ExtraDataList*>**)item;
    if (pkCurrentObject && *((_DummySimpleList*)pkCurrentObject)->GetItem_ref_006815c0())
    {
        pextra = *((_DummySimpleList*)pkCurrentObject)->GetItem_ref_006815c0();
        if (pextra && ((HasWeaponMods_Class*)pextra)->ExtraDataList_HasWeaponMods())
            return pextra->GetWeaponModIndex();
    }
    return 0;
}

struct Caller_42
{
    void ExtraDataList_RemoveIsModding();
};
struct Holder_70
{
    _DummySimpleList* first;
    void ItemChange_RemoveIsModding();
};
// If the list has a first node whose referenced object is non-null, calls RemoveIsModding on it.
// @fnv 0x004bdc70
// src: XBOX_DEBUG_PDB 0x004bdc70
// pdb: ItemChange::RemoveIsModding | InventoryChanges.obj | debug, upstream name already matches, high
// pdb locals: pkFirst, pextra
void Holder_70::ItemChange_RemoveIsModding()
{
    _DummySimpleList* pNode = first;
    if (pNode)
    {
        if (*pNode->GetItem_ref_006815c0())
        {
            Caller_42* pItem = (Caller_42*)*pNode->GetItem_ref_006815c0();
            if (pItem)
                pItem->ExtraDataList_RemoveIsModding();
        }
    }
}

struct GetPoison_Class
{
    BSExtraData* ExtraDataList_GetPoison();
};
// Returns the BSExtraData from the first list entry's ExtraDataList if both the list and its extra data are non-null, otherwise null.
// @fnv 0x004bdcc0
// src: XBOX_RETAIL_PDB 0x004bdcc0
// pdb: ItemChange::GetPoison | InventoryChanges.obj | retail, call graph (shared callers), high
// pdb locals: ppoison, pkFirst, pextra
BSExtraData* __fastcall ItemChange_GetPoison(InventoryStackRecord* item)
{
    BSExtraData* result = 0;
    _DummySimpleList* iter = reinterpret_cast<_DummySimpleList*>(item->pExtraObjectList);
    if (iter && *iter->GetItem_ref_006815c0())
    {
        ExtraDataList* extra = *iter->GetItem_ref_006815c0();
        if (extra && ((GetPoison_Class*)extra)->ExtraDataList_GetPoison())
            result = ((GetPoison_Class*)extra)->ExtraDataList_GetPoison();
    }
    return result;
}

namespace fnv_RemovePoison {
struct GetPoison_Class
{
    BSExtraData* ExtraDataList_GetPoison();
};
struct ExtraDataList_View
{
    void ExtraDataList_RemovePoison();
};
struct ItemChange_stand
{
    _DummySimpleList* m_pHeadNode;
    void ItemChange_RemovePoison();
};
// @fnv 0x004bdd80
// src: XBOX_RETAIL_PDB 0x004bdd80
// pdb: ItemChange::RemovePoison | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: pkFirst, pextra
void ItemChange_stand::ItemChange_RemovePoison()
{
    _DummySimpleList* pNode = m_pHeadNode;
    if (pNode && *pNode->GetItem_ref_006815c0())
    {
        ExtraDataList* pExtra = *pNode->GetItem_ref_006815c0();
        if (pExtra && ((GetPoison_Class*)pExtra)->ExtraDataList_GetPoison())
            ((ExtraDataList_View*)pExtra)->ExtraDataList_RemovePoison();
    }
}
}  // namespace fnv_RemovePoison

struct ScriptLocals;
// Walks the extra data list and returns the script locals from the first entry that has them, or 0 if none do.
// @fnv 0x004bdea0
// src: XBOX_RETAIL_PDB 0x004bdea0
// pdb: ItemChange::GetScriptLocals | InventoryChanges.obj | retail, call graph (shared callers), high
// pdb locals: pkFirst, pextra
ScriptLocals* InventoryStackRecord::GetScriptLocals()
{
    BSSimpleList<ExtraDataList*>* pkCurrentObject = pExtraObjectList;
    ExtraDataList* pextra;
    while (pkCurrentObject && pkCurrentObject->GetItem())
    {
        pextra = pkCurrentObject->GetItem();
        if (pextra && pextra->GetScriptLocalData())
            return pextra->GetScriptLocalData();
        pkCurrentObject = pkCurrentObject->GetNext();
    }
    return 0;
}

extern StartMenu sMissingName;

// @fnv 0x004be2d0
// src: XBOX_RETAIL_PDB 0x004be2d0
// pdb: ItemChange::GetFullName | InventoryChanges.obj | retail, call graph, high
// pdb locals: pfull
const unsigned char* InventoryStackRecord::GetFullName()
{
    TESFullName* fullname = dynamic_cast<TESFullName*>(GetObject());
    if (fullname && fullname->GetModelLength())
        return reinterpret_cast<const unsigned char*>(fullname->GetFullName());
    return reinterpret_cast<const unsigned char*>(static_cast<const StartMenu&>(sMissingName).GetMenuTitle());
}

struct IsEmptyNode
{
    bool IsEmpty_008256d0();
};
struct CallerNode
{
    void ExtraDataList_InitLoadGame(int, int, int, int);
};
// Walks the linked list from first, and for each non-empty node whose extra data is non-null, calls InitLoadGame with unk08.
// @fnv 0x004bed00
// pdb: InventoryChanges::InitLoadGame | InventoryChanges.obj | debug, object-file run extension, low
// pdb locals: plist, pchange
void __fastcall FinishStackRecordLoad(InventoryStackRecord* item)
{
    _DummySimpleList* pNode = reinterpret_cast<_DummySimpleList*>(item->pExtraObjectList);
    ExtraDataList* pExtra;
    while (pNode && !((IsEmptyNode*)pNode)->IsEmpty_008256d0())
    {
        pExtra = *pNode->GetItem_ref_006815c0();
        if (pExtra)
        {
            ((CallerNode*)pExtra)->ExtraDataList_InitLoadGame(0, 0, 0, reinterpret_cast<int>(item->pContainerObj));
        }
        pNode = pNode->BSstrcat_00726070_2();
    }
}

struct IndexedPointerCollection
{
    void DestroyList();
    void* DeleteIndexedPointerCollection_Class(unsigned int);
};
void _Deallocate(void*);
// Calls DestroyList, then deallocates this if flags has bit 1 set, and returns this.
// @fnv 0x004bf630
// src: GUESS 0x004bf630 (confidence: medium)
void* IndexedPointerCollection::DeleteIndexedPointerCollection_Class(unsigned int flags)
{
    DestroyList();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct PlayerCharacter_View
{
    unsigned int GetAtIfValid(int);
};
// Returns the element at idx from the array at offset 0xE3C when idx is between 0 and 8, otherwise 0.
// @fnv 0x004bfb30
// src: XBOX_DEBUG_PDB 0x004bfb30
// pdb: PlayerCharacter::GetAmmoForHotKey | InventoryChanges.obj | debug, call graph, high
// pdb params: aihotkey
unsigned int PlayerCharacter_View::GetAtIfValid(int aihotkey)
{
    return (aihotkey >= 0 && aihotkey <= 8) ? ((BSSimpleArray<unsigned int, 400>*)((char*)this + 0xE3C))->GetAt(aihotkey)
                                          : 0;
}

struct g_pSecuritronPersonality_Class
{
    virtual void F0();
    virtual void F1();
    virtual void F2();
    virtual void F3();
    virtual ~g_pSecuritronPersonality_Class();
};
extern g_pSecuritronPersonality_Class* g_pSecuritronPersonality;
// Deletes the global g_pSecuritronPersonality object if it is non-null, then sets the pointer to null.
// @fnv 0x004c1c40
// src: XBOX_DEBUG_PDB 0x004c1c40
// pdb: InventoryChanges::KillTempRef | InventoryChanges.obj | debug, object-file gap fill, medium
void InventoryChanges_FreeTempRef()
{
    if (g_pSecuritronPersonality)
        delete g_pSecuritronPersonality;
    g_pSecuritronPersonality = 0;
}

// 0x00474a40 selects form type 0x55 (BGSListForm); 0x007af430 reads its count at +0x20.
struct FormListCountAccess
{
    unsigned int GetCount();
};
struct GetAmmoFormList_Class
{
    BGSListForm* GetAmmoList();
};
struct BGSAmmoForm_View
{
    TESForm* GetForm();
};
// @fnv 0x004c7300
// src: XBOX_RETAIL_PDB 0x004c7300
// pdb: InventoryChanges::GetBestAmmoForWeapon | InventoryChanges.obj | retail, call graph, high
// pdb params: pWeapon, bNeedsAmmo
// pdb locals: pAmmoListForm, pAmmo, pAmmoList
InventoryStackRecord* InventoryChanges::FindInventoryItem(TESObjectREFR* pWeapon, bool* bNeedsAmmo)
{
    *bNeedsAmmo = false;
    if (!pWeapon)
        return 0;
    BGSListForm* ammoList = ((GetAmmoFormList_Class*)((char*)pWeapon + 0xa4))->GetAmmoList();
    InventoryStackRecord* result2 = 0;
    if (ammoList)
    {
        unsigned int index = 0;
        unsigned int next = ((FormListCountAccess*)ammoList)->GetCount();
        BSSimpleList<TESForm*>* current2 = ammoList->GetList();
        while (current2 && current2->GetItem())
        {
            InventoryStackRecord* item = (InventoryStackRecord*)current2->GetItem();
            *bNeedsAmmo = true;
            if (this->GetObjectCount((TESForm*)item) > 0)
            {
                if (index < (unsigned int)next)
                    result2 = item;
                else
                    return item;
            }
            current2 = current2->GetNext();
            index++;
        }
    }
    if (result2)
        return result2;
    TESForm* form4 = ((BGSAmmoForm_View*)((char*)pWeapon + 0xa4))->GetForm();
    if (form4)
    {
        *bNeedsAmmo = true;
        if (this->GetObjectCount(form4) > 0)
            return (InventoryStackRecord*)form4;
    }
    return 0;
}

struct DetailedActorPathHandler_List
{
    ~DetailedActorPathHandler_List();
    void RemoveAll();
};
struct DestroyList_Unk
{
    DetailedActorPathHandler_List* pList;
    void DestroyList();
};
// If pList is set, removes all its elements, deletes it and clears the pointer.
// @fnv 0x004ca1a0
// pdb: InventoryChanges::AddAmountToItemChange | InventoryChanges.obj | debug, object-file run extension, low
// pdb params: apObj, iAmount
// pdb locals: pitem
void DestroyList_Unk::DestroyList()
{
    if (pList)
    {
        pList->RemoveAll();
        delete pList;
        pList = 0;
    }
}

// @fnv 0x004ce300
// src: XBOX_RETAIL_PDB 0x004ce300
// pdb: TESScriptableForm::SetFormScript | InventoryChanges.obj | retail, call graph, high
// pdb params: apForm, apScript
// pdb locals: pSF
void TESScriptableForm_SetFormScript(TESForm* apForm, unsigned int apScript)
{
    TESScriptableForm* c = dynamic_cast<TESScriptableForm*>(apForm);
    if (c)
        ((TESRaceForm*)c)->Initialize(apScript);
}

struct InventoryChanges_stand
{
    void InventoryChanges_RemoveAllTypedItems(int apRef, int apStolenContainer, bool abStealing, bool abowner, bool abRemoveOwnership, bool abSilent, int aiFormType, int apDoNotRemoveList);
    void InventoryChanges_RemoveAllItems(int apRef, int apStolenContainer, bool abStealing, bool abowner, bool abRemoveOwnership, bool abSilent, int aiFormType, int apDoNotRemoveList);
};
// Forwards all arguments unchanged to RemoveAllItems.
// @fnv 0x004ce340
// src: XBOX_RETAIL_PDB 0x004ce340
// pdb: InventoryChanges::RemoveAllTypedItems | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: apRef, apStolenContainer, abStealing, abowner, abRemoveOwnership, abSilent, aiFormType, apDoNotRemoveList
void InventoryChanges_stand::InventoryChanges_RemoveAllTypedItems(int apRef, int apStolenContainer, bool abStealing, bool abowner, bool abRemoveOwnership, bool abSilent, int aiFormType, int apDoNotRemoveList)
{
    InventoryChanges_RemoveAllItems(apRef, apStolenContainer, abStealing, abowner, abRemoveOwnership, abSilent, aiFormType, apDoNotRemoveList);
}

struct IsEmpty_Class
{
    bool IsEmpty_008256d0();
};
struct InventoryChanges_InitLoadGame_Class
{
    ItemNode* head;
    void InventoryChanges_InitLoadGame();
};
// @fnv 0x004d4030
// src: XBOX_PDB 0x004d4030
void InventoryChanges_InitLoadGame_Class::InventoryChanges_InitLoadGame()
{
    ItemNode* cur = head;
    InventoryStackRecord* item;
    while (cur && !((IsEmpty_Class*)cur)->IsEmpty_008256d0())
    {
        item = *GetItem_ref_006815c0(cur);
        if (item)
            FinishStackRecordLoad(item);
        cur = BSstrcat_00726070_2(cur);
    }
}

// Returns the weapon modification effect for slot 1, 2 or 4, otherwise 0.
// @fnv 0x004bd880
WEAPON_MOD_EFFECT InventoryWeapon::GetModEffectForSlot(int slot)
{
    if (slot == 1)
    {
        return data.m_eFirstWeaponModEffect;
    }
    else if (slot == 2)
    {
        return data.m_eSecondWeaponModEffect;
    }
    else if (slot == 4)
    {
        return data.m_eThirdWeaponModEffect;
    }
    else
    {
        return static_cast<WEAPON_MOD_EFFECT>(0);
    }
}

struct VTableHelper
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual bool v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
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
    virtual void v195(float);
};

// @fnv 0x004bf0e0
// src: XBOX_RETAIL_PDB 0x004bf0e0
// pdb: InventoryChanges::ResetCachedWeights | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: pact
void __fastcall InventoryChanges_ResetCachedWeights(InventoryChanges* pThis)
{
    pThis->fpreviousContainerWeight = pThis->fcontainerweight;
    pThis->fcontainerweight = -1.0f;
    if (pThis->pRef && ((VTableHelper*)pThis->pRef)->v064())
    {
        VTableHelper* pact = (VTableHelper*)pThis->pRef;
        pact->v195(-1.0f);
    }
}

namespace fnv_InventoryChanges {
struct ExtraNode;
ExtraNode* __fastcall BSstrcat_00726070_2(ExtraNode*);
InventoryStackRecord** __fastcall GetItem_ref_006815c0(ExtraNode*);
struct RefVtable
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void MarkAsUnmodified(unsigned int);
};

// Walks the extra-node list, calls ClearExtraDataList and deletes each item, then clears the list, marks the ref unmodified and frees the list.
// @fnv 0x004bf150
// src: XBOX_DEBUG_PDB 0x004bf150
// pdb: InventoryChanges::~InventoryChanges | InventoryChanges.obj | debug, object-file gap fill, medium
// pdb locals: pkFirst, pitem
}  // namespace fnv_InventoryChanges

void InventoryChanges::ClearInventoryChanges()
{
    using namespace fnv_InventoryChanges;
    fnv_InventoryChanges::ExtraNode* node = (fnv_InventoryChanges::ExtraNode*)this->pListofChanges;
    while (node && *GetItem_ref_006815c0(node))
    {
        InventoryStackRecord* item = *GetItem_ref_006815c0(node);
        node = BSstrcat_00726070_2(node);
        item->ClearExtraDataList();
        delete item;
    }
    this->pListofChanges->RemoveAll();
    if (this->pRef)
        ((RefVtable*)this->pRef)->MarkAsUnmodified(0x8000020);
    delete (BSSimpleList<const char*>*)this->pListofChanges;
}

namespace fnv_InventoryChanges {
}  // namespace fnv_InventoryChanges

struct XIdle;
struct XArr
{
    void SetAt(unsigned int i, XIdle*& v);
};
struct PlayerCharacter_stand
{
    char pad[0xe3c];
    XArr arr;
    void PlayerCharacter_SetAmmoForHotKey(unsigned int aihotkey, XIdle* apAmmo);
};
// Stores an XIdle pointer into the array at the given index.
// @fnv 0x004bfb70
// src: XBOX_DEBUG_PDB 0x004bfb70
// pdb: PlayerCharacter::SetAmmoForHotKey | InventoryChanges.obj | debug, call graph, high
// pdb params: aihotkey, apAmmo
void PlayerCharacter_stand::PlayerCharacter_SetAmmoForHotKey(unsigned int aihotkey, XIdle* apAmmo)
{
    arr.SetAt(aihotkey, apAmmo);
}

// Returns true when the helper's type field is one of 3 through 9, otherwise false.
// @fnv 0x004c0c60
// src: XBOX_PDB 0x004c0c60
bool __fastcall TESObjectWEAP_IsGunWeapon(TESObjectWEAP* pThis)
{
    switch (pThis->data.eType)
    {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        return true;
    default:
        return false;
    }
}

// @fnv 0x004c0cd0
void TESNPC::SetField1F0(TESNPC* aValue)
{
    m_pTemplateNPC = aValue;
}

void* __cdecl operator new(unsigned int);
void __fastcall InventoryChanges_ResetCachedWeights(InventoryChanges*);
// @fnv 0x004befb0
// src: XBOX_RETAIL_PDB 0x004befb0
// pdb: InventoryChanges::InventoryChanges | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: tempMemContext
InventoryChanges::InventoryChanges(TESObjectREFR* apRef)
{
    AutoMemContext tempMemContext((MEM_CONTEXT)0x36, true, g_inventoryChangesSourceFilename, 0x6de);
    pRef = apRef;
    pListofChanges = reinterpret_cast<BSSimpleList<InventoryStackRecord*>*>(new SL);
    if (g_pSecuritronPersonality == 0)
    {
        g_pSecuritronPersonality = (g_pSecuritronPersonality_Class*)new TESObjectREFR;
        ((TESForm*)g_pSecuritronPersonality)->NotifySaveLoadGameOfFormChange();
    }
    fcontainerweight = -1.0f;
    fpreviousContainerWeight = fcontainerweight;
    InventoryChanges_ResetCachedWeights((InventoryChanges*)this);
    bcountdirty = false;
}

struct QEntry1
{
    int count;
    TESBoundObject* form;
};
struct QEntry2
{
    int pad;
    int count;
    TESBoundObject* form;
};
struct QNode1
{
    QEntry1** GetItem_ref_006815c0();
    QNode1* BSstrcat_00726070_2();
};
struct QNode2
{
    QEntry2** GetItem_ref_006815c0();
    QNode2* BSstrcat_00726070_2();
    bool IsEmpty_008256d0();
};
// Scans the process container and the list for a quest item whose count does not cancel out, returning whether one is found.
// @fnv 0x004d0360
// src: XBOX_RETAIL_PDB 0x004d0360
// pdb: InventoryChanges::HasQuestObject | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: bfound, plist, pco, pitem, pclist, pchange
bool InventoryChanges::HasQuestObject()
{
    bool found = false;
    QNode1* it =
        (QNode1*)((BaseProcess*)reinterpret_cast< ::InventoryChanges*>(this)->GetOriginalContainer())->BaseProcess::GetCurrentProcessData();
    while (it && *it->GetItem_ref_006815c0() && !found)
    {
        QEntry1* entry = *it->GetItem_ref_006815c0();
        if (((TESForm*)entry->form)->IsQuestItem())
        {
            found = true;
            QEntry2* change = (QEntry2*)GetOrCreateInventoryEntry(entry->form, 1, 0);
            if (change && change->count + entry->count == 0)
                found = false;
        }
        it = it->BSstrcat_00726070_2();
    }
    if (!found)
    {
        QNode2* node = reinterpret_cast<QNode2*>(pListofChanges);
        while (node && !node->IsEmpty_008256d0() && !found)
        {
            QEntry2* item = *node->GetItem_ref_006815c0();
            if (item && item->form && ((TESForm*)item->form)->IsQuestItem() && item->count > 0)
                found = true;
            node = node->BSstrcat_00726070_2();
        }
    }
    return found;
}

namespace fnv_HasScript {
struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt_Class
{
    bool NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(TESBoundObject*, bool*);
};
struct NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_map
{
    void SetAt(TESBoundObject*, bool);
};
struct NiTMap_TESObject_bool
{
    int a, b, c, d;
    NiTMap_TESObject_bool(int);
    ~NiTMap_TESObject_bool();
};
Script* __cdecl TESScriptableForm_GetFormScript(TESBoundObject*);
struct SEntry1
{
    int count;
    TESBoundObject* form;
};
struct SEntry2
{
    int pad;
    int count;
    TESBoundObject* form;
};
struct SNode1
{
    SEntry1** GetItem_ref_006815c0();
    SNode1* BSstrcat_00726070_2();
    bool IsEmpty_008256d0();
};
struct SNode2
{
    SEntry2** GetItem_ref_006815c0();
    SNode2* BSstrcat_00726070_2();
    bool IsEmpty_008256d0();
};
// @fnv 0x004d0490
// src: XBOX_RETAIL_PDB 0x004d0490
// pdb: InventoryChanges::HasScript | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: bfound, plist, checkedmap, pco, bchecked, pitem, pclist, pchange
}  // namespace fnv_HasScript

bool InventoryChanges::HasScript()
{
    using namespace fnv_HasScript;
    bool bfound9 = false;
    NiTMap_TESObject_bool kMapA(0x25);
    SNode1* pIterVal =
        (SNode1*)((BaseProcess*)reinterpret_cast< ::InventoryChanges*>(this)->GetOriginalContainer())->BaseProcess::GetCurrentProcessData();
    while (pIterVal && !pIterVal->IsEmpty_008256d0() && !bfound9)
    {
        bool seen5;
        SEntry1* entry7 = *pIterVal->GetItem_ref_006815c0();
        seen5 = false;
        if (!((NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt_Class*)&kMapA)->NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(entry7->form, &seen5))
        {
            ((NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_map*)&kMapA)->SetAt(entry7->form, true);
            if (TESScriptableForm_GetFormScript(entry7->form))
            {
                bfound9 = true;
                SEntry2* change = (SEntry2*)GetOrCreateInventoryEntry(entry7->form, 1, 0);
                if (change && change->count + entry7->count == 0)
                    bfound9 = false;
            }
        }
        pIterVal = pIterVal->BSstrcat_00726070_2();
    }
    if (!bfound9)
    {
        SNode2* node5 = reinterpret_cast<SNode2*>(pListofChanges);
        while (node5 && !node5->IsEmpty_008256d0() && !bfound9)
        {
            SEntry2* item = *node5->GetItem_ref_006815c0();
            bool seen8 = false;
            if (item->count && !((NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt_Class*)&kMapA)->NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(item->form, &seen8))
            {
                if (TESScriptableForm_GetFormScript(item->form))
                    bfound9 = true;
            }
            node5 = node5->BSstrcat_00726070_2();
        }
    }
    return bfound9;
}

struct ContainerItemExtra;
struct TESBoundObject;
struct TESForm;
struct InventoryItemEntry
{
    void Save();
    void InitItem(TESForm*);
    bool Compare(InventoryItemEntry*);
    void Copy(InventoryItemEntry*);
    void* __vecDelDtor(unsigned int);
    int m_iCountDelta;
    TESBoundObject* pObj;
    ContainerItemExtra* m_pExtraData;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2254
typedef char _sizecheck_ContainerObject[sizeof(InventoryItemEntry) == 12 ? 1 : -1];
#endif
#line 2255
struct InitFromContainerExtra_Class : public InventoryChanges
{
    void InventoryChanges_InitFromContainerExtra();
};

struct ContNode;
struct GetOriginalContainer_Class
{
    void* InventoryChanges_GetOriginalContainer();
};
ContNode* __fastcall GetPosition_00717e50(void*);
bool __fastcall IsEmpty_Class_008256d0(ContNode*);
InventoryItemEntry** __fastcall GetItem_Class_006815c0(ContNode*);
ContNode* __fastcall BSstrcat_00726070(ContNode*);
struct ItemChange_Class
{
    ItemChange_Class(TESBoundObject*, int);
    char pad[0xc];
};
void* __cdecl GetHealthForm(TESBoundObject*);
struct ContainerItemExtra_View
{
    void ContainerItemExtra_AddToExtraDataList(ExtraDataList*, void*);
};
struct AddHead_Class
{
    void AddHead_005ae3d0(ExtraDataList**);
};
struct AddChangeItem_Class
{
    void AddChangeItem(InventoryStackRecord*, bool);
};

// @fnv 0x004d1610
// src: XBOX_RETAIL_PDB 0x004d1610
// pdb: InventoryChanges::InitFromContainerExtra | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: plist, pcont, pextra, pchange
void InitFromContainerExtra_Class::InventoryChanges_InitFromContainerExtra()
{
    ContNode* pCurrentElementNext = GetPosition_00717e50(((GetOriginalContainer_Class*)this)->InventoryChanges_GetOriginalContainer());
    while (pCurrentElementNext && !IsEmpty_Class_008256d0(pCurrentElementNext))
    {
        InventoryItemEntry* pItem = *GetItem_Class_006815c0(pCurrentElementNext);
        pCurrentElementNext = BSstrcat_00726070(pCurrentElementNext);
        if (pItem->pObj && _FNV_GetFormType((unsigned int)pItem->pObj) != 0x34 && pItem->m_pExtraData)
        {
            ExtraDataList* pextra = (ExtraDataList*)new ExtraDataList;
            pextra->ExtraDataList_SetCount(*(unsigned short*)&pItem->m_iCountDelta);
            ((ContainerItemExtra_View*)pItem->m_pExtraData)->ContainerItemExtra_AddToExtraDataList(pextra, GetHealthForm(pItem->pObj));
            InventoryStackRecord* pchange = (InventoryStackRecord*)new ItemChange_Class(pItem->pObj, 0);
            (*(AddHead_Class**)pchange)->AddHead_005ae3d0(&pextra);
            ((AddChangeItem_Class*)this)->AddChangeItem(pchange, true);
        }
    }
}

struct InventoryChanges_RefV
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void MarkAsModified(unsigned int);
};
struct ExtraDataList_Extra
{
    virtual ~ExtraDataList_Extra();
    void* ExtraDataList_GetLeveledItem();
    void ExtraDataList_RemoveLevelItemExtra();
    short ExtraDataList_GetCount();
};
struct BSSimpleList_VATS_COMMAND_ExtraNode
{
    ExtraDataList_Extra** GetItem_ref_006815c0();
    BSSimpleList_VATS_COMMAND_ExtraNode* BSstrcat_00726070_2();
    bool IsEmpty_008256d0();
    void BSSimpleList_VATS_COMMAND_ref(ExtraDataList_Extra**);
};
struct BSSimpleList_VATS_COMMAND_ItemNode
{
    InventoryStackRecord** GetItem_ref_006815c0();
    BSSimpleList_VATS_COMMAND_ItemNode* BSstrcat_00726070_2();
    bool IsEmpty_008256d0();
    void BSSimpleList_VATS_COMMAND_ref(InventoryStackRecord**);
};
struct InventoryChanges_ItemCount
{
    int BSstrcat_00726070_2();
    void Initialize_006ecd40(int);
};
struct RemoveDefaultLeveledItems_Class
{
    BSSimpleList_VATS_COMMAND_ItemNode* m_pEntryList;
    InventoryChanges_RefV* pRef;
    void InventoryChanges_RemoveDefaultLeveledItems();
};

// Marks pRef as modified, then walks the item list removing extra entries whose GetExtraLeveledItem is true and deleting items left with no count.
// @fnv 0x004d17a0
// src: XBOX_RETAIL_PDB 0x004d17a0
// pdb: InventoryChanges::RemoveDefaultLeveledItems | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: pInvList, pitem, pkFirst, pextra
void RemoveDefaultLeveledItems_Class::InventoryChanges_RemoveDefaultLeveledItems()
{
    pRef->MarkAsModified(0x8000000);
    BSSimpleList_VATS_COMMAND_ItemNode* pkNode = m_pEntryList;
    while (pkNode && !pkNode->IsEmpty_008256d0() && *pkNode->GetItem_ref_006815c0())
    {
        InventoryStackRecord* pItem = *pkNode->GetItem_ref_006815c0();
        BSSimpleList_VATS_COMMAND_ExtraNode* pkExtraNode = (BSSimpleList_VATS_COMMAND_ExtraNode*)pItem->pExtraObjectList;
        while (pkExtraNode && *pkExtraNode->GetItem_ref_006815c0())
        {
            ExtraDataList_Extra* pExtra = *pkExtraNode->GetItem_ref_006815c0();
            if (pExtra)
            {
                if (pExtra->ExtraDataList_GetLeveledItem())
                {
                    pExtra->ExtraDataList_RemoveLevelItemExtra();
                    ((InventoryChanges_ItemCount*)pItem)
                        ->Initialize_006ecd40(((InventoryChanges_ItemCount*)pItem)->BSstrcat_00726070_2() - pExtra->ExtraDataList_GetCount());
                    pkExtraNode->BSSimpleList_VATS_COMMAND_ref(&pExtra);
                    delete pExtra;
                    pkExtraNode = (BSSimpleList_VATS_COMMAND_ExtraNode*)pItem->pExtraObjectList;
                }
                else
                    pkExtraNode = pkExtraNode->BSstrcat_00726070_2();
            }
            else
                pkExtraNode = pkExtraNode->BSstrcat_00726070_2();
        }
        if (pItem && pItem->pExtraObjectList && ((BSSimpleList_VATS_COMMAND_ExtraNode*)pItem->pExtraObjectList)->IsEmpty_008256d0() &&
            !((InventoryChanges_ItemCount*)pItem)->BSstrcat_00726070_2())
        {
            m_pEntryList->BSSimpleList_VATS_COMMAND_ref(&pItem);
            delete pItem;
            pItem = 0;
            pkNode = m_pEntryList;
        }
        else
            pkNode = pkNode->BSstrcat_00726070_2();
    }
}

// Checks the item's extra data list for slot flags 1, 2 or 4 matching type, writes the slot value to result and returns true, else false.
// @fnv 0x004bd8d0
// src: XBOX_RETAIL_PDB 0x004bd8d0
// pdb: ItemChange::HasModEffectActive | InventoryChanges.obj | retail, call graph, medium
// pdb params: eEffect, fValue
// pdb locals: pkFirst, pextra, pweap
bool InventoryStackRecord::SetEquipmentState(unsigned char type, float& pfResult)
{
    InventoryStackRecord* item = *(InventoryStackRecord**)this;
    if (item && *(ExtraDataList**)GetItem_ref_006815c0(item))
    {
        ExtraDataList* extra = (ExtraDataList*)*GetItem_ref_006815c0(item);
        if (extra)
        {
            InventoryStackRecord* slot = *(InventoryStackRecord**)((char*)this + 8);
            if (extra->GetWeaponModSlotActive(1) &&
                (int)((InventoryWeapon*)slot)->GetModEffectForSlot(1) == type)
            {
                pfResult = ((InventoryWeapon*)slot)->GetModValueForSlot(1, 0);
                return true;
            }
            if (extra->GetWeaponModSlotActive(2) &&
                (int)((InventoryWeapon*)slot)->GetModEffectForSlot(2) == type)
            {
                pfResult = ((InventoryWeapon*)slot)->GetModValueForSlot(2, 0);
                return true;
            }
            if (extra->GetWeaponModSlotActive(4) &&
                (int)((InventoryWeapon*)slot)->GetModEffectForSlot(4) == type)
            {
                pfResult = ((InventoryWeapon*)slot)->GetModValueForSlot(4, 0);
                return true;
            }
        }
    }
    return false;
}

struct GetIconPathForSex_stand
{
    const char* GetIconPathForSex(int);
};
struct TESTextureLoader
{
    static const char* __cdecl GetTextureResourceName(TESForm*, TESObjectREFR*);
};
extern StartMenu sMissingImage;
// Returns the biped model icon for the owner NPC's sex, falling back to the texture loader icon or a default.
// @fnv 0x004be200
// src: XBOX_RETAIL_PDB 0x004be200
// pdb: ItemChange::GetIconOne | InventoryChanges.obj | retail, call graph, high
// pdb params: apRef
// pdb locals: powner, pbipedModel, piconFilename, pownerNPC
const char* InventoryStackRecord::GetIconFilename(TESObjectREFR* apRef)
{
    const char* piconFilename = 0;
    TESForm* powner = GetStackRecordExtraForm(this);
    TESBipedModelForm* pbipedModel = dynamic_cast<TESBipedModelForm*>((TESBoundObject*)*(void**)((char*)this + 8));
    if (powner && pbipedModel)
    {
        TESNPC* pownerNPC = dynamic_cast<TESNPC*>(powner);
        if (pownerNPC)
            piconFilename = ((GetIconPathForSex_stand*)pbipedModel)->GetIconPathForSex(pownerNPC->GetSex());
    }
    if (!piconFilename || !piconFilename[0])
        piconFilename =
            TESTextureLoader::GetTextureResourceName((TESForm*)(TESBoundObject*)*(void**)((char*)this + 8), apRef);
    if (!piconFilename || !piconFilename[0])
        return static_cast<const StartMenu&>(sMissingImage).GetMenuTitle();
    return piconFilename;
}

class Actor;
class NiMatrix3;
class NiPoint3;
class NiQuaternion;
class TESForm;
class hkVector4;
namespace fnv_ItemChange_LoadGame_ {
struct SaveLoadFile;
struct blob4
{
    char b[4];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2494
typedef char _sizecheck_BGSLoadGameBuffer[sizeof(BGSLoadGameBuffer) == 16 ? 1 : -1];
typedef char _sizecheck_BGSLoadFormBuffer[sizeof(BGSLoadFormBuffer) == 48 ? 1 : -1];
#endif
#line 2496
struct ItemChange_LoadGame__Class : public InventoryStackRecord
{
    void ItemChange_LoadGame_(BGSLoadFormBuffer*);
};

TESForm* GetFormByID(unsigned int);
struct SoundListView
{
    void AddTail(char* const&);
};
struct ExtraDataList_stand
{
    void LoadGame(BGSLoadFormBuffer*);
};

// @fnv 0x004bee00
// src: COMMUNITY 0x004bee00
// pdb: InventoryChanges::LoadGame | InventoryChanges.obj | debug, object-file run extension, low
// pdb params: apLoadGameBuffer
// pdb locals: ioldChangeFlags, ichangeFlags, pform, isaveGameCount, iloop, pitemChange
void ItemChange_LoadGame__Class::ItemChange_LoadGame_(BGSLoadFormBuffer* apLoadGameBuffer)
{
    unsigned int iExtraDataCount;
    *(TESBoundObject**)((char*)this + 8) =
        dynamic_cast<TESBoundObject*>((::TESForm*)GetFormByID(apLoadGameBuffer->ReadFormIdentifier()));
    apLoadGameBuffer->ReadTypedData((void*)((char*)this + 4), 4);
    ((InventoryStackRecord*)this)->ClearExtraDataList();
    iExtraDataCount = apLoadGameBuffer->ReadElementCount();
    if (iExtraDataCount)
    {
        if (!*(SL**)this)
            *(SL**)this = new SL;
        for (unsigned int iIndex = 0; iIndex < iExtraDataCount; iIndex++)
        {
            ExtraDataList* pextraDataList = (ExtraDataList*)new ExtraDataList;
            ((ExtraDataList_stand*)pextraDataList)->LoadGame(apLoadGameBuffer);
            (*(SoundListView**)this)->AddTail(reinterpret_cast<char* const&>(pextraDataList));
        }
    }
}
}  // namespace fnv_ItemChange_LoadGame_

struct MagicTargetDispel : MagicTarget
{
    void Dispel(TESBoundObject*, bool);
};
struct ActorDispelView : MobileObject, MagicCaster, MagicTargetDispel
{
};
struct InventoryChanges_inode
{
    InventoryStackRecord** GetItem_Class_006815c0();
    InventoryChanges_inode* BSstrcat_00726070();
};
struct InventoryChanges_enode
{
    ExtraDataList** GetItem_Class_006815c0();
    InventoryChanges_enode* BSstrcat_00726070();
};
struct RemoveWorn_Class_004c0cf0
{
    void InventoryChanges_RemoveWorn(bool*, unsigned int, int, Actor*, ExtraDataList*, int, bool, InventoryStackRecord*, int);
};

// Iterates the inventory list, dispels worn items from the actor and removes them, restarting the walk when an entry is removed.
// @fnv 0x004bfe50
// src: XBOX_DEBUG_PDB 0x004bfe50
// pdb: InventoryChanges::RemoveAllObjectsWorn | InventoryChanges.obj | debug, call graph (shared callers), high
// pdb params: abSkipCanNotWear, apRef
// pdb locals: pInvList, pitem, pact, bremoved, iwornCount, pextraList
void InventoryChanges::RemoveWornItems(bool abSkipCanNotWear, TESObjectREFR* apRef)
{
    InventoryChanges_inode* pInvNode;
    pInvNode = (InventoryChanges_inode*)pListofChanges;
    while (pInvNode)
    {
        InventoryStackRecord* pitem = *pInvNode->GetItem_Class_006815c0();
        if (pitem)
        {
            bool bremoved = false;
            ActorDispelView* pact = (ActorDispelView*)apRef;
            if (pitem->ItemChange_GetWorn(false))
            {
                int iwornCount = 1;
                ExtraDataList* pextra = 0;
                for (InventoryChanges_enode* pExtraNode = (InventoryChanges_enode*)pitem->pExtraObjectList;
                     pExtraNode && *pExtraNode->GetItem_Class_006815c0(); pExtraNode = pExtraNode->BSstrcat_00726070())
                {
                    if ((*pExtraNode->GetItem_Class_006815c0())->ExtraDataList_GetWorn(false))
                    {
                        iwornCount = (*pExtraNode->GetItem_Class_006815c0())->ExtraDataList_GetCount();
                        pextra = *pExtraNode->GetItem_Class_006815c0();
                        break;
                    }
                }
                if (pact)
                    pact->Dispel((TESBoundObject*)((InventorychangesOffset08View*)pitem)->GetFlags(), true);
                ((RemoveWorn_Class_004c0cf0*)this)
                    ->InventoryChanges_RemoveWorn(&bremoved, ((InventorychangesOffset08View*)pitem)->GetFlags(), iwornCount, (Actor*)pact, pextra, 0, true,
                                   pitem, 0);
                if (bremoved)
                    pInvNode = (InventoryChanges_inode*)pListofChanges;
                else
                    pInvNode = pInvNode->BSstrcat_00726070();
            }
            else
            {
                pInvNode = pInvNode->BSstrcat_00726070();
            }
        }
        else
        {
            pInvNode = pInvNode->BSstrcat_00726070();
        }
    }
}

int __fastcall FNV_GetFormType(TESForm*);
bool __fastcall GetFlag_004c94d0(TESForm*);
bool __fastcall IsFlag80Clear(TESForm*);

struct TESBipedModelForm_GetPlayable_Class : public TESBipedModelForm
{
    bool TESBipedModelForm_GetPlayable();
};
struct Flt
{
    operator unsigned int() const;
};


// Counts inventory items, optionally skipping non-playable forms, and removes entries whose count is negative.
// @fnv 0x004c8fd0
// src: XBOX_RETAIL_PDB 0x004c8fd0
// pdb: InventoryChanges::GetCount | InventoryChanges.obj | retail, call graph, medium
// pdb params: abcountplayable
// pdb locals: icount, bflag, pkFirst, itempcount, plist, pobject, pObj, ioriginalcount, pbipedForm, pitem, iorgCount, bcontinue
int InventoryChanges::InventoryChanges_GetCount(bool abcountplayable)
{
    int icount = 0;
    bool bHasResultObj;
    BSSimpleList<InventoryStackRecord*>* pkCurrentObject;
    int itempcount;
    if (reinterpret_cast< ::InventoryChanges*>(this)->GetOriginalContainer())
    {
        BSSimpleList<InventoryItemEntry*>* pCurrentElementNext =
            (BSSimpleList<InventoryItemEntry*>*)GetPosition_00717e50(reinterpret_cast< ::InventoryChanges*>(this)->GetOriginalContainer());
        while (pCurrentElementNext && pCurrentElementNext->GetItem())
        {
            InventoryItemEntry* pobject = pCurrentElementNext->GetItem();
            TESLevItem* pObj = dynamic_cast<TESLevItem*>(pobject->pObj);
            TESBipedModelForm* pbipedForm = 0;
            int ioriginalcount = reinterpret_cast< ::InventoryChanges*>(this)->GetOriginalContainer()->GetObjectCount((TESObject*)pobject->pObj);
            if (!abcountplayable)
            {
                switch (FNV_GetFormType((TESForm*)pobject->pObj))
                {
                case 41:
                    if (!GetFlag_004c94d0((TESForm*)pobject->pObj))
                        pobject = 0;
                    break;
                case 40:
                    if (!IsFlag80Clear((TESForm*)pobject->pObj))
                        pobject = 0;
                    break;
                default:
                    pbipedForm = TESBipedModelForm::GetFormAsBipedModel((TESForm*)pobject->pObj);
                    if (pbipedForm && !((TESBipedModelForm_GetPlayable_Class*)pbipedForm)->TESBipedModelForm_GetPlayable())
                        pobject = 0;
                    break;
                }
            }
            if (pobject && !pObj)
            {
                InventoryStackRecord* pitem = GetOrCreateInventoryEntry(pobject->pObj, true, false);
                int iAbsCount = ioriginalcount;
                if (iAbsCount < 0)
                    iAbsCount *= -1;
                if (pitem && pitem->iNumber + iAbsCount > 0 &&
                    (ioriginalcount >= 0 || !pitem || pitem->BSstrcat_00726070() > ioriginalcount))
                {
                    if (pitem->pExtraObjectList && pitem->pExtraObjectList->GetItem())
                    {
                        icount += ((InventoryStackRecord*)pitem)->CountAndPruneEntries();
                        if (pitem->HasStolenData())
                            icount++;
                        if (pitem->ItemChange_GetExtraTotalCount(false) <
                                ioriginalcount + pitem->iNumber &&
                            pitem->pExtraObjectList->GetItem() && !pitem->ItemChange_GetWorn(false) &&
                            !pitem->pExtraObjectList->GetItem()->HasExtraDataType0x2F())
                            icount++;
                    }
                    else
                    {
                        icount++;
                    }
                }
                else if (!pitem)
                {
                    icount++;
                }
            }
            pCurrentElementNext = pCurrentElementNext->GetNext();
        }
    }
    pkCurrentObject = *(BSSimpleList<InventoryStackRecord*>**)this;
    itempcount = icount;
    bHasResultObj = true;
    while (pkCurrentObject && pkCurrentObject->GetItem())
    {
        InventoryStackRecord* pitem = pkCurrentObject->GetItem();
        bHasResultObj = true;
        bool bcontinue = true;
        if (pitem)
        {
            if ((unsigned int)*(const Flt*)pitem &&
                ((BSSimpleList<ExtraDataList*>*)(unsigned int)*(const Flt*)pitem)->GetItem() &&
                ((BSSimpleList<ExtraDataList*>*)(unsigned int)*(const Flt*)pitem)->GetItem()->HasExtraDataType0x2F())
                bcontinue = true;
            else if (reinterpret_cast< ::InventoryChanges*>(this)->GetOriginalContainer() &&
                     reinterpret_cast< ::InventoryChanges*>(this)->GetOriginalContainer()->HasObjectOfType((TESObject*)pitem->pContainerObj))
                bcontinue = false;
            TESBipedModelForm* pbipedForm = 0;
            if (!abcountplayable)
            {
                switch (FNV_GetFormType((TESForm*)((InventorychangesOffset08View*)pitem)->GetFlags()))
                {
                case 41:
                    if (!GetFlag_004c94d0((TESForm*)((InventorychangesOffset08View*)pitem)->GetFlags()))
                        bcontinue = false;
                    break;
                case 40:
                    if (!IsFlag80Clear((TESForm*)((InventorychangesOffset08View*)pitem)->GetFlags()))
                        bcontinue = false;
                    break;
                default:
                    pbipedForm = TESBipedModelForm::GetFormAsBipedModel((TESForm*)((InventorychangesOffset08View*)pitem)->GetFlags());
                    if (pbipedForm)
                        bcontinue = ((TESBipedModelForm_GetPlayable_Class*)pbipedForm)->TESBipedModelForm_GetPlayable();
                    break;
                }
            }
        }
        if (pitem && pitem->iNumber > 0 && bcontinue)
        {
            icount += ((InventoryStackRecord*)pitem)->CountAndPruneEntries();
            if (pitem->HasStolenData())
                icount++;
            if (pitem->ItemChange_GetExtraTotalCount(false) < pitem->iNumber)
                icount++;
            if (pitem->BSstrcat_00726070() < 0 &&
                !((unsigned int)*(const Flt*)pitem &&
                  ((BSSimpleList<ExtraDataList*>*)(unsigned int)*(const Flt*)pitem)->GetItem() &&
                  ((BSSimpleList<ExtraDataList*>*)(unsigned int)*(const Flt*)pitem)->GetItem()->HasExtraDataType0x2F()))
            {
                (*(BSSimpleList<InventoryStackRecord*>**)this)->Remove(pitem);
                ((InventoryStackRecord*)pitem)->ClearExtraDataList();
                delete pitem;
                icount = itempcount;
                pkCurrentObject = *(BSSimpleList<InventoryStackRecord*>**)this;
                if (pkCurrentObject && pkCurrentObject->GetItem())
                    pitem = pkCurrentObject->GetItem();
                else
                    pitem = 0;
                bHasResultObj = false;
            }
        }
        if (bHasResultObj)
            pkCurrentObject = pkCurrentObject->GetNext();
    }
    return icount + 1;
}

struct HasObjectId_ContEntry
{
    int count;
    ::TESBoundObject* pObj;
};
struct HasObjectId_ContNode
{
    bool IsEmpty_008256d0();
    HasObjectId_ContEntry** GetItem_ref_006815c0();
    HasObjectId_ContNode* BSstrcat_00726070_2();
};

struct InventoryChanges_ExtraNode
{
    ::ExtraDataList** GetItem_ref_006815c0();
    InventoryChanges_ExtraNode* BSstrcat_00726070_2();
};
struct HasObjectId_ChangeNode
{
    bool IsEmpty_008256d0();
    ::InventoryStackRecord** GetItem_ref_006815c0();
    HasObjectId_ChangeNode* BSstrcat_00726070_2();
};
// @fnv 0x004cfe20
// src: XBOX_RETAIL_PDB 0x004cfe20
// pdb: InventoryChanges::HasObjectId | InventoryChanges.obj | retail, call graph, high
// pdb params: aId
// pdb locals: pObj, pchange, iamount, pListInv, pList, pitem, pkFirst, pextra
bool InventoryChanges::HasItem(unsigned int aId)
{
    ::TESBoundObject* pObj;
    ::InventoryStackRecord* pitem = 0;
    pObj = 0;
    int iProcessIndex = 0;
    HasObjectId_ContNode* pList = reinterpret_cast<HasObjectId_ContNode*>(GetOriginalContainer()->GetPosition_00717e50());
    while (pList && !pList->IsEmpty_008256d0())
    {
        pObj = (*pList->GetItem_ref_006815c0())->pObj;
        if (pObj && ((::TESForm*)pObj)->GetFormID() == aId)
        {
            ::InventoryStackRecord* pchange = GetOrCreateInventoryEntry(pObj, 1, 0);
            if ((*pList->GetItem_ref_006815c0())->count < 0)
            {
                return true;
            }
            else
            {
                if (pchange && pchange->BSstrcat_00726070() + (*pList->GetItem_ref_006815c0())->count)
                    iProcessIndex += pchange->BSstrcat_00726070() + (*pList->GetItem_ref_006815c0())->count;
                else
                    iProcessIndex += (*pList->GetItem_ref_006815c0())->count;
            }
            if (iProcessIndex > 0)
                return true;
        }
        pList = pList->BSstrcat_00726070_2();
    }
    HasObjectId_ChangeNode* pListInv = (HasObjectId_ChangeNode*)pListofChanges;
    while (pListInv && !pListInv->IsEmpty_008256d0())
    {
        pitem = *pListInv->GetItem_ref_006815c0();
        InventoryChanges_ExtraNode* pkCurrentObject = *(InventoryChanges_ExtraNode**)pitem;
        while (pkCurrentObject && *pkCurrentObject->GetItem_ref_006815c0())
        {
            ::ExtraDataList* pextra = *pkCurrentObject->GetItem_ref_006815c0();
            if (pextra && pextra->ExtraDataList_GetReferencePointer() &&
                pextra->ExtraDataList_GetReferencePointer()->GetFormID() == aId)
                return true;
            pkCurrentObject = pkCurrentObject->BSstrcat_00726070_2();
        }
        pListInv = pListInv->BSstrcat_00726070_2();
    }
    return false;
}

struct SetPoison_Class
{
    void SetExtra(void*);
};

// If the perk list's first perk exists and its check returns false, calls SetExtra on that perk with apExtra.
// @fnv 0x004bdd20
// src: XBOX_RETAIL_PDB 0x004bdd20
// pdb: ItemChange::SetPoison | InventoryChanges.obj | retail, object-file gap fill, high
// pdb params: apPoison
// pdb locals: pkFirst, pextra
void InventoryStackRecord::SetPoison(void* apPoison)
{
    BSSimpleList<BGSPerk*>* pk = reinterpret_cast<BSSimpleList<BGSPerk*>*>(*reinterpret_cast<void**>(this));
    if (pk && pk->GetItem())
    {
        BGSPerk* item = pk->GetItem();
        if (item)
        {
            if (!reinterpret_cast<GetPoison_Class*>(item)->ExtraDataList_GetPoison())
                reinterpret_cast<SetPoison_Class*>(item)->SetExtra(apPoison);
        }
    }
}

struct SaveGame_Class
{
    void ExtraDataList_SaveGame(BGSSaveFormBuffer*);
};
// @fnv 0x004bed60
// pdb: InventoryChanges::SaveGame | InventoryChanges.obj | debug, object-file run extension, low
// pdb params: apSaveGameBuffer
// pdb locals: ichangeFlags, pform, plist, isaveGameBufferPos, isaveGameCount, pitemChange
void InventoryStackRecord::SavePerkList(BGSSaveFormBuffer* buffer)
{
    buffer->SerializeFormData(pContainerObj, 0);
    buffer->SaveData((char*)this + 4, 4, 0);
    unsigned int count = 0;
    unsigned int total = buffer->StartVariableSizedValue();
    BSSimpleList<BGSPerk*>* node = reinterpret_cast<BSSimpleList<BGSPerk*>*>(pExtraObjectList);
    while (node)
    {
        BGSPerk* perk = node->GetItem();
        if (perk)
        {
            ((SaveGame_Class*)perk)->ExtraDataList_SaveGame(buffer);
            ++count;
        }
        node = node->GetNext();
    }
    buffer->BGSSaveGameBuffer_SaveVariableSizedValue((int)count, total);
}

struct SpawnedEntry
{
    unsigned int unk00;
    unsigned int unk04;
    SpawnedEntry();
};

struct ImageSpaceManager
{
    SpawnedEntry* m_afEntries;
    unsigned int unk04;
    unsigned int m_08;
    unsigned int unk0C;
    ContNode* Modelloader_GetReferencedThis();
    void ItemChange_Copy2(ImageSpaceManager* src);
};

// @fnv 0x004bc810
// src: XBOX_DEBUG_PDB 0x004bc810
// pdb: ItemChange::Copy | InventoryChanges.obj | debug, object-file gap fill, medium
// pdb params: apCopy
// pdb locals: pExtra, pkFirst
void ImageSpaceManager::ItemChange_Copy2(ImageSpaceManager* apSource)
{
    if (apSource != 0)
    {
        this->m_08 = apSource->m_08;
        this->m_afEntries = new SpawnedEntry();
        SpawnedEntry* head7;
        ContNode* cur;
        head7 = apSource->m_afEntries;
        cur = apSource->Modelloader_GetReferencedThis();
        goto check;
    advance:
        cur = BSstrcat_00726070(cur);
    check:
        if (cur != 0)
        {
            if (*GetItem_Class_006815c0(cur) != 0)
            {
                reinterpret_cast<AddHead_Class*>(this->Modelloader_GetReferencedThis())
                    ->AddHead_005ae3d0(reinterpret_cast<ExtraDataList**>(GetItem_Class_006815c0(cur)));
                goto advance;
            }
        }
    end:;
    }
}


// Walks a node list, returning the first non-negative value from GetExtraByteValue, or -1 if none is found.
// @fnv 0x004bd7a0
// src: XBOX_RETAIL_PDB 0x004bd7a0
// pdb: ItemChange::GetHotKey | InventoryChanges.obj | retail, call graph (shared callers), high
// pdb locals: ivalue, pextraList
int InventoryStackRecord::GetIndex()
{
    int result = -1;
    for (ExtraNode* cur = reinterpret_cast<ExtraNode*>(Modelloader_GetReferencedThis()); result < 0 && cur != 0 && *GetItem_ref_006815c0(cur) != 0; cur = BSstrcat_00726070_2(cur))
    {
        if (((ExtraShell_inventorychanges*)*GetItem_ref_006815c0(cur))->GetExtraByteValue() >= 0)
        {
            result = ((ExtraShell_inventorychanges*)*GetItem_ref_006815c0(cur))->GetExtraByteValue();
        }
    }
    return result;
}

class B4BDF00Form
{
  public:
    int GetFormType();
};

unsigned int __cdecl GetFormHealth(B4BDF00Form* pkWeapon);

class B4BDF00Data;

float __cdecl CombatFormulas_CalcWeaponDamage(void* apActor, B4BDF00Form* pkWeapon, float fScale, float afDamageMultiplier, int abIgnoreFatigue, int abIgnoreExplosion,
                           B4BDF00Data* pkData, int abUseCurrentAmmo);

class B4BDF00Data
{
  public:
    float ItemChange_GetItemHealth(int iIndex);
    float ItemChange_GetModifiedAttackDamage(void* apActor, float afDamageMultiplier, bool abIgnoreExplosion);

    int unk00;
    int unk04;
    B4BDF00Form* m_pkForm;
};

// If m_pkForm is form type 0x28, computes a scale from two values and forwards it to CalcWeaponDamage; otherwise returns 0.0f.
// @fnv 0x004bdf00
// src: XBOX_DEBUG_PDB 0x004bdf00
// pdb: ItemChange::GetModifiedAttackDamage | InventoryChanges.obj | debug, call graph, high
// pdb params: apActor, afDamageMultiplier, abIgnoreExplosion
// pdb locals: pweap, fcondition
float B4BDF00Data::ItemChange_GetModifiedAttackDamage(void* apActor, float afDamageMultiplier, bool abIgnoreExplosion)
{
    if (m_pkForm->GetFormType() == 0x28)
    {
        B4BDF00Form* pkWeapon = m_pkForm;
        float fScale = ItemChange_GetItemHealth(0) / GetFormHealth(pkWeapon);
        return CombatFormulas_CalcWeaponDamage(apActor, pkWeapon, fScale, afDamageMultiplier, 0, abIgnoreExplosion, this, 1);
    }
    else
    {
        m_pkForm->GetFormType();
    }
    return 0.0f;
}

extern float kFloat_m1_01012054;
extern double _gModifierZero_01012060;
struct BookForm
{
    unsigned int GetFormType_00401170();
    float TESObjectARMO_GetArmorRating();
};
unsigned int __cdecl GetFormHealth(BookForm*);
float __cdecl CalcArmorRating(unsigned short, float);
void __cdecl GetConditionPercent_00476b20(float);
struct ItemChangeCalc
{
    int unknown00;
    int unknown04;
    BookForm* item;
    float ItemChange_GetItemHealth(int);
    void ItemChange_GetModifiedArmorRating(int apActor);
};
// Computes a value from the item's form type and count, then passes the result to GetConditionPercent_00476b20.
// @fnv 0x004bdf90
// src: XBOX_DEBUG_PDB 0x004bdf90
// pdb: ItemChange::GetModifiedArmorRating | InventoryChanges.obj | debug, call graph, high
// pdb params: apActor
// pdb locals: fvalue, fbaseHealth, fcondition, parmor
void ItemChangeCalc::ItemChange_GetModifiedArmorRating(int apActor)
{
    float result = kFloat_m1_01012054;
    if (item->GetFormType_00401170() == 0x18)
    {
        BookForm* current = item;
        float count = (float)GetFormHealth(current);
        float multiplier = (float)(count == _gModifierZero_01012060 ? 0.0 : ItemChange_GetItemHealth(0) / count);
        result = CalcArmorRating((unsigned short)current->TESObjectARMO_GetArmorRating(), multiplier);
    }
    GetConditionPercent_00476b20(result);
}

struct ExtraListFlagger
{
    void SetFlagBits(bool, bool);
};
struct ExtraListDeleter
{
    virtual ~ExtraListDeleter();
};

// Adds a new extra data list with flag bits set, or removes the matching list entry and optionally deletes it.
// @fnv 0x004be3d0
// src: XBOX_DEBUG_PDB 0x004be3d0
// pdb: ItemChange::SetWorn | InventoryChanges.obj | debug, call graph, medium
// pdb params: abflag, ableft, abdelete
// pdb locals: pworn, pkFirst, pExtra
void InventoryStackRecord::SetExtraListFlag(bool abNew, bool abFlag, bool abDelete)
{
    if (abNew)
    {
        ExtraDataList* pNewList = new ExtraDataList;
        ((ExtraListFlagger*)pNewList)->SetFlagBits(1, abFlag);
        if (!pExtraObjectList)
        {
            pExtraObjectList = new BSSimpleList<ExtraDataList*>;
        }
        pExtraObjectList->AddHead(pNewList);
    }
    else if (this->ItemChange_GetWorn(abFlag))
    {
        BSSimpleList<ExtraDataList*>* pIter = pExtraObjectList;
        while (pIter && pIter->GetItem())
        {
            ExtraDataList* pExtra = pIter->GetItem();
            if (pExtra && pExtra->ExtraDataList_GetWorn(abFlag))
            {
                pIter->Remove(pExtra);
                if (abDelete)
                {
                    delete (ExtraListDeleter*)pExtra;
                }
                break;
            }
            pIter = pIter->GetNext();
        }
    }
}

struct InventoryChanges_RefBase
{
    TESBoundObject* GetFlags();
};

struct RemoveHotKeyItem_Extra
{
    char GetHotKey();
    void RemoveHotKey();
    bool IsEmpty();
    short GetCount();
    int ItemsInList();
};

struct BSSimpleList_VATS_COMMAND_ExtraList
{
    RemoveHotKeyItem_Extra* item;
    BSSimpleList_VATS_COMMAND_ExtraList* next;
    ~BSSimpleList_VATS_COMMAND_ExtraList();
    RemoveHotKeyItem_Extra*& GetItem();
    BSSimpleList_VATS_COMMAND_ExtraList* GetNext();
    bool IsEmpty();
    void Remove(RemoveHotKeyItem_Extra* const& item);
};



struct BSSimpleList_VATS_COMMAND_ChangeList
{
    void Remove(InventoryStackRecord* const& item);
};

struct RemoveHotKeyItem_Inv
{
    BSSimpleList_VATS_COMMAND_ChangeList* m_pEntryList;
    TESObjectREFR* pRef;
    float m_fTotalWeight;
    float m_fArmorWeight;
    bool m_bChanged;
    InventoryStackRecord* GetObjectInList(TESBoundObject*, int, int);
    void InventoryChanges_RemoveHotKeyItem(InventoryChanges_RefBase* apItem, int aiHotkey);
};

// @fnv 0x004bf330
// src: XBOX_RETAIL_PDB 0x004bf330
// pdb: InventoryChanges::RemoveHotKeyItem | InventoryChanges.obj | retail, object-file run extension, high
// pdb params: apItem, aiHotkey
// pdb locals: pItemGroup, pkFirst, pextra
void RemoveHotKeyItem_Inv::InventoryChanges_RemoveHotKeyItem(InventoryChanges_RefBase* apItem, int aiHotkey)
{
    InventoryStackRecord* pChange = GetObjectInList(apItem->GetFlags(), 1, 0);
    if (pChange)
    {
        BSSimpleList_VATS_COMMAND_ExtraList* pNode = reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraList*&>(pChange->pExtraObjectList);
        while (pNode)
        {
            RemoveHotKeyItem_Extra* pExtra = pNode->GetItem();
            if (pExtra && ((aiHotkey != -1 && pExtra->GetHotKey() == aiHotkey) ||
                           (aiHotkey == -1 && pExtra->GetHotKey() >= 0)))
            {
                pExtra->RemoveHotKey();
                if (pExtra->IsEmpty() || (pExtra->GetCount() > 1 && pExtra->ItemsInList() == 1))
                {
                    reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraList*&>(pChange->pExtraObjectList)->Remove(pExtra);
                    pNode = reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraList*&>(pChange->pExtraObjectList);
                }
                else
                {
                    pNode = pNode->GetNext();
                }
            }
            else
            {
                pNode = pNode->GetNext();
            }
        }
        if (reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraList*&>(pChange->pExtraObjectList) && reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraList*&>(pChange->pExtraObjectList)->IsEmpty())
        {
            delete reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraList*&>(pChange->pExtraObjectList);
            reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraList*&>(pChange->pExtraObjectList) = 0;
            if (!pChange->BSstrcat_00726070())
            {
                m_pEntryList->Remove(pChange);
                delete pChange;
            }
        }
    }
}

extern const char g_inventoryChangesSourceFilename[];

// pdb: class InventoryIterator, size 0x18 (here 0x1), 4 members
struct InventoryIterator
{
    ~InventoryIterator();
};

struct ExtraListTyped
{
    char GetListType();
};

struct ExtraListNode
{
    ExtraListTyped** GetItem();
    ExtraListNode* GetNext();
};

struct ItemChangeLists : public InventoryStackRecord
{
    ExtraListNode* GetExtraLists();
};

struct InventoryChangesIter : public InventoryChanges
{
    InventoryIterator* CreateIterator();
    InventoryStackRecord* NextItem(InventoryIterator* apIter);
    InventoryStackRecord* InventoryChanges_GetHotKeyItem(int aiKey);
};

// Iterates inventory changes and returns the first entry whose extra list has the given list type, deleting skipped entries.
// @fnv 0x004bf4b0
// src: XBOX_RETAIL_PDB 0x004bf4b0
// pdb: InventoryChanges::GetHotKeyItem | InventoryChanges.obj | retail, call graph, high
// pdb params: aiKey
// pdb locals: pitem, tempMemContext, bdone, photkey, i, pextraList
InventoryStackRecord* InventoryChangesIter::InventoryChanges_GetHotKeyItem(int aiKey)
{
    AutoMemContext memContext2((MEM_CONTEXT)0x36, true, g_inventoryChangesSourceFilename, 0x76a);
    InventoryIterator* pIter6 = CreateIterator();
    InventoryStackRecord* pEntry = 0;
    do
    {
        pEntry = NextItem(pIter6);
        if (pEntry)
        {
            for (ExtraListNode* pNode = static_cast<ItemChangeLists*>(pEntry)->GetExtraLists();
                 pNode && *pNode->GetItem(); pNode = pNode->GetNext())
            {
                char cType = (*pNode->GetItem())->GetListType();
                if (cType == aiKey)
                {
                    delete pIter6;
                    return pEntry;
                }
            }
            delete pEntry;
        }
    } while (pEntry);
    delete pIter6;
    return 0;
}

struct TESForm;
struct TESBoundObject;
int __fastcall FNV_GetFormType(TESForm*);

struct InventoryChanges_ContEntry
{
    int count;
    TESBoundObject* pObj;
};
struct InventoryChanges_ContNode
{
    InventoryChanges_ContEntry** GetItem_Class_006815c0();
    InventoryChanges_ContNode* BSstrcat_00726070();
};

struct InventoryChanges_Change
{
    void* m_pExtraDataLists;
    int m_iCountChange;
    TESBoundObject* m_pItemObject;
    int BSstrcat_00726070();
};
struct InventoryChanges_ChangeNode
{
    InventoryChanges_Change** GetItem_Class_006815c0();
    InventoryChanges_ChangeNode* BSstrcat_00726070();
};
struct GetObjectbyType_Inv
{
    InventoryChanges_ChangeNode* m_pEntryList;
    TESContainer* InventoryChanges_GetOriginalContainer();
    InventoryChanges_Change* GetObjectInList(TESBoundObject*, int, int);
    TESBoundObject* FindFirstItemOfType(int aeFormID, int* ainumb);
};

// @fnv 0x004c6ba0
// src: XBOX_RETAIL_PDB 0x004c6ba0
// pdb: InventoryChanges::GetObjectbyType | InventoryChanges.obj | retail, call graph (shared callers), high
// pdb params: aeFormID, ainumb
// pdb locals: pObj, pListInv, pList, pitem
TESBoundObject* GetObjectbyType_Inv::FindFirstItemOfType(int aeFormID, int* ainumb)
{
    InventoryChanges_ContNode* pNode = reinterpret_cast<InventoryChanges_ContNode*>(InventoryChanges_GetOriginalContainer()->GetPosition_00717e50());
    InventoryChanges_Change* pChange;
    TESBoundObject* pForm = 0;
    InventoryChanges_ChangeNode* pChangeNode4;

    while (pNode && !pForm && *pNode->GetItem_Class_006815c0())
    {
        pForm = (*pNode->GetItem_Class_006815c0())->pObj;
        if (pForm && FNV_GetFormType((TESForm*)pForm) == aeFormID)
        {
            pChange = GetObjectInList(pForm, 1, 0);
            if (!pChange || (pChange && pChange->BSstrcat_00726070() + (*pNode->GetItem_Class_006815c0())->count))
            {
                if (pChange)
                    *ainumb = pChange->BSstrcat_00726070() + (*pNode->GetItem_Class_006815c0())->count;
                else
                    *ainumb = (*pNode->GetItem_Class_006815c0())->count;
            }
        }
        else
        {
            pForm = 0;
        }
        pNode = pNode->BSstrcat_00726070();
    }

    pChangeNode4 = m_pEntryList;
    while (pChangeNode4 && !pForm && *pChangeNode4->GetItem_Class_006815c0())
    {
        pForm = (*pChangeNode4->GetItem_Class_006815c0())->m_pItemObject;
        if (pForm && FNV_GetFormType((TESForm*)pForm) == aeFormID)
        {
            if (!InventoryChanges_GetOriginalContainer()->HasObjectOfType(reinterpret_cast<TESObject*>(pForm)))
            {
                if ((*pChangeNode4->GetItem_Class_006815c0())->BSstrcat_00726070() > 0)
                    *ainumb = (*pChangeNode4->GetItem_Class_006815c0())->BSstrcat_00726070();
            }
        }
        else
        {
            pForm = 0;
        }
        pChangeNode4 = pChangeNode4->BSstrcat_00726070();
    }
    return pForm;
}

extern float g_fResetValue;

class RemoveItemType_Class
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    float m_08;
    float m_0c;

    int CallA(int aeFormID, int* ainumb);
    void CallB(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
    void InventoryChanges_RemoveItemType(int aeType, unsigned char abStealing, int ainumber);
};

// @fnv 0x004c6d40
// src: XBOX_RETAIL_PDB 0x004c6d40
// pdb: InventoryChanges::RemoveItemType | InventoryChanges.obj | retail, call graph, high
// pdb params: aeType, abStealing, ainumber
// pdb locals: pobject, inum
void RemoveItemType_Class::InventoryChanges_RemoveItemType(int aeType, unsigned char abStealing, int ainumber)
{
    int ptr;
    int cnt;
    m_0c = m_08;
    m_08 = g_fResetValue;
    ptr = 0;
    cnt = 0;
    while (ainumber > 0)
    {
        ptr = CallA(aeType, &cnt);
        if (cnt > ainumber)
        {
            cnt = ainumber;
        }
        CallB(0, ptr, abStealing, cnt, 0, 0, 0, 0, 0, 1, 0, 0);
        ainumber -= cnt;
    }
}

struct NiMatrix3Helper
{
    float xx, xy, xz, yx, yy, yz, zx, zy, zz;
    void GetItem_ref_006815c0();
    void FromEulerAnglesXYZ(float, float, float);
    NiPoint3 Transform_004b4500_2(const NiPoint3&);
};
struct PlacedRef : TESObjectREFR
{
    void* GetWorldSpace(int, bool, bool);
    ExtraDataList* GetDevice();
};
struct PlacedExtra
{
    void ExtraDataList_SetCount(unsigned short);
};
struct DataHandler
{
    PlacedRef* CreateReferenceAtLocation(void*, const NiPoint3&, const NiPoint3&, TESObjectCELL*, void*);
};
extern DataHandler* g_dataHandler;
struct Placement
{
    PlacedRef* InventoryChanges_DropItemIntoWorld(PlacedRef*, void*, int, int, NiPoint3*, NiPoint3*);
};
// @fnv 0x004c6dd0
// src: XBOX_DEBUG_PDB 0x004c6dd0
// pdb: InventoryChanges::DropItemIntoWorld | InventoryChanges.obj | debug, call graph, high
// pdb params: apRef, apObject, ainumber, apCreatedRef, apPoint, apRotate
// pdb locals: angle, pObjectRef, point, angleOnRef, inFrontAndUp, rot
PlacedRef* Placement::InventoryChanges_DropItemIntoWorld(PlacedRef* apRef, void* apObject, int ainumber, int apCreatedRef, NiPoint3* apPoint,
                                  NiPoint3* apRotate)
{
    NiPoint3 position;
    if (apPoint)
    {
        position.x = apPoint->x;
        position.y = apPoint->y;
        position.z = apPoint->z;
    }
    else
    {
        memcpy(&position, static_cast<const TESObjectREFR*>(apRef)->GetPos(), sizeof(position));
        float angle[3];
        memcpy(angle, &apRef->GetAngleOnReference(), sizeof(angle));
        NiMatrix3Helper matrix2;
        matrix2.GetItem_ref_006815c0();
        matrix2.FromEulerAnglesXYZ(angle[0], angle[1], angle[2]);
        NiPoint3 offset(0.0f, 50.0f, 30.0f);
        position.AddTo_0063c8a0(matrix2.Transform_004b4500_2(offset));
    }
    float orient3[3];
    memcpy(orient3, &(apRotate ? *apRotate : (apRef ? apRef->GetAngleOnReference() : NiPoint3::ZERO)), sizeof(orient3));
    PlacedRef* result3 = g_dataHandler->CreateReferenceAtLocation(apObject, reinterpret_cast<const NiPoint3&>(position), reinterpret_cast<const NiPoint3&>(orient3), apRef->GetParentCell(),
                                                      apRef->GetWorldSpace(apCreatedRef, false, false));
    if (ainumber > 1)
        reinterpret_cast<PlacedExtra*>(result3->GetDevice())->ExtraDataList_SetCount((unsigned short)ainumber);
    result3->MarkAsModified(0x400);
    return result3;
}

void* __cdecl operator new(unsigned int);
struct Weapon;
struct Extra;
struct Item;
struct ItemList;
struct BaseNode;
struct ActorStand;
struct Stats
{
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual float vc(int);
    float GetClampedActorFloatValue(int);
    int ActorValueOwner_GetClampedActorValue(int);
};
struct ProcessStand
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
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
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
    virtual void v1e8();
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
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v22c();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual bool v388();
};
struct ActorStand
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
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual bool v100();
    int unk4;
    int unk8;
    int unkc;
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
    int unkfc;
    Stats stats;
    ProcessStand* BSShaderNoLightingProperty_GetBaseTexture();
    float GetFatigueRatio();
    bool Actor_CanUseWeapon(Weapon*, bool);
};
struct Form
{
    int GetFormType_00401170();
};
struct ValueComp
{
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual unsigned short v10();
};
struct AmmoComp
{
    virtual void v0();
    virtual void v4();
    virtual float v8(int);
};
struct Ammo
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
    AmmoComp damage;
};
struct AmmoLink
{
    int unk00, unk04;
    Ammo* BSstrcat_00726070();
};
struct Weapon : Form
{
    int unk0;
    int unk4;
    int unk8;
    int unkc;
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
    AmmoLink ammo;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    ValueComp value;
    int TESObjectWEAP_GetCombatWeaponType();
    int GetUnk15C();
    int GetWeaponType_00446390();
};
struct Extra
{
    void* BaseExtraList_GetExtraData(int);
    float ExtraDataList_GetHealth();
    bool ExtraDataList_GetCanNotWear();
};
struct BSSimpleList_VATS_COMMAND_View
{
    Extra* item;
    BSSimpleList_VATS_COMMAND_View* next;
    BSSimpleList_VATS_COMMAND_View();
    Extra*& GetItem_Class_006815c0();
    BSSimpleList_VATS_COMMAND_View* BSstrcat_00726070();
    void AddHead_005ae3d0(Extra**);
};
struct ItemChange_View
{
    ~ItemChange_View();
};
struct ItemChange : ItemChange_View
{
    BSSimpleList_VATS_COMMAND_View* extras;
    int count;
    Weapon* weapon;
    ItemChange();
    BSSimpleList_VATS_COMMAND_View* Modelloader_GetReferencedThis();
    float ItemChange_GetItemCharge();
    bool HasLeveledExtra();
    ItemList* BSstrcat_00726070();
    Weapon* GetFlags_0044ddc0_2();
    void Initialize_006ecd40(int);
};
struct ItemList
{
    ItemChange* item;
    ItemList* next;
    ItemChange*& GetItem_Class_006815c0();
    ItemList* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
};
struct BaseItem
{
    int count;
    Weapon* form;
};
struct BaseNode
{
    BaseItem* item;
    BaseNode* next;
    BaseItem*& GetItem_Class_006815c0();
    BaseNode* BSstrcat_00726070();
};
struct Container
{
    BaseNode* GetPosition_00717e50();
    bool HasObjectOfType(Weapon*);
};
struct Target
{
    ItemList* changes;
    ActorStand* owner;
    Container* InventoryChanges_GetOriginalContainer();
    ItemChange* InventoryChanges_GetWornItem(int, int);
    ItemChange* GetObjectInList(Weapon*, bool, int);
    ItemChange* FindInventoryItem(Weapon*, bool*);
    int GetObjectCount(Weapon*);
    ItemChange* SelectBestWeapon(ActorStand*, float*, int, bool);
};
unsigned int __cdecl GetFormHealth(Weapon*);
float __cdecl CombatFormulas_CalcCombatWeaponDPS(ActorStand*, Weapon*, float, int, ItemChange*, ItemChange*);
float __cdecl ScaleByGameSetting(float, int, int);
// Scans the container and inventory changes for a usable weapon matching kind, scores candidates, and returns the best change with its score written to output.
// @fnv 0x004c7400
// src: XBOX_RETAIL_PDB 0x004c7400
// pdb: InventoryChanges::GetBestWeapon | InventoryChanges.obj | retail, call graph, high
// pdb params: apActorBase, afvalue, aeType, abUseCanNotWear
// pdb locals: pactorForm, fluck, fHighDesire, pBest, condition, fattack, ffatigue, tempMemContext, pchange, pListInv, pList, fskill, fstrength, apactor, pitem, pObj, pcont, pActor, bhasAmmo, pidealAmmo, fDesire, bNeedsAmmo, penchantment, penchantable ...
ItemChange* Target::SelectBestWeapon(ActorStand* apActorBase, float* afvalue, int aeType, bool abUseCanNotWear)
{
    ActorStand* a;
    {
        float b;
        {
            float c;
            {
                BaseNode* d;
                {
                    ItemList* e;
                    {
                        ItemChange* f;
                        {
                            AutoMemContext g((MEM_CONTEXT)54, true, g_inventoryChangesSourceFilename, 0x1444);
                            {
                                float h;
                                {
                                    int i;
                                    {
                                        float j;
                                        {
                                            Weapon* k;
                                            {
                                                float l;
                                                {
                                                    float m;
                                                    {
                                                        ActorStand* pScoringActor;
                                                        {

                                                            l = 0.0f;
                                                            k = 0;
                                                            f = 0;
                                                            pScoringActor = apActorBase;
                                                            a = 0;
                                                            if (owner && owner->v100())
                                                            {
                                                                a = owner;
                                                                pScoringActor = a;
                                                                if (a->BSShaderNoLightingProperty_GetBaseTexture() && a->BSShaderNoLightingProperty_GetBaseTexture()->v388())
                                                                    return f;
                                                            }
                                                            if (abUseCanNotWear)
                                                            {
                                                                ItemChange* wornItem = InventoryChanges_GetWornItem(5, 0);
                                                                if (wornItem && wornItem->Modelloader_GetReferencedThis()
                                                                                    ->GetItem_Class_006815c0()
                                                                                    ->ExtraDataList_GetCanNotWear())
                                                                    return wornItem;
                                                                else
                                                                    delete (ItemChange_View*)wornItem;
                                                            }
                                                            d = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
                                                            c = 0.0f;
                                                            m = apActorBase->stats.GetClampedActorFloatValue(11);
                                                            b = (float)apActorBase->stats.ActorValueOwner_GetClampedActorValue(5);
                                                            h = 0.0f;
                                                            if (a)
                                                                h = a->GetFatigueRatio();
                                                            else
                                                                h = 1.0f;
                                                            i = 1;
                                                            j = 1.0f;
                                                            while (d)
                                                            {
                                                                BaseItem* entry;
                                                                {
                                                                    Weapon* weapon;
                                                                    {
                                                                        ItemChange* change;
                                                                        {
                                                                            bool found;
                                                                            {
                                                                                float score;
                                                                                {
                                                                                    ItemChange* ammoItem;
                                                                                    {
                                                                                        bool usable;
                                                                                        {
                                                                                            ActorStand* ownerActor;
                                                                                            {
                                                                                                AmmoLink* pAmmoLink;
                                                                                                {
                                                                                                    Ammo* ammo;
                                                                                                    {
                                                                                                        BSSimpleList_VATS_COMMAND_View*
                                                                                                            extraNode;
                                                                                                        {
                                                                                                            Extra*
                                                                                                                extra;
                                                                                                            {
                                                                                                                void*
                                                                                                                    health;
                                                                                                                {
                                                                                                                    float
                                                                                                                        itemHealth;
                                                                                                                    {
                                                                                                                        entry =
                                                                                                                            d->GetItem_Class_006815c0();
                                                                                                                        weapon =
                                                                                                                            0;
                                                                                                                        if (entry &&
                                                                                                                            entry->form
                                                                                                                                    ->GetFormType_00401170() ==
                                                                                                                                40)
                                                                                                                            weapon =
                                                                                                                                entry
                                                                                                                                    ->form;
                                                                                                                        if (weapon)
                                                                                                                        {
                                                                                                                            change = GetObjectInList(
                                                                                                                                weapon,
                                                                                                                                true,
                                                                                                                                0);
                                                                                                                            if ((!change ||
                                                                                                                                 (change &&
                                                                                                                                  change->count +
                                                                                                                                          d->GetItem_Class_006815c0()
                                                                                                                                              ->count >
                                                                                                                                      0) ||
                                                                                                                                 d->GetItem_Class_006815c0()
                                                                                                                                         ->count <
                                                                                                                                     0) &&
                                                                                                                                weapon &&
                                                                                                                                (aeType ==
                                                                                                                                     6 ||
                                                                                                                                 aeType ==
                                                                                                                                     weapon
                                                                                                                                         ->TESObjectWEAP_GetCombatWeaponType()))
                                                                                                                            {
                                                                                                                                score =
                                                                                                                                    -1.0f;
                                                                                                                                usable =
                                                                                                                                    true;
                                                                                                                                found =
                                                                                                                                    false;
                                                                                                                                ownerActor =
                                                                                                                                    owner->v100()
                                                                                                                                        ? owner
                                                                                                                                        : 0;
                                                                                                                                ammoItem = FindInventoryItem(
                                                                                                                                    weapon,
                                                                                                                                    &found);
                                                                                                                                if (found &&
                                                                                                                                    !ammoItem)
                                                                                                                                    usable =
                                                                                                                                        false;
                                                                                                                                if (a &&
                                                                                                                                    (!a->Actor_CanUseWeapon(
                                                                                                                                         weapon,
                                                                                                                                         true) ||
                                                                                                                                     !usable))
                                                                                                                                {
                                                                                                                                    score =
                                                                                                                                        -1000.0f;
                                                                                                                                }
                                                                                                                                else
                                                                                                                                {
                                                                                                                                    i = weapon
                                                                                                                                            ->value
                                                                                                                                            .v10();
                                                                                                                                    pAmmoLink =
                                                                                                                                        weapon
                                                                                                                                            ? &weapon
                                                                                                                                                   ->ammo
                                                                                                                                            : 0;
                                                                                                                                    ammo =
                                                                                                                                        pAmmoLink
                                                                                                                                            ? pAmmoLink
                                                                                                                                                  ->BSstrcat_00726070()
                                                                                                                                            : 0;
                                                                                                                                    c = apActorBase
                                                                                                                                            ->stats
                                                                                                                                            .vc(weapon
                                                                                                                                                    ->GetUnk15C());
                                                                                                                                    if (change &&
                                                                                                                                        change
                                                                                                                                            ->extras &&
                                                                                                                                        change
                                                                                                                                            ->extras
                                                                                                                                            ->GetItem_Class_006815c0())
                                                                                                                                    {
                                                                                                                                        if (ammo &&
                                                                                                                                            change->ItemChange_GetItemCharge() <
                                                                                                                                                ammo->damage
                                                                                                                                                    .v8(0))
                                                                                                                                            ammo =
                                                                                                                                                0;
                                                                                                                                        extraNode =
                                                                                                                                            change
                                                                                                                                                ->extras;
                                                                                                                                        while (
                                                                                                                                            extraNode)
                                                                                                                                        {
                                                                                                                                            extra =
                                                                                                                                                extraNode
                                                                                                                                                    ->GetItem_Class_006815c0();
                                                                                                                                            if (extra)
                                                                                                                                            {
                                                                                                                                                health =
                                                                                                                                                    extra
                                                                                                                                                        ->BaseExtraList_GetExtraData(
                                                                                                                                                            37);
                                                                                                                                                itemHealth =
                                                                                                                                                    0.0f;
                                                                                                                                                if (health)
                                                                                                                                                    itemHealth =
                                                                                                                                                        extra
                                                                                                                                                            ->ExtraDataList_GetHealth();
                                                                                                                                                else
                                                                                                                                                    itemHealth =
                                                                                                                                                        (float)GetFormHealth(
                                                                                                                                                            weapon);
                                                                                                                                                if (itemHealth >
                                                                                                                                                    0.0)
                                                                                                                                                {
                                                                                                                                                    j = itemHealth /
                                                                                                                                                        GetFormHealth(
                                                                                                                                                            weapon);
                                                                                                                                                    score = CombatFormulas_CalcCombatWeaponDPS(
                                                                                                                                                        pScoringActor,
                                                                                                                                                        weapon,
                                                                                                                                                        j,
                                                                                                                                                        0,
                                                                                                                                                        change,
                                                                                                                                                        ammoItem);
                                                                                                                                                    if (score >
                                                                                                                                                        l)
                                                                                                                                                    {
                                                                                                                                                        l = score;
                                                                                                                                                        k = weapon;
                                                                                                                                                        delete (
                                                                                                                                                            ItemChange_View*)
                                                                                                                                                            f;
                                                                                                                                                        f = new ItemChange;
                                                                                                                                                        f->weapon =
                                                                                                                                                            weapon;
                                                                                                                                                        f->extras =
                                                                                                                                                            new BSSimpleList_VATS_COMMAND_View;
                                                                                                                                                        f->extras
                                                                                                                                                            ->AddHead_005ae3d0(
                                                                                                                                                                &extra);
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            extraNode =
                                                                                                                                                extraNode
                                                                                                                                                    ->BSstrcat_00726070();
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    else
                                                                                                                                    {
                                                                                                                                        score = CombatFormulas_CalcCombatWeaponDPS(
                                                                                                                                            pScoringActor,
                                                                                                                                            weapon,
                                                                                                                                            j,
                                                                                                                                            0,
                                                                                                                                            change,
                                                                                                                                            ammoItem);
                                                                                                                                        if (score >
                                                                                                                                            l)
                                                                                                                                        {
                                                                                                                                            l = score;
                                                                                                                                            k = weapon;
                                                                                                                                            delete (
                                                                                                                                                ItemChange_View*)
                                                                                                                                                f;
                                                                                                                                            f = new ItemChange;
                                                                                                                                            f->weapon =
                                                                                                                                                weapon;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                d = d->BSstrcat_00726070();
                                                            }
                                                            e = changes;
                                                            while (e && !e->IsEmpty_Class_008256d0())
                                                            {
                                                                ItemChange* change;
                                                                {
                                                                    Weapon* weapon;
                                                                    {
                                                                        bool found;
                                                                        {
                                                                            ItemChange* ammoItem;
                                                                            {
                                                                                bool usable;
                                                                                {
                                                                                    ActorStand* ownerActor;
                                                                                    {
                                                                                        float score;
                                                                                        {
                                                                                            BSSimpleList_VATS_COMMAND_View* extraNode;
                                                                                            {
                                                                                                void* health;
                                                                                                {
                                                                                                    Extra* extra;
                                                                                                    {
                                                                                                        float
                                                                                                            itemHealth;
                                                                                                        {
                                                                                                            AmmoLink*
                                                                                                                pAmmoLink;
                                                                                                            {
                                                                                                                Ammo*
                                                                                                                    ammo;
                                                                                                                {
                                                                                                                    weapon =
                                                                                                                        0;
                                                                                                                    change =
                                                                                                                        e->GetItem_Class_006815c0();
                                                                                                                    if (change
                                                                                                                            ->weapon
                                                                                                                            ->GetFormType_00401170() ==
                                                                                                                        40)
                                                                                                                        weapon =
                                                                                                                            change
                                                                                                                                ->weapon;
                                                                                                                    if (weapon)
                                                                                                                    {
                                                                                                                        usable =
                                                                                                                            true;
                                                                                                                        found =
                                                                                                                            false;
                                                                                                                        ownerActor =
                                                                                                                            owner->v100()
                                                                                                                                ? owner
                                                                                                                                : 0;
                                                                                                                        ammoItem = FindInventoryItem(
                                                                                                                            weapon,
                                                                                                                            &found);
                                                                                                                        if (found &&
                                                                                                                            !ammoItem)
                                                                                                                            usable =
                                                                                                                                false;
                                                                                                                        if ((aeType ==
                                                                                                                                 6 ||
                                                                                                                             aeType ==
                                                                                                                                 weapon
                                                                                                                                     ->TESObjectWEAP_GetCombatWeaponType()) &&
                                                                                                                            change
                                                                                                                                ->BSstrcat_00726070() &&
                                                                                                                            !InventoryChanges_GetOriginalContainer()
                                                                                                                                 ->HasObjectOfType(
                                                                                                                                     weapon) &&
                                                                                                                            a->Actor_CanUseWeapon(
                                                                                                                                weapon,
                                                                                                                                true) &&
                                                                                                                            (!change
                                                                                                                                  ->HasLeveledExtra() ||
                                                                                                                             change->count >=
                                                                                                                                 0) &&
                                                                                                                            usable)
                                                                                                                        {
                                                                                                                            score =
                                                                                                                                -1.0f;
                                                                                                                            if (score >=
                                                                                                                                -1.0)
                                                                                                                            {
                                                                                                                                c = apActorBase
                                                                                                                                        ->stats
                                                                                                                                        .vc(weapon
                                                                                                                                                ->GetUnk15C());
                                                                                                                                i = weapon
                                                                                                                                        ->value
                                                                                                                                        .v10();
                                                                                                                                if (change &&
                                                                                                                                    change
                                                                                                                                        ->extras &&
                                                                                                                                    change
                                                                                                                                        ->extras
                                                                                                                                        ->GetItem_Class_006815c0())
                                                                                                                                {
                                                                                                                                    extraNode =
                                                                                                                                        change
                                                                                                                                            ->extras;
                                                                                                                                    while (
                                                                                                                                        extraNode &&
                                                                                                                                        extraNode
                                                                                                                                            ->GetItem_Class_006815c0())
                                                                                                                                    {
                                                                                                                                        extra =
                                                                                                                                            extraNode
                                                                                                                                                ->GetItem_Class_006815c0();
                                                                                                                                        health =
                                                                                                                                            extra
                                                                                                                                                ->BaseExtraList_GetExtraData(
                                                                                                                                                    37);
                                                                                                                                        itemHealth =
                                                                                                                                            0.0f;
                                                                                                                                        if (health)
                                                                                                                                            itemHealth =
                                                                                                                                                extra
                                                                                                                                                    ->ExtraDataList_GetHealth();
                                                                                                                                        else
                                                                                                                                            itemHealth =
                                                                                                                                                (float)GetFormHealth(
                                                                                                                                                    weapon);
                                                                                                                                        if (itemHealth >
                                                                                                                                            0.0)
                                                                                                                                        {
                                                                                                                                            pAmmoLink =
                                                                                                                                                weapon
                                                                                                                                                    ? &weapon
                                                                                                                                                           ->ammo
                                                                                                                                                    : 0;
                                                                                                                                            ammo =
                                                                                                                                                pAmmoLink
                                                                                                                                                    ? pAmmoLink
                                                                                                                                                          ->BSstrcat_00726070()
                                                                                                                                                    : 0;
                                                                                                                                            j = itemHealth /
                                                                                                                                                GetFormHealth(
                                                                                                                                                    weapon);
                                                                                                                                            score = CombatFormulas_CalcCombatWeaponDPS(
                                                                                                                                                pScoringActor,
                                                                                                                                                weapon,
                                                                                                                                                j,
                                                                                                                                                0,
                                                                                                                                                change,
                                                                                                                                                ammoItem);
                                                                                                                                            if (score >
                                                                                                                                                l)
                                                                                                                                            {
                                                                                                                                                l = score;
                                                                                                                                                k = weapon;
                                                                                                                                                delete (
                                                                                                                                                    ItemChange_View*)
                                                                                                                                                    f;
                                                                                                                                                f = new ItemChange;
                                                                                                                                                f->weapon =
                                                                                                                                                    weapon;
                                                                                                                                                f->extras =
                                                                                                                                                    new BSSimpleList_VATS_COMMAND_View;
                                                                                                                                                f->extras
                                                                                                                                                    ->AddHead_005ae3d0(
                                                                                                                                                        &extra);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        extraNode =
                                                                                                                                            extraNode
                                                                                                                                                ->BSstrcat_00726070();
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                else
                                                                                                                                {
                                                                                                                                    score = CombatFormulas_CalcCombatWeaponDPS(
                                                                                                                                        pScoringActor,
                                                                                                                                        weapon,
                                                                                                                                        j,
                                                                                                                                        0,
                                                                                                                                        change,
                                                                                                                                        ammoItem);
                                                                                                                                    if (score >
                                                                                                                                        l)
                                                                                                                                    {
                                                                                                                                        l = score;
                                                                                                                                        k = weapon;
                                                                                                                                        delete (
                                                                                                                                            ItemChange_View*)
                                                                                                                                            f;
                                                                                                                                        f = new ItemChange;
                                                                                                                                        f->weapon =
                                                                                                                                            weapon;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                e = e->BSstrcat_00726070();
                                                            }
                                                            *afvalue = ScaleByGameSetting(l, 0, 0);
                                                            if (f)
                                                            {
                                                                Weapon* weapon = f->GetFlags_0044ddc0_2();
                                                                if (weapon->GetWeaponType_00446390() == 10 ||
                                                                    weapon->GetWeaponType_00446390() == 11 ||
                                                                    weapon->GetWeaponType_00446390() == 13)
                                                                    f->Initialize_006ecd40(GetObjectCount(f->GetFlags_0044ddc0_2()));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            return f;
                        }
                    }
                }
            }
        }
    }
}

void* __cdecl operator new(unsigned int);
struct ContainerView
{
    unsigned int TESContainer_GetFilteredList();
};
struct Product
{
    unsigned int unk00, unk04, unk08, unk0c;
    ContainerView* container;
    unsigned int unk14, unk18, unk1c, unk20, unk24;
    Product();
};
extern const char g_inventoryChangesSourceFilename_01020778[];
struct OwnerProduct
{
    ContainerView* InventoryChanges_GetOriginalContainer();
    Product* InventoryChanges_StartOEIFastInventoryIteration();
};
// @fnv 0x004ca200
// src: COMMUNITY 0x004ca200
Product* OwnerProduct::InventoryChanges_StartOEIFastInventoryIteration()
{
    AutoMemContext result((MEM_CONTEXT)0x36, true, g_inventoryChangesSourceFilename_01020778, 0x19b2);
    Product* context = new Product;
    context->unk00 = 0;
    context->unk04 = 0;
    if (InventoryChanges_GetOriginalContainer())
        context->unk00 = InventoryChanges_GetOriginalContainer()->TESContainer_GetFilteredList();
    context->unk08 = 0;
    context->unk0c = 0;
    context->container = InventoryChanges_GetOriginalContainer();
    context->unk04 = context->unk00;
    context->unk18 = 0;
    context->unk1c = 0;
    context->unk24 = 0;
    context->unk20 = 0;
    return context;
}

namespace fnv_GetLeveledCalculatedBaseObject {
struct ContainerEntry
{
    int count;
    TESBoundObject* object;
};
struct ContainerNode
{
    bool IsEmpty_008256d0();
    ContainerEntry** GetItem_ref_006815c0();
    ContainerNode* BSstrcat_00726070_2();
};
struct Container
{
    ContainerNode* GetPosition_00717e50();
};
struct Extra
{
    int ExtraDataList_GetExtraLevelItemIndex();
};
struct ExtraNode
{
    Extra** GetItem_ref_006815c0();
    ExtraNode* BSstrcat_00726070_2();
};
struct Change
{
    ExtraNode* extras;
    int GetFlags_0044ddc0_2();
};
struct ChangeNode
{
    bool IsEmpty_008256d0();
    Change** GetItem_ref_006815c0();
    ChangeNode* BSstrcat_00726070_2();
};
struct Changes
{
    ChangeNode* list;
    Container* InventoryChanges_GetOriginalContainer();
    int InventoryChanges_GetLeveledCalculatedBaseObject(TESLevItem* apLevelItem);
};
// @fnv 0x004cba70
// src: XBOX_RETAIL_PDB 0x004cba70
// pdb: InventoryChanges::GetLeveledCalculatedBaseObject | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: apLevelItem
// pdb locals: pObject, pList, pInvList, index, pObj, pitem, pkFirst, pextra
int Changes::InventoryChanges_GetLeveledCalculatedBaseObject(TESLevItem* apLevelItem)
{
    int result = 0;
    if (apLevelItem)
    {
        ContainerNode* node = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
        int index = 0;
        while (node && !node->IsEmpty_008256d0())
        {
            TESLevItem* leveled = dynamic_cast<TESLevItem*>((*node->GetItem_ref_006815c0())->object);
            if (leveled && leveled == apLevelItem)
            {
                break;
            }
            else if (leveled)
            {
                index++;
            }
            node = node->BSstrcat_00726070_2();
        }
        ChangeNode* changeNode = list;
        while (changeNode && !changeNode->IsEmpty_008256d0() && *changeNode->GetItem_ref_006815c0())
        {
            Change* change = *changeNode->GetItem_ref_006815c0();
            if (change)
            {
                ExtraNode* extraNode = change->extras;
                while (extraNode && *extraNode->GetItem_ref_006815c0())
                {
                    Extra* extra = *extraNode->GetItem_ref_006815c0();
                    if (extra && extra->ExtraDataList_GetExtraLevelItemIndex() == index)
                    {
                        result = change->GetFlags_0044ddc0_2();
                        break;
                    }
                    extraNode = extraNode->BSstrcat_00726070_2();
                }
            }
            changeNode = changeNode->BSstrcat_00726070_2();
        }
    }
    return result;
}
}  // namespace fnv_GetLeveledCalculatedBaseObject

extern const double kDouble_10;
extern char* g_thePlayer_011dea3c_2;
extern char RTTI_TESObject[];
extern char RTTI_TESObjectARMO[];

bool __fastcall PlayerCharacter_IsHardcore(char*);
float __cdecl GetFormWeight(void*, bool);
void __cdecl HandleEntryPoint(int, char*, float*);
int __cdecl FNV_DynamicCast_00ec43fb(void*, int, const char*, const char*, int);

struct ObjectForm
{
    int GetFormType_00401170();
    float GetWeightForForm(unsigned char);
};
struct InventoryEntry
{
    void* m_pExtraDataLists;
    int m_iCountChange;
    ObjectForm* m_pItemObject;
    bool ItemChange_GetWorn(bool);
    unsigned char HasEffect(int);
    int GetFlags_0044ddc0_2();
};
struct InventoryNode
{
    InventoryEntry** GetItem_Class_006815c0();
    InventoryNode* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
};
struct ActorProcessView
{
    BaseProcess* BSShaderNoLightingProperty_GetBaseTexture();
};
// Sums count times weight for each inventory node's entry, using form type 0x28/0x18 special cases and the actor's equipped ammo, skipping type 0x29.
// @fnv 0x004d1180
// src: XBOX_RETAIL_PDB 0x004d1180
// pdb: InventoryChanges::GetEquippedWeight | InventoryChanges.obj | retail, call graph, high
// pdb params: apOwner
// pdb locals: fweight, pInvList, famount, pitem, pObj, icount, parmor, pprocess, pweap, pammo
float InventoryChanges::GetEquippedWeight(Actor* apOwner)
{
    float total = 0.0f;
    float weightModifier = 0.0f;
    InventoryNode* node = reinterpret_cast<InventoryNode*>(pListofChanges);
    while (node && !node->IsEmpty_Class_008256d0() && *node->GetItem_Class_006815c0())
    {
        InventoryEntry* item = *node->GetItem_Class_006815c0();
        ObjectForm* form = item->m_pItemObject;
        if (item->ItemChange_GetWorn(false) && form->GetFormType_00401170() != 0x29)
        {
            if (form->GetFormType_00401170() == 0x28)
            {
                weightModifier = form->GetWeightForForm(item->HasEffect(4));
                if (weightModifier >= kDouble_10)
                {
                    float factor = 1.0f;
                    HandleEntryPoint(0x49, g_thePlayer_011dea3c_2, &factor);
                    weightModifier *= factor;
                }
            }
            else
            {
                weightModifier = GetFormWeight(form, PlayerCharacter_IsHardcore(g_thePlayer_011dea3c_2));
            }
            int count = GetObjectCount(item->GetFlags_0044ddc0_2());
            if (form->GetFormType_00401170() == 0x18)
            {
                int evaluated = FNV_DynamicCast_00ec43fb(form, 0, RTTI_TESObject, RTTI_TESObjectARMO, 0);
            }
            else if (form->GetFormType_00401170() == 0x28)
            {
                BaseProcess* process = reinterpret_cast<ActorProcessView*>(apOwner)->BSShaderNoLightingProperty_GetBaseTexture();
                if (process)
                {
                    InventoryStackRecord* weapon = process->GetActiveWeapon();
                    InventoryStackRecord* pSecondAmmo = process->GetCurrentAmmo();
                    if (weapon && pSecondAmmo &&
                        reinterpret_cast<InventoryEntry*>(weapon)->GetFlags_0044ddc0_2() ==
                            reinterpret_cast<InventoryEntry*>(pSecondAmmo)->GetFlags_0044ddc0_2())
                    {
                        count = 1;
                    }
                }
            }
            total += static_cast<float>(count) * weightModifier;
        }
        node = node->BSstrcat_00726070();
    }
    return total;
}

namespace fnv_InventoryChanges_InitLoadGame {
struct ConstructChangeFlags_Class
{
    int bits;
    ConstructChangeFlags_Class(int value);
};
struct InventoryStream
{
    virtual void v0();
    virtual int getInitialSetting();
    void GetChangeFlags_00428110(int*);
    void BGSLoadFormBuffer_GetOldChangeFlags(int*);
    void BGSMenuPacker_RecomputePacking(int);
    void SetValue(ConstructChangeFlags_Class);
    void SetIcon(ConstructChangeFlags_Class);
};
struct InventoryItem
{
    void InitLoadGame(InventoryStream*);
};
struct InventoryNode
{
    InventoryItem** GetItem_Class_006815c0();
    InventoryNode* BSstrcat_00726070();
};
struct InventoryItemManager
{
    InventoryNode* entries;
    void __thiscall InventoryChanges_InitLoadGame(InventoryStream*);
};
// @fnv 0x004d42f0
// src: COMMUNITY 0x004d42f0
void __thiscall InventoryItemManager::InventoryChanges_InitLoadGame(InventoryStream* stream)
{
    int savedInitial = stream->getInitialSetting();
    int savedFlags;
    {
        int savedExtra;
        stream->GetChangeFlags_00428110(&savedFlags);
        stream->BGSLoadFormBuffer_GetOldChangeFlags(&savedExtra);
        stream->BGSMenuPacker_RecomputePacking(0);
        stream->SetValue(0x400);
        stream->SetIcon(0);
        InventoryNode* node = entries;
        while (node)
        {
            InventoryItem* item = *node->GetItem_Class_006815c0();
            if (item)
                item->InitLoadGame(stream);
            node = node->BSstrcat_00726070();
        }
        stream->BGSMenuPacker_RecomputePacking(savedInitial);
        stream->SetValue(*reinterpret_cast<ConstructChangeFlags_Class*>(&savedFlags));
        stream->SetIcon(*reinterpret_cast<ConstructChangeFlags_Class*>(&savedExtra));
    }
}
}  // namespace fnv_InventoryChanges_InitLoadGame

struct GetExtraDataListIndexForItem_Class
{
    ContNode* m_pFirstNode;
    int InventoryChanges_GetExtraDataListIndexForItem(int apObject, InventoryItemEntry* apExtra);
};

int __fastcall GetFlags_0044ddc0_2(InventoryItemEntry* item);
ContNode* __fastcall Modelloader_GetReferencedThis(InventoryItemEntry* item);

// Searches the list for an item whose GetFlags_0044ddc0_2 value equals a1, then returns the position of a2 in that item's sublist, or -1.
// @fnv 0x004d43c0
// src: XBOX_DEBUG_PDB 0x004d43c0
// pdb: InventoryChanges::GetExtraDataListIndexForItem | InventoryChanges.obj | debug, call graph, high
// pdb params: apObject, apExtra
// pdb locals: pchangeList, pitemChange, icount, pobjectExtraList, pextraData
int GetExtraDataListIndexForItem_Class::InventoryChanges_GetExtraDataListIndexForItem(int apObject, InventoryItemEntry* apExtra)
{
    if (apObject == 0 || apExtra == 0)
    {
        return -1;
    }
    ContNode* node7 = m_pFirstNode;
    while (node7 != 0)
    {
        InventoryItemEntry* itemTmp = *GetItem_Class_006815c0(node7);
        node7 = BSstrcat_00726070(node7);
        if (itemTmp != 0 && GetFlags_0044ddc0_2(itemTmp) == apObject)
        {
            ContNode* inner6;
            int count2 = 0;
            inner6 = Modelloader_GetReferencedThis(itemTmp);
            while (inner6 != 0)
            {
                InventoryItemEntry* cur = *GetItem_Class_006815c0(inner6);
                if (cur != 0 && cur == apExtra)
                {
                    return count2;
                }
                count2 = count2 + 1;
                inner6 = BSstrcat_00726070(inner6);
            }
            break;
        }
    }
    return -1;
}

struct ItemExtraNode;
struct ChangeEntry
{
    int GetFlags_0044ddc0_2();
    ItemExtraNode* Modelloader_GetReferencedThis();
};
struct ItemChangeNode
{
    ChangeEntry** GetItem_ref_006815c0();
    ItemChangeNode* BSstrcat_00726070_2();
};
struct ItemExtraNode
{
    int* GetItem_ref_006815c0();
    ItemExtraNode* BSstrcat_00726070_2();
};
struct ItemChangeList
{
    ItemChangeNode* first;
    int GetExtraValueAtPosition(int form, int position);
};
// Walks the change list for the entry matching form, then returns the extra value at position, or 0 if not found.
// @fnv 0x004d4480
// src: XBOX_DEBUG_PDB 0x004d4480
// pdb: InventoryChanges::GetExtraDataListFromIndexForItem | InventoryChanges.obj | debug, object-file gap fill, medium
// pdb params: apObject, aiExtraIndex
// pdb locals: pchangeList, pitemChange, icount, pobjectExtraList, pextraData
int ItemChangeList::GetExtraValueAtPosition(int form, int position)
{
    if (form == 0 || position == -1)
        return 0;
    ItemChangeNode* node = first;
    while (node != 0)
    {
        ChangeEntry* entry = *node->GetItem_ref_006815c0();
        node = node->BSstrcat_00726070_2();
        if (entry != 0 && entry->GetFlags_0044ddc0_2() == form)
        {
            int index = 0;
            ItemExtraNode* extra = entry->Modelloader_GetReferencedThis();
            while (extra != 0)
            {
                int result = *extra->GetItem_ref_006815c0();
                if (index == position)
                    return result;
                ++index;
                extra = extra->BSstrcat_00726070_2();
            }
            break;
        }
    }
    return 0;
}

struct GetItemGroup_Entry
{
    ~GetItemGroup_Entry();
    int GetFlags_0044ddc0_2();
};
struct InventoryChanges_Iterator
{
    ~InventoryChanges_Iterator();
};
struct InventoryChanges_Output
{
    void AddHead_005ae3d0(GetItemGroup_Entry**);
};
struct GetItemGroup_Class
{
    InventoryChanges_Iterator* InventoryChanges_StartOEIFastInventoryIteration();
    GetItemGroup_Entry* GetNextInventoryEntry(InventoryChanges_Iterator*);
    void InventoryChanges_GetItemGroup(int apObj, InventoryChanges_Output* apReturnList);
};
// @fnv 0x004d4b00
// src: XBOX_RETAIL_PDB 0x004d4b00
// pdb: InventoryChanges::GetItemGroup | InventoryChanges.obj | retail, object-file run extension, high
// pdb params: apObj, apReturnList
// pdb locals: bitemFound, pcurrItem, icurrIndex
void GetItemGroup_Class::InventoryChanges_GetItemGroup(int apObj, InventoryChanges_Output* apReturnList)
{
    if (apObj == 0 || apReturnList == 0)
        return;
    InventoryChanges_Iterator* iterator = InventoryChanges_StartOEIFastInventoryIteration();
    GetItemGroup_Entry* entry = 0;
    bool found5 = false;
    do
    {
        entry = GetNextInventoryEntry(iterator);
        if (entry != 0)
        {
            if (entry->GetFlags_0044ddc0_2() == apObj)
            {
                found5 = true;
                apReturnList->AddHead_005ae3d0(&entry);
            }
            else
            {
                delete entry;
                if (found5)
                    break;
            }
        }
    } while (entry != 0);
    delete iterator;
}

namespace fnv_GetRepairItemGroup {
struct ChangeItem
{
    void* GetFlags_0044ddc0_2();
    ~ChangeItem();
};
struct InventoryIterator
{
    ~InventoryIterator();
};
struct MatchedChanges
{
    void AddHead_005ae3d0(ChangeItem** item);
};
bool __cdecl IsItemEquivalent(void* itemForm, void* requestedForm);
struct InventoryChangeFilterHost
{
    InventoryIterator* InventoryChanges_StartOEIFastInventoryIteration();
    ChangeItem* GetNextInventoryEntry(InventoryIterator* iterator);
    void InventoryChanges_GetRepairItemGroup(void* apObj, MatchedChanges* apReturnList);
};
// Iterates inventory changes, keeps those matching requestedForm in matchedChanges, deletes the rest, then deletes the iterator.
// @fnv 0x004d4bd0
// src: XBOX_RETAIL_PDB 0x004d4bd0
// pdb: InventoryChanges::GetRepairItemGroup | InventoryChanges.obj | retail, call graph (shared callers), high
// pdb params: apObj, apReturnList
// pdb locals: bitemFound, pcurrItem, icurrIndex
void InventoryChangeFilterHost::InventoryChanges_GetRepairItemGroup(void* apObj, MatchedChanges* apReturnList)
{
    if (!apObj || !apReturnList)
        return;

    InventoryIterator* iterator = InventoryChanges_StartOEIFastInventoryIteration();
    ChangeItem* itemChange = 0;
    do
    {
        itemChange = GetNextInventoryEntry(iterator);
        if (itemChange)
        {
            if (IsItemEquivalent(itemChange->GetFlags_0044ddc0_2(), apObj))
                apReturnList->AddHead_005ae3d0(&itemChange);
            else
                delete itemChange;
        }
    } while (itemChange);
    delete iterator;
}
}  // namespace fnv_GetRepairItemGroup

struct Record90
{
    unsigned int id;
    unsigned char type;
    unsigned char flags0, flags1, flags2, flags3;
    unsigned char version;
};
struct Load90
{
    bool TESSaveLoadGame_UseSaveGameBlocks();
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
    Record90* BGSProjectile_GetExplosion();
    unsigned int GetSection_00825c00();
    unsigned char Version();
    void Init_Class_00857bd0(unsigned int);
};
extern Load90* g_TESSaveLoadGame;
TESForm* TESForm_GetFormByNumericID(unsigned int);
void FNV_Warning(const char*, ...);
unsigned short BSAnimGroupSequence_GetSequenceSaveSize();
struct Seq90
{
    void LoadGame(float);
    float GetEndTime();
};
struct Idle90
{
    unsigned int GetFlags_0044ddc0_2();
};
struct Ptr90
{
    Idle90* p;
    void Reset_Class_0066b0d0(Idle90*);
    operator Idle90*() const;
};
struct Found90
{
    void MagicLight_Fade(bool, float);
    void NiTimeController_SetPhase(float);
};
struct Caster90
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
    virtual int v13();
    Found90* BSstrcat_00726070();
};
struct Actor90 : MobileObject
{
    Caster90 caster;
};
struct Obj90
{
    virtual void v0();
    void* GetControllers() const;
};
struct Node90
{
    Obj90* NiNode_GetAtChecked(unsigned int);
};
struct Named90
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Node90* v3();
};
struct Manager90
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
    virtual Named90* v35(void*);
    Manager90* GetStringAtOffset();
    Seq90* NiControllerManager_GetSequenceByName(void*);
    void DeactivateAll(float);
    void ActivateSequence(Seq90*, int, int, float, float, int);
    void SetActive(bool);
};
void* FixedStrings_QMagicNode();
void* get_g_SpecialIdle_Cast();
extern int controllerType_011f36ac;
Manager90* NiObject_DynamicCast(const int*, void*);
struct Animation90 : Animation
{
    void LoadFromSave(TESObjectREFR*);
    void Animation_SkipNextBlend();
    void Animation_ForceSection(int, unsigned short, int, float, char);
    void Animation_ClearGroup(int, float);
    void Animation_UpdateBipOnly(float, void*, bool);
    Manager90* GetControllerManager();
};
Idle90* AnimIdle_LoadAnimIdle(Actor90*, Animation90*, float);
// @fnv 0x0049a1c0
// pdb: Animation::LoadGame | Animation.obj | debug, object-file run extension, low
// pdb params: apRef
// pdb locals: istartBufferPosition, iblockSize, pactor, coccupied, bsavedMagicNode, i, iblockHeader, pheader, pform, csequenceIndex, bloadedMagicNode, pobj, pnode, pdata3D, pmanager, po, pseq, plight, ffadeTimer, icurrentBufferPosition
void Animation90::LoadFromSave(TESObjectREFR* ref)
{
    char i;
    bool k;
    char j;
    {
        unsigned short size = 0;
        unsigned int start = 0;
        if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
        {
            unsigned int uiBlockHeader;
            g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&uiBlockHeader, 4);
            if (uiBlockHeader != 0x424c4f4b)
            {
                Record90* record = g_TESSaveLoadGame->BGSProjectile_GetExplosion();
                if (record)
                {
                    TESForm* form = TESForm_GetFormByNumericID(record->id);
                    FNV_Warning(
                        "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp", 0x1630, record->id,
                        form->GetName(), record->version, *(unsigned int*)&record->flags0);
                }
                else
                    FNV_Warning(
                        "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Current version is %i",
                        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp", 0x1630,
                        g_TESSaveLoadGame->Version());
            }
            start = g_TESSaveLoadGame->GetSection_00825c00();
            g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&size, 2);
        }
        Actor90* actor = 0;
        if (ref && ref->IsActor())
            actor = (Actor90*)ref;
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&m_fMoveSpeed, 4);
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&m_fAttackSpeed, 4);
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(movementDelta, 12);
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&m_fLooking, 4);
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&cSkipUpdate, 1);
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&j, 1);
        for (i = 0; i < 8; i++)
            if (j & (1 << i))
            {
                g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&((unsigned short*)group)[i], 2);
                g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&((int*)action)[i], 4);
                g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&((int*)loopCount)[i], 4);
                g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&((unsigned short*)nextGroup)[i], 2);
                g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&((int*)nextLoops)[i], 4);
                char state;
                g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&state, 1);
                ((Seq90**)pCurrentSequence)[i] = 0;
                if (state != -2)
                {
                    Animation_SkipNextBlend();
                    Animation_ForceSection(i, ((unsigned short*)group)[i], ((int*)action)[i], time, state);
                    if (((Seq90**)pCurrentSequence)[i])
                        ((Seq90**)pCurrentSequence)[i]->LoadGame(time);
                    else
                    {
                        g_TESSaveLoadGame->Init_Class_00857bd0(BSAnimGroupSequence_GetSequenceSaveSize());
                        Animation_ClearGroup(i, 0.0f);
                    }
                }
            }
        ((Ptr90*)spAnimIdle)->Reset_Class_0066b0d0(AnimIdle_LoadAnimIdle(actor, this, time));
        if (g_TESSaveLoadGame->Version() < 76)
            ((Ptr90*)spAnimIdleQueued)->Reset_Class_0066b0d0(AnimIdle_LoadAnimIdle(actor, this, time));
        if ((Idle90*)*(Ptr90*)spAnimIdle && ((Idle90*)*(Ptr90*)spAnimIdle)->GetFlags_0044ddc0_2() == 1)
            ((Seq90**)pCurrentSequence)[7] = 0;
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&cSkipNextBlend, 1);
        k = true;
        if (g_TESSaveLoadGame->Version() >= 64)
            g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&k, 1);
        if (k)
        {
            bool restored = false;
            if (actor->caster.v13())
            {
                Named90* named = GetControllerManager()->GetStringAtOffset()->v35(FixedStrings_QMagicNode());
                if (named)
                {
                    Node90* node = named->v3();
                    if (node)
                    {
                        Obj90* object = node->NiNode_GetAtChecked(0);
                        if (object)
                        {
                            void* aControllers = object->GetControllers();
                            {
                                Manager90* manager = NiObject_DynamicCast(&controllerType_011f36ac, aControllers);
                                if (manager)
                                {
                                    Seq90* sequence = manager->NiControllerManager_GetSequenceByName(get_g_SpecialIdle_Cast());
                                    if (sequence)
                                    {
                                        manager->DeactivateAll(0.0f);
                                        manager->ActivateSequence(sequence, 0, 0, 1.0f, 0.0f, 0);
                                        manager->SetActive(true);
                                        sequence->LoadGame(time);
                                        float aSavedTime;
                                        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&aSavedTime, 4);
                                        {
                                            Found90* found = actor->caster.BSstrcat_00726070();
                                            if (found)
                                            {
                                                found->MagicLight_Fade(true, sequence->GetEndTime() * 0.75);
                                                found->NiTimeController_SetPhase(aSavedTime);
                                            }
                                        }
                                        restored = true;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (g_TESSaveLoadGame->Version() >= 64 && !restored)
                g_TESSaveLoadGame->Init_Class_00857bd0(BSAnimGroupSequence_GetSequenceSaveSize() + 4);
        }
        Animation_UpdateBipOnly(time, AccumRootTranslate, true);
        if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
        {
            unsigned int end = g_TESSaveLoadGame->GetSection_00825c00();
            Record90* record = g_TESSaveLoadGame->BGSProjectile_GetExplosion();
            if (record)
            {
                TESForm* form = TESForm_GetFormByNumericID(record->id);
                if (end > start + size)
                    FNV_Warning(
                        "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                        end - (start + size), "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp",
                        0x16ac, record->id, form->GetName(), record->version, *(unsigned int*)&record->flags0);
                else if (end < start + size)
                    FNV_Warning(
                        "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                        start + size - end, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp",
                        0x16ac, record->id, form->GetName(), record->version, *(unsigned int*)&record->flags0);
            }
            else
            {
                if (end > start + size)
                    FNV_Warning(
                        "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Current version is %i",
                        end - (start + size), "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp",
                        0x16ac, g_TESSaveLoadGame->Version());
                else if (end < start + size)
                    FNV_Warning(
                        "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Current version is %i",
                        start + size - end, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp",
                        0x16ac, g_TESSaveLoadGame->Version());
            }
        }
    }
}

// @fnv 0x004bc650
// src: XBOX_RETAIL_PDB 0x004bc650
// pdb: ItemChange::ItemChange | InventoryChanges.obj | retail, call graph (shared callers), high
// pdb params: apObject, aiNumber
InventoryStackRecord* InventoryStackRecord::ItemChange_ctor(InventoryStackRecord* apCopy)
{
    pContainerObj = apCopy->pContainerObj;
    pExtraObjectList = new BSSimpleList<ExtraDataList*>;
    ExtraDataList* copy;
    BSSimpleList<ExtraDataList*>* node2 = apCopy->pExtraObjectList;
    copy = 0;
    while (node2 && node2->GetItem())
    {
        copy = new ExtraDataList;
        copy->CopyFrom(node2->GetItem());
        pExtraObjectList->AddTail(copy);
        node2 = node2->GetNext();
    }
    iNumber = apCopy->iNumber;
    return this;
}

struct ExtraDataList_ExtraList
{
    ExtraDataList_ExtraList();
    virtual ~ExtraDataList_ExtraList();
    void CopyFrom(void* apOwner);
    void* pHead;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

struct BSSimpleList_VATS_COMMAND_ExtraListList
{
    ExtraDataList_ExtraList* m_item;
    BSSimpleList_VATS_COMMAND_ExtraListList* m_pkNext;
    BSSimpleList_VATS_COMMAND_ExtraListList();
    ExtraDataList_ExtraList** GetItem();
    void AddHead(ExtraDataList_ExtraList*& item);
    void Remove(ExtraDataList_ExtraList* const& item);
};

// Copies extra data into the first ExtraList, creating the list if needed, or removes and deletes the first entry when extra is null.
// @fnv 0x004bd5c0
// pdb: ItemChange::SetItemOwnership | InventoryChanges.obj | debug, object-file run extension, low
// pdb params: apowner
// pdb locals: pextra
void InventoryStackRecord::CopyFirstExtraList(void* extra)
{
    if (extra)
    {
        if (pExtraObjectList && *reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraListList*>(pExtraObjectList)->GetItem())
        {
            (*reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraListList*>(pExtraObjectList)->GetItem())->CopyFrom(extra);
        }
        else
        {
            ExtraDataList_ExtraList* list = new ExtraDataList_ExtraList;
            list->CopyFrom(extra);
            if (!pExtraObjectList)
                pExtraObjectList = reinterpret_cast<BSSimpleList<ExtraDataList*>*>(new BSSimpleList_VATS_COMMAND_ExtraListList);
            reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraListList*>(pExtraObjectList)->AddHead(list);
        }
    }
    else if (pExtraObjectList)
    {
        ExtraDataList_ExtraList* first = *reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraListList*>(pExtraObjectList)->GetItem();
        if (first)
        {
            reinterpret_cast<BSSimpleList_VATS_COMMAND_ExtraListList*>(pExtraObjectList)->Remove(first);
            delete first;
        }
    }
}

namespace fnv_GetSaveSize {
extern const char g_inventoryChangesSourceFilename[];

struct SaveSizeItem
{
    unsigned short ExtraDataList_GetSaveSize(int a, int apRef);
};
struct SaveSizeNode
{
    bool IsEmpty_008256d0();
    SaveSizeItem** GetItem_ref_006815c0();
    SaveSizeNode* BSstrcat_00726070_2();
};
struct SaveSizeForm
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
    virtual const char* GetEditorName();
};
SaveSizeForm* __cdecl GetFormByNumericID_004839c0(unsigned int formID);

struct SaveChangeRecord
{
    unsigned int formID;
    unsigned char unk04;
    unsigned char changeFlagsStart;
};
struct SaveLoadGameStub
{
    bool TESSaveLoadGame_UseSaveGameBlocks();
    SaveChangeRecord* GetCurrentChangeRecord();
};
extern SaveLoadGameStub* g_TESSaveLoadGame;

struct DebugSettingStub
{
    unsigned char* Bool();
};
extern DebugSettingStub bDebugSaveBuffer;

void __cdecl ProgramFlow(const char* fmt, ...);

// Computes the save size of the inventory changes: adds fixed header bytes, sums each item's size, and optionally logs the total with the current form.
// @fnv 0x004be5a0
// src: XBOX_RETAIL_PDB 0x004be5a0
// pdb: InventoryChanges::GetSaveSize | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: isize, itempStartSize, plist, pchange, pheader, pform
}  // namespace fnv_GetSaveSize

unsigned short InventoryChanges::GetSaveSize()
{
    using namespace fnv_GetSaveSize;
    unsigned short size3 = 0;
    unsigned short start = size3;
    if (fnv_GetSaveSize::g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
    {
        size3 += 4;
        size3 += 2;
    }
    size3 += 8;
    size3 += 4;
    SaveSizeNode* node5 = (SaveSizeNode*)pListofChanges;
    while (node5 && !node5->IsEmpty_008256d0())
    {
        SaveSizeItem* itemB = *node5->GetItem_ref_006815c0();
        size3 += itemB->ExtraDataList_GetSaveSize(0, 0);
        node5 = node5->BSstrcat_00726070_2();
    }
    if (*bDebugSaveBuffer.Bool())
    {
        SaveChangeRecord* pChangeRecord = fnv_GetSaveSize::g_TESSaveLoadGame->GetCurrentChangeRecord();
        if (pChangeRecord)
        {
            SaveSizeForm* form = GetFormByNumericID_004839c0(pChangeRecord->formID);
            ProgramFlow("GetSaveSize(): %-5i for form %08X %s with flags %08X ending at line %i in file %s",
                         size3 - start, pChangeRecord->formID, form->GetEditorName(),
                         *(unsigned int*)&pChangeRecord->changeFlagsStart, 1570, fnv_GetSaveSize::g_inventoryChangesSourceFilename);
        }
        else
        {
            ProgramFlow("GetSaveSize(): %-5i ending at line %i in file %s", size3 - start, 1570,
                         fnv_GetSaveSize::g_inventoryChangesSourceFilename);
        }
    }
    return size3;
}

namespace fnv_GetSaveSize {
}  // namespace fnv_GetSaveSize

namespace fnv_ItemChange_LoadGame {
void FNV_Warning(const char* pFormat, ...);

struct BGSProjectile_GetExplosion_info
{
    unsigned int uiID;
    unsigned char aucData[6];
    unsigned int GetValue5()
    {
        return *(unsigned int*)&aucData[1];
    }
};

struct ItemChange_LoadGame_form
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual const char* v076();
};
ItemChange_LoadGame_form* __cdecl TESForm_GetFormByNumericID(unsigned int auiFormID);

struct Version_Class_008df040
{
    bool TESSaveLoadGame_UseSaveGameBlocks();
    void TESSaveLoadGame_LoadGameDataOLD(void* apData, unsigned int aiSize);
    void LoadNumericID_Class(unsigned int* apBuffer, int aiSize);
    BGSProjectile_GetExplosion_info* BGSProjectile_GetExplosion();
    unsigned char Version();
    unsigned int GetSection_00825c00();
};
extern Version_Class_008df040* g_TESSaveLoadGame;

struct ExtraDataList_extra
{
    void ExtraDataList_LoadGame(int aiFlags, int aiCurrentFlags, int apRef);
};

struct ItemChange_LoadGame_Class
{
    BSSimpleList<ExtraDataList*>* pExtraLists;
    int iCountDelta;
    TESBoundObject* pObject;
    void ItemChange_LoadGame();
};

// Reads a save-load block header, form ID, count delta and extra-data list, then warns on block header or buffer size mismatches.
// @fnv 0x004be930
// src: XBOX_PDB 0x004be930
// pdb: InventoryChanges::LoadGame | InventoryChanges.obj | debug, object-file run extension, low
// pdb locals: icount, istartBufferPosition, iblockSize, i, iblockHeader, pheader, pform, pchange, icurrentBufferPosition
void ItemChange_LoadGame_Class::ItemChange_LoadGame()
{
    int i;
    unsigned int uiFormIDX;
    unsigned short usSize = 0;
    unsigned int uiStart = 0;
    int iCount;
    if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int uiMarker;
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&uiMarker, 4);
        if (uiMarker != 0x424c4f4b)
        {
            BGSProjectile_GetExplosion_info* pInfo = g_TESSaveLoadGame->BGSProjectile_GetExplosion();
            if (pInfo)
            {
                ItemChange_LoadGame_form* pForm = TESForm_GetFormByNumericID(pInfo->uiID);
                FNV_Warning(
                    "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    g_inventoryChangesSourceFilename, 0x647, pInfo->uiID, pForm->v076(), pInfo->aucData[5],
                    *(unsigned int*)&pInfo->aucData[1]);
            }
            else
                FNV_Warning(
                    "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Current version is %i",
                    g_inventoryChangesSourceFilename, 0x647, g_TESSaveLoadGame->Version());
        }
        uiStart = g_TESSaveLoadGame->GetSection_00825c00();
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&usSize, 2);
    }

    g_TESSaveLoadGame->LoadNumericID_Class(&uiFormIDX, 4);
    g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&iCountDelta, 4);
    pObject = dynamic_cast<TESBoundObject*>((TESForm*)TESForm_GetFormByNumericID(uiFormIDX));
    pExtraLists = 0;
    g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&iCount, 4);
    if (iCount)
    {
        pExtraLists = new BSSimpleList<ExtraDataList*>;
        for (i = 0; i < iCount; i++)
        {
            ExtraDataList* pExtra = (ExtraDataList*)new ExtraDataList;
            ((ExtraDataList_extra*)pExtra)->ExtraDataList_LoadGame(0, 0, 0);
            pExtraLists->AddTail(pExtra);
        }
    }

    if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
    {
        BGSProjectile_GetExplosion_info* pInfoCur;
        unsigned int uiEnd = g_TESSaveLoadGame->GetSection_00825c00();
        pInfoCur = g_TESSaveLoadGame->BGSProjectile_GetExplosion();
        if (pInfoCur)
        {
            ItemChange_LoadGame_form* pFormCur = TESForm_GetFormByNumericID(pInfoCur->uiID);
            if (uiEnd > usSize + uiStart)
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    uiEnd - (usSize + uiStart), g_inventoryChangesSourceFilename, 0x66b, pInfoCur->uiID,
                    pFormCur->v076(), pInfoCur->aucData[5], *(unsigned int*)&pInfoCur->aucData[1]);
            else if (uiEnd < usSize + uiStart)
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    usSize + uiStart - uiEnd, g_inventoryChangesSourceFilename, 0x66b, pInfoCur->uiID, pFormCur->v076(),
                    pInfoCur->aucData[5], *(unsigned int*)&pInfoCur->aucData[1]);
        }
        else
        {
            if (uiEnd > usSize + uiStart)
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Current version is %i",
                    uiEnd - (usSize + uiStart), g_inventoryChangesSourceFilename, 0x66b,
                    g_TESSaveLoadGame->Version());
            else if (uiEnd < usSize + uiStart)
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Current version is %i",
                    usSize + uiStart - uiEnd, g_inventoryChangesSourceFilename, 0x66b,
                    g_TESSaveLoadGame->Version());
        }
    }
}
}  // namespace fnv_ItemChange_LoadGame

namespace fnv_CollectEntriesByRank {
struct InventoryExtra
{
    signed char GetExtraByteValue();
};
struct InventoryExtraNode
{
    InventoryExtra** GetItem_Class_006815c0();
    InventoryExtraNode* BSstrcat_00726070();
};
struct InventoryEntry
{
    ~InventoryEntry();
    InventoryExtraNode* Modelloader_GetReferencedThis();
};
struct InventoryIterator
{
    ~InventoryIterator();
};
void ourMemset(void*, int, unsigned int);
struct InventoryOwner
{
    InventoryIterator* InventoryChanges_StartOEIFastInventoryIteration();
    InventoryEntry* GetNextInventoryEntry(InventoryIterator*);
    InventoryEntry** CollectEntriesByRank(int, int);
};
// @fnv 0x004bf660
InventoryEntry** InventoryOwner::CollectEntriesByRank(int aiMinRank, int aiMaxRank)
{
    if (aiMinRank > aiMaxRank)
        return 0;
    unsigned int iterator = aiMaxRank - aiMinRank + 1;
    InventoryEntry** entries = new InventoryEntry*[iterator];
    ourMemset(entries, 0, iterator * sizeof(InventoryEntry*));
    InventoryIterator* count = InventoryChanges_StartOEIFastInventoryIteration();
    InventoryEntry* entry = 0;
    do
    {
        entry = GetNextInventoryEntry(count);
        if (entry)
        {
            bool found = false;
            for (InventoryExtraNode* node = entry->Modelloader_GetReferencedThis(); node && *node->GetItem_Class_006815c0();
                 node = node->BSstrcat_00726070())
            {
                signed char rank = (*node->GetItem_Class_006815c0())->GetExtraByteValue();
                if (rank >= aiMinRank && rank <= aiMaxRank)
                {
                    int index = rank - aiMinRank;
                    delete entries[index];
                    entries[index] = entry;
                    found = true;
                }
            }
            if (!found)
                delete entry;
        }
    } while (entry);
    delete count;
    return entries;
}
}  // namespace fnv_CollectEntriesByRank

struct RefSlot
{
    TESBoundObject* GetFlags_0044ddc0_2();
    int BSstrcat_00726070();
};
struct PlayerSlot
{
    unsigned int GetAtIfValid(int);
    void PlayerCharacter_SetAmmoForHotKey(int, void*);
};
struct ExtraSlot
{
    bool ExtraDataList_IsExtraDefaultforContainer(int);
    void SetHotKey(unsigned char);
    void ExtraDataList_SetCount(int);
};
struct ChangeSlot : InventoryStackRecord
{
    int BSstrcat_00726070();
    int ItemChange_GetExtraTotalCount(bool);
    bool ItemChange_GetWorn(bool);
};
struct InventorySlot : InventoryChanges
{
    void InventoryChanges_RemoveHotKeyItem(RefSlot*, int);
    ChangeSlot* GetObjectInList(TESBoundObject*, int, int);
    void InventoryChanges_SetHotKeyItem(RefSlot*, ExtraDataList*, int);
};
// Ensures the inventory change for ref has an ExtraDataList tagged with slot, creating the change and list entries when missing.
// @fnv 0x004bf800
// src: XBOX_DEBUG_PDB 0x004bf800
// pdb: InventoryChanges::SetHotKeyItem | InventoryChanges.obj | debug, call graph, high
// pdb params: apItem, apExtra, aiKey
// pdb locals: pitemGroup, tempMemContext, pfoundExtra, pextraList, pnewExtra, pnewChange, pnewChangeExtra
void InventorySlot::InventoryChanges_SetHotKeyItem(RefSlot* apItem, ExtraDataList* apExtra, int aiKey)
{
    AutoMemContext change(MEM_CONTEXT_MEM_CONTEXT_INVENTORY, true, g_inventoryChangesSourceFilename, 1974);
    if (!apItem || aiKey < 0 || aiKey > 7)
        return;
    if (((PlayerSlot*)g_thePlayer_011dea3c_2)->GetAtIfValid(aiKey))
        ((PlayerSlot*)g_thePlayer_011dea3c_2)->PlayerCharacter_SetAmmoForHotKey(aiKey, 0);
    InventoryChanges_RemoveHotKeyItem(apItem, -1);
    ChangeSlot* context = GetObjectInList(apItem->GetFlags_0044ddc0_2(), 1, 0);
    if (context)
    {
        ExtraDataList* selected = 0;
        if (!context->pExtraObjectList)
            context->pExtraObjectList = new BSSimpleList<ExtraDataList*>;
        for (BSSimpleList<ExtraDataList*>* node = context->pExtraObjectList; node && node->GetItem();
             node = node->GetNext())
        {
            if (!selected && ((ExtraSlot*)node->GetItem())->ExtraDataList_IsExtraDefaultforContainer(0))
                selected = node->GetItem();
            if (node->GetItem() == apExtra)
                selected = apExtra;
        }
        if (!selected)
        {
            ExtraDataList* created = (ExtraDataList*)new ExtraDataList;
            ((ExtraSlot*)created)->SetHotKey((unsigned char)aiKey);
            ((ExtraSlot*)created)
                ->ExtraDataList_SetCount(context->BSstrcat_00726070() - context->ItemChange_GetExtraTotalCount(false) -
                               (context->ItemChange_GetWorn(false) ? 1 : 0));
            context->pExtraObjectList->AddHead(created);
        }
        else
        {
            ((ExtraSlot*)selected)->SetHotKey((unsigned char)aiKey);
        }
    }
    else
    {
        InventoryStackRecord* pNewChange = (InventoryStackRecord*)new ItemChange_Class(apItem->GetFlags_0044ddc0_2(), apItem->BSstrcat_00726070());
        ExtraDataList* pNewExtra = (ExtraDataList*)new ExtraDataList;
        pNewChange->pExtraObjectList = new BSSimpleList<ExtraDataList*>;
        ((ExtraSlot*)pNewExtra)->SetHotKey((unsigned char)aiKey);
        pNewChange->pExtraObjectList->AddHead(pNewExtra);
        pListofChanges->AddHead(pNewChange);
    }
}

struct EquipForm;
struct EquipExtra;
struct EquipEntry;
struct EquipActor;
struct EquipAnim;
struct EquipList
{
    EquipExtra* item;
    EquipList* next;
    EquipList();
    EquipExtra** GetItem_Class_006815c0();
    EquipList* BSstrcat_00726070();
    bool BSSimpleList_TESLevSpell_IsInList(EquipExtra*&);
    void AddHead_005ae3d0(EquipExtra*&);
    void BSSimpleList_VATS_COMMAND_RemoveAll();
};
struct EquipExtra
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    EquipExtra();
    bool HasLeveledItem();
    bool ExtraDataList_CompareList(EquipExtra*);
    short ExtraDataList_GetCount();
    void ExtraDataList_CopyList(EquipExtra*);
    void ExtraDataList_SetCount(unsigned short);
    signed char GetExtraByteValue();
    void ExtraDataList_RemoveHotkey();
    void SetWornState(bool, bool);
    bool ExtraDataList_GetCanNotWear();
    void ExtraDataList_SetCanNotWear(bool);
};
struct EquipEntry
{
    EquipList* extras;
    int count;
    EquipForm* form;
    EquipEntry(EquipForm*, int);
    ~EquipEntry();
    int ItemChange_GetExtraTotalCount(bool);
    int ItemChange_GetExtraTotalDefaultCount();
    bool ItemChange_GetWorn(bool);
    int BSstrcat_00726070();
    EquipForm* GetFlags_0044ddc0_2();
};
struct EquipBiped
{
    bool IsPowerArmor();
    bool GetIsHeavyArmor();
    bool TESBipedModelForm_HasBackpack();
};
struct EquipForm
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
    EquipBiped biped;
    int GetFormType_00401170();
    bool TESObjectWEAP_IsThrownWeapon();
    float TESObjectWEAP_GetSpeed();
};
EquipBiped* __cdecl GetFormAsBipedModel(EquipForm*);
struct EquipContainer
{
    int GetObjectCount(EquipForm*);
};
struct EquipChangeList
{
    void AddTail_00905820(EquipEntry*&);
};
struct EquipProcess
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
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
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
    virtual EquipEntry* v148();
    virtual EquipEntry* v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual bool v160(EquipEntry*, int, int);
    virtual void v164();
    virtual bool v168(EquipEntry*);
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
    virtual void v1e8();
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
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v22c();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual void v38c();
    virtual void v390();
    virtual void v394();
    virtual void v398();
    virtual void v39c();
    virtual void v3a0();
    virtual void v3a4();
    virtual void v3a8();
    virtual void v3ac();
    virtual void v3b0();
    virtual void v3b4();
    virtual void v3b8();
    virtual void v3bc();
    virtual void v3c0();
    virtual void v3c4();
    virtual void v3c8();
    virtual void v3cc();
    virtual void v3d0();
    virtual void v3d4();
    virtual void v3d8();
    virtual void v3dc();
    virtual void v3e0();
    virtual void v3e4();
    virtual void v3e8();
    virtual void v3ec();
    virtual void v3f0();
    virtual void v3f4();
    virtual void v3f8();
    virtual void v3fc();
    virtual void v400();
    virtual void v404();
    virtual void v408();
    virtual void v40c();
    virtual void v410();
    virtual void v414();
    virtual void v418();
    virtual void v41c();
    virtual void v420();
    virtual void v424();
    virtual void v428();
    virtual void v42c();
    virtual void v430();
    virtual void v434();
    virtual void v438();
    virtual void v43c();
    virtual void v440();
    virtual void v444();
    virtual void v448();
    virtual void v44c();
    virtual void v450();
    virtual void v454();
    virtual void v458();
    virtual void v45c();
    virtual void v460();
    virtual void v464();
    virtual void v468(int);
    virtual void v46c();
    virtual void v470();
    virtual bool v474(int);
    virtual void v478();
    virtual void v47c();
    virtual void v480();
    virtual void v484();
    virtual void v488();
    virtual void v48c();
    virtual void v490();
    virtual void v494();
    virtual void v498();
    virtual void v49c();
    virtual void v4a0();
    virtual void v4a4();
    virtual void v4a8();
    virtual void v4ac();
    virtual void v4b0();
    virtual void v4b4();
    virtual void v4b8();
    virtual void v4bc();
    virtual void v4c0();
    virtual void v4c4();
    virtual void v4c8();
    virtual void v4cc();
    virtual void v4d0();
    virtual void v4d4();
    virtual void v4d8();
    virtual void v4dc();
    virtual void v4e0();
    virtual void v4e4();
    virtual void v4e8();
    virtual void v4ec();
    virtual void v4f0();
    virtual void v4f4();
    virtual void v4f8();
    virtual void v4fc();
    virtual void v500();
    virtual void v504();
    virtual void v508();
    virtual void v50c();
    virtual void v510();
    virtual void v514();
    virtual void v518();
    virtual void v51c();
    virtual void v520();
    virtual void v524();
    virtual void v528();
    virtual void v52c();
    virtual void v530();
    virtual void v534();
    virtual void v538();
    virtual void v53c();
    virtual void v540();
    virtual void v544();
    virtual void v548();
    virtual void v54c();
    virtual void v550();
    virtual void v554();
    virtual void v558();
    virtual void v55c();
    virtual void v560();
    virtual void v564();
    virtual void v568();
    virtual void v56c();
    virtual void v570();
    virtual void v574();
    virtual void v578();
    virtual void v57c();
    virtual void v580();
    virtual void v584();
    virtual void v588();
    virtual void v58c();
    virtual void v590();
    virtual void v594();
    virtual void v598();
    virtual void v59c();
    virtual void v5a0();
    virtual void v5a4();
    virtual void v5a8();
    virtual void v5ac();
    virtual void v5b0();
    virtual void v5b4();
    virtual void v5b8();
    virtual void v5bc();
    virtual void v5c0();
    virtual void v5c4();
    virtual void v5c8();
    virtual void v5cc();
    virtual void v5d0();
    virtual void v5d4();
    virtual void v5d8();
    virtual void v5dc();
    virtual void v5e0();
    virtual void v5e4();
    virtual void v5e8();
    virtual void v5ec();
    virtual void v5f0();
    virtual void v5f4();
    virtual void v5f8();
    virtual void v5fc();
    virtual void v600();
    virtual void v604();
    virtual void v608();
    virtual void v60c();
    virtual void v610();
    virtual void v614();
    virtual void v618();
    virtual void v61c();
    virtual void v620();
    virtual void v624();
    virtual void v628();
    virtual void v62c();
    virtual void v630();
    virtual void v634();
    virtual void v638();
    virtual void v63c();
    virtual void v640();
    virtual void v644();
    virtual void v648();
    virtual void v64c();
    virtual void v650();
    virtual void v654();
    virtual void v658();
    virtual void v65c();
    virtual void v660();
    virtual void v664();
    virtual void v668();
    virtual void v66c();
    virtual void v670();
    virtual void v674();
    virtual void v678();
    virtual void v67c();
    virtual void v680();
    virtual void v684();
    virtual void v688();
    virtual void v68c();
    virtual void v690();
    virtual void v694();
    virtual void v698();
    virtual void v69c();
    virtual void v6a0();
    virtual void v6a4();
    virtual void v6a8();
    virtual void v6ac();
    virtual void v6b0();
    virtual void v6b4();
    virtual void v6b8();
    virtual void v6bc();
    virtual void v6c0();
    virtual void v6c4();
    virtual void v6c8();
    virtual void v6cc();
    virtual void v6d0();
    virtual void v6d4();
    virtual void v6d8();
    virtual void v6dc();
    virtual void v6e0();
    virtual void v6e4(EquipActor*);
};
struct EquipAnim
{
    void Animation_SetAttackSpeed(float);
};
struct EquipActor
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
    virtual void v48(int);
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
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
    virtual int v1d0();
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
    EquipProcess* process;
    EquipProcess* BSShaderNoLightingProperty_GetBaseTexture();
    void Actor_ReloadTargets(int);
    EquipAnim* Actor_GetAnimation();
    void SetField1F0(EquipForm*);
    void TESObjectREFR_AttachWeapon(EquipForm*);
    void Revert_004534f0(EquipForm*);
    void* TESObjectREFR_Get3D();
    void Actor_InitLightingPropertyPtr(void*);
};

bool __cdecl AILinearTaskThreadManager_ShouldQueue3DTask();
EquipActor* __cdecl TESObjectREFR_GetBackgroundLoadingRef();
struct EquipQueue
{
    void TaskQueueInterface_QueueAttachWeapon(EquipActor*, EquipForm*);
};
EquipQueue* __cdecl GetInstance_004537b0();
void __cdecl ApplyPerkModifiers(int, EquipActor*, ...);
struct EquipInv
{
    EquipChangeList* changes;
    EquipActor* owner;
    void InventoryChanges_ResetCachedWeights();
    EquipEntry* GetObjectInList(EquipForm*, int, int);
    EquipContainer* InventoryChanges_GetOriginalContainer();
    void AddItemToInventory(EquipForm*, int, EquipActor*, EquipExtra*, bool, bool);
};
// Adds count of form to the inventory entry, creating or splitting extras as needed, then equips or applies it to the actor's process based on form type.
// @fnv 0x004bffe0
// src: XBOX_RETAIL_PDB 0x004bffe0
// pdb: InventoryChanges::AddWorn | InventoryChanges.obj | retail, call graph, high
// pdb params: apObject, aiNumber, apActor, apExtra, ableft, abForceEquip
// pdb locals: icount, iextracount, pitem, bflag, pExtra, tempMemContext, idefaultcount, iorgCount, pmodel, bresetflag, plist, pextra, pkFirst, bisThrownWeap, pchangeItem, fSpeed, panim
void EquipInv::AddItemToInventory(EquipForm* apObject, int aiNumber, EquipActor* apActor, EquipExtra* apExtra, bool ableft,
                                  bool abForceEquip)
{
    AutoMemContext context4_2((MEM_CONTEXT)0x36, true, g_inventoryChangesSourceFilename, 0x960);
    InventoryChanges_ResetCachedWeights();
    EquipBiped* unusedBiped5;
    if (owner)
    {
        owner->v48(0x20);
        if (apObject->GetFormType_00401170() == 0x1a || apObject->GetFormType_00401170() == 0x18)
            unusedBiped5 = GetFormAsBipedModel(apObject);
    }
    EquipEntry* entry36 = GetObjectInList(apObject, 1, 0);
    int baseCountX = InventoryChanges_GetOriginalContainer()->GetObjectCount(apObject);
    int total5 = baseCountX;
    if (entry36)
        total5 += entry36->count;
    int wornCount3 = 0;
    if (entry36 && entry36->extras)
        wornCount3 = entry36->ItemChange_GetExtraTotalCount(false) + entry36->ItemChange_GetExtraTotalDefaultCount();
    int availableVal = total5 - wornCount3;
    if (entry36 && entry36->extras)
    {
        if (*entry36->extras->GetItem_Class_006815c0() && (*entry36->extras->GetItem_Class_006815c0())->HasLeveledItem())
            availableVal = baseCountX - wornCount3;
        bool found = false;
        if (apExtra && !entry36->extras->BSSimpleList_TESLevSpell_IsInList(apExtra))
        {
            EquipList* scan = entry36->extras;
            while (scan && *scan->GetItem_Class_006815c0())
            {
                EquipExtra* candidate = *scan->GetItem_Class_006815c0();
                if (candidate && !candidate->ExtraDataList_CompareList(apExtra))
                {
                    apExtra = candidate;
                    found = true;
                    break;
                }
                else
                    scan = scan->BSstrcat_00726070();
            }
            if (!found)
                apExtra = 0;
        }
    }
    bool created3 = true;
    EquipExtra* selected9 = 0;
    if ((!apExtra && availableVal > 0) || !entry36)
    {
        if (!entry36)
        {
            entry36 = new EquipEntry(apObject, 0);
            created3 = true;
            changes->AddTail_00905820(entry36);
            apExtra = 0;
        }
    }
    else
    {
        if (entry36->ItemChange_GetWorn(false))
            return;
        EquipList* scan = entry36->extras;
        while (scan && created3)
        {
            selected9 = *scan->GetItem_Class_006815c0();
            if (apExtra && apExtra == selected9)
            {
                bool special = apObject->GetFormType_00401170() == 0x28 && apObject->TESObjectWEAP_IsThrownWeapon();
                if (selected9->ExtraDataList_GetCount() > 1 && apObject->GetFormType_00401170() != 0x29 && !special)
                {
                    apExtra = new EquipExtra;
                    apExtra->ExtraDataList_CopyList(selected9);
                    apExtra->ExtraDataList_SetCount(1);
                    selected9->ExtraDataList_SetCount(selected9->ExtraDataList_GetCount() - 1);
                    if (selected9->GetExtraByteValue() >= 0)
                        selected9->ExtraDataList_RemoveHotkey();
                }
                else
                {
                    selected9->SetWornState(true, ableft);
                    selected9->ExtraDataList_SetCount(entry36->BSstrcat_00726070());
                }
                created3 = false;
            }
            else if (selected9 && !apExtra)
            {
                if ((int)selected9->ExtraDataList_GetCount() == 1)
                    apExtra = selected9;
                else
                {
                    bool special = apObject->GetFormType_00401170() == 0x28 && apObject->TESObjectWEAP_IsThrownWeapon();
                    if (selected9->ExtraDataList_GetCount() > 1 && apObject->GetFormType_00401170() != 0x29 && !special)
                    {
                        apExtra = new EquipExtra;
                        apExtra->ExtraDataList_CopyList(selected9);
                        apExtra->ExtraDataList_SetCount(1);
                        selected9->ExtraDataList_SetCount(selected9->ExtraDataList_GetCount() - 1);
                        if (selected9->GetExtraByteValue() >= 0)
                            selected9->ExtraDataList_RemoveHotkey();
                    }
                    else
                        apExtra = selected9;
                }
                created3 = false;
            }
            else
                scan = scan->BSstrcat_00726070();
        }
    }
    if (apExtra && !apExtra->ExtraDataList_GetCanNotWear())
    {
        apExtra->SetWornState(true, ableft);
        apExtra->ExtraDataList_SetCount((unsigned short)aiNumber);
        created3 = false;
        if (!entry36->extras)
            entry36->extras = new EquipList;
        if (!entry36->extras->BSSimpleList_TESLevSpell_IsInList(apExtra))
            entry36->extras->AddHead_005ae3d0(apExtra);
        selected9 = apExtra;
    }
    if (created3)
    {
        selected9 = new EquipExtra;
        selected9->SetWornState(true, ableft);
        if (aiNumber > 1)
            selected9->ExtraDataList_SetCount((unsigned short)aiNumber);
        if (!entry36->extras)
            entry36->extras = new EquipList;
        if (!entry36->extras->BSSimpleList_TESLevSpell_IsInList(selected9))
            entry36->extras->AddHead_005ae3d0(selected9);
    }
    if (selected9)
        selected9->ExtraDataList_SetCanNotWear(abForceEquip);
    if (apActor->process)
    {
        EquipEntry* equipped = 0;
        EquipBiped* biped = GetFormAsBipedModel(apObject);
        switch (apObject->GetFormType_00401170())
        {
        case 0x1a:
            apActor->process->v468(1);
            break;
        case 0x28:
            equipped = apActor->BSShaderNoLightingProperty_GetBaseTexture()->v148();
            if (equipped)
            {
                equipped->extras->BSSimpleList_VATS_COMMAND_RemoveAll();
                equipped->extras->AddHead_005ae3d0(selected9);
                equipped->form = apObject;
                apActor->Actor_ReloadTargets(0);
            }
            else
            {
                equipped = new EquipEntry(apObject, aiNumber);
                equipped->extras->AddHead_005ae3d0(selected9);
                if (!apActor->BSShaderNoLightingProperty_GetBaseTexture()->v160(equipped, apActor->v1d0(), 0))
                {
                    delete equipped;
                    equipped = 0;
                }
                else
                {
                    EquipAnim* anim7 = apActor->Actor_GetAnimation();
                    float speed6 = equipped->GetFlags_0044ddc0_2()->TESObjectWEAP_GetSpeed();
                    ApplyPerkModifiers(0x2b, apActor, equipped->GetFlags_0044ddc0_2(), &speed6);
                    if (anim7)
                        anim7->Animation_SetAttackSpeed(speed6);
                }
            }
            if (apActor == ((EquipActor*)g_thePlayer_011dea3c_2) || !apActor->process->v474(1))
            {
                if (equipped)
                {
                    if (apActor == ((EquipActor*)g_thePlayer_011dea3c_2))
                        ((EquipActor*)g_thePlayer_011dea3c_2)->SetField1F0(equipped->form);
                    else if (AILinearTaskThreadManager_ShouldQueue3DTask() && apActor != TESObjectREFR_GetBackgroundLoadingRef())
                        GetInstance_004537b0()->TaskQueueInterface_QueueAttachWeapon(apActor, equipped->form);
                    else
                        apActor->TESObjectREFR_AttachWeapon(equipped->form);
                }
            }
            break;
            break;
        case 0x18:
            if (apObject->biped.IsPowerArmor() || apObject->biped.GetIsHeavyArmor() || apObject->biped.TESBipedModelForm_HasBackpack())
            {
                if (apActor->BSShaderNoLightingProperty_GetBaseTexture())
                    apActor->BSShaderNoLightingProperty_GetBaseTexture()->v6e4(apActor);
            }
            apActor->process->v468(1);
            break;
        case 0x29:
            equipped = apActor->BSShaderNoLightingProperty_GetBaseTexture()->v14c();
            if (equipped)
            {
                equipped->extras->BSSimpleList_VATS_COMMAND_RemoveAll();
                equipped->extras->AddHead_005ae3d0(selected9);
                equipped->form = apObject;
            }
            else
            {
                equipped = new EquipEntry(apObject, 0);
                equipped->extras->AddHead_005ae3d0(selected9);
                if (!apActor->BSShaderNoLightingProperty_GetBaseTexture()->v168(equipped))
                {
                    delete equipped;
                    equipped = 0;
                }
            }
            if (!apActor->process->v474(1) && equipped)
                apActor->Revert_004534f0(equipped->form);
            break;
        }
        apActor->Actor_InitLightingPropertyPtr(apActor->TESObjectREFR_Get3D());
    }
}

extern const char g_inventoryChangesSourceFilename[];

struct BoundShell : TESBoundObject
{

    int GetFormType_00401170();

    bool TESObjectWEAP_IsThrownWeapon();

    int GetObjectCount();
};


struct ExtraNodeShell : BSSimpleList<ExtraDataList*>
{

    ExtraNodeShell();

    ExtraShell_inventorychanges** GetItem_ref_006815c0();

    ExtraNodeShell* BSstrcat_00726070_2();

    bool BSSimpleList_TESLevSpell_IsInList(ExtraShell_inventorychanges**);

    void AddHead_005ae3d0(ExtraShell_inventorychanges**);
};

struct ItemShell : InventoryStackRecord
{

    ItemShell(BoundShell*, int);

    int ItemChange_GetExtraTotalCount(bool);

    int ItemChange_GetExtraTotalDefaultCount();

    bool ItemChange_GetWorn(bool);
};

struct ItemListShell : BSSimpleList<InventoryStackRecord*>
{

    void AddTail_00905820_2(InventoryStackRecord**);
};

struct RefShell : TESObjectREFR
{

    void Invalidate(unsigned mask)
    {

        typedef void(__thiscall * Callback)(TESObjectREFR*, unsigned);

        ((Callback)(*(void***)this)[18])(this, mask);
    }
};

struct ChangesShell : InventoryChanges
{

    ItemShell* GetObjectInList(BoundShell*, int, int);

    BoundShell* InventoryChanges_GetOriginalContainer(BoundShell*);

    void AddItemExtraData(BoundShell*, int, int, ExtraShell_inventorychanges*, ExtraNodeShell**);
};

// @fnv 0x004c1520
// src: XBOX_DEBUG_PDB 0x004c1520
// pdb: InventoryChanges::CreateExtraDataList | InventoryChanges.obj | debug, object-file gap fill, medium
// pdb params: apObject, aiNumber, apActor, apExtra, pChange
// pdb locals: icount, iextracount, pitem, bflag, pExtra, tempMemContext, idefaultcount, iorgCount, bresetflag, plist, pextra, pkFirst, bisThrownWeap
void ChangesShell::AddItemExtraData(BoundShell* item, int number, int unknown, ExtraShell_inventorychanges* selection,
                                    ExtraNodeShell** apResultList)

{

    AutoMemContext contextGuard((MEM_CONTEXT)0x36, true, g_inventoryChangesSourceFilename, 0xb83);

    if (pRef)
        pRef->MarkAsModified(0x20);

    ItemShell* itemCount = GetObjectInList(item, 1, 0);

    int wornCount = InventoryChanges_GetOriginalContainer(item)->GetObjectCount();

    int itemChange = wornCount;

    if (itemCount)

        itemChange += itemCount->iNumber;

    int oldCount = 0;

    if (itemCount && itemCount->pExtraObjectList)
    {

        oldCount = itemCount->ItemChange_GetExtraTotalCount(false) + itemCount->ItemChange_GetExtraTotalDefaultCount();
    }

    int needExtra = itemChange - oldCount;

    if (itemCount && itemCount->pExtraObjectList)
    {

        if (*((ExtraNodeShell*)itemCount->pExtraObjectList)->GetItem_ref_006815c0() &&

            (*((ExtraNodeShell*)itemCount->pExtraObjectList)->GetItem_ref_006815c0())->HasLeveledItem())

            needExtra = wornCount - oldCount;

        bool found = false;

        if (selection && !((ExtraNodeShell*)itemCount->pExtraObjectList)->BSSimpleList_TESLevSpell_IsInList(&selection))
        {

            ExtraNodeShell* cursor = (ExtraNodeShell*)itemCount->pExtraObjectList;

            while (cursor && *cursor->GetItem_ref_006815c0())
            {

                ExtraShell_inventorychanges* possible = *cursor->GetItem_ref_006815c0();

                if (possible && !possible->ExtraDataList_CompareList(selection))
                {
                    selection = possible;
                    found = true;
                    break;
                }
                else
                {
                    cursor = cursor->BSstrcat_00726070_2();
                }
            }

            if (!found)
                selection = 0;
        }
    }

    bool remaining = true;

    ExtraShell_inventorychanges* chosen = 0;

    if ((!selection && needExtra > 0) || !itemCount)
    {

        if (!itemCount)
        {

            itemCount = new ItemShell(item, 0);

            remaining = true;

            ((ItemListShell*)pListofChanges)->AddTail_00905820_2((InventoryStackRecord**)&itemCount);

            selection = 0;
        }
    }
    else
    {

        if (itemCount->ItemChange_GetWorn(false))

            return;

        ExtraNodeShell* cursor = (ExtraNodeShell*)itemCount->pExtraObjectList;

        while (cursor && remaining)
        {

            chosen = *cursor->GetItem_ref_006815c0();

            if (selection && selection == chosen)
            {

                bool isWeapon = item->GetFormType_00401170() == 0x28 && item->TESObjectWEAP_IsThrownWeapon();

                if (chosen->ExtraDataList_GetCount() > 1 && item->GetFormType_00401170() != 0x29 && !isWeapon)
                {

                    selection = new ExtraShell_inventorychanges();

                    selection->ExtraDataList_CopyList(chosen);

                    selection->ExtraDataList_SetCount(1);

                    chosen->ExtraDataList_SetCount(chosen->ExtraDataList_GetCount() - 1);

                    if (chosen->GetExtraByteValue() >= 0)

                        chosen->ExtraDataList_RemoveHotkey();
                }
                else
                {

                    chosen->ExtraDataList_SetCount((int)((ExtraNodeShell*)itemCount)->BSstrcat_00726070_2());
                }

                remaining = false;
            }
            else if (chosen && !selection)
            {

                if (chosen->ExtraDataList_GetCount() == 1)
                {

                    selection = chosen;
                }
                else
                {

                    bool isWeapon = item->GetFormType_00401170() == 0x28 && item->TESObjectWEAP_IsThrownWeapon();

                    if (chosen->ExtraDataList_GetCount() > 1 && item->GetFormType_00401170() != 0x29 && !isWeapon)
                    {

                        selection = new ExtraShell_inventorychanges();

                        selection->ExtraDataList_CopyList(chosen);

                        selection->ExtraDataList_SetCount(1);

                        chosen->ExtraDataList_SetCount(chosen->ExtraDataList_GetCount() - 1);

                        if (chosen->GetExtraByteValue() >= 0)

                            chosen->ExtraDataList_RemoveHotkey();
                    }
                    else
                        selection = chosen;
                }

                remaining = false;
            }
            else
            {

                cursor = cursor->BSstrcat_00726070_2();
            }
        }
    }

    if (selection)
    {

        selection->ExtraDataList_SetCount((unsigned short)number);

        remaining = false;

        if (!itemCount->pExtraObjectList)

            itemCount->pExtraObjectList = new ExtraNodeShell();

        if (!((ExtraNodeShell*)itemCount->pExtraObjectList)->BSSimpleList_TESLevSpell_IsInList(&selection))

            ((ExtraNodeShell*)itemCount->pExtraObjectList)->AddHead_005ae3d0(&selection);

        if (apResultList && !(*apResultList)->BSSimpleList_TESLevSpell_IsInList(&selection))

            (*apResultList)->AddHead_005ae3d0(&selection);

        chosen = selection;
    }

    if (remaining)
    {

        chosen = new ExtraShell_inventorychanges();

        if (number > 1)

            chosen->ExtraDataList_SetCount((unsigned short)number);

        if (!itemCount->pExtraObjectList)

            itemCount->pExtraObjectList = new ExtraNodeShell();

        if (!((ExtraNodeShell*)itemCount->pExtraObjectList)->BSSimpleList_TESLevSpell_IsInList(&chosen))

            ((ExtraNodeShell*)itemCount->pExtraObjectList)->AddHead_005ae3d0(&chosen);

        if (apResultList)
        {

            if (!*apResultList)

                *apResultList = new ExtraNodeShell();

            if (!(*apResultList)->BSSimpleList_TESLevSpell_IsInList(&chosen))

                (*apResultList)->AddHead_005ae3d0(&chosen);
        }
    }
}

struct W20Form;
struct W20Ref;
struct W20AmmoExtra
{
    unsigned int unk00, unk04, unk08, unk0c;
    int count;
};
struct W20Extra
{
    virtual ~W20Extra();
    unsigned int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    W20Extra();
    float ExtraDataList_GetHealth();
    bool ExtraDataList_HasWeaponMods();
    bool IsEmpty();
    short ExtraDataList_GetCount();
    void ExtraDataList_SetCount(short);
    void ExtraDataList_SetScale(float);
    void ExtraDataList_CopyListForContainer(W20Extra*, bool);
    bool ExtraDataList_CompareListForContainer(W20Extra*, bool, bool);
    W20Form* GetOwner();
    void ExtraDataList_RemoveOwnership();
    void RemoveExtra24();
    void SetWornState(bool, bool);
    void ExtraDataList_SetReferencePointer(W20Ref*);
    W20AmmoExtra* ExtraDataList_GetAmmoExtra();
    void ExtraDataList_SetAmmoExtra(int, int);
};
struct W20ExtraList
{
    W20Extra* data;
    W20ExtraList* next;
    W20ExtraList();
    ~W20ExtraList();
    W20Extra** GetItem_ref_006815c0();
    W20ExtraList* BSstrcat_00726070_2();
    void Remove(W20Extra**);
    void AddHead(W20Extra**);
    bool IsEmpty();
};
struct W20Entry
{
    W20ExtraList* extras;
    int count;
    W20Form* form;
    W20Entry(W20Form*, int);
    ~W20Entry();
    static void* operator new(unsigned int);
    static void operator delete(void*);
    W20Entry* BSstrcat_00726070_2();
};
struct W20EntryList
{
    void Remove(W20Entry**);
    void AddTail(W20Entry**);
};
struct W20Form : TESBoundObject
{
    int FNV_GetFormType();
    int GetWeaponType();
    bool TESObjectWEAP_IsThrownWeapon();
    float GetEffectValue(int, unsigned char);
    W20Form* GetCurrentAmmo(W20Ref*);
};
struct W20Ref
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
    virtual void v48(int);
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
    virtual bool v100();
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
    virtual const char* v130();
    W20Form* BGSSaveFormBuffer_GetForm();
    W20Extra* GetExtra();
    unsigned int GetFormID();
    void TESObjectREFR_SetHealth(float);
    float GetScale();
    bool GetRefPersists_005653d0();
};
extern W20Ref* g_thePlayer;
struct W20Inventory
{
    W20EntryList* entries;
    W20Ref* owner;
    float weight;
    float previous;
    bool dirty;
    W20Entry* GetObjectInList(W20Form*, bool, int);
    void InventoryChanges_AddItem(W20Form*, int, int);
    void InventoryChanges_AddItem_0(W20Ref*, int, int, bool);
};
void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
void FNV_Warning(const char*, ...);
int GetFormHealth(W20Form*);
unsigned int SpanIndex_0042f5a0(unsigned int, unsigned int);

// Adds a reference's item to the inventory, fixing weapon/armor health, merging extras, and updating ammo counts.
// @fnv 0x004c1c90
// src: XBOX_DEBUG_PDB 0x004c1c90
// pdb: InventoryChanges::AddItem | InventoryChanges.obj | debug, call graph, high
// pdb params: apObject, ainumber, abAddRefId, abWearit
// pdb locals: pitem, pExtra, bIsThrown, pammo, tempMemContext, iammocount, pweap, bflag, pkFirst, pCurrent, pcompare, bcomp, pActor, pammoObj, pweapon
void W20Inventory::InventoryChanges_AddItem_0(W20Ref* apObject, int ainumber, int abAddRefId, bool abWearit)
{
    AutoMemContext k((MEM_CONTEXT)54, true, g_inventoryChangesSourceFilename, 3131);
    dirty = true;
    previous = weight;
    weight = -1.0f;
    if (apObject->BGSSaveFormBuffer_GetForm()->FNV_GetFormType() == 40)
    {
        if (GetFormHealth(apObject->BGSSaveFormBuffer_GetForm()) && apObject->GetExtra()->ExtraDataList_GetHealth() == -1.0)
        {
            if (apObject->BGSSaveFormBuffer_GetForm()->GetWeaponType() < 10)
            {
                FNV_Warning("Adding full health weapon ref '%s' (%08X) to ref '%s' (%08X).", apObject->v130(),
                            apObject->GetFormID(), owner->v130(), owner->GetFormID());
                TESHealthForm* p = dynamic_cast<TESHealthForm*>((TESBoundObject*)apObject->BGSSaveFormBuffer_GetForm());
                unsigned int uiHealth = p->GetHealth();
                if (apObject->GetExtra()->ExtraDataList_HasWeaponMods())
                    uiHealth += apObject->BGSSaveFormBuffer_GetForm()->GetEffectValue(10, 0);
                uiHealth = SpanIndex_0042f5a0((unsigned int)(uiHealth * 0.99), uiHealth - 1);
                apObject->TESObjectREFR_SetHealth((float)uiHealth);
            }
        }
        else if (apObject->BGSSaveFormBuffer_GetForm()->TESObjectWEAP_IsThrownWeapon() && apObject->GetExtra()->ExtraDataList_GetHealth() != -1.0)
        {
            FNV_Warning("Adding damaged throwing weapon ref '%s' (%08X) to ref '%s' (%08X).", apObject->v130(),
                        apObject->GetFormID(), owner->v130(), owner->GetFormID());
            TESHealthForm* p = dynamic_cast<TESHealthForm*>((TESBoundObject*)apObject->BGSSaveFormBuffer_GetForm());
            apObject->TESObjectREFR_SetHealth((float)p->GetHealth());
        }
    }
    if ((apObject->BGSSaveFormBuffer_GetForm()->FNV_GetFormType() == 24 || apObject->BGSSaveFormBuffer_GetForm()->FNV_GetFormType() == 26) &&
        GetFormHealth(apObject->BGSSaveFormBuffer_GetForm()) && apObject->GetExtra()->ExtraDataList_GetHealth() == -1.0)
    {
        FNV_Warning("Adding full health armor ref '%s' (%08X) to ref '%s' (%08X).", apObject->v130(), apObject->GetFormID(),
                    owner->v130(), owner->GetFormID());
        TESHealthForm* p = dynamic_cast<TESHealthForm*>((TESBoundObject*)apObject->BGSSaveFormBuffer_GetForm());
        unsigned int uiHealth = p->GetHealth();
        uiHealth = SpanIndex_0042f5a0((unsigned int)(uiHealth / 0.99), uiHealth - 1);
        apObject->TESObjectREFR_SetHealth((float)uiHealth);
    }
    int iAmmoCount = 0;
    W20AmmoExtra* l = apObject->GetExtra()->ExtraDataList_GetAmmoExtra();
    if (l)
    {
        iAmmoCount = l->count;
        apObject->GetExtra()->ExtraDataList_SetAmmoExtra(0, 0);
        apObject->v48(0x800);
    }
    iAmmoCount *= ainumber;
    if (owner)
        owner->v48(0x20);
    W20Entry* j = GetObjectInList(apObject->BGSSaveFormBuffer_GetForm(), true, 0);
    apObject->GetExtra()->RemoveExtra24();
    W20Extra* e = new W20Extra;
    bool c = false;
    if (!apObject->GetExtra()->IsEmpty())
    {
        W20Form* weapon = 0;
        if (apObject->BGSSaveFormBuffer_GetForm()->FNV_GetFormType() == 40)
        {
            weapon = apObject->BGSSaveFormBuffer_GetForm();
            c = weapon->TESObjectWEAP_IsThrownWeapon();
        }
        e->ExtraDataList_CopyListForContainer(apObject->GetExtra(), false);
        if (apObject->BGSSaveFormBuffer_GetForm()->FNV_GetFormType() != 41 && (!weapon || !weapon->TESObjectWEAP_IsThrownWeapon()))
            e->ExtraDataList_SetScale(apObject->GetScale());
        if (e->GetOwner() == (W20Form*)g_thePlayer && owner == (W20Ref*)g_thePlayer)
            e->ExtraDataList_RemoveOwnership();
    }
    if (abWearit)
        e->SetWornState(true, false);
    if (j)
    {
        j->count += ainumber;
        if (apObject->GetRefPersists_005653d0())
        {
            e->ExtraDataList_SetReferencePointer(apObject);
            if (ainumber > 1)
                e->ExtraDataList_SetCount((short)ainumber);
            if (!j->extras)
                j->extras = new W20ExtraList;
            j->extras->AddHead(&e);
        }
        else
        {
            W20ExtraList* p = j->extras;
            bool h = true;
            while (p && *p->GetItem_ref_006815c0() && h)
            {
                W20Extra* pExistingExtra = *p->GetItem_ref_006815c0();
                W20Extra* i = e;
                bool a = true;
                if (i)
                    a = i->ExtraDataList_CompareListForContainer(pExistingExtra, false, c) || pExistingExtra->ExtraDataList_CompareListForContainer(i, false, c);
                if (a)
                    p = p->BSstrcat_00726070_2();
                else
                {
                    pExistingExtra->ExtraDataList_SetCount((short)(pExistingExtra->ExtraDataList_GetCount() + ainumber));
                    if (pExistingExtra->IsEmpty())
                    {
                        j->extras->Remove(&pExistingExtra);
                        delete pExistingExtra;
                    }
                    h = false;
                }
            }
            if (h)
            {
                if (e && e->IsEmpty())
                {
                    delete e;
                    e = 0;
                }
                else
                {
                    if (!j->extras)
                        j->extras = new W20ExtraList;
                    j->extras->AddHead(&e);
                }
            }
            else
            {
                delete e;
                e = 0;
            }
        }
        if (j->extras && j->extras->IsEmpty() && !j->BSstrcat_00726070_2())
        {
            entries->Remove(&j);
            if (e)
                delete e;
            e = 0;
            delete j;
        }
    }
    else
    {
        W20Entry* added = new W20Entry(apObject->BGSSaveFormBuffer_GetForm(), ainumber);
        if (ainumber > 1)
            e->ExtraDataList_SetCount((short)ainumber);
        if (apObject->GetRefPersists_005653d0())
        {
            e->ExtraDataList_SetReferencePointer(apObject);
            if (!added->extras)
                added->extras = new W20ExtraList;
            added->extras->AddHead(&e);
        }
        else if (e)
        {
            if (e->IsEmpty())
            {
                delete e;
                e = 0;
            }
            else
            {
                if (!added->extras)
                    added->extras = new W20ExtraList;
                added->extras->AddHead(&e);
            }
        }
        entries->AddTail(&added);
    }
    if (e && e->IsEmpty())
        delete e;
    if (iAmmoCount > 0)
    {
        W20Form* p = apObject->BGSSaveFormBuffer_GetForm();
        W20Ref* a = owner->v100() ? owner : 0;
        W20Form* h = p->GetCurrentAmmo(0);
        if (h)
            InventoryChanges_AddItem(h, 0, iAmmoCount);
    }
}

struct AddForm;
struct AddRef;
struct AddProcess;
struct AddExtra;
struct AddEntry;
struct AddAmmoExtra
{
    int unk00, unk04, unk08, unk0c;
    int count;
};
struct AddExtra
{
    virtual ~AddExtra();
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    AddExtra();
    AddAmmoExtra* ExtraDataList_GetAmmoExtra();
    AddRef* ExtraDataList_GetOwner();
    void ExtraDataList_RemoveOwnership();
    void SetWornState(bool, bool);
    AddRef* ExtraDataList_GetReferencePointer();
    void ExtraDataList_SetReferencePointer(AddRef*);
    bool IsEmpty();
    void* ExtraDataList_GetScript();
    bool HasLeveledItem();
    short ExtraDataList_GetCount();
    void ExtraDataList_SetCount(short);
    bool ExtraDataList_CompareListForContainer(AddExtra*, bool, bool);
};
struct AddNode
{
    AddExtra* data;
    AddNode* next;
    AddNode();
    AddExtra*& GetItem_Class_006815c0();
    AddNode* BSstrcat_00726070();
    void AddHead(AddExtra*&);
    void BSSimpleList_VATS_COMMAND_ref(AddExtra* const&);
    int srand_005ae380_2();
    bool IsEmpty_008256d0();
};
struct AddEntry
{
    AddNode* extras;
    int count;
    AddForm* form;
    AddEntry(AddForm*, int);
    ~AddEntry();
    int BSstrcat_00726070();
    void Initialize_006ecd40(int);
    bool ItemChange_GetWorn(bool);
    AddForm* GetFlags_0044ddc0_2();
};
struct AddProcess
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
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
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
    virtual AddEntry* ammoA();
    virtual AddEntry* p();
};
struct AddRef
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
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual bool isActor();
    AddProcess* BSShaderNoLightingProperty_GetBaseTexture();
    AddExtra* BSFile_GetDevice();
};
struct AddForm
{
    int GetFormType_00401170();
    bool TESObjectWEAP_IsThrownWeapon();
    AddForm* GetCurrentAmmo(AddRef*);
};
struct AddContainer
{
    int GetObjectCount(AddForm*);
};
struct AddChanges
{
    void BSSimpleList_VATS_COMMAND_ref(AddEntry* const&);
};
struct AddInventory
{
    AddChanges* changes;
    AddRef* owner;
    float weight, previousWeight;
    bool dirty;
    AddEntry* GetObjectInList(AddForm*, int, int);
    void AddChangeItem(AddEntry*, bool);
    AddContainer* InventoryChanges_GetOriginalContainer();
    void InventoryChanges_AddItem(AddForm*, AddExtra*, int);
};
extern AddRef* addPlayer;
extern float kFloat_m1_01012054;
bool __cdecl Interface_ContainerIsBarter();
bool __cdecl Interface_ContainerIsRecipe();
// Adds count of form with extra to the inventory, merging extras, updating equipped weapon ammo counts, and recursively adding loaded ammo.
// @fnv 0x004c29a0
// src: XBOX_RETAIL_PDB 0x004c29a0
// pdb: InventoryChanges::AddItem | InventoryChanges.obj | retail, call graph, high
// pdb params: apObject, ainumber, abAddRefId, abWearit
// pdb locals: pitem, pExtra, bIsThrown, pammo, tempMemContext, iammocount, pweap, bflag, pkFirst, pCurrent, pcompare, bcomp, pActor, pammoObj, pweapon
void AddInventory::InventoryChanges_AddItem(AddForm* apObject, AddExtra* pextra, int ainumber)
{
    AutoMemContext context4((MEM_CONTEXT)0x36, true, g_inventoryChangesSourceFilename, 0xd28);
    dirty = true;
    previousWeight = weight;
    weight = kFloat_m1_01012054;
    int loadedAmmoTmp = 0;
    if (!pextra)
        pextra = new AddExtra;
    if (pextra)
    {
        AddAmmoExtra* ammoExtra = pextra->ExtraDataList_GetAmmoExtra();
        if (ammoExtra)
            loadedAmmoTmp = ammoExtra->count;
    }
    loadedAmmoTmp *= ainumber;
    if (!ainumber)
        ainumber = 1;
    AddEntry* entry2 = GetObjectInList(apObject, 1, 0);
    bool result5 = true;
    bool equipped = false;
    if (pextra && pextra->ExtraDataList_GetOwner() == addPlayer && owner == addPlayer)
        pextra->ExtraDataList_RemoveOwnership();
    AddRef* actor11 = 0;
    if (owner && owner->isActor())
        actor11 = owner;
    if (apObject->GetFormType_00401170() == 0x28 && actor11 && actor11->BSShaderNoLightingProperty_GetBaseTexture())
    {
        AddForm* weapon = apObject;
        AddProcess* process = actor11->BSShaderNoLightingProperty_GetBaseTexture();
        if (weapon->TESObjectWEAP_IsThrownWeapon() && process->p() && weapon == process->p()->GetFlags_0044ddc0_2())
        {
            equipped = true;
            if (process->ammoA())
                process->ammoA()->Initialize_006ecd40(process->ammoA()->BSstrcat_00726070() + ainumber);
            if (process->p())
                process->p()->Initialize_006ecd40(process->p()->BSstrcat_00726070() + ainumber);
            if (!entry2 || !entry2->ItemChange_GetWorn(false))
            {
                if (!pextra)
                    pextra = new AddExtra;
                pextra->SetWornState(true, false);
            }
        }
    }
    if (pextra && pextra->ExtraDataList_GetReferencePointer())
    {
        AddRef* reference = pextra->ExtraDataList_GetReferencePointer();
        if (reference)
            reference->BSFile_GetDevice()->ExtraDataList_SetReferencePointer(owner);
    }
    if (!entry2)
    {
        if (pextra && pextra->IsEmpty())
        {
            delete pextra;
            pextra = 0;
        }
        entry2 = new AddEntry(apObject, ainumber);
        if (!entry2->extras)
            entry2->extras = new AddNode;
        entry2->extras->AddHead(pextra);
        AddChangeItem(entry2, true);
    }
    else
    {
        if (entry2->BSstrcat_00726070() <= 0 && pextra && !pextra->ExtraDataList_GetOwner() && !pextra->ExtraDataList_GetScript() &&
            entry2->extras && entry2->extras->srand_005ae380_2() && entry2->extras->GetItem_Class_006815c0()->HasLeveledItem())
        {
            entry2->extras->GetItem_Class_006815c0()->ExtraDataList_SetCount(entry2->extras->GetItem_Class_006815c0()->ExtraDataList_GetCount() + ainumber);
            delete pextra;
            pextra = 0;
        }
        if (pextra && entry2->extras)
        {
            AddNode* node7 = entry2->extras;
            bool searching8 = true;
            while (node7 && node7->GetItem_Class_006815c0() && searching8)
            {
                AddExtra* existing7 = node7->GetItem_Class_006815c0();
                AddExtra* incomingVal = pextra;
                bool different2 = true;
                if (incomingVal)
                    different2 = incomingVal->ExtraDataList_CompareListForContainer(existing7, false, equipped) ||
                                 existing7->ExtraDataList_CompareListForContainer(incomingVal, false, equipped);
                if (different2)
                    node7 = node7->BSstrcat_00726070();
                else
                {
                    existing7->ExtraDataList_SetCount(existing7->ExtraDataList_GetCount() + ainumber);
                    if (existing7->IsEmpty())
                    {
                        entry2->extras->BSSimpleList_VATS_COMMAND_ref(existing7);
                        delete existing7;
                    }
                    searching8 = false;
                }
            }
            if (searching8)
            {
                if (pextra && pextra->IsEmpty())
                {
                    delete pextra;
                    pextra = 0;
                }
                else
                {
                    if (!entry2->extras)
                        entry2->extras = new AddNode;
                    entry2->extras->AddHead(pextra);
                }
            }
            else if (!Interface_ContainerIsBarter() && !Interface_ContainerIsRecipe())
            {
                delete pextra;
                pextra = 0;
            }
        }
        else if (pextra && !pextra->IsEmpty())
        {
            if (!entry2->extras)
                entry2->extras = new AddNode;
            entry2->extras->AddHead(pextra);
        }
        AddContainer* base = InventoryChanges_GetOriginalContainer();
        int baseCount = base ? base->GetObjectCount(apObject) : 0;
        if (entry2->BSstrcat_00726070() < 0 && baseCount <= 0)
            entry2->Initialize_006ecd40(ainumber);
        else
            entry2->Initialize_006ecd40(entry2->BSstrcat_00726070() + ainumber);
        if (entry2->extras && entry2->extras->IsEmpty_008256d0() && !entry2->BSstrcat_00726070())
        {
            changes->BSSimpleList_VATS_COMMAND_ref(entry2);
            delete entry2;
        }
    }
    if (loadedAmmoTmp > 0)
    {
        AddRef* ammoActor2 = owner->isActor() ? owner : 0;
        AddForm* p = apObject;
        AddForm* ammoA = p->GetCurrentAmmo(ammoActor2);
        if (ammoA)
            InventoryChanges_AddItem(ammoA, 0, loadedAmmoTmp);
    }
}

int __cdecl TESPackage_GetObjectTypeFromForm(void*);
struct InventoryChanges_Inv
{
    InventoryChanges_ChangeNode* m_pEntryList;
    TESContainer* InventoryChanges_GetOriginalContainer();
    InventoryChanges_Change* GetObjectInList(TESBoundObject*, int, int);
    TESBoundObject* FindInventoryItemByType(int aeObjectType, int* ainumb);
};

// @fnv 0x004c6a10
// src: XBOX_RETAIL_PDB 0x004c6a10
// pdb: InventoryChanges::GetObjectbyPackObjType | InventoryChanges.obj | retail, call graph (shared callers), high
// pdb params: aeObjectType, ainumb
// pdb locals: pObj, pListInv, pList, pitem
TESBoundObject* InventoryChanges_Inv::FindInventoryItemByType(int aeObjectType, int* ainumb)
{
    InventoryChanges_ContNode* pNode = reinterpret_cast<InventoryChanges_ContNode*>(InventoryChanges_GetOriginalContainer()->GetPosition_00717e50());
    TESBoundObject* pFound5 = 0;
    while (pNode && !pFound5)
    {
        pFound5 = (*pNode->GetItem_Class_006815c0())->pObj;
        if (pFound5 && TESPackage_GetObjectTypeFromForm(pFound5) == aeObjectType)
        {
            InventoryChanges_Change* pChange = GetObjectInList(pFound5, 1, 0);
            if (!pChange || (pChange && pChange->BSstrcat_00726070() + (*pNode->GetItem_Class_006815c0())->count))
            {
                if (pChange)
                    *ainumb = pChange->BSstrcat_00726070() + (*pNode->GetItem_Class_006815c0())->count;
                else
                    *ainumb = (*pNode->GetItem_Class_006815c0())->count;
            }
        }
        else
        {
            pFound5 = 0;
        }
        pNode = pNode->BSstrcat_00726070();
    }
    InventoryChanges_ChangeNode* pIter_ = m_pEntryList;
    while (pIter_ && !pFound5)
    {
        pFound5 = (*pIter_->GetItem_Class_006815c0())->m_pItemObject;
        if (pFound5 && TESPackage_GetObjectTypeFromForm(pFound5) == aeObjectType)
        {
            if (!InventoryChanges_GetOriginalContainer()->HasObjectOfType(reinterpret_cast<TESObject*>(pFound5)) && (*pIter_->GetItem_Class_006815c0())->BSstrcat_00726070() > 0)
                *ainumb = (*pIter_->GetItem_Class_006815c0())->BSstrcat_00726070();
        }
        else
        {
            pFound5 = 0;
        }
        pIter_ = pIter_->BSstrcat_00726070();
    }
    return pFound5;
}

extern float g_fMaxFallDistance80F_01015f5c;
struct AmmoScorer
{
    float GetDesirability(TESAmmo*);
};
struct AmmoContainerEntry
{
    int count;
    TESBoundObject* object;
};
struct AmmoContainerNode
{
    AmmoContainerEntry** GetItem_Class_006815c0();
    AmmoContainerNode* BSstrcat_00726070();
};
struct AmmoContainer
{
    AmmoContainerNode* GetPosition_00717e50();
    bool HasObjectOfType(TESAmmo*);
    int GetObjectCount(TESAmmo*);
};
struct AmmoInventory
{
    ItemList* changes;
    AmmoContainer* InventoryChanges_GetOriginalContainer();
    ItemChange* GetObjectInList(TESAmmo*, int, int);
    ItemChange* InventoryChanges_GetBestAmmo(AmmoScorer*, int);
};
// @fnv 0x004c6f60
// src: XBOX_RETAIL_PDB 0x004c6f60
// pdb: InventoryChanges::GetBestAmmo | InventoryChanges.obj | retail, call graph, high
// pdb params: apActorBase, abUseCanNotWear
// pdb locals: fHighDesire, pBest, tempMemContext, pListInv, pchange, pList, ptemp, pTemp, pObj, pcont, pitem, fDesire, pAmmo, iorgcount
ItemChange* AmmoInventory::InventoryChanges_GetBestAmmo(AmmoScorer* apActorBase, int abUseCanNotWear)
{
    // Local names preserve the original MSVC9 stack allocation.
    AutoMemContext bestChange((MEM_CONTEXT)0x36, true, g_inventoryChangesSourceFilename, 0x13b5);
    float context = g_fMaxFallDistance80F_01015f5c;
    TESAmmo* memory = 0;
    TESAmmo* bestBase = 0;
    AmmoContainerNode* memContext = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
    while (memContext)
    {
        AmmoContainerEntry* entry = *memContext->GetItem_Class_006815c0();
        TESAmmo* ammo = 0;
        if (entry)
            ammo = dynamic_cast<TESAmmo*>(entry->object);
        if (ammo)
        {
            ItemChange* change = GetObjectInList(ammo, 1, 0);
            if (!change || ((change && change->count + (*memContext->GetItem_Class_006815c0())->count > 0) ||
                            (*memContext->GetItem_Class_006815c0())->count < 0))
            {
                float score = apActorBase->GetDesirability(ammo);
                if (score > context)
                {
                    context = score;
                    memory = ammo;
                }
            }
        }
        memContext = memContext->BSstrcat_00726070();
    }
    ItemList* bestScore = changes;
    while (bestScore)
    {
        ItemChange* ammo = bestScore->GetItem_Class_006815c0();
        TESAmmo* entry = 0;
        if (ammo)
            entry = dynamic_cast<TESAmmo*>((TESBoundObject*)ammo->weapon);
        if (entry && (!ammo->HasLeveledExtra() || ammo->count >= 0) && ammo->BSstrcat_00726070() &&
            !InventoryChanges_GetOriginalContainer()->HasObjectOfType(entry))
        {
            float score = apActorBase->GetDesirability(entry);
            if (score > context)
            {
                context = score;
                bestBase = entry;
            }
        }
        bestScore = bestScore->BSstrcat_00726070();
    }
    if (bestBase && bestBase != memory && apActorBase->GetDesirability(bestBase) > apActorBase->GetDesirability(memory))
        memory = bestBase;
    ItemChange* change = GetObjectInList(memory, 1, 0);
    ItemChange* changeNode = 0;
    if (memory)
        changeNode = new ItemChange;
    if (change)
    {
        changeNode->weapon = change->GetFlags_0044ddc0_2();
        if (change->Modelloader_GetReferencedThis() && change->extras->GetItem_Class_006815c0())
        {
            changeNode->extras = new BSSimpleList_VATS_COMMAND_View;
            changeNode->extras->AddHead_005ae3d0(&change->extras->GetItem_Class_006815c0());
            changeNode->Initialize_006ecd40((int)change->BSstrcat_00726070());
        }
    }
    else if (memory)
    {
        changeNode->weapon = (Weapon*)memory;
        int count = InventoryChanges_GetOriginalContainer()->GetObjectCount(memory);
        if (count < 0)
            count *= -1;
        changeNode->Initialize_006ecd40(count);
    }
    return changeNode;
}

struct Form64
{
    int GetFormType_00401170();
    int GetWeaponType_00446390();
};
struct Extra64
{
    bool HasLeveledItem();
    bool ExtraDataList_IsExtraDefaultforContainer(int);
    short ExtraDataList_GetCount();
    void ExtraDataList_SetCount(int);
    bool ExtraDataList_GetWorn(int);
};
struct ExtraNode64
{
    Extra64* data;
    ExtraNode64* next;
    ExtraNode64();
    Extra64** GetItem_Class_006815c0();
    ExtraNode64* BSstrcat_00726070();
    unsigned int srand_005ae380();
    void AddHead_005ae3d0(Extra64* const&);
    void AddTail_00905820(Extra64* const&);
};
struct Change64
{
    ExtraNode64* extras;
    int count;
    Form64* form;
    Change64();
    Change64(Form64*, int);
    int BSstrcat_00726070();
    ExtraNode64* Modelloader_GetReferencedThis();
    int CountAndPruneEntries();
    int ItemChange_GetExtraTotalCount(int);
    void SetFlags(Form64*);
    void* GetScript();
    int FindFirstNonNegativeValue();
    void* GetExtraForm();
    Form64* GetFlags_0044ddc0_2();
    bool ItemChange_GetWorn(int);
    bool HasLeveledExtra();
};
struct BaseItem64
{
    int count;
    Form64* form;
};
struct BaseNode64
{
    ~BaseNode64();
    BaseItem64** GetItem_Class_006815c0();
    BaseNode64* BSstrcat_00726070();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
};
struct BaseContainer64
{
    BaseNode64* TESContainer_GetFilteredList();
    int GetObjectCount(Form64*);
    bool HasObjectOfType(Form64*);
};
struct ChangeNode64
{
    Change64** GetItem_Class_006815c0();
    ChangeNode64* BSstrcat_00726070();
};
struct Inventory64
{
    ChangeNode64* changes;
    BaseContainer64* InventoryChanges_GetOriginalContainer();
    Change64* GetObjectInList(Form64*, int, int);
    void* BSstrcat_00726070();
    Change64* InventoryChanges_GetItembyIndex(int);
};
// Walks the base container and change list, counting entries and variants, and returns a new Change for the entry at the requested index, or null.
// @fnv 0x004c94f0
// src: XBOX_RETAIL_PDB 0x004c94f0
// pdb: InventoryChanges::GetItembyIndex | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: aiIndex
// pdb locals: plist, inumber, pOriginalList, pcontainer, preturnitem, tempMemContext, pobject, pObj, pitem, iorgCount, inumb, pextralist, pcurextra, icount, bflag, pweap, pkFirst, ioriginalcount, itotalNonDefaultCount, pExtra
Change64* Inventory64::InventoryChanges_GetItembyIndex(int aiIndex)
{
    AutoMemContext scope3(0x36, 1, g_inventoryChangesSourceFilename, 0x187f);
    BaseNode64* head1 = 0;
    BaseNode64* node48 = 0;
    if (InventoryChanges_GetOriginalContainer())
        head1 = InventoryChanges_GetOriginalContainer()->TESContainer_GetFilteredList();
    int index14 = 0;
    Change64* result1 = 0;
    BaseContainer64* baseContainer43 = InventoryChanges_GetOriginalContainer();
    node48 = head1;
    while (node48 && *node48->GetItem_Class_006815c0() && !result1)
    {
        BaseItem64* base14 = *node48->GetItem_Class_006815c0();
        Form64* leveled3 = 0;
        if (base14->form->GetFormType_00401170() == 0x34)
            leveled3 = base14->form;
        if (base14 && !leveled3)
        {
            Change64* change32 = GetObjectInList(base14->form, 1, 0);
            int count9 = baseContainer43->GetObjectCount(base14->form);
            if (base14 && change32 && count9 <= 0)
                result1 = 0;
            else if ((count9 < 0 && change32) || (change32 && count9 + change32->BSstrcat_00726070() <= 0) ||
                     (change32 && change32->Modelloader_GetReferencedThis() && *change32->Modelloader_GetReferencedThis()->GetItem_Class_006815c0() &&
                      (*change32->Modelloader_GetReferencedThis()->GetItem_Class_006815c0())->HasLeveledItem()))
                result1 = 0;
            else if (base14 && index14 == aiIndex && (!change32 || (change32 && !change32->CountAndPruneEntries())))
            {
                result1 = new Change64;
                if (change32)
                {
                    if (count9 < 0)
                        result1->count = count9 + change32->count;
                    else
                        result1->count = count9 + change32->count - change32->ItemChange_GetExtraTotalCount(0);
                }
                else
                {
                    if (count9 < 0)
                        result1->count = count9 * -1;
                    else
                        result1->count = count9;
                }
                result1->SetFlags(base14->form);
                if (change32 &&
                    (change32->GetScript() || change32->FindFirstNonNegativeValue() >= 0 ||
                     change32->GetExtraForm() != BSstrcat_00726070()) &&
                    change32->Modelloader_GetReferencedThis() && change32->Modelloader_GetReferencedThis()->srand_005ae380())
                {
                    if (!result1->extras)
                        result1->extras = new ExtraNode64;
                    ExtraNode64* copyNode = change32->Modelloader_GetReferencedThis();
                    while (copyNode && *copyNode->GetItem_Class_006815c0())
                    {
                        result1->extras->AddHead_005ae3d0(*copyNode->GetItem_Class_006815c0());
                        copyNode = copyNode->BSstrcat_00726070();
                    }
                }
            }
            else if (change32)
            {
                int variants = 0;
                if (change32->extras)
                    variants = change32->CountAndPruneEntries();
                if (aiIndex < variants + index14)
                {
                    ExtraNode64* variantNode = change32->extras;
                    while (variantNode && *variantNode->GetItem_Class_006815c0() && !result1)
                    {
                        Extra64* extra = *variantNode->GetItem_Class_006815c0();
                        if (!extra->ExtraDataList_IsExtraDefaultforContainer(0))
                        {
                            if (index14 == aiIndex)
                            {
                                int extraCount = extra->ExtraDataList_GetCount();
                                if (extraCount > count9 + change32->BSstrcat_00726070())
                                    extraCount = count9 + change32->BSstrcat_00726070();
                                result1 = new Change64(change32->form, extraCount);
                                result1->extras->AddHead_005ae3d0(extra);
                            }
                            index14++;
                        }
                        variantNode = variantNode->BSstrcat_00726070();
                    }
                }
                else
                {
                    index14 += change32->CountAndPruneEntries();
                    bool skip5 = false;
                    Form64* weapon109 = 0;
                    if (change32->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x28)
                        weapon109 = change32->GetFlags_0044ddc0_2();
                    if (!change32->ItemChange_GetExtraTotalCount(0) && change32->ItemChange_GetWorn(0) &&
                        (change32->count <= 0 || change32->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x29 ||
                         (weapon109 && (weapon109->GetWeaponType_00446390() == 10 || weapon109->GetWeaponType_00446390() == 11 ||
                                        weapon109->GetWeaponType_00446390() == 13))))
                        skip5 = true;
                    if (!skip5 && change32->ItemChange_GetExtraTotalCount(1) < count9 + change32->count &&
                        (!change32->HasLeveledExtra() || change32->BSstrcat_00726070() <= count9))
                    {
                        if (index14 == aiIndex)
                        {
                            result1 = new Change64;
                            if (change32)
                                result1->count = count9 + change32->count - change32->ItemChange_GetExtraTotalCount(0);
                            else
                                result1->count = count9;
                            result1->SetFlags(base14->form);
                            if (change32 && change32->GetScript() && change32->Modelloader_GetReferencedThis() &&
                                change32->Modelloader_GetReferencedThis()->srand_005ae380())
                            {
                                if (!result1->extras)
                                    result1->extras = new ExtraNode64;
                                ExtraNode64* scriptNode = change32->Modelloader_GetReferencedThis();
                                while (scriptNode && *scriptNode->GetItem_Class_006815c0())
                                {
                                    result1->extras->AddHead_005ae3d0(*scriptNode->GetItem_Class_006815c0());
                                    scriptNode = scriptNode->BSstrcat_00726070();
                                }
                            }
                        }
                        else
                            index14++;
                    }
                }
            }
            else
                index14++;
        }
        node48 = node48->BSstrcat_00726070();
    }
    if (head1)
    {
        head1->BSSimpleList_VATS_COMMAND_RemoveAll();
        delete head1;
    }
    if (!result1)
    {
        ChangeNode64* changeNode = changes;
        while (changeNode && *changeNode->GetItem_Class_006815c0() && !result1)
        {
            Change64* entry20 = *changeNode->GetItem_Class_006815c0();
            int baseCount13 = 0;
            if (InventoryChanges_GetOriginalContainer() && entry20)
                baseCount13 = InventoryChanges_GetOriginalContainer()->GetObjectCount(entry20->form);
            if (baseCount13 < 0 && entry20->ItemChange_GetWorn(0))
                (*entry20->Modelloader_GetReferencedThis()->GetItem_Class_006815c0())->ExtraDataList_SetCount(baseCount13 * -1);
            if (entry20 && (entry20->count > 0 || baseCount13 < 0) &&
                ((entry20->Modelloader_GetReferencedThis() && *entry20->Modelloader_GetReferencedThis()->GetItem_Class_006815c0() &&
                  (*entry20->Modelloader_GetReferencedThis()->GetItem_Class_006815c0())->HasLeveledItem()) ||
                 baseCount13 < 0 || !InventoryChanges_GetOriginalContainer() || !InventoryChanges_GetOriginalContainer()->HasObjectOfType(entry20->form)))
            {
                int sum34 = 0;
                ExtraNode64* sumNode15 = entry20->Modelloader_GetReferencedThis();
                while (sumNode15 && *sumNode15->GetItem_Class_006815c0())
                {
                    Extra64* sumExtra = *sumNode15->GetItem_Class_006815c0();
                    if (!sumExtra->ExtraDataList_IsExtraDefaultforContainer(0))
                    {
                        short sumCount = sumExtra->ExtraDataList_GetCount();
                        if (sumCount > 0)
                            sum34 += sumCount;
                    }
                    sumNode15 = sumNode15->BSstrcat_00726070();
                }
                if (entry20->Modelloader_GetReferencedThis() && *entry20->Modelloader_GetReferencedThis()->GetItem_Class_006815c0() &&
                    aiIndex < index14 + entry20->CountAndPruneEntries())
                {
                    ExtraNode64* entryNode = entry20->extras;
                    while (entryNode && *entryNode->GetItem_Class_006815c0() && !result1)
                    {
                        Extra64* entryExtra = *entryNode->GetItem_Class_006815c0();
                        if (index14 == aiIndex)
                        {
                            if (!entryExtra->ExtraDataList_IsExtraDefaultforContainer(0))
                            {
                                short selectedCount = entryExtra->ExtraDataList_GetCount();
                                if (selectedCount > 0)
                                {
                                    result1 = new Change64(entry20->form, selectedCount);
                                    result1->extras->AddHead_005ae3d0(entryExtra);
                                }
                            }
                        }
                        else if (!entryExtra->ExtraDataList_IsExtraDefaultforContainer(0) && entryExtra->ExtraDataList_GetCount() > 0)
                            index14++;
                        entryNode = entryNode->BSstrcat_00726070();
                    }
                }
                else if (entry20->BSstrcat_00726070() == sum34)
                    index14 += entry20->CountAndPruneEntries();
                else
                {
                    int unused = 0;
                    if (entry20->BSstrcat_00726070() > sum34)
                    {
                        int remainingVariants = entry20->CountAndPruneEntries();
                        if (remainingVariants > 0)
                            index14 += remainingVariants;
                    }
                    if (index14 == aiIndex && !result1 && entry20->count - sum34 > 0)
                    {
                        Extra64* worn = 0;
                        result1 = new Change64(entry20->form, 0);
                        result1->count = entry20->count - sum34;
                        if (entry20->extras)
                        {
                            ExtraNode64* wornNode = entry20->extras;
                            while (wornNode && *wornNode->GetItem_Class_006815c0())
                            {
                                worn = *wornNode->GetItem_Class_006815c0();
                                if (!worn->ExtraDataList_GetWorn(0) && worn->ExtraDataList_IsExtraDefaultforContainer(1))
                                    result1->extras->AddTail_00905820(worn);
                                wornNode = wornNode->BSstrcat_00726070();
                            }
                        }
                    }
                    else
                        index14++;
                }
            }
            changeNode = changeNode->BSstrcat_00726070();
        }
    }
    return result1;
}

extern const char g_inventoryChangesSourceFilename_01020778[];

struct GetNextInventoryEntry_InventoryForm
{
    int GetFormType_00401170();
    int GetWeaponType_00446390();
};

struct ExtraDataList_InventoryExtra
{
    bool ExtraDataList_IsExtraDefaultforContainer(int flag);
    bool ExtraDataList_GetWorn(int flag);
    short ExtraDataList_GetCount();
    unsigned char HasLeveledItem();
    void ExtraDataList_SetCount(int count);
};

struct GetNextInventoryEntry_InventoryNode
{
    ExtraDataList_InventoryExtra** GetItem_Class_006815c0();
    GetNextInventoryEntry_InventoryNode* BSstrcat_00726070();
    int srand_005ae380();
};

struct GetNextInventoryEntry_InventoryRecord
{
    GetNextInventoryEntry_InventoryNode* m_extraList;
    GetNextInventoryEntry_InventoryForm* m_form;
    unsigned int m_flags;
};

struct ItemChange_InventoryChange
{
    GetNextInventoryEntry_InventoryNode* m_extraList;
    int m_quantity;
    GetNextInventoryEntry_InventoryForm* m_form;

    int CountAndPruneEntries();
    int ItemChange_GetExtraTotalCount(int ignoreEquipped);
    int FindFirstNonNegativeValue();
    int GetExtraForm();
    int GetScript();
    bool ItemChange_GetWorn(int flag);
    bool HasLeveledExtra();
    GetNextInventoryEntry_InventoryNode* Modelloader_GetReferencedThis();
    GetNextInventoryEntry_InventoryForm* GetFlags_0044ddc0_2();
    int BSstrcat_00726070();
};

// Base-container entries use BSSimpleList: 0x006815c0 returns the item reference and 0x00726070 returns the next node.

struct GetNextInventoryEntry_InventoryChangeNode
{
    ItemChange_InventoryChange** GetItem_Class_006815c0();
    GetNextInventoryEntry_InventoryChangeNode* BSstrcat_00726070();
};

struct InventoryChanges_InventoryBaseHost
{
    GetNextInventoryEntry_InventoryChangeNode* first;
    ItemChange_InventoryChange* GetObjectInList(GetNextInventoryEntry_InventoryForm* form, int create, int unused);
    TESContainer* InventoryChanges_GetOriginalContainer();
    BSSimpleList<GetNextInventoryEntry_InventoryRecord*>* BSstrcat_00726070();
};

struct GetNextInventoryEntry_InventoryOutputExtras
{
    void* m_pFirstNode;
    void* m_pTail;
    GetNextInventoryEntry_InventoryOutputExtras();
    void AddHead_005ae3d0(ExtraDataList_InventoryExtra** extra);
    void AddTail_00905820(ExtraDataList_InventoryExtra** extra);
};

struct GetNextInventoryEntry_InventoryOutput
{
    GetNextInventoryEntry_InventoryOutputExtras* m_extraList;
    int m_uiItemCount;
    GetNextInventoryEntry_InventoryForm* m_form;
    GetNextInventoryEntry_InventoryOutput();
    void SetFlags(GetNextInventoryEntry_InventoryForm* form);
};

struct GetNextInventoryEntry_InventoryOutputFromForm
{
    GetNextInventoryEntry_InventoryOutputExtras* m_extraList;
    int m_uiItemCount;
    GetNextInventoryEntry_InventoryForm* m_form;
    GetNextInventoryEntry_InventoryOutputFromForm(GetNextInventoryEntry_InventoryForm* apObject, int aiNumber);
};

struct GetNextInventoryEntry_InventoryCursor
{
    unsigned int m_uiContentCount;
    BSSimpleList<GetNextInventoryEntry_InventoryRecord*>* m_firstNode;
    unsigned int m_unknown08;
    GetNextInventoryEntry_InventoryOutput* m_pTileTemplate;
    TESContainer* m_sourceContainer;
    GetNextInventoryEntry_InventoryChangeNode* m_secondPhase;
    int m_phase;
    GetNextInventoryEntry_InventoryNode* m_activeExtras;
    GetNextInventoryEntry_InventoryNode* m_extrasToCount;
    GetNextInventoryEntry_InventoryNode* m_extrasToCopy;
};

// Advances the inventory cursor through its two phases and returns the next GetNextInventoryEntry_InventoryOutput entry, or null when exhausted.
// @fnv 0x004ca330
GetItemGroup_Entry* GetItemGroup_Class::GetNextInventoryEntry(InventoryChanges_Iterator* apCursor)
{
    AutoMemContext scope(0x36, 1, g_inventoryChangesSourceFilename_01020778, 0x19c9);
    ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate = 0;
    if (((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_phase == 0)
    {
        while (((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_firstNode &&
               ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_firstNode->GetItem() &&
               !((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate)
        {
            GetNextInventoryEntry_InventoryRecord* pRecord = ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_firstNode->GetItem();
            GetNextInventoryEntry_InventoryForm* record = 0;
            bool advance = true;
            if (pRecord->m_form->GetFormType_00401170() == 0x34)
                record = pRecord->m_form;

            if (pRecord && !record)
            {
                ItemChange_InventoryChange* pChange = ((InventoryChanges_InventoryBaseHost*)this)->GetObjectInList(pRecord->m_form, 1, 0);
                int change = ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_sourceContainer->GetObjectCount(reinterpret_cast<TESObject*>(pRecord->m_form));

                if (pRecord && pChange && change <= 0)
                {
                    ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate = 0;
                }
                else
                {
                    if ((change < 0 && pChange) || (pChange && pChange->BSstrcat_00726070() + change <= 0) ||
                        (pChange && pChange->Modelloader_GetReferencedThis() && *pChange->Modelloader_GetReferencedThis()->GetItem_Class_006815c0() &&
                         (*pChange->Modelloader_GetReferencedThis()->GetItem_Class_006815c0())->HasLeveledItem()))
                    {
                        ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate = 0;
                    }
                    else if (pRecord && (!pChange || (pChange && !pChange->CountAndPruneEntries())))
                    {
                        ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate = new GetNextInventoryEntry_InventoryOutput;
                        if (pChange)
                        {
                            if (change < 0)
                                ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->m_uiItemCount =
                                    change + pChange->m_quantity;
                            else
                                ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->m_uiItemCount =
                                    change + pChange->m_quantity - pChange->ItemChange_GetExtraTotalCount(0);
                        }
                        else if (change < 0)
                        {
                            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->m_uiItemCount = change * -1;
                        }
                        else
                        {
                            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->m_uiItemCount = change;
                        }
                        ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->SetFlags(pRecord->m_form);

                        if (pChange &&
                            (pChange->GetScript() || pChange->FindFirstNonNegativeValue() >= 0 ||
                             pChange->GetExtraForm() != (int)((InventoryChanges_InventoryBaseHost*)this)->BSstrcat_00726070()))
                        {
                            if (pChange->Modelloader_GetReferencedThis() && pChange->Modelloader_GetReferencedThis()->srand_005ae380())
                            {
                                if (!((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->m_extraList)
                                    ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->m_extraList =
                                        new GetNextInventoryEntry_InventoryOutputExtras;
                                GetNextInventoryEntry_InventoryNode* pExtraNode = pChange->Modelloader_GetReferencedThis();
                                while (pExtraNode && *pExtraNode->GetItem_Class_006815c0())
                                {
                                    ((GetNextInventoryEntry_InventoryCursor*)apCursor)
                                        ->m_pTileTemplate->m_extraList->AddHead_005ae3d0(pExtraNode->GetItem_Class_006815c0());
                                    pExtraNode = pExtraNode->BSstrcat_00726070();
                                }
                            }
                        }
                    }
                    else if (pChange)
                    {
                        int count = 0;
                        if (pChange->m_extraList)
                            count = pChange->CountAndPruneEntries();
                        if (!((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_activeExtras)
                            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_activeExtras = pChange->m_extraList;
                        while (((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_activeExtras &&
                               *((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_activeExtras->GetItem_Class_006815c0() &&
                               !((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate)
                        {
                            ExtraDataList_InventoryExtra* extra =
                                *((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_activeExtras->GetItem_Class_006815c0();
                            if (!extra->ExtraDataList_IsExtraDefaultforContainer(0))
                            {
                                int quantity = extra->ExtraDataList_GetCount();
                                if (quantity > pChange->BSstrcat_00726070() + change)
                                    quantity = pChange->BSstrcat_00726070() + change;
                                ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate =
                                    (GetNextInventoryEntry_InventoryOutput*)new GetNextInventoryEntry_InventoryOutputFromForm(pChange->m_form,
                                                                                              quantity);
                                ((GetNextInventoryEntry_InventoryOutputExtras*)((GetNextInventoryEntry_InventoryCursor*)apCursor)
                                     ->m_pTileTemplate->m_extraList)
                                    ->AddHead_005ae3d0(&extra);
                            }
                            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_activeExtras =
                                ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_activeExtras->BSstrcat_00726070();
                        }
                        advance = !((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_activeExtras ||
                                  !*((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_activeExtras->GetItem_Class_006815c0();
                    }
                    else
                    {
                        pChange->CountAndPruneEntries();
                        bool skipItem = false;
                        GetNextInventoryEntry_InventoryForm* form = 0;
                        if (pChange->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x28)
                            form = pChange->GetFlags_0044ddc0_2();
                        if (!pChange->ItemChange_GetExtraTotalCount(0) && pChange->ItemChange_GetWorn(0))
                        {
                            if ((pChange->m_quantity <= 0 || pChange->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x29) ||
                                (form && (form->GetWeaponType_00446390() == 0xa || form->GetWeaponType_00446390() == 0xb ||
                                          form->GetWeaponType_00446390() == 0xd)))
                                skipItem = true;
                        }
                        if (!skipItem && pChange->ItemChange_GetExtraTotalCount(1) < (change + pChange->m_quantity) &&
                            (!pChange->HasLeveledExtra() || (int)pChange->BSstrcat_00726070() <= change))
                        {
                            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate = new GetNextInventoryEntry_InventoryOutput;
                            if (pChange)
                                ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->m_uiItemCount =
                                    change + pChange->m_quantity - pChange->ItemChange_GetExtraTotalCount(0);
                            else
                                ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->m_uiItemCount = change;
                            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->SetFlags(pRecord->m_form);
                            if (pChange && pChange->GetScript() && pChange->Modelloader_GetReferencedThis() &&
                                pChange->Modelloader_GetReferencedThis()->srand_005ae380())
                            {
                                if (!((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->m_extraList)
                                    ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->m_extraList =
                                        new GetNextInventoryEntry_InventoryOutputExtras;
                                GetNextInventoryEntry_InventoryNode* extraNode = pChange->Modelloader_GetReferencedThis();
                                while (extraNode && *extraNode->GetItem_Class_006815c0())
                                {
                                    ((GetNextInventoryEntry_InventoryCursor*)apCursor)
                                        ->m_pTileTemplate->m_extraList->AddHead_005ae3d0(extraNode->GetItem_Class_006815c0());
                                    extraNode = extraNode->BSstrcat_00726070();
                                }
                            }
                        }
                    }
                }
            }
            if (advance)
                ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_firstNode =
                    ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_firstNode->GetNext();
        }
        if (!((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate)
        {
            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_phase = 1;
            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_secondPhase = ((InventoryChanges_InventoryBaseHost*)this)->first;
        }
    }
    if (((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_phase == 1 && !((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate)
    {
        while (((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_secondPhase &&
               *((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_secondPhase->GetItem_Class_006815c0() &&
               !((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate)
        {
            bool count = true;
            ItemChange_InventoryChange* pChange = *((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_secondPhase->GetItem_Class_006815c0();
            int advance = 0;
            if (((InventoryChanges_InventoryBaseHost*)this)->InventoryChanges_GetOriginalContainer() && pChange)
                advance = ((InventoryChanges_InventoryBaseHost*)this)->InventoryChanges_GetOriginalContainer()->GetObjectCount(reinterpret_cast<TESObject*>(pChange->m_form));
            if (advance < 0 && pChange->ItemChange_GetWorn(0))
                (*pChange->Modelloader_GetReferencedThis()->GetItem_Class_006815c0())->ExtraDataList_SetCount(advance * -1);
            if (pChange && (pChange->m_quantity > 0 || advance < 0))
            {
                if ((pChange->Modelloader_GetReferencedThis() && *pChange->Modelloader_GetReferencedThis()->GetItem_Class_006815c0() &&
                     (*pChange->Modelloader_GetReferencedThis()->GetItem_Class_006815c0())->HasLeveledItem()) ||
                    advance < 0 || !((InventoryChanges_InventoryBaseHost*)this)->InventoryChanges_GetOriginalContainer() ||
                    !((InventoryChanges_InventoryBaseHost*)this)->InventoryChanges_GetOriginalContainer()->HasObjectOfType(reinterpret_cast<TESObject*>(pChange->m_form)))
                {
                    int total = 0;
                    if (!((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCount)
                        ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCount = pChange->Modelloader_GetReferencedThis();
                    while (((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCount &&
                           *((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCount->GetItem_Class_006815c0())
                    {
                        ExtraDataList_InventoryExtra* extra =
                            *((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCount->GetItem_Class_006815c0();
                        if (!extra->ExtraDataList_IsExtraDefaultforContainer(0))
                        {
                            short extraCount = extra->ExtraDataList_GetCount();
                            if (extraCount > 0)
                                total += extraCount;
                        }
                        ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCount =
                            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCount->BSstrcat_00726070();
                    }
                    ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCount = 0;
                    if (pChange->Modelloader_GetReferencedThis() && *pChange->Modelloader_GetReferencedThis()->GetItem_Class_006815c0() &&
                        (!pChange->CountAndPruneEntries() || true))
                    {
                        if (!((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCopy)
                            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCopy = pChange->m_extraList;
                        while (((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCopy &&
                               *((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCopy->GetItem_Class_006815c0() &&
                               !((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate)
                        {
                            ExtraDataList_InventoryExtra* extra =
                                *((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCopy->GetItem_Class_006815c0();
                            if (!extra->ExtraDataList_IsExtraDefaultforContainer(0))
                            {
                                short quantity = extra->ExtraDataList_GetCount();
                                if (quantity > 0)
                                {
                                    ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate =
                                        (GetNextInventoryEntry_InventoryOutput*)new GetNextInventoryEntry_InventoryOutputFromForm(pChange->m_form,
                                                                                                  quantity);
                                    ((GetNextInventoryEntry_InventoryCursor*)apCursor)
                                        ->m_pTileTemplate->m_extraList->AddHead_005ae3d0(&extra);
                                }
                            }
                            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCopy =
                                ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCopy->BSstrcat_00726070();
                        }
                        count = !((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCopy ||
                                !*((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_extrasToCopy->GetItem_Class_006815c0();
                    }
                    else if ((int)pChange->BSstrcat_00726070() == total)
                    {
                        pChange->CountAndPruneEntries();
                    }
                    if (!((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate)
                    {
                        int unusedCount = 0;
                        if (pChange->BSstrcat_00726070() > total)
                        {
                            int extraCount = pChange->CountAndPruneEntries();
                        }
                        if (!((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate && (pChange->m_quantity - total) > 0)
                        {
                            ExtraDataList_InventoryExtra* residualExtra = 0;
                            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate =
                                (GetNextInventoryEntry_InventoryOutput*)new GetNextInventoryEntry_InventoryOutputFromForm(pChange->m_form, 0);
                            ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate->m_uiItemCount =
                                pChange->m_quantity - total;
                            if (pChange->m_extraList)
                            {
                                GetNextInventoryEntry_InventoryNode* extraNode = pChange->m_extraList;
                                while (extraNode && *extraNode->GetItem_Class_006815c0())
                                {
                                    residualExtra = *extraNode->GetItem_Class_006815c0();
                                    if (!residualExtra->ExtraDataList_GetWorn(0) && residualExtra->ExtraDataList_IsExtraDefaultforContainer(1))
                                        ((GetNextInventoryEntry_InventoryCursor*)apCursor)
                                            ->m_pTileTemplate->m_extraList->AddTail_00905820(&residualExtra);
                                    extraNode = extraNode->BSstrcat_00726070();
                                }
                            }
                        }
                    }
                }
            }
            if (count)
                ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_secondPhase =
                    ((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_secondPhase->BSstrcat_00726070();
        }
    }
    return (GetItemGroup_Entry*)((GetNextInventoryEntry_InventoryCursor*)apCursor)->m_pTileTemplate;
}

struct GetGoldAmount_Class;
bool __cdecl GetGoldAmount(GetGoldAmount_Class* apObj);
struct GetGoldAmount_ContEntry
{
    int count;
    GetGoldAmount_Class* pObj;
};
struct GetGoldAmount_ContNode
{
    bool IsEmpty();
    GetGoldAmount_ContEntry** GetItem();
    GetGoldAmount_ContNode* GetNext();
};

struct GetGoldAmount_Change
{
    void* pExtraLists;
    int m_iCountChange;
    GetGoldAmount_Class* pObj;
    int GetCount();
};
struct GetGoldAmount_ChangeNode
{
    bool IsEmpty();
    GetGoldAmount_Change** GetItem();
    GetGoldAmount_ChangeNode* GetNext();
};
struct GetGoldAmount_Inv
{
    GetGoldAmount_ChangeNode* m_pEntryList;
    TESContainer* GetContainer();
    GetGoldAmount_Change* FindChange(GetGoldAmount_Class*, int, int);
    int GetCountableItemCount();
};

// @fnv 0x004cb320
// src: XBOX_RETAIL_PDB 0x004cb320
// pdb: InventoryChanges::GetGoldAmount | InventoryChanges.obj | retail, call graph, high
// pdb locals: pObj, iamount, pListInv, pList, porigContainer, pitem
int GetGoldAmount_Inv::GetCountableItemCount()
{
    GetGoldAmount_Class* pObj7 = 0;
    int iTotal = 0;
    TESContainer* pCont3 = GetContainer();
    GetGoldAmount_ContNode* pNode = pCont3 ? reinterpret_cast<GetGoldAmount_ContNode*>(pCont3->GetPosition_00717e50()) : 0;
    while (pNode && !pNode->IsEmpty())
    {
        pObj7 = (*pNode->GetItem())->pObj;
        if (pObj7 && GetGoldAmount(pObj7))
        {
            GetGoldAmount_Change* pChange = FindChange(pObj7, 1, 0);
            if (pChange)
            {
                iTotal += pChange->GetCount() + (*pNode->GetItem())->count;
            }
            else
            {
                if ((iTotal += (*pNode->GetItem())->count) < 0)
                    iTotal = iTotal * -1;
            }
        }
        pNode = pNode->GetNext();
    }
    GetGoldAmount_ChangeNode* pChangeNode4 = m_pEntryList;
    while (pChangeNode4 && !pChangeNode4->IsEmpty())
    {
        pObj7 = (*pChangeNode4->GetItem())->pObj;
        if (pObj7 && GetGoldAmount(pObj7))
        {
            if (!pCont3 || (!pCont3->HasObjectOfType(reinterpret_cast<TESObject*>(pObj7)) && (*pChangeNode4->GetItem())->GetCount() > 0))
                iTotal += (*pChangeNode4->GetItem())->GetCount();
        }
        pChangeNode4 = pChangeNode4->GetNext();
    }
    return iTotal;
}

struct InventoryChanges_CO
{
    int count;
    TESObject* pObj;
};
struct InventoryChanges_CN
{
    bool IsEmpty_008256d0();
    InventoryChanges_CO** GetItem_ref_006815c0();
    InventoryChanges_CN* BSstrcat_00726070_2();
};

struct InventoryChanges_IC
{
    int unk00;
    int count;
    TESObject* pObj;
};
struct InventoryChanges_IN
{
    bool IsEmpty_008256d0();
    InventoryChanges_IC** GetItem_ref_006815c0();
    InventoryChanges_IN* BSstrcat_00726070_2();
};
bool __cdecl TESContainer_IsGold(TESObject*);
struct RemoveGold_Inv
{
    InventoryChanges_IN* m_pEntryList;
    TESContainer* GetOriginalContainer();
    void RemoveItem(int, TESObject*, int, int, int, int, int, int, int, int, int, int);
    void InventoryChanges_RemoveGold(int apRef, int aiamount, int apCont);
};

// @fnv 0x004cb4b0
// src: XBOX_RETAIL_PDB 0x004cb4b0
// pdb: InventoryChanges::RemoveGold | InventoryChanges.obj | retail, call graph, high
// pdb params: apRef, aiamount, apCont
// pdb locals: pObj, pListInv, pList, porigContainer
void RemoveGold_Inv::InventoryChanges_RemoveGold(int apRef, int aiamount, int apCont)
{
    TESObject* pObj = 0;
    TESContainer* pCont3 = GetOriginalContainer();
    InventoryChanges_CN* pNode2 = pCont3 ? reinterpret_cast<InventoryChanges_CN*>(pCont3->GetPosition_00717e50()) : 0;
    while (pNode2 && !pNode2->IsEmpty_008256d0())
    {
        pObj = (*pNode2->GetItem_ref_006815c0())->pObj;
        if (pObj && TESContainer_IsGold(pObj))
        {
            RemoveItem(apRef, pObj, 0, aiamount, 0, 0, apCont, 0, 0, 1, 0, 0);
            return;
        }
        pNode2 = pNode2->BSstrcat_00726070_2();
    }
    InventoryChanges_IN* pItem = m_pEntryList;
    while (pItem && !pItem->IsEmpty_008256d0())
    {
        pObj = (*pItem->GetItem_ref_006815c0())->pObj;
        if (pObj && TESContainer_IsGold(pObj))
        {
            RemoveItem(apRef, pObj, 0, aiamount, 0, 0, apCont, 0, 0, 1, 0, 0);
            return;
        }
        pItem = pItem->BSstrcat_00726070_2();
    }
}

namespace InventoryCopy {
struct ItemChange_Class;
typedef ItemChange_Class Item;
struct ExtraDataList_Class;
typedef ExtraDataList_Class Extra;
struct ExtraNode;
struct BaseNode;
struct ItemNode;
struct Container;
struct Inventory;
struct FormView
{
    int GetFormType_00401170();
};
struct CopiedForm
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
    virtual void v100();
    virtual void v104();
    virtual void v108(TESBoundObject*);
};
struct ExtraDataList_Class
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    ExtraDataList_Class();
    static void* operator new(unsigned int);
    static void operator delete(void*);
    void* BaseExtraList_GetExtraData(int);
    void BaseExtraList_RemoveExtra(void*, int);
    void ExtraDataList_CopyListForContainer(ExtraDataList_Class*, int);
    void BaseExtraList_AddExtra(void*);
};
typedef ExtraDataList_Class Extra;
struct ExtraNode
{
    Extra** GetItem_Class_006815c0();
    ExtraNode* BSstrcat_00726070();
    int srand_005ae380();
    void AddTail_00905820(Extra**);
};
struct ItemChange_Class
{
    ExtraNode* list;
    int count;
    TESBoundObject* form;
    ItemChange_Class(TESBoundObject*, int);
    static void* operator new(unsigned int);
    static void operator delete(void*);
    int BSstrcat_00726070();
    ExtraNode* Modelloader_GetReferencedThis();
    TESBoundObject* GetFlags_0044ddc0_2();
    void ItemChange_RemoveLeveledItemExtra();
    void* GetScript();
};
typedef ItemChange_Class Item;
struct BaseEntry
{
    int count;
    TESBoundObject* form;
};
struct BaseNode
{
    BaseEntry** GetItem_Class_006815c0();
    bool IsEmpty_Class_008256d0();
    BaseNode* BSstrcat_00726070();
};
struct ItemNode
{
    Item** GetItem_Class_006815c0();
    bool IsEmpty_Class_008256d0();
    ItemNode* BSstrcat_00726070();
};
struct Container
{
    BaseNode* GetPosition_00717e50();
    int GetObjectCount(TESBoundObject*);
};
struct Registry
{
    void AddFormToDataHandler(CopiedForm*);
    void TESSaveLoadGame_AddCreatedBaseObject(CopiedForm*);
};
extern Registry* g_dataHandler_011c3f2c_2;
extern Registry* g_TESSaveLoadGame_011de45c_2;
Inventory* __cdecl GetInventoryChanges(void*);
void* __cdecl TESScriptableForm_GetFormScript(TESBoundObject*);
CopiedForm* __cdecl CreateFormOfType(int);
void __cdecl TESScriptableForm_SetFormScript(CopiedForm*, int);
struct Inventory
{
    ItemNode* head;
    Container* InventoryChanges_GetOriginalContainer();
    Item* GetObjectInList(TESBoundObject*, int, int);
    void AddChangeItem(Item*, int);
    void InventoryChanges_DuplicateAllItems(void*, void*);
};
// @fnv 0x004cd9c0
// src: XBOX_RETAIL_PDB 0x004cd9c0
// pdb: InventoryChanges::DuplicateAllItems | InventoryChanges.obj | retail, call graph, high
// pdb params: apRef, apDupContainer
// pdb locals: pInventoryItem, pleveled, pObj, pNewItem, pdupchange, pListInv, pList, pitem, ioriginalcount, iorigcount, iamount, pNewForm, icount, plistextra, pscriptExtra, pextra
void Inventory::InventoryChanges_DuplicateAllItems(void* apRef, void* apDupContainer)
{
    if (!apDupContainer || !apRef)
        return;
    TESBoundObject* formSlot11 = 0;
    Item* copySlot14 = 0;
    Inventory* targetSlot4 = 0;
    targetSlot4 = GetInventoryChanges(apDupContainer);
    if (!targetSlot4)
        return;
    BaseNode* baseSlot45 = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
    TESLevItem* leveledSlot24 = 0;
    while (baseSlot45 && !baseSlot45->IsEmpty_Class_008256d0())
    {
        formSlot11 = (*baseSlot45->GetItem_Class_006815c0())->form;
        leveledSlot24 = dynamic_cast<TESLevItem*>((*baseSlot45->GetItem_Class_006815c0())->form);
        if (formSlot11)
        {
            int baseCountSlot31 = InventoryChanges_GetOriginalContainer()->GetObjectCount(formSlot11);
            Item* itemSlot25 = GetObjectInList(formSlot11, 1, 0);
            int totalSlot2 = 0;
            int magnitudeSlot60 = baseCountSlot31;
            if (magnitudeSlot60 < 0)
                magnitudeSlot60 *= -1;
            if (itemSlot25)
                totalSlot2 += magnitudeSlot60 + itemSlot25->BSstrcat_00726070();
            else
                totalSlot2 += magnitudeSlot60;
            if (totalSlot2 > 0)
            {
                CopiedForm* clone = 0;
                if (TESScriptableForm_GetFormScript(formSlot11))
                {
                    clone = CreateFormOfType(((FormView*)formSlot11)->GetFormType_00401170());
                    clone->v108(formSlot11);
                    TESScriptableForm_SetFormScript(clone, 0);
                    g_dataHandler_011c3f2c_2->AddFormToDataHandler(clone);
                    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_AddCreatedBaseObject(clone);
                    int quantity = baseCountSlot31;
                    if (itemSlot25)
                        quantity += itemSlot25->BSstrcat_00726070();
                    copySlot14 = new Item((TESBoundObject*)clone, quantity);

                    if (itemSlot25 && itemSlot25->Modelloader_GetReferencedThis() && itemSlot25->Modelloader_GetReferencedThis()->srand_005ae380())
                    {
                        ExtraNode* nodeA = itemSlot25->Modelloader_GetReferencedThis();
                        if (nodeA && *nodeA->GetItem_Class_006815c0())
                        {
                            while (nodeA && *nodeA->GetItem_Class_006815c0())
                            {
                                Extra* extraASlot11 = new Extra;
                                void* removedASlot21 = (*nodeA->GetItem_Class_006815c0())->BaseExtraList_GetExtraData(0xd);
                                if (removedASlot21)
                                    (*nodeA->GetItem_Class_006815c0())->BaseExtraList_RemoveExtra(removedASlot21, 0);
                                extraASlot11->ExtraDataList_CopyListForContainer(*nodeA->GetItem_Class_006815c0(), 1);
                                copySlot14->Modelloader_GetReferencedThis()->AddTail_00905820(&extraASlot11);
                                if (removedASlot21)
                                    (*nodeA->GetItem_Class_006815c0())->BaseExtraList_AddExtra(removedASlot21);
                                nodeA = nodeA->BSstrcat_00726070();
                            }
                        }
                    }
                }
                else
                {
                    copySlot14 = new Item(formSlot11, totalSlot2);
                    if (itemSlot25 && itemSlot25->Modelloader_GetReferencedThis() && itemSlot25->Modelloader_GetReferencedThis()->srand_005ae380())
                    {
                        ExtraNode* nodeB = itemSlot25->Modelloader_GetReferencedThis();
                        if (nodeB && *nodeB->GetItem_Class_006815c0())
                        {
                            while (nodeB && *nodeB->GetItem_Class_006815c0())
                            {
                                Extra* extraB = new Extra;
                                extraB->ExtraDataList_CopyListForContainer(*nodeB->GetItem_Class_006815c0(), 1);
                                copySlot14->Modelloader_GetReferencedThis()->AddTail_00905820(&extraB);
                                nodeB = nodeB->BSstrcat_00726070();
                            }
                        }
                    }
                }
                targetSlot4->AddChangeItem(copySlot14, 1);
            }
        }
        baseSlot45 = baseSlot45->BSstrcat_00726070();
    }
    Item* changedSlot20 = 0;
    ItemNode* nodeSlot26 = head;
    while (nodeSlot26 && !nodeSlot26->IsEmpty_Class_008256d0())
    {
        changedSlot20 = *nodeSlot26->GetItem_Class_006815c0();
        if (changedSlot20 && changedSlot20->BSstrcat_00726070() > 0)
        {
            formSlot11 = changedSlot20->GetFlags_0044ddc0_2();
            changedSlot20->ItemChange_RemoveLeveledItemExtra();
            CopiedForm* clone2 = 0;
            if (changedSlot20->GetScript())
            {
                clone2 = CreateFormOfType(((FormView*)changedSlot20->GetFlags_0044ddc0_2())->GetFormType_00401170());
                clone2->v108(changedSlot20->GetFlags_0044ddc0_2());
                TESScriptableForm_SetFormScript(clone2, 0);
                g_dataHandler_011c3f2c_2->AddFormToDataHandler(clone2);
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_AddCreatedBaseObject(clone2);
                copySlot14 = new Item((TESBoundObject*)clone2, changedSlot20->BSstrcat_00726070());
                if (changedSlot20 && changedSlot20->Modelloader_GetReferencedThis() && changedSlot20->Modelloader_GetReferencedThis()->srand_005ae380())
                {
                    ExtraNode* nodeC = changedSlot20->Modelloader_GetReferencedThis();
                    if (nodeC && *nodeC->GetItem_Class_006815c0())
                    {
                        while (nodeC && *nodeC->GetItem_Class_006815c0())
                        {
                            Extra* extraCSlot22 = new Extra;
                            void* removedCSlot8 = (*nodeC->GetItem_Class_006815c0())->BaseExtraList_GetExtraData(0xd);
                            if (removedCSlot8)
                                (*nodeC->GetItem_Class_006815c0())->BaseExtraList_RemoveExtra(removedCSlot8, 0);
                            extraCSlot22->ExtraDataList_CopyListForContainer(*nodeC->GetItem_Class_006815c0(), 1);
                            copySlot14->Modelloader_GetReferencedThis()->AddTail_00905820(&extraCSlot22);
                            if (removedCSlot8)
                                (*nodeC->GetItem_Class_006815c0())->BaseExtraList_AddExtra(removedCSlot8);
                            nodeC = nodeC->BSstrcat_00726070();
                        }
                    }
                }
            }
            else
            {
                copySlot14 = new Item(changedSlot20->GetFlags_0044ddc0_2(), changedSlot20->BSstrcat_00726070());
                if (changedSlot20 && changedSlot20->Modelloader_GetReferencedThis() && changedSlot20->Modelloader_GetReferencedThis()->srand_005ae380())
                {
                    ExtraNode* nodeD = changedSlot20->Modelloader_GetReferencedThis();
                    if (nodeD && *nodeD->GetItem_Class_006815c0())
                    {
                        while (nodeD && *nodeD->GetItem_Class_006815c0())
                        {
                            Extra* extraD = new Extra;
                            extraD->ExtraDataList_CopyListForContainer(*nodeD->GetItem_Class_006815c0(), 1);
                            copySlot14->Modelloader_GetReferencedThis()->AddTail_00905820(&extraD);
                            nodeD = nodeD->BSstrcat_00726070();
                        }
                    }
                }
            }
            targetSlot4->AddChangeItem(copySlot14, 1);
            copySlot14 = 0;
        }
        nodeSlot26 = nodeSlot26->BSstrcat_00726070();
    }
}
}

extern float kFloat_2_010162c0;
struct MoveForm
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual bool IsQuestItem();
    int GetFormType_00401170();
};
struct MoveOwner;
struct MoveOwnershipProxy
{
    void* ExtraDataList_GetLevCreaOriginalBase();
};
struct MoveExtra
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    MoveExtra();
    static void* operator new(unsigned int);
    static void operator delete(void*);
    unsigned int BaseExtraList_ItemsInList();
    void* ExtraDataList_GetOwner();
    short ExtraDataList_GetCount();
    void ExtraDataList_SetOwnership(void*);
    void ExtraDataList_RemoveOwnership();
    void ExtraDataList_SetCount(unsigned short);
};
struct MoveExtraNode
{
    MoveExtra** GetItem_Class_006815c0();
    MoveExtraNode* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
    void RemoveHead();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
    unsigned int srand_005ae380();
    ~MoveExtraNode();
    static void operator delete(void*);
};
struct MoveItem
{
    MoveExtraNode* head;
    int count;
    TESBoundObject* form;
    MoveItem(TESBoundObject*, int);
    static void* operator new(unsigned int);
    static void operator delete(void*);
    bool ItemChange_GetWorn(bool);
    bool HasLeveledExtra();
    int BSstrcat_00726070();
    MoveExtraNode* Modelloader_GetReferencedThis();
    TESBoundObject* GetFlags_0044ddc0_2();
    void CopyFirstExtraList(void*);
};
struct MoveItemNode
{
    bool IsEmpty_Class_008256d0();
    MoveItem** GetItem_Class_006815c0();
    MoveItemNode* BSstrcat_00726070();
};
struct MoveBaseEntry
{
    int count;
    TESBoundObject* form;
};
struct MoveBaseNode
{
    bool IsEmpty_Class_008256d0();
    MoveBaseEntry** GetItem_Class_006815c0();
    MoveBaseNode* BSstrcat_00726070();
};
struct MoveContainer
{
    MoveBaseNode* GetPosition_00717e50();
    int GetObjectCount(TESBoundObject*);
    bool HasObjectOfType(TESBoundObject*);
};
struct MoveOwner
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9c();
    virtual void slota0();
    virtual void slota4();
    virtual void slota8();
    virtual void slotac();
    virtual void slotb0();
    virtual void slotb4();
    virtual void slotb8();
    virtual void slotbc();
    virtual void slotc0();
    virtual void slotc4();
    virtual void slotc8();
    virtual void slotcc();
    virtual void slotd0();
    virtual void slotd4();
    virtual void slotd8();
    virtual void slotdc();
    virtual void slote0();
    virtual void slote4();
    virtual void slote8();
    virtual void slotec();
    virtual void slotf0();
    virtual void slotf4();
    virtual void slotf8();
    virtual void slotfc();
    virtual bool IsActor();
    MoveOwnershipProxy* BSFile_GetDevice();
    void* BGSSaveFormBuffer_GetForm();
    void* TESObjectREFR_GetOwner();
    unsigned int Actor_GetPickUpSoundName(TESBoundObject*, bool, bool);
};
extern MoveOwner* inventoryPlayer;
struct MoveFilterResult
{
    bool BSSimpleList_TESLevSpell_IsInList();
};
struct MoveFilter
{
    MoveFilterResult* GetHeader_00500940(TESForm* const&);
};
struct MoveFormInfo
{
    bool TESBipedModelForm_GetPlayable();
};
MoveFormInfo* TESBipedModelForm_GetFormAsBipedModel(TESBoundObject*);
bool TESContainer_IsGold(TESBoundObject*);
int TESValueForm_GetFormValue(TESBoundObject*);

struct MoveSetting
{
    const char* String_00403df0();
};
extern MoveSetting movePlural, moveVerb;
const char* TESFullName_GetFullName(TESBoundObject*);
void BSStringT_char_SPrintF(::BSStringT<char>*, const char*, ...);
void DispatchMessageToSink(const char*, int, const char*, unsigned int, float, int);
void Interface_UpdateInventory();
struct InventoryMove
{
    MoveItemNode* head;
    MoveContainer* InventoryChanges_GetOriginalContainer();
    MoveItem* GetObjectInList(TESBoundObject*, int, int);
    void InventoryChanges_RemoveWorn(bool*, TESBoundObject*, int, MoveOwner*, MoveExtra*, bool, bool, MoveItem*, bool*);
    void kCreateReferenceCallAddr(MoveOwner*, TESBoundObject*, bool, int, MoveExtra*, int, MoveOwner*, int, int, bool, int,
                      MoveItem*);
    float InventoryChanges_RemoveAllItems(MoveOwner*, MoveOwner*, bool, bool, bool, bool, int, MoveFilter*);
};
// Iterates the container's base entries and item list, moving matching items to the destination owner and returning the accumulated weight.
// @fnv 0x004ce380
// src: XBOX_RETAIL_PDB 0x004ce380
// pdb: InventoryChanges::RemoveAllItems | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: apRef, apStolenContainer, abStealing, abowner, abRemoveOwnership, abSilent, aiFormType, apDoNotRemoveList
// pdb locals: pInventoryItem, pleveled, pObj, bquest, busefilteredlist, pListInv, pList, fvalue, pbipedform, pitem, iorigcount, iamount, bremoved, plistextra, bflag, pextra, bextrabad, powner, pcompobj, inumb, pstring, bleft, ioriginalcount, inumberremove ...
float InventoryMove::InventoryChanges_RemoveAllItems(MoveOwner* apRef, MoveOwner* apStolenContainer, bool abStealing, bool abowner,
                                  bool abRemoveOwnership, bool abSilent, int aiFormType, MoveFilter* apDoNotRemoveList)
{
    TESBoundObject* form3 = 0;
    float weight7 = 0.0f;
    bool skipQuest3 = false;
    bool filtered8 = false;
    if (apDoNotRemoveList)
        filtered8 = true;
    MoveBaseNode* base5 = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
    TESLevItem* leveled5 = 0;
    while (base5 && !base5->IsEmpty_Class_008256d0())
    {
        form3 = (*base5->GetItem_Class_006815c0())->form;
        leveled5 = dynamic_cast<TESLevItem*>((*base5->GetItem_Class_006815c0())->form);
        MoveFormInfo* infoScope1 = TESBipedModelForm_GetFormAsBipedModel(form3);
        if ((filtered8 && apDoNotRemoveList->GetHeader_00500940(reinterpret_cast<TESForm*>(form3))->BSSimpleList_TESLevSpell_IsInList()) ||
            (aiFormType > -1 && form3 && reinterpret_cast<MoveForm*>(form3)->GetFormType_00401170() != aiFormType))
        {
            base5 = base5->BSstrcat_00726070();
            continue;
        }
        if (reinterpret_cast<MoveForm*>(form3)->IsQuestItem() && apRef == inventoryPlayer)
        {
            MoveItem* quest = GetObjectInList(form3, 1, 0);
            if (quest && quest->ItemChange_GetWorn(false))
            {
                int baseCountScope1 = InventoryChanges_GetOriginalContainer()->GetObjectCount((*base5->GetItem_Class_006815c0())->form);
                int countScope9 = quest->BSstrcat_00726070() + baseCountScope1;
                bool removedScope4 = false;
                InventoryChanges_RemoveWorn(&removedScope4, form3, countScope9, apRef, 0, false, false, 0, 0);
            }
        }
        else if (form3 && !leveled5 && (!infoScope1 || infoScope1->TESBipedModelForm_GetPlayable()))
        {
            MoveItem* itemScope1 = GetObjectInList(form3, 1, 0);
            if (!itemScope1 || !itemScope1->HasLeveledExtra())
            {
                int countScope2 = 0;
                int baseCountScope2 = InventoryChanges_GetOriginalContainer()->GetObjectCount((*base5->GetItem_Class_006815c0())->form);
                if (baseCountScope2 < 0)
                    baseCountScope2 *= -1;
                if (itemScope1)
                    countScope2 += itemScope1->BSstrcat_00726070() + baseCountScope2;
                else
                    countScope2 += baseCountScope2;
                if (countScope2 > 0)
                {
                    weight7 += static_cast<float>(TESValueForm_GetFormValue(form3) * countScope2);
                    bool changed2 = false;
                    if (itemScope1 && itemScope1->Modelloader_GetReferencedThis() && itemScope1->Modelloader_GetReferencedThis()->srand_005ae380())
                    {
                        MoveExtraNode* nodeScope1 = itemScope1->Modelloader_GetReferencedThis();
                        if (nodeScope1 && *nodeScope1->GetItem_Class_006815c0())
                        {
                            bool lastScope1 = false;
                            while (nodeScope1 && *nodeScope1->GetItem_Class_006815c0() && !lastScope1)
                            {
                                MoveExtra* extraScope1 = *nodeScope1->GetItem_Class_006815c0();
                                if (extraScope1->BaseExtraList_ItemsInList() < 1)
                                {
                                    nodeScope1->RemoveHead();
                                    if (nodeScope1->IsEmpty_Class_008256d0())
                                    {
                                        nodeScope1->BSSimpleList_VATS_COMMAND_RemoveAll();
                                        delete nodeScope1;
                                        nodeScope1 = 0;
                                        itemScope1->head = 0;
                                    }
                                    else
                                        nodeScope1 = itemScope1->Modelloader_GetReferencedThis();
                                }
                                else
                                {
                                    bool restartScope1 = false;
                                    if (itemScope1->Modelloader_GetReferencedThis()->srand_005ae380() <= 1)
                                        lastScope1 = true;
                                    else
                                        restartScope1 = true;
                                    void* ownershipScope5 = 0;
                                    if (apRef->IsActor())
                                    {
                                        void* actorOwnerScope1 = 0;
                                        actorOwnerScope1 = apRef->BSFile_GetDevice()->ExtraDataList_GetLevCreaOriginalBase();
                                        if (!actorOwnerScope1)
                                            actorOwnerScope1 = apRef->BGSSaveFormBuffer_GetForm();
                                        ownershipScope5 = actorOwnerScope1;
                                    }
                                    else
                                        ownershipScope5 = apRef->TESObjectREFR_GetOwner();
                                    if ((abStealing || abowner) && !TESContainer_IsGold(form3))
                                    {
                                        if (!extraScope1->ExtraDataList_GetOwner())
                                            extraScope1->ExtraDataList_SetOwnership(ownershipScope5);
                                    }
                                    else if (abRemoveOwnership)
                                    {
                                        int sizeScope1 = extraScope1->BaseExtraList_ItemsInList();
                                        if (extraScope1->ExtraDataList_GetOwner() &&
                                            ((extraScope1->ExtraDataList_GetCount() > 1 && sizeScope1 <= 2) || sizeScope1 <= 1))
                                        {
                                            extraScope1->ExtraDataList_RemoveOwnership();
                                            extraScope1 = 0;
                                        }
                                        else
                                            extraScope1->ExtraDataList_RemoveOwnership();
                                    }
                                    countScope2 -= extraScope1->ExtraDataList_GetCount();
                                    if (!itemScope1->ItemChange_GetWorn(false))
                                        kCreateReferenceCallAddr(apRef, form3, abStealing, extraScope1->ExtraDataList_GetCount(),
                                                     extraScope1, 0, apStolenContainer, 0, 0, true, 0, itemScope1);
                                    else
                                    {
                                        bool removedScope2 = false;
                                        bool handled5 = false;
                                        InventoryChanges_RemoveWorn(&removedScope2, form3, itemScope1->BSstrcat_00726070(),
                                                     apRef->IsActor() ? apRef : 0, extraScope1, false, false,
                                                     itemScope1, &handled5);
                                        if (!handled5)
                                            kCreateReferenceCallAddr(apRef, form3, abStealing, extraScope1->ExtraDataList_GetCount(),
                                                         extraScope1, 0, apStolenContainer, 0, 0, true, 0, itemScope1);
                                    }
                                    changed2 = true;
                                    if (lastScope1)
                                    {
                                        itemScope1 = 0;
                                        nodeScope1 = 0;
                                    }
                                    else if (restartScope1)
                                        nodeScope1 = itemScope1->Modelloader_GetReferencedThis();
                                    else
                                        nodeScope1 = nodeScope1->BSstrcat_00726070();
                                }
                            }
                        }
                    }
                    if (countScope2 > 0)
                    {
                        if (abStealing || abowner)
                        {
                            itemScope1 = new MoveItem(form3, countScope2);
                            void* ownershipScope5 = 0;
                            ownershipScope5 = apRef->BSFile_GetDevice()->ExtraDataList_GetLevCreaOriginalBase();
                            if (!ownershipScope5)
                                ownershipScope5 = apRef->BGSSaveFormBuffer_GetForm();
                            itemScope1->CopyFirstExtraList(ownershipScope5);
                            MoveExtra* extraScope2 = *itemScope1->Modelloader_GetReferencedThis()->GetItem_Class_006815c0();
                            extraScope2->ExtraDataList_SetCount(static_cast<unsigned short>(countScope2));
                            kCreateReferenceCallAddr(apRef, form3, abStealing, extraScope2->ExtraDataList_GetCount(), extraScope2, 0,
                                         apStolenContainer, 0, 0, true, 0, 0);
                        }
                        else
                            kCreateReferenceCallAddr(apRef, form3, abStealing, countScope2, 0, 0, apStolenContainer, 0, 0, true, 0, 0);
                        if (apStolenContainer == inventoryPlayer)
                        {
                            if (form3 && !abSilent)
                            {
                                ::BSStringT<char> messageScope1;
                                if (countScope2 > 1)
                                    BSStringT_char_SPrintF(&messageScope1, "%i %s%s %s", countScope2, TESFullName_GetFullName(form3),
                                                 movePlural.String_00403df0(), moveVerb.String_00403df0());
                                else
                                    BSStringT_char_SPrintF(&messageScope1, "%s %s", TESFullName_GetFullName(form3), moveVerb.String_00403df0());
                                switch (reinterpret_cast<MoveForm*>(form3)->GetFormType_00401170())
                                {
                                case 25:
                                case 30:
                                case 31:
                                case 40:
                                case 41:
                                case 46:
                                case 47:
                                case 50:
                                case 103:
                                case 108:
                                case 115:
                                case 116:
                                    DispatchMessageToSink(
                                        messageScope1.String(), 0,
                                        "Interface\\Icons\\Message Icons\\glow_message_vaultboy_neutral.dds",
                                        false ? 0 : inventoryPlayer->Actor_GetPickUpSoundName(form3, true, false), kFloat_2_010162c0, 0);
                                    break;
                                case 24:
                                    DispatchMessageToSink(
                                        messageScope1.String(), 0,
                                        "Interface\\Icons\\Message Icons\\glow_message_vaultboy_neutral.dds",
                                        false ? 0 : inventoryPlayer->Actor_GetPickUpSoundName(form3, true, false), kFloat_2_010162c0, 0);
                                    break;
                                }
                            }
                            Interface_UpdateInventory();
                        }
                    }
                }
            }
        }
        base5 = base5->BSstrcat_00726070();
    }
    MoveItem* itemScope6 = 0;
    MoveItemNode* change = head;
    while (change && !change->IsEmpty_Class_008256d0())
    {
        bool removedItem5 = false;
        itemScope6 = *change->GetItem_Class_006815c0();
        if ((filtered8 &&
             apDoNotRemoveList->GetHeader_00500940(reinterpret_cast<TESForm*>(itemScope6->GetFlags_0044ddc0_2()))->BSSimpleList_TESLevSpell_IsInList()) ||
            (aiFormType > -1 && itemScope6 &&
             reinterpret_cast<MoveForm*>(itemScope6->GetFlags_0044ddc0_2())->GetFormType_00401170() != aiFormType))
        {
            change = change->BSstrcat_00726070();
            continue;
        }
        if (itemScope6)
        {
            MoveFormInfo* infoScope2 = TESBipedModelForm_GetFormAsBipedModel(itemScope6->GetFlags_0044ddc0_2());
            if ((!infoScope2 || infoScope2->TESBipedModelForm_GetPlayable()) &&
                (itemScope6->HasLeveledExtra() || !InventoryChanges_GetOriginalContainer() || !InventoryChanges_GetOriginalContainer()->HasObjectOfType(itemScope6->form)))
            {
                if (reinterpret_cast<MoveForm*>(itemScope6->GetFlags_0044ddc0_2())->IsQuestItem() && apRef == inventoryPlayer)
                {
                    if (itemScope6 && itemScope6->ItemChange_GetWorn(false))
                    {
                        int countScope3 = itemScope6->BSstrcat_00726070();
                        bool removedScope6 = false;
                        bool equipped7 = false;
                        equipped7 = itemScope6->ItemChange_GetWorn(true);
                        InventoryChanges_RemoveWorn(&removedScope6, itemScope6->GetFlags_0044ddc0_2(), countScope3, apRef, 0, equipped7,
                                     itemScope6 != 0, 0, 0);
                    }
                    change = change->BSstrcat_00726070();
                }
                else if (itemScope6 && itemScope6->BSstrcat_00726070() > 0 &&
                         (!skipQuest3 || !reinterpret_cast<MoveForm*>(itemScope6->GetFlags_0044ddc0_2())->IsQuestItem()))
                {
                    form3 = itemScope6->GetFlags_0044ddc0_2();
                    weight7 += static_cast<float>(TESValueForm_GetFormValue(form3) * itemScope6->BSstrcat_00726070());
                    bool lastScope2 = false;
                    int baseCountScope4 = 0;
                    if (InventoryChanges_GetOriginalContainer() && itemScope6)
                        baseCountScope4 = InventoryChanges_GetOriginalContainer()->GetObjectCount(itemScope6->form);
                    int countScope4 = baseCountScope4 + itemScope6->count;
                    MoveExtraNode* nodeScope2 = itemScope6->Modelloader_GetReferencedThis();
                    if (nodeScope2 && *nodeScope2->GetItem_Class_006815c0())
                    {
                        while (nodeScope2 && *nodeScope2->GetItem_Class_006815c0() && !lastScope2)
                        {
                            MoveExtra* extraScope3 = *nodeScope2->GetItem_Class_006815c0();
                            bool restartScope2 = false;
                            if (extraScope3->ExtraDataList_GetCount() < 1)
                            {
                                nodeScope2 = nodeScope2->BSstrcat_00726070();
                                if (!nodeScope2)
                                {
                                    kCreateReferenceCallAddr(apRef, form3, abStealing, itemScope6->count, 0, 0, apStolenContainer, 0, 0,
                                                 true, 0, itemScope6);
                                    removedItem5 = true;
                                    if (apStolenContainer == inventoryPlayer)
                                    {
                                        if (form3 && !abSilent)
                                        {
                                            ::BSStringT<char> messageScope2;
                                            if (countScope4 > 1)
                                                BSStringT_char_SPrintF(&messageScope2, "%i %s%s %s", itemScope6->count,
                                                             TESFullName_GetFullName(form3), movePlural.String_00403df0(),
                                                             moveVerb.String_00403df0());
                                            else
                                                BSStringT_char_SPrintF(&messageScope2, "%s %s", TESFullName_GetFullName(form3),
                                                             moveVerb.String_00403df0());
                                            switch (reinterpret_cast<MoveForm*>(form3)->GetFormType_00401170())
                                            {
                                            case 25:
                                            case 30:
                                            case 31:
                                            case 40:
                                            case 41:
                                            case 46:
                                            case 47:
                                            case 50:
                                            case 103:
                                            case 108:
                                            case 115:
                                            case 116:
                                                DispatchMessageToSink(
                                                    messageScope2.String(), 0,
                                                    "Interface\\Icons\\Message Icons\\glow_message_vaultboy_neutral.dds",
                                                    false ? 0 : inventoryPlayer->Actor_GetPickUpSoundName(form3, true, false),
                                                    kFloat_2_010162c0, 0);
                                                break;
                                            case 24:
                                                DispatchMessageToSink(
                                                    messageScope2.String(), 0,
                                                    "Interface\\Icons\\Message Icons\\glow_message_vaultboy_neutral.dds",
                                                    false ? 0 : inventoryPlayer->Actor_GetPickUpSoundName(form3, true, false),
                                                    kFloat_2_010162c0, 0);
                                                break;
                                            }
                                        }
                                        Interface_UpdateInventory();
                                    }
                                    countScope4 = 0;
                                    change = head;
                                    break;
                                }
                            }
                            else if (extraScope3->BaseExtraList_ItemsInList() < 1)
                            {
                                nodeScope2->RemoveHead();
                                if (nodeScope2->IsEmpty_Class_008256d0())
                                {
                                    nodeScope2->BSSimpleList_VATS_COMMAND_RemoveAll();
                                    delete nodeScope2;
                                    nodeScope2 = 0;
                                    itemScope6->head = 0;
                                }
                                else
                                    nodeScope2 = itemScope6->Modelloader_GetReferencedThis();
                            }
                            else
                            {
                                if (nodeScope2->srand_005ae380() <= 1)
                                    lastScope2 = true;
                                else
                                    restartScope2 = true;
                                void* ownershipScope3 = 0;
                                if (apRef->IsActor())
                                {
                                    void* actorOwnerScope2 = 0;
                                    actorOwnerScope2 = apRef->BSFile_GetDevice()->ExtraDataList_GetLevCreaOriginalBase();
                                    if (!actorOwnerScope2)
                                        actorOwnerScope2 = apRef->BGSSaveFormBuffer_GetForm();
                                    ownershipScope3 = actorOwnerScope2;
                                }
                                else
                                    ownershipScope3 = apRef->TESObjectREFR_GetOwner();
                                if ((abStealing || abowner) && !TESContainer_IsGold(form3))
                                {
                                    if (!extraScope3->ExtraDataList_GetOwner())
                                        extraScope3->ExtraDataList_SetOwnership(ownershipScope3);
                                }
                                else if (abRemoveOwnership)
                                {
                                    int sizeScope2 = extraScope3->BaseExtraList_ItemsInList();
                                    if (extraScope3->ExtraDataList_GetOwner() &&
                                        ((extraScope3->ExtraDataList_GetCount() > 1 && sizeScope2 <= 2) || sizeScope2 <= 1))
                                    {
                                        extraScope3->ExtraDataList_RemoveOwnership();
                                        extraScope3 = 0;
                                    }
                                    else
                                        extraScope3->ExtraDataList_RemoveOwnership();
                                }
                                if (extraScope3)
                                {
                                    countScope4 -= extraScope3->ExtraDataList_GetCount();
                                    kCreateReferenceCallAddr(apRef, form3, abStealing, extraScope3->ExtraDataList_GetCount(), extraScope3, 0,
                                                 apStolenContainer, 0, 0, true, 0, itemScope6);
                                    removedItem5 = true;
                                    if (apStolenContainer == inventoryPlayer)
                                    {
                                        if (form3 && !abSilent)
                                        {
                                            ::BSStringT<char> messageScope3;
                                            if (countScope4 > 1)
                                                BSStringT_char_SPrintF(&messageScope3, "%i %s%s %s", extraScope3->ExtraDataList_GetCount(),
                                                             TESFullName_GetFullName(form3), movePlural.String_00403df0(),
                                                             moveVerb.String_00403df0());
                                            else
                                                BSStringT_char_SPrintF(&messageScope3, "%s %s", TESFullName_GetFullName(form3),
                                                             moveVerb.String_00403df0());
                                            switch (reinterpret_cast<MoveForm*>(form3)->GetFormType_00401170())
                                            {
                                            case 25:
                                            case 30:
                                            case 31:
                                            case 40:
                                            case 41:
                                            case 46:
                                            case 47:
                                            case 50:
                                            case 103:
                                            case 108:
                                            case 115:
                                            case 116:
                                                DispatchMessageToSink(
                                                    messageScope3.String(), 0,
                                                    "Interface\\Icons\\Message Icons\\glow_message_vaultboy_neutral.dds",
                                                    false ? 0 : inventoryPlayer->Actor_GetPickUpSoundName(form3, true, false),
                                                    kFloat_2_010162c0, 0);
                                                break;
                                            case 24:
                                                DispatchMessageToSink(
                                                    messageScope3.String(), 0,
                                                    "Interface\\Icons\\Message Icons\\glow_message_vaultboy_neutral.dds",
                                                    false ? 0 : inventoryPlayer->Actor_GetPickUpSoundName(form3, true, false),
                                                    kFloat_2_010162c0, 0);
                                                break;
                                            }
                                        }
                                        Interface_UpdateInventory();
                                    }
                                }
                                itemScope6 = GetObjectInList(form3, 1, 0);
                                if (countScope4 <= 0 && !itemScope6)
                                    change = head;
                                else if (countScope4 <= 0 && itemScope6)
                                    change = change->BSstrcat_00726070();
                                if (itemScope6 && countScope4 > 0)
                                    nodeScope2 = itemScope6->Modelloader_GetReferencedThis();
                                else
                                    nodeScope2 = 0;
                            }
                        }
                        if (countScope4 > 0)
                        {
                            kCreateReferenceCallAddr(apRef, form3, abStealing, countScope4, 0, 0, apStolenContainer, 0, 0, true, 0,
                                         removedItem5 ? 0 : itemScope6);
                            change = head;
                            if (apStolenContainer == inventoryPlayer)
                            {
                                if (form3 && !abSilent)
                                {
                                    ::BSStringT<char> messageScope4;
                                    if (countScope4 > 1)
                                        BSStringT_char_SPrintF(&messageScope4, "%i %s%s %s", countScope4, TESFullName_GetFullName(form3),
                                                     movePlural.String_00403df0(), moveVerb.String_00403df0());
                                    else
                                        BSStringT_char_SPrintF(&messageScope4, "%s %s", TESFullName_GetFullName(form3),
                                                     moveVerb.String_00403df0());
                                    switch (reinterpret_cast<MoveForm*>(form3)->GetFormType_00401170())
                                    {
                                    case 25:
                                    case 30:
                                    case 31:
                                    case 40:
                                    case 41:
                                    case 46:
                                    case 47:
                                    case 50:
                                    case 103:
                                    case 108:
                                    case 115:
                                    case 116:
                                        DispatchMessageToSink(
                                            messageScope4.String(), 0,
                                            "Interface\\Icons\\Message Icons\\glow_message_vaultboy_neutral.dds",
                                            false ? 0 : inventoryPlayer->Actor_GetPickUpSoundName(form3, true, false), kFloat_2_010162c0,
                                            0);
                                        break;
                                    case 24:
                                        DispatchMessageToSink(
                                            messageScope4.String(), 0,
                                            "Interface\\Icons\\Message Icons\\glow_message_vaultboy_neutral.dds",
                                            false ? 0 : inventoryPlayer->Actor_GetPickUpSoundName(form3, true, false), kFloat_2_010162c0,
                                            0);
                                        break;
                                    }
                                }
                                Interface_UpdateInventory();
                            }
                        }
                    }
                    else
                    {
                        MoveExtra* extraScope8 = 0;
                        void* ownershipScope5 = 0;
                        if (apRef->IsActor())
                        {
                            void* actorOwnerScope3 = 0;
                            actorOwnerScope3 = apRef->BSFile_GetDevice()->ExtraDataList_GetLevCreaOriginalBase();
                            if (!actorOwnerScope3)
                                actorOwnerScope3 = apRef->BGSSaveFormBuffer_GetForm();
                            ownershipScope5 = actorOwnerScope3;
                        }
                        else
                            ownershipScope5 = apRef->TESObjectREFR_GetOwner();
                        if ((abStealing || abowner) && !TESContainer_IsGold(form3))
                        {
                            extraScope8 = new MoveExtra;
                            extraScope8->ExtraDataList_SetOwnership(ownershipScope5);
                        }
                        int countScope5 = itemScope6->BSstrcat_00726070();
                        kCreateReferenceCallAddr(apRef, form3, abStealing, itemScope6->BSstrcat_00726070(), extraScope8, 0, apStolenContainer,
                                     0, 0, true, 0, removedItem5 ? 0 : itemScope6);
                        if (apStolenContainer == inventoryPlayer)
                        {
                            if (form3 && !abSilent)
                            {
                                ::BSStringT<char> messageScope5;
                                if (countScope5 > 1)
                                    BSStringT_char_SPrintF(&messageScope5, "%i %s%s %s", countScope5, TESFullName_GetFullName(form3),
                                                 movePlural.String_00403df0(), moveVerb.String_00403df0());
                                else
                                    BSStringT_char_SPrintF(&messageScope5, "%s %s", TESFullName_GetFullName(form3), moveVerb.String_00403df0());
                                switch (reinterpret_cast<MoveForm*>(form3)->GetFormType_00401170())
                                {
                                case 25:
                                case 30:
                                case 31:
                                case 40:
                                case 41:
                                case 46:
                                case 47:
                                case 50:
                                case 103:
                                case 108:
                                case 115:
                                case 116:
                                    DispatchMessageToSink(
                                        messageScope5.String(), 0,
                                        "Interface\\Icons\\Message Icons\\glow_message_vaultboy_neutral.dds",
                                        false ? 0 : inventoryPlayer->Actor_GetPickUpSoundName(form3, true, false), kFloat_2_010162c0, 0);
                                    break;
                                case 24:
                                    DispatchMessageToSink(
                                        messageScope5.String(), 0,
                                        "Interface\\Icons\\Message Icons\\glow_message_vaultboy_neutral.dds",
                                        false ? 0 : inventoryPlayer->Actor_GetPickUpSoundName(form3, true, false), kFloat_2_010162c0, 0);
                                    break;
                                }
                            }
                            Interface_UpdateInventory();
                        }
                        change = head;
                    }
                }
                else
                    change = change->BSstrcat_00726070();
            }
            else
                change = change->BSstrcat_00726070();
        }
        else
            change = change->BSstrcat_00726070();
    }
    return weight7;
}

extern SettingT<GameSettingCollection> fPackRatThreshold;
extern SettingT<GameSettingCollection> fPackRatModifier;
void __cdecl Actor_InventoryWeightModifiedCallback(ActorValueOwner*, int, float, float, int);
struct WeightExtra
{
    bool ExtraDataList_HasWeaponMods();
    bool ExtraDataList_GetWeaponModSlotActive(int);
    short ExtraDataList_GetCount();
};
struct WeightExtraNode
{
    WeightExtra** GetItem_Class_006815c0();
    WeightExtraNode* BSstrcat_00726070();
};
struct WeightWeapon
{
    int GetSlotPointer(int);
};
struct WeightEntry : InventoryStackRecord
{
    unsigned char HasEffect(int);
    int BSstrcat_00726070();
    WeightExtraNode* Modelloader_GetReferencedThis();
    WeightWeapon* GetFlags_0044ddc0_2();
    int ItemChange_GetExtraTotalCount(bool);
    bool ItemChange_GetWorn(bool);
};
struct WeightChangeNode
{
    bool IsEmpty_Class_008256d0();
    WeightEntry** GetItem_Class_006815c0();
    WeightChangeNode* BSstrcat_00726070();
};
struct WeightBaseEntry
{
    int count_2;
    TESBoundObject* form4;
};
struct WeightBaseNode
{
    bool IsEmpty_Class_008256d0();
    WeightBaseEntry** GetItem_Class_006815c0();
    WeightBaseNode* BSstrcat_00726070();
};
struct WeightContainer
{
    WeightBaseNode* GetPosition_00717e50();
    bool HasObjectOfType(TESBoundObject*);
};
struct WeightInventory : InventoryChanges
{
    WeightContainer* InventoryChanges_GetOriginalContainer();
    WeightEntry* GetObjectInList(TESBoundObject*, int, int);
    float InventoryChanges_GetInventoryWeight(bool abIsHardcore);
};
// @fnv 0x004d0900
// src: XBOX_RETAIL_PDB 0x004d0900
// pdb: InventoryChanges::GetInventoryWeight | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: abIsHardcore
// pdb locals: fPackRatThresh, fPackRat, bHasLightItemsReduced, pactor, fPackRatMod, fModWeight, fweight, pList, pInvList, famount, pObj, pitem, bIsWeapon, parmor, count, pObjList, pweap, modCount, normalCount, pExtra, fweightWithPerk
float WeightInventory::InventoryChanges_GetInventoryWeight(bool abIsHardcore)
{
    Actor* actorTmp = 0;
    if (pRef->IsActor())
        actorTmp = (Actor*)pRef;
    bool value4 = false;
    float value3 = 0.0f;
    HandleEntryPoint(0x37, (char*)actorTmp, &value3);
    float scaleA = *fPackRatModifier.Float();
    float valueTmp = *fPackRatThreshold.Float();
    if (value3 > 0.0)
        value4 = true;
    if (fcontainerweight == -1.0)
    {
        float result5 = 0.0f;
        float valueA = 0.0f;
        float resultB = 0.0f;
        WeightBaseNode* nodeX = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
        while (nodeX && !nodeX->IsEmpty_Class_008256d0())
        {
            TESBoundObject* form4 = (*nodeX->GetItem_Class_006815c0())->form4;
            WeightEntry* item9 = GetObjectInList(form4, 1, 0);
            if (!((TESForm*)form4)->IsQuestItem())
            {
                if (((ObjectForm*)form4)->GetFormType_00401170() == 0x28 && item9)
                {
                    ObjectForm* weaponTmp = (ObjectForm*)form4;
                    valueA = weaponTmp->GetWeightForForm(item9->HasEffect(4));
                    if (valueA >= 10.0)
                    {
                        float multiplier = 1.0f;
                        HandleEntryPoint(0x49, g_thePlayer_011dea3c_2, &multiplier);
                        valueA *= multiplier;
                    }
                }
                else
                {
                    valueA = GetFormWeight(form4, abIsHardcore);
                }
                if (valueA == -1.0)
                    valueA = 0.0f;
                if (value4 && valueA <= valueTmp)
                    valueA *= scaleA;
                if (!item9)
                {
                    result5 += (*nodeX->GetItem_Class_006815c0())->count_2 * valueA;
                }
                else if (item9 && item9->BSstrcat_00726070() + (*nodeX->GetItem_Class_006815c0())->count_2)
                {
                    result5 += (item9->BSstrcat_00726070() + (*nodeX->GetItem_Class_006815c0())->count_2) * valueA;
                }
            }
            nodeX = nodeX->BSstrcat_00726070();
        }
        WeightChangeNode* nodeA = (WeightChangeNode*)pListofChanges;
        while (nodeA && !nodeA->IsEmpty_Class_008256d0() && *nodeA->GetItem_Class_006815c0())
        {
            bool current = false;
            WeightEntry* item7 = *nodeA->GetItem_Class_006815c0();
            TESBoundObject* form4 = item7->pContainerObj;
            if (form4 && (!InventoryChanges_GetOriginalContainer() || !InventoryChanges_GetOriginalContainer()->HasObjectOfType(form4)) && !((TESForm*)form4)->IsQuestItem())
            {
                if (((ObjectForm*)form4)->GetFormType_00401170() == 0x28)
                {
                    current = true;
                    resultB = ((ObjectForm*)form4)->GetWeightForForm(item7->HasEffect(4));
                    valueA = GetFormWeight(form4, abIsHardcore);
                    if (valueA >= 10.0)
                    {
                        float multiplier = 1.0f;
                        HandleEntryPoint(0x49, g_thePlayer_011dea3c_2, &multiplier);
                        valueA *= multiplier;
                    }
                    if (resultB >= 10.0)
                    {
                        float multiplier = 1.0f;
                        HandleEntryPoint(0x49, g_thePlayer_011dea3c_2, &multiplier);
                        resultB *= multiplier;
                    }
                }
                else
                {
                    valueA = GetFormWeight(form4, abIsHardcore);
                }
                if (valueA > 0.0)
                {
                    if (value4 && valueA <= valueTmp)
                        valueA *= scaleA;
                    if (value4 && resultB <= valueTmp)
                        resultB *= scaleA;
                    TESBoundObject* formX = 0;
                    if (form4 && ((ObjectForm*)form4)->GetFormType_00401170() == 0x18)
                        formX = form4;
                    int count_2 = item7->BSstrcat_00726070();
                    if (item7->Modelloader_GetReferencedThis() && current && item7->ItemChange_GetExtraTotalCount(true) > 0)
                    {
                        WeightWeapon* weaponTmp = item7->GetFlags_0044ddc0_2();
                        int countTmp = 0;
                        WeightExtraNode* extra2 = item7->Modelloader_GetReferencedThis();
                        while (extra2)
                        {
                            WeightExtra* extra = *extra2->GetItem_Class_006815c0();
                            if (extra && extra->ExtraDataList_HasWeaponMods())
                            {
                                if (extra->ExtraDataList_GetWeaponModSlotActive(1) && weaponTmp->GetSlotPointer(1) == 4)
                                    countTmp += extra->ExtraDataList_GetCount();
                                if (extra->ExtraDataList_GetWeaponModSlotActive(2) && weaponTmp->GetSlotPointer(2) == 4)
                                    countTmp += extra->ExtraDataList_GetCount();
                                if (extra->ExtraDataList_GetWeaponModSlotActive(4) && weaponTmp->GetSlotPointer(4) == 4)
                                    countTmp += extra->ExtraDataList_GetCount();
                            }
                            extra2 = extra2->BSstrcat_00726070();
                        }
                        int normal9 = count_2 - countTmp;
                        valueA = normal9 * valueA + countTmp * resultB;
                    }
                    else if (current)
                    {
                        valueA = count_2 * valueA;
                    }
                    if (actorTmp && formX && item7->ItemChange_GetWorn(false))
                    {
                        float wornWeight = valueA;
                        if (count_2 > 0)
                        {
                            result5 += wornWeight;
                            count_2 = count_2 - 1;
                        }
                    }
                    if (count_2 > 0 && !current)
                        result5 += count_2 * valueA;
                    else if (count_2)
                        result5 += valueA;
                }
            }
            nodeA = nodeA->BSstrcat_00726070();
        }
        fcontainerweight = result5;
        if (actorTmp)
            Actor_InventoryWeightModifiedCallback(actorTmp, 0x2e, fpreviousContainerWeight, fcontainerweight - fpreviousContainerWeight, 0);
    }
    return fcontainerweight;
}

struct ValueForm : TESForm
{
    int GetFormID_0084e3a0_2();
};
struct ValueBaseEntry
{
    int count;
    ValueForm* object;
};
struct ValueBaseNode
{
    ValueBaseEntry** GetItem_Class_006815c0();
    ValueBaseNode* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
};
struct ValueChange : InventoryStackRecord
{
    int BSstrcat_00726070();
};
struct ValueChangeNode
{
    ValueChange** GetItem_Class_006815c0();
    ValueChangeNode* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
};
struct ValueContainer
{
    ValueBaseNode* GetPosition_00717e50();
    bool HasObjectOfType(ValueForm*);
};
struct ValueInventory : InventoryChanges
{
    ValueContainer* InventoryChanges_GetOriginalContainer();
    ValueChange* GetObjectInList(ValueForm*, int, int);
    int InventoryChanges_GetInventoryValue(bool abCountQuest, bool abCountGold);
};
int __cdecl TESValueForm_GetFormValue(ValueForm*);

// @fnv 0x004d0f40
// src: XBOX_RETAIL_PDB 0x004d0f40
// pdb: InventoryChanges::GetInventoryValue | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: abCountQuest, abCountGold
// pdb locals: pList, pInvList, iretval, pObj, ival, pitem
int ValueInventory::InventoryChanges_GetInventoryValue(bool abCountQuest, bool abCountGold)
{
    int changeNode = 0;
    ValueBaseNode* baseNode = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
    while (baseNode && !baseNode->IsEmpty_Class_008256d0())
    {
        ValueForm* object = (*baseNode->GetItem_Class_006815c0())->object;
        if ((abCountQuest || !object->IsQuestItem()) && (abCountGold || object->GetFormID_0084e3a0_2() != 15))
        {
            int value = TESValueForm_GetFormValue(object);
            if (value == -1)
                value = 0;
            if (value)
            {
                ValueChange* change = GetObjectInList(object, 1, 0);
                if (!change)
                    changeNode += value * (*baseNode->GetItem_Class_006815c0())->count;
                else if (change && change->BSstrcat_00726070() + (*baseNode->GetItem_Class_006815c0())->count)
                    changeNode += (change->BSstrcat_00726070() + (*baseNode->GetItem_Class_006815c0())->count) * value;
            }
        }
        baseNode = baseNode->BSstrcat_00726070();
    }
    ValueChangeNode* total = (ValueChangeNode*)pListofChanges;
    while (total && !total->IsEmpty_Class_008256d0() && *total->GetItem_Class_006815c0())
    {
        ValueChange* object = *total->GetItem_Class_006815c0();
        ValueForm* change = (ValueForm*)object->pContainerObj;
        if (change && (!InventoryChanges_GetOriginalContainer() || !InventoryChanges_GetOriginalContainer()->HasObjectOfType(change)) &&
            (abCountQuest || !change->IsQuestItem()) && (abCountGold || change->GetFormID_0084e3a0_2() != 15))
        {
            int value = TESValueForm_GetFormValue(change);
            if (value == -1)
                value = 0;
            if (value && object->BSstrcat_00726070())
                changeNode += object->BSstrcat_00726070() * value;
        }
        total = total->BSstrcat_00726070();
    }
    return changeNode;
}

struct InventoryChanges_Extra
{
    float GetTime();
};
struct InventoryChanges_Entry
{
    int count;
    TESForm* pObj;
    InventoryChanges_Extra* m_pExtraData;
};
struct InventoryChanges_Node
{
    bool IsEmpty_008256d0();
    InventoryChanges_Entry** GetItem_ref_006815c0();
    InventoryChanges_Node* BSstrcat_00726070_2();
};

struct TESObjectREFR_Ref
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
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
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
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
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual bool IsActor();
    unsigned short Actor_GetLevel();
    int TESObjectREFR_GetCalcLevel(bool);
};
int __cdecl ConvertFloatToInt(int);
// Preserve the inventory overload's full-width count; TESLeveledList's shared
// PopulateContainerWithLeveledItems declaration takes an unsigned short instead.
struct InventoryLeveledList : public TESLeveledList
{
    void CalculateCurrentFormList(unsigned short asLevel, int asCount, TESContainer* apOutCont, int aiAllBelowForce);
};

struct InitLeveledItems_Inv : public InventoryChanges
{
    TESContainer* InventoryChanges_GetOriginalContainer();
    TESObjectREFR_Ref* BSstrcat_00726070();
    bool HasExtraDataWithValue(int);
    void InventoryChanges_InitLeveledItems();
};

// @fnv 0x004d1440
// src: XBOX_RETAIL_PDB 0x004d1440
// pdb: InventoryChanges::InitLeveledItems | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: pList, index, icalclevel, pObj, pcont, tempcont
void InitLeveledItems_Inv::InventoryChanges_InitLeveledItems()
{
    InventoryChanges_Node* node = reinterpret_cast<InventoryChanges_Node*>(InventoryChanges_GetOriginalContainer()->GetPosition_00717e50());
    int index = 0;
    int level = 0;
    if (BSstrcat_00726070()->IsActor())
    {
        level = BSstrcat_00726070()->Actor_GetLevel();
    }
    else
    {
        level = BSstrcat_00726070()->TESObjectREFR_GetCalcLevel(true);
    }
    while (node && !node->IsEmpty_008256d0())
    {
        InventoryChanges_Entry* pEntry = *node->GetItem_ref_006815c0();
        TESLevItem* levItem = 0;
        if (pEntry->pObj && FNV_GetFormType(pEntry->pObj) == 0x34)
        {
            levItem = (TESLevItem*)pEntry->pObj;
        }
        if (levItem)
        {
            if (!HasExtraDataWithValue(index))
            {
                TESContainer list;
                reinterpret_cast<InventoryLeveledList&>(reinterpret_cast<char*>(levItem)[sizeof(TESBoundObject)]).CalculateCurrentFormList(level, ConvertFloatToInt(pEntry->count), &list, 0);
                if (pEntry && pEntry->m_pExtraData && pEntry->m_pExtraData->GetTime() != 1.0)
                {
                    list.ApplyHealthPercentToContainer(pEntry->m_pExtraData->GetTime());
                }
                list.AddLevItemContainerToChanges(index, this);
            }
            index++;
        }
        node = node->BSstrcat_00726070_2();
    }
}

namespace InventoryTransfer {
struct Extra;
struct ExtraNode;
struct Item;
struct Inventory;

extern const char g_inventoryChangesSourceFilename_01020778[];
struct Form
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
    virtual bool v094();
};
struct Extra
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    Extra();
    static void* operator new(unsigned int);
    static void operator delete(void*);
    void* BaseExtraList_GetExtraData(int);
    void ExtraDataList_SetOriginalReferenceExtra(void*);
    void ExtraDataList_RemoveOriginalReferenceExtra();
    short ExtraDataList_GetCount();
    void ExtraDataList_SetCount(int);
    void RemoveExtra24();
    bool ExtraDataList_IsExtraDefaultforContainer(int);
};
struct ExtraNode
{
    Extra* value;
    ExtraNode* next;
    ExtraNode();
    static void* operator new(unsigned int);
    static void operator delete(void*);
    Extra** GetItem_Class_006815c0();
    ExtraNode* BSstrcat_00726070();
    void AddTail_00905820(Extra**);
    void AddHead_005ae3d0(Extra**);
};
struct Item
{
    ExtraNode* list;
    int count;
    TESBoundObject* form;
    Item();
    ~Item();
    static void* operator new(unsigned int);
    static void operator delete(void*);
    int BSstrcat_00726070();
    ExtraNode* Modelloader_GetReferencedThis();
    Form* GetFlags_0044ddc0_2();
    void* GetScript();
    void SetFlags(TESBoundObject*);
    void SetFlags(Form*);
    void Initialize_006ecd40(int);
    void ItemChange_RemoveOriginalChanges();
    bool HasLeveledExtra();
    int ItemChange_NumberLeveledExtra();
    bool ItemChange_GetWorn(int);
    int ItemChange_GetExtraTotalCount(int);
    int ItemChange_GetTypeforMenu();
};
struct BaseEntry
{
    int count;
    TESBoundObject* form;
};
struct BaseNode
{
    BaseEntry** GetItem_Class_006815c0();
    BaseNode* BSstrcat_00726070();
};
struct ItemNode
{
    Item** GetItem_Class_006815c0();
    ItemNode* BSstrcat_00726070();
};
struct Container
{
    BaseNode* GetPosition_00717e50();
    int GetObjectCount(TESBoundObject*);
    bool HasObjectOfType(TESBoundObject*);
};
struct Inventory
{
    ItemNode* head;
    Container* InventoryChanges_GetOriginalContainer();
    Item* GetObjectInList(TESBoundObject*, int, int);
    void AddChangeItem(Item*, int);
    void InventoryChanges_CreateCopyofList(Inventory*, void*, bool);
};
// Moves items from the base container and the inventory list into target, rebuilding extra lists and counts and skipping leveled or excluded items.
// @fnv 0x004d26d0
// src: XBOX_RETAIL_PDB 0x004d26d0
// pdb: InventoryChanges::CreateCopyofList | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: apCopy, apRef, bdontcopyquestitems
// pdb locals: plist, preturnitem, tempMemContext, pkFirst, pobject, pObj, iOriginalcount, pitem, icount, pextlist, pcurextra, pextralist, inumb, leveledlist
void Inventory::InventoryChanges_CreateCopyofList(Inventory* apCopy, void* apRef, bool bdontcopyquestitems)
{
    AutoMemContext contextSlot2(0x36, true, g_inventoryChangesSourceFilename_01020778, 0x26b7);
    BaseNode* baseSlot2 = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
    Item* transferSlot3 = 0;
    while (baseSlot2 && *baseSlot2->GetItem_Class_006815c0())
    {
        BaseEntry* entrySlot7 = *baseSlot2->GetItem_Class_006815c0();
        TESLevItem* leveledSlot21 = dynamic_cast<TESLevItem*>(entrySlot7->form);
        transferSlot3 = new Item;
        int baseCountSlot38 = InventoryChanges_GetOriginalContainer()->GetObjectCount(entrySlot7->form);
        if (!transferSlot3->list)
            transferSlot3->list = new ExtraNode;
        if (entrySlot7 && !leveledSlot21)
        {
            Item* current = GetObjectInList(entrySlot7->form, 1, 0);
            if (current)
                current->ItemChange_RemoveOriginalChanges();
            if (entrySlot7 && current &&
                (((!current->HasLeveledExtra() || current->ItemChange_NumberLeveledExtra() < 1) && current->count + baseCountSlot38 == 0) ||
                 (current->GetFlags_0044ddc0_2()->v094() && bdontcopyquestitems) || current->ItemChange_GetWorn(0)))
            {
                delete transferSlot3;
                transferSlot3 = 0;
            }
            else if (entrySlot7 && (!current || (current && !current->ItemChange_GetExtraTotalCount(0))))
            {
                int magnitude = baseCountSlot38;
                if (magnitude < 0)
                    magnitude *= -1;
                if (current)
                    transferSlot3->count = magnitude + current->count - current->ItemChange_GetExtraTotalCount(0);
                else
                    transferSlot3->count = magnitude;
                transferSlot3->SetFlags(entrySlot7->form);
                if (current && current->GetScript())
                {
                    ExtraNode* scripted = current->Modelloader_GetReferencedThis();
                    while (scripted && *scripted->GetItem_Class_006815c0())
                    {
                        (*scripted->GetItem_Class_006815c0())->ExtraDataList_SetOriginalReferenceExtra(apRef);
                        transferSlot3->list->AddTail_00905820(scripted->GetItem_Class_006815c0());
                        scripted = scripted->BSstrcat_00726070();
                    }
                    apCopy->AddChangeItem(transferSlot3, 1);
                }
                else
                {
                    if (!transferSlot3->ItemChange_GetWorn(0))
                    {
                        Extra* extraA = new Extra;
                        extraA->ExtraDataList_SetOriginalReferenceExtra(apRef);
                        extraA->ExtraDataList_SetCount(transferSlot3->BSstrcat_00726070());
                        transferSlot3->list->AddHead_005ae3d0(&extraA);
                        apCopy->AddChangeItem(transferSlot3, 1);
                    }
                    else
                    {
                        delete transferSlot3;
                        transferSlot3 = 0;
                    }
                }
            }
            else if (current)
            {
                int extraCountSlot33 = 0;
                if (current->list)
                    extraCountSlot33 = current->ItemChange_GetExtraTotalCount(0);
                ExtraNode* extrasSlot23 = current->list;
                while (extrasSlot23 && *extrasSlot23->GetItem_Class_006815c0() && !transferSlot3)
                {
                    Extra* extraB = *extrasSlot23->GetItem_Class_006815c0();
                    transferSlot3->SetFlags(current->form);
                    transferSlot3->Initialize_006ecd40(extraB->ExtraDataList_GetCount());
                    if (!transferSlot3->list)
                        transferSlot3->list = new ExtraNode;
                    extraB->ExtraDataList_SetOriginalReferenceExtra(apRef);
                    transferSlot3->list->AddHead_005ae3d0(&extraB);
                    if (!transferSlot3->ItemChange_GetWorn(0))
                        apCopy->AddChangeItem(transferSlot3, 1);
                    extrasSlot23 = extrasSlot23->BSstrcat_00726070();
                }
                if (current->ItemChange_GetExtraTotalCount(0) < baseCountSlot38 + current->count)
                {
                    if (!transferSlot3->list)
                        transferSlot3->list = new ExtraNode;
                    if (current)
                        transferSlot3->count = baseCountSlot38 + current->count - current->ItemChange_GetExtraTotalCount(0);
                    else
                        transferSlot3->count = baseCountSlot38;
                    transferSlot3->SetFlags(entrySlot7->form);
                    if (!transferSlot3->ItemChange_GetWorn(0))
                    {
                        Extra* extraC = new Extra;
                        extraC->ExtraDataList_SetOriginalReferenceExtra(apRef);
                        extraC->ExtraDataList_SetCount(transferSlot3->BSstrcat_00726070());
                        transferSlot3->list->AddHead_005ae3d0(&extraC);
                        apCopy->AddChangeItem(transferSlot3, 1);
                    }
                    else
                    {
                        delete transferSlot3;
                        transferSlot3 = 0;
                    }
                }
            }
            else
            {
                delete transferSlot3;
                transferSlot3 = 0;
            }
        }
        else
        {
            delete transferSlot3;
            transferSlot3 = 0;
        }
        baseSlot2 = baseSlot2->BSstrcat_00726070();
    }
    ItemNode* nodeSlot1 = head;
    while (nodeSlot1 && *nodeSlot1->GetItem_Class_006815c0())
    {
        transferSlot3 = new Item;
        if (!transferSlot3->list)
            transferSlot3->list = new ExtraNode;
        Item* changed = *nodeSlot1->GetItem_Class_006815c0();
        if (changed && changed->BSstrcat_00726070() > 0 && (!InventoryChanges_GetOriginalContainer() || !InventoryChanges_GetOriginalContainer()->HasObjectOfType(changed->form)))
        {
            if (changed->ItemChange_GetExtraTotalCount(0) || changed->GetScript())
            {
                ExtraNode* walkSlot1 = changed->list;
                int countSlot56 = 0;
                bool hasSpecialSlot4 = false;
                while (walkSlot1 && *walkSlot1->GetItem_Class_006815c0())
                {
                    if ((*walkSlot1->GetItem_Class_006815c0())->BaseExtraList_GetExtraData(0x2f))
                        hasSpecialSlot4 = true;
                    walkSlot1 = walkSlot1->BSstrcat_00726070();
                }
                walkSlot1 = changed->list;
                if (!hasSpecialSlot4 || changed->ItemChange_GetTypeforMenu() != 4)
                {
                    while (walkSlot1 && *walkSlot1->GetItem_Class_006815c0())
                    {
                        Extra* extraD = *walkSlot1->GetItem_Class_006815c0();
                        extraD->ExtraDataList_SetOriginalReferenceExtra(apRef);
                        transferSlot3->list->AddHead_005ae3d0(&extraD);
                        walkSlot1 = walkSlot1->BSstrcat_00726070();
                        countSlot56 += extraD->ExtraDataList_GetCount();
                    }
                }
                else
                {
                    if (changed->ItemChange_GetTypeforMenu() == 4 && changed->GetScript())
                        changed->Initialize_006ecd40(1);
                    while (walkSlot1 && *walkSlot1->GetItem_Class_006815c0())
                    {
                        Extra* extraE = *walkSlot1->GetItem_Class_006815c0();
                        extraE->RemoveExtra24();
                        extraE->ExtraDataList_SetOriginalReferenceExtra(apRef);
                        transferSlot3->list->AddHead_005ae3d0(&extraE);
                        walkSlot1 = walkSlot1->BSstrcat_00726070();
                        countSlot56 = 1;
                    }
                }
                transferSlot3->SetFlags(changed->form);
                transferSlot3->Initialize_006ecd40(changed->BSstrcat_00726070());
                if (!transferSlot3->ItemChange_GetWorn(0) && countSlot56 < changed->BSstrcat_00726070())
                {
                    Extra* extraF = new Extra;
                    extraF->ExtraDataList_SetOriginalReferenceExtra(apRef);
                    extraF->ExtraDataList_SetCount(changed->BSstrcat_00726070() - countSlot56);
                    transferSlot3->list->AddHead_005ae3d0(&extraF);
                }
                if (!transferSlot3->ItemChange_GetWorn(0))
                    apCopy->AddChangeItem(transferSlot3, 1);
                else
                {
                    if (*transferSlot3->list->GetItem_Class_006815c0())
                        (*transferSlot3->list->GetItem_Class_006815c0())->ExtraDataList_RemoveOriginalReferenceExtra();
                    delete transferSlot3;
                    transferSlot3 = 0;
                }
            }
            else
            {
                Extra* chosen = 0;
                if (changed->list)
                {
                    ExtraNode* walk2Slot3 = changed->list;
                    int count2Slot41 = 0;
                    while (walk2Slot3 && *walk2Slot3->GetItem_Class_006815c0() && !chosen)
                    {
                        chosen = *walk2Slot3->GetItem_Class_006815c0();
                        count2Slot41 += chosen->ExtraDataList_GetCount();
                        if (chosen->ExtraDataList_IsExtraDefaultforContainer(0))
                            chosen = 0;
                        walk2Slot3 = walk2Slot3->BSstrcat_00726070();
                    }
                    if (chosen)
                    {
                        if (!transferSlot3->list)
                            transferSlot3->list = new ExtraNode;
                        chosen->ExtraDataList_SetOriginalReferenceExtra(apRef);
                        transferSlot3->list->AddHead_005ae3d0(&chosen);
                        if (!transferSlot3->ItemChange_GetWorn(0) && count2Slot41 < changed->BSstrcat_00726070())
                        {
                            Extra* extraG = new Extra;
                            extraG->ExtraDataList_SetOriginalReferenceExtra(apRef);
                            extraG->ExtraDataList_SetCount(changed->BSstrcat_00726070() - count2Slot41);
                            transferSlot3->list->AddHead_005ae3d0(&extraG);
                        }
                    }
                    else
                    {
                        Extra* extraH = new Extra;
                        extraH->ExtraDataList_SetOriginalReferenceExtra(apRef);
                        extraH->ExtraDataList_SetCount(changed->BSstrcat_00726070());
                        transferSlot3->list->AddHead_005ae3d0(&extraH);
                    }
                    transferSlot3->SetFlags(changed->form);
                    transferSlot3->Initialize_006ecd40(changed->BSstrcat_00726070());
                    if (!transferSlot3->ItemChange_GetWorn(0))
                    {
                        transferSlot3->Initialize_006ecd40(changed->BSstrcat_00726070());
                        apCopy->AddChangeItem(transferSlot3, 1);
                    }
                    else
                    {
                        if (*transferSlot3->list->GetItem_Class_006815c0())
                            (*transferSlot3->list->GetItem_Class_006815c0())->ExtraDataList_RemoveOriginalReferenceExtra();
                        delete transferSlot3;
                        transferSlot3 = 0;
                    }
                }
                else
                {
                    transferSlot3->SetFlags(changed->GetFlags_0044ddc0_2());
                    transferSlot3->Initialize_006ecd40(changed->BSstrcat_00726070());
                    chosen = new Extra;
                    chosen->ExtraDataList_SetOriginalReferenceExtra(apRef);
                    chosen->ExtraDataList_SetCount(transferSlot3->BSstrcat_00726070());
                    transferSlot3->list->AddHead_005ae3d0(&chosen);
                    apCopy->AddChangeItem(transferSlot3, 1);
                }
            }
        }
        else
        {
            delete transferSlot3;
            transferSlot3 = 0;
        }
        nodeSlot1 = nodeSlot1->BSstrcat_00726070();
    }
}
}

struct CleanupReference;
struct CleanupExtra
{
    virtual ~CleanupExtra();
    CleanupReference* ExtraDataList_GetOriginalReference();
    void ExtraDataList_RemoveOriginalReferenceExtra();
    unsigned int BaseExtraList_ItemsInList();
    short ExtraDataList_GetCount();
    void RemoveExtra24();
    void* ExtraDataList_GetScript();
};
struct CleanupExtraNode
{
    CleanupExtra** GetItem_Class_006815c0();
    CleanupExtraNode* BSstrcat_00726070();
    void RemoveHead();
    void RemoveMatchingItem(CleanupExtra* const&);
};
struct CleanupItem : InventoryStackRecord
{
    CleanupExtraNode* Modelloader_GetReferencedThis();
    TESBoundObject* GetFlags_0044ddc0_2();
};
struct CleanupItemNode
{
    CleanupItem** GetItem_Class_006815c0();
    void RemoveMatchingItem(CleanupItem* const&);
};
struct CleanupInventory;
struct CleanupReferenceExtra
{
    CleanupInventory* ExtraDataList_GetContainerChanges();
};
struct CleanupReference
{
    void* TESObjectREFR_HasContainer();
    CleanupReferenceExtra* BSFile_GetDevice();
};
struct CleanupInventory
{
    CleanupItemNode* first;
    CleanupItem* GetObjectInList(TESBoundObject*, int, int);
    void InventoryChanges_ClearAllChangeItems();
};
// @fnv 0x004d3660
// src: XBOX_RETAIL_PDB 0x004d3660
// pdb: InventoryChanges::ClearAllChangeItems | InventoryChanges.obj | retail, object-file run extension, high
// pdb locals: pitem, pkHead, pkFirst, pextra, pref, pchangeref, bdelete, ptempitem, ptempObj
void CleanupInventory::InventoryChanges_ClearAllChangeItems()
{
    CleanupItemNode* start = first;
    CleanupItemNode* itemList = first;
    CleanupItem* node = 0;
    while (start && *start->GetItem_Class_006815c0())
    {
        node = *start->GetItem_Class_006815c0();
        CleanupExtra* extra = 0;
        while (node->pExtraObjectList && *reinterpret_cast<CleanupExtraNode*>(node->pExtraObjectList)->GetItem_Class_006815c0())
        {
            extra = *reinterpret_cast<CleanupExtraNode*>(node->pExtraObjectList)->GetItem_Class_006815c0();
            reinterpret_cast<CleanupExtraNode*>(node->pExtraObjectList)->RemoveHead();
            CleanupReference* ref = 0;
            if (extra)
                ref = extra->ExtraDataList_GetOriginalReference();
            if (ref)
            {
                if (ref->TESObjectREFR_HasContainer())
                {
                    extra->ExtraDataList_RemoveOriginalReferenceExtra();
                    if (extra->BaseExtraList_ItemsInList() < 2 && extra->ExtraDataList_GetCount() != 0)
                        extra->RemoveExtra24();
                    node->Modelloader_GetReferencedThis()->RemoveMatchingItem(extra);
                    CleanupInventory* inventory = ref->BSFile_GetDevice()->ExtraDataList_GetContainerChanges();
                    bool destroy = true;
                    if (inventory)
                    {
                        CleanupItem* entry = inventory->GetObjectInList(node->GetFlags_0044ddc0_2(), 1, 0);
                        if (entry && entry->Modelloader_GetReferencedThis())
                        {
                            CleanupExtraNode* scan = entry->Modelloader_GetReferencedThis();
                            while (scan && *scan->GetItem_Class_006815c0() && destroy)
                            {
                                if (*scan->GetItem_Class_006815c0() == extra)
                                    destroy = false;
                                else
                                    scan = scan->BSstrcat_00726070();
                            }
                        }
                    }
                    inventory = reinterpret_cast<CleanupReference*>(g_thePlayer_011dea3c_2)->BSFile_GetDevice()->ExtraDataList_GetContainerChanges();
                    if (inventory)
                    {
                        CleanupItem* playerEntry = inventory->GetObjectInList(node->GetFlags_0044ddc0_2(), 1, 0);
                        if (playerEntry && playerEntry->Modelloader_GetReferencedThis())
                        {
                            CleanupExtraNode* playerScan = playerEntry->Modelloader_GetReferencedThis();
                            while (playerScan && *playerScan->GetItem_Class_006815c0() && destroy)
                            {
                                if (*playerScan->GetItem_Class_006815c0() == extra)
                                    destroy = false;
                                else
                                    playerScan = playerScan->BSstrcat_00726070();
                            }
                        }
                    }
                    if (destroy)
                        delete extra;
                    else
                        extra = 0;
                }
                else
                {
                    extra->ExtraDataList_RemoveOriginalReferenceExtra();
                    if (!extra->ExtraDataList_GetScript())
                        delete extra;
                    extra = 0;
                }
            }
            else
                extra = 0;
        }
        start->RemoveMatchingItem(node);
        delete node;
        node = 0;
        start = itemList;
    }
}

namespace fnv_InventoryChanges_GetSaveSize {
extern const char g_inventoryChangesSourceFilename[];

struct SaveItemChange
{
    unsigned short GetSaveSize();
};
struct SaveItemNode
{
    bool IsEmpty();
    SaveItemChange** Item();
    SaveItemNode* Next();
};
struct SaveFormRecord
{
    unsigned int formID;
    unsigned char unk04;
    unsigned char flags05;
};
struct SaveLoadGame
{
    bool IsSaving();
    SaveFormRecord* GetCurrentRecord();
};
extern SaveLoadGame* g_TESSaveLoadGame;
struct DebugSetting
{
    unsigned char* Bool();
};
extern DebugSetting bDebugSaveBuffer;
void __cdecl DebugPrintf(const char* fmt, ...);

struct InventorySaveList
{
    SaveItemNode* first;
    unsigned short InventoryChanges_GetSaveSize();
};

// @fnv 0x004d3960
// src: COMMUNITY 0x004d3960
// pdb: InventoryChanges::LoadGame | InventoryChanges.obj | retail, object-file run extension, low
// pdb locals: icount, istartBufferPosition, iblockSize, i, iblockHeader, pheader, pform, pchange, icurrentBufferPosition
unsigned short InventorySaveList::InventoryChanges_GetSaveSize()
{
    unsigned short size3 = 0;
    unsigned short startSize = size3;
    if (g_TESSaveLoadGame->IsSaving())
    {
        size3 += 4;
        size3 += 2;
    }
    size3 += 2;
    SaveItemNode* node5 = first;
    while (node5 && !node5->IsEmpty())
    {
        SaveItemChange* itemB = *node5->Item();
        if (itemB)
            size3 += itemB->GetSaveSize();
        node5 = node5->Next();
    }
    if (*bDebugSaveBuffer.Bool())
    {
        SaveFormRecord* pRecord = g_TESSaveLoadGame->GetCurrentRecord();
        if (pRecord)
        {
            TESForm* form = TESForm::GetFormByID(pRecord->formID);
            DebugPrintf("GetSaveSize(): %-5i for form %08X %s with flags %08X ending at line %i in file %s",
                        size3 - startSize, pRecord->formID, form->GetName(), *(unsigned int*)&pRecord->flags05, 10318,
                        g_inventoryChangesSourceFilename);
        }
        else
        {
            DebugPrintf("GetSaveSize(): %-5i ending at line %i in file %s", size3 - startSize, 10318,
                        g_inventoryChangesSourceFilename);
        }
    }
    return size3;
}
}  // namespace fnv_InventoryChanges_GetSaveSize

namespace fnv_InventoryChanges_SaveGameTES {
class SForm
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual bool vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10C();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11C();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12C();
    virtual const char* vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13C();
    virtual void vf140();
    virtual void vf144();
    virtual void vf148();
    virtual void vf14C();
    virtual void vf150();
    unsigned int GetFormID_0084e3a0_2();
};

struct FormIDEntry
{
    unsigned int formID;
    char flags[5];
};

struct SSaveGame
{
    unsigned int GetSection_00825c00();
    bool TESSaveLoadGame_UseSaveGameBlocks();
    void TESSaveLoadGame_SaveGameDataOLD(void* apData, int aiSize);
    void TESSaveLoadGame_SaveNumericID(void* data, int size);
    unsigned char Version();
    FormIDEntry* GetHitSound_004fd3e0();
};

struct DebugFlag
{
    bool* Bool_00408d60();
};

struct ItemNode
{
    bool IsEmpty_Class_008256d0();
    void** GetItem_Class_006815c0();
    ItemNode* BSstrcat_00726070();
};

// 0x004be6f0 saves InventoryStackRecord's +4 count and +8 object; its header lacks SaveGame().
void __fastcall SaveStackRecord(InventoryStackRecord* item);

extern SSaveGame* g_TESSaveLoadGame_011de45c_2;
extern DebugFlag bDebugSaveBuffer_011de4e8;

SForm* __cdecl TESForm_GetFormByNumericID(unsigned int id);
void __cdecl ProgramFlow(const char* fmt, ...);
void __cdecl Warning_005b5e40(const char* fmt, ...);

struct InventoryChanges_SaveGameTES_Class
{
    void* m_pEntryList;
    void InventoryChanges_SaveGameTES();
};

// Writes a BLOCK-tagged inventory-change list to the save game, counting changed items and patching the block size and count fields.
// @fnv 0x004d3ab0
// src: COMMUNITY 0x004d3ab0
void InventoryChanges_SaveGameTES_Class::InventoryChanges_SaveGameTES()
{
    SForm* f1;
    unsigned int endPos;
    FormIDEntry* hdr;
    InventoryStackRecord* item2;
    int kTag;
    short count_;
    ItemNode* aNode;
    unsigned int kPosB;
    short zero;
    unsigned int cnt;
    unsigned int blk;

    zero = 0;
    blk = 0;
    kPosB = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
    if (*bDebugSaveBuffer_011de4e8.Bool_00408d60())
    {
        kPosB = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
    }
    if (g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_UseSaveGameBlocks())
    {
        kTag = 0x424c4f4b;
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&kTag, 4);
        blk = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&zero, 2);
    }
    count_ = 0;
    cnt = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&count_, 2);
    aNode = (ItemNode*)m_pEntryList;
    while (aNode && !aNode->IsEmpty_Class_008256d0())
    {
        item2 = (InventoryStackRecord*)*aNode->GetItem_Class_006815c0();
        if (item2)
        {
            SaveStackRecord(item2);
            count_++;
        }
        aNode = aNode->BSstrcat_00726070();
    }
    *(short*)cnt = count_;
    if (*bDebugSaveBuffer_011de4e8.Bool_00408d60())
    {
        endPos = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
        hdr = g_TESSaveLoadGame_011de45c_2->GetHitSound_004fd3e0();
        if (hdr)
        {
            f1 = TESForm_GetFormByNumericID(hdr->formID);
            ProgramFlow("SaveGame(): %-5i for form %08X %s with flags %08X ending at line %i in file %s",
                         endPos - kPosB, hdr->formID, f1->vf130(), *(int*)((char*)hdr + 5), 0x286a,
                         "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\InventoryChanges.cpp");
        }
        else
        {
            ProgramFlow("SaveGame(): %-5i ending at line %i in file %s", endPos - kPosB, 0x286a,
                         "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\InventoryChanges.cpp");
        }
    }
    if (g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int _end = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
        unsigned int tmp = blk;
        if (_end > tmp + 0xffff)
        {
            Warning_005b5e40("SAVELOAD: Save Game Block in file %s on line %i is greater than maximum short size",
                         "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\InventoryChanges.cpp", 0x286a);
        }
        *(short*)blk = (short)(_end - tmp);
    }
}
}  // namespace fnv_InventoryChanges_SaveGameTES

// Save-game block loader (InventoryChanges_LoadGame): block header checks, item list rebuild, size validation logs.

class TESForm;

struct LoadingFormInfo
{
    unsigned int formID;
    unsigned char formType;
    unsigned char flags0;
    unsigned char flags1;
    unsigned char flags2;
    unsigned char flags3;
    unsigned char version;
};

class SaveLoadGame
{
  public:
    bool IsLoading();                             // 0x862110
    void ReadData(void* apData, unsigned int aiSize);  // 0x8579e0
    LoadingFormInfo* GetLoadingForm();            // 0x4fd3c0
    unsigned char GetVersion();                   // 0x8df040
    unsigned int GetOffset();                     // 0x825c00
};

extern SaveLoadGame* g_TESSaveLoadGame_011de45c_2;

TESForm* LookupFormByID(unsigned int formID);  // 0x4839c0
void LogSaveError(const char* fmt, ...);       // 0x5b5e40

class LoadItem
{
  public:
    void* unk00;
    int unk04;
    void* unk08;
    LoadItem();             // 0x76b630
    void Prepare();         // 0x4be930
    LoadItem* GetLoadedForm();  // 0x44ddc0
    void Finish();          // 0x4bc780
    ~LoadItem();
};

class LoadItemList
{
  public:
    void AddHead(LoadItem** item);  // 0x5ae3d0
};

class InventoryChanges_LoadGame_Class
{
  public:
    LoadItemList* pItems;
    void FinishLoad();  // 0x4cbbc0
    void InventoryChanges_LoadGame();
};

// @fnv 0x004d3cc0
// src: XBOX_PDB 0x004d3cc0
void InventoryChanges_LoadGame_Class::InventoryChanges_LoadGame()
{
    int i;
    unsigned short fSizeB = 0;
    unsigned int start2 = 0;
    unsigned short cnt_2;
    unsigned int marker9;
    LoadingFormInfo* info8;
    TESForm* _form;
    LoadItem* itemB;
    LoadingFormInfo* _info;
    unsigned int offset2;
    TESForm* form;
    if (g_TESSaveLoadGame_011de45c_2->IsLoading())
    {
        g_TESSaveLoadGame_011de45c_2->ReadData(&marker9, 4);
        if (marker9 != 0x424c4f4b)
        {
            info8 = g_TESSaveLoadGame_011de45c_2->GetLoadingForm();
            if (info8 != 0)
            {
                _form = LookupFormByID(info8->formID);
                LogSaveError(
                    "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\InventoryChanges.cpp", 0x2871,
                    info8->formID, _form->GetName(), info8->version, *(unsigned int*)&info8->flags0);
            }
            else
            {
                LogSaveError(
                    "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Current version is %i",
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\InventoryChanges.cpp", 0x2871,
                    g_TESSaveLoadGame_011de45c_2->GetVersion());
            }
        }
        start2 = g_TESSaveLoadGame_011de45c_2->GetOffset();
        g_TESSaveLoadGame_011de45c_2->ReadData(&fSizeB, 2);
    }
    g_TESSaveLoadGame_011de45c_2->ReadData(&cnt_2, 2);
    for (i = 0; i < cnt_2; i++)
    {
        itemB = new LoadItem();
        itemB->Prepare();
        if (itemB->GetLoadedForm() != 0)
        {
            pItems->AddHead(&itemB);
        }
        else
        {
            itemB->Finish();
            delete itemB;
        }
    }
    FinishLoad();
    if (g_TESSaveLoadGame_011de45c_2->IsLoading())
    {
        offset2 = g_TESSaveLoadGame_011de45c_2->GetOffset();
        _info = g_TESSaveLoadGame_011de45c_2->GetLoadingForm();
        if (_info != 0)
        {
            form = LookupFormByID(_info->formID);
            if (offset2 > start2 + fSizeB)
            {
                LogSaveError(
                    "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    offset2 - (start2 + fSizeB),
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\InventoryChanges.cpp", 0x2884,
                    _info->formID, form->GetName(), _info->version, *(unsigned int*)&_info->flags0);
            }
            else if (offset2 < start2 + fSizeB)
            {
                LogSaveError(
                    "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    start2 + fSizeB - offset2,
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\InventoryChanges.cpp", 0x2884,
                    _info->formID, form->GetName(), _info->version, *(unsigned int*)&_info->flags0);
            }
        }
        else
        {
            if (offset2 > start2 + fSizeB)
            {
                LogSaveError(
                    "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Current version is %i",
                    offset2 - (start2 + fSizeB),
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\InventoryChanges.cpp", 0x2884,
                    g_TESSaveLoadGame_011de45c_2->GetVersion());
            }
            else if (offset2 < start2 + fSizeB)
            {
                LogSaveError(
                    "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Current version is %i",
                    start2 + fSizeB - offset2,
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\InventoryChanges.cpp", 0x2884,
                    g_TESSaveLoadGame_011de45c_2->GetVersion());
            }
        }
    }
}


// The shared buffer overload takes FormChangeMask. Keep this unit's BGS flag
// constructor call, and pass saved bits directly to avoid the shared copy constructor.
struct InventorySaveChangeFlags
{
    void SetChangeFlags(BGSChangeFlags flags);
    void SetChangeFlags(unsigned int flags);
};

struct InventoryChanges_SaveGameBGS_ItemSave
{
    void SavePerkList(BGSSaveFormBuffer* buffer);
};

struct InvChangesSave : InventoryChanges
{
    void InventoryChanges_SaveGameBGS(BGSSaveFormBuffer* buffer);
};

// Saves each non-null item change in the list to the buffer, then writes the count and restores the speaker idle and change flags.
// @fnv 0x004d4090
// src: COMMUNITY 0x004d4090
void InvChangesSave::InventoryChanges_SaveGameBGS(BGSSaveFormBuffer* buffer)
{
    TESForm* savedIdle3 = buffer->GetForm();
    BGSChangeFlags oldFlags = buffer->GetChangeFlags();
    buffer->SetForm(0);
    reinterpret_cast<InventorySaveChangeFlags*>(buffer)->SetChangeFlags(BGSChangeFlags(0x400));
    int count7 = 0;
    unsigned int pos3 = buffer->StartVariableSizedValue();
    BSSimpleList<InventoryStackRecord*>* nodeTmp = pListofChanges;
    while (nodeTmp != 0)
    {
        InventoryStackRecord* change5 = nodeTmp->GetItem();
        if (change5 != 0)
        {
            ((InventoryChanges_SaveGameBGS_ItemSave*)change5)->SavePerkList(buffer);
            count7++;
        }
        nodeTmp = nodeTmp->GetNext();
    }
    buffer->BGSSaveGameBuffer_SaveVariableSizedValue(count7, pos3);
    buffer->SetForm(savedIdle3);
    reinterpret_cast<InventorySaveChangeFlags*>(buffer)->SetChangeFlags(oldFlags.iFlags);
}

struct WalkForm
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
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
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual bool excluded();
    int GetFormType_00401170();
    bool TESObjectWEAP_IsEmbeddedWeapon();
};
struct WalkBiped
{
    bool TESBipedModelForm_GetPlayable();
};
WalkBiped* GetFormAsBipedModel(WalkForm*);
struct WalkBaseEntry
{
    int count;
    WalkForm* form;
};
struct WalkBaseNode
{
    WalkBaseEntry** GetItem_Class_006815c0();
    WalkBaseNode* BSstrcat_00726070();
};
struct WalkContainer
{
    WalkBaseNode* GetPosition_00717e50();
    int GetObjectCount(WalkForm*);
};
struct WalkChange
{
    WalkForm* GetFlags_0044ddc0_2();
    int BSstrcat_00726070();
    void* Modelloader_GetReferencedThis();
};
struct WalkNode
{
    WalkChange** GetItem_Class_006815c0();
    WalkNode* BSstrcat_00726070();
};
struct WalkTemp
{
    void* extra;
    int count;
    WalkForm* form;
    WalkTemp();
    ~WalkTemp();
    void Initialize_006ecd40(int);
    void SetFlags(WalkForm*);
};
// Iterates base entries and change nodes, filters by flags, builds a WalkTemp per item and calls callback, returning the count processed.
// @fnv 0x004d4530
// src: XBOX_RETAIL_PDB 0x004d4530
// pdb: InventoryChanges::IterateInventory | InventoryChanges.obj | retail, call graph, high
// pdb params: apCallback, apData, aiIterateFlags
// pdb locals: icount, poriginalList, pchangeList, pcontainerObject, itemChange, pbipedform, pweapon, pitemChange, iitemCount, pboundObject
int InventoryChanges::IterateInventory(bool(__cdecl* apCallback)(WalkTemp*, void*), void* apData, int aiIterateFlags)
{
    int total_2 = 0;
    WalkBaseNode* base = reinterpret_cast<WalkContainer*>(GetOriginalContainer())->GetPosition_00717e50();
    while (base)
    {
        WalkBaseEntry* entryB = *base->GetItem_Class_006815c0();
        base = base->BSstrcat_00726070();
        if (entryB)
        {
            if (GetOrCreateInventoryEntry(reinterpret_cast<TESBoundObject*>(entryB->form), 1, 0))
                continue;
            if (aiIterateFlags & 1)
            {
                if (entryB->form->excluded())
                    continue;
                WalkBiped* biped3 = GetFormAsBipedModel(entryB->form);
                if (biped3 && !biped3->TESBipedModelForm_GetPlayable())
                    continue;
                if (entryB->form->GetFormType_00401170() == 40)
                {
                    WalkForm* aWeapon = entryB->form;
                    if (aWeapon->TESObjectWEAP_IsEmbeddedWeapon())
                        continue;
                }
            }
            WalkTemp temp;
            temp.Initialize_006ecd40(entryB->count);
            temp.SetFlags(entryB->form);
            total_2++;
            if (apCallback(&temp, apData))
                return total_2;
        }
    }
    WalkNode* node7 = reinterpret_cast<WalkNode*>(pListofChanges);
    while (node7)
    {
        WalkChange* change3 = *node7->GetItem_Class_006815c0();
        node7 = node7->BSstrcat_00726070();
        if (change3)
        {
            WalkForm* form5 = change3->GetFlags_0044ddc0_2();
            if (aiIterateFlags & 1)
            {
                if (form5->excluded())
                    continue;
                WalkBiped* biped4 = GetFormAsBipedModel(form5);
                if (biped4 && !biped4->TESBipedModelForm_GetPlayable())
                    continue;
                if (form5->GetFormType_00401170() == 40)
                {
                    WalkForm* weapon6 = form5;
                    if (weapon6->TESObjectWEAP_IsEmbeddedWeapon())
                        continue;
                }
            }
            int countB = change3->BSstrcat_00726070() + reinterpret_cast<WalkContainer*>(GetOriginalContainer())->GetObjectCount(form5);
            if (!countB)
                continue;
            WalkTemp temp6;
            temp6.extra = change3->Modelloader_GetReferencedThis();
            temp6.Initialize_006ecd40(countB);
            temp6.SetFlags(form5);
            total_2++;
            if (apCallback(&temp6, apData))
            {
                temp6.extra = 0;
                return total_2;
            }
            temp6.extra = 0;
        }
    }
    return total_2;
}

struct IterForm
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
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual bool IsFiltered();
    int GetFormType_00401170();
    bool TESObjectWEAP_IsEmbeddedWeapon();
};

struct BipedIter
{
    bool TESBipedModelForm_GetPlayable();
};
BipedIter* __cdecl GetFormAsBipedModel(IterForm*);
struct BaseEntryIter
{
    int count;
    IterForm* form;
};
struct BaseNodeIter
{
    BaseEntryIter** GetItem_Class_006815c0();
    BaseNodeIter* BSstrcat_00726070();
};
struct ChangeIter
{
    IterForm* GetFlags_0044ddc0_2();
    int BSstrcat_00726070();
    void* Modelloader_GetReferencedThis();
};
struct ChangeNodeIter
{
    ChangeIter** GetItem_Class_006815c0();
    ChangeNodeIter* BSstrcat_00726070();
};
struct IterContainer
{
    BaseNodeIter* GetPosition_00717e50();
    int GetObjectCount(IterForm*);
};
struct IterState
{
    void* extra;
    int unk04;
    int unk08;
    BaseNodeIter* base;
    ChangeNodeIter* change;
    bool done;
    void Initialize_006ecd40(int);
    void SetFlags(IterForm*);
};
struct InventoryIterOwner
{
    ChangeNodeIter* changes;
    IterContainer* InventoryChanges_GetOriginalContainer();
    int GetObjectInList(IterForm*, int, int);
    bool AdvanceInventoryIterator(IterState*, void**, int);
};
// Advances the inventory iterator over base and change entries, applying flag-based filters, and fills state and out with the next matching entry.
// @fnv 0x004d4830
bool InventoryIterOwner::AdvanceInventoryIterator(IterState* state, void** out, int flags)
{
    if (state->done)
        return false;
    if (!state->base && !state->change)
        state->base = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
    if (state->base)
    {
        while (state->base)
        {
            BaseEntryIter* entry7 = *state->base->GetItem_Class_006815c0();
            state->base = state->base->BSstrcat_00726070();
            if (!state->base)
            {
                if (changes)
                    state->change = changes;
                else
                    state->done = true;
            }
            if (entry7)
            {
                if (GetObjectInList(entry7->form, 1, 0))
                    continue;
                if (flags & 1)
                {
                    if (entry7->form->IsFiltered())
                        continue;
                    BipedIter* biped3 = GetFormAsBipedModel(entry7->form);
                    if (biped3 && !biped3->TESBipedModelForm_GetPlayable())
                        continue;
                    if (entry7->form->GetFormType_00401170() == 40)
                    {
                        IterForm* aWeapon = entry7->form;
                        if (aWeapon->TESObjectWEAP_IsEmbeddedWeapon())
                            continue;
                    }
                }
                state->extra = 0;
                state->Initialize_006ecd40(entry7->count);
                state->SetFlags(entry7->form);
                *out = state;
                return true;
            }
        }
    }
    if (state->change)
    {
        while (state->change)
        {
            ChangeIter* entry2 = *state->change->GetItem_Class_006815c0();
            state->change = state->change->BSstrcat_00726070();
            if (!state->change)
                state->done = true;
            if (entry2)
            {
                IterForm* form2 = entry2->GetFlags_0044ddc0_2();
                if (flags & 1)
                {
                    if (form2->IsFiltered())
                        continue;
                    BipedIter* pChangeBipedModel = GetFormAsBipedModel(form2);
                    if (pChangeBipedModel && !pChangeBipedModel->TESBipedModelForm_GetPlayable())
                        continue;
                    if (form2->GetFormType_00401170() == 40)
                    {
                        IterForm* weapon6 = form2;
                        if (weapon6->TESObjectWEAP_IsEmbeddedWeapon())
                            continue;
                    }
                }
                int iChangeCount = entry2->BSstrcat_00726070() + InventoryChanges_GetOriginalContainer()->GetObjectCount(form2);
                if (iChangeCount <= 0)
                    continue;
                *out = entry2;
                state->extra = entry2->Modelloader_GetReferencedThis();
                state->Initialize_006ecd40(iChangeCount);
                state->SetFlags(form2);
                *out = state;
                return true;
            }
        }
    }
    return false;
}

int __fastcall FNV_GetFormType(TESForm* pForm);

struct TopicEntry4d4 : ItemChange_View
{
    TESForm* GetFlags_0044ddc0_2();
};

struct DeleteIndexedPointerCollection_Class
{
    ~DeleteIndexedPointerCollection_Class();
};

struct TopicForm4d4
{
    int GetModObjectForSlot(unsigned int uiIndex);
};

struct TopicList4d4
{
    void AddHead_005ae3d0(ItemChange_View*& pkItem);
};

struct CollectTopicEntries_Class
{
    DeleteIndexedPointerCollection_Class* InventoryChanges_StartOEIFastInventoryIteration();
    ItemChange_View* GetNextInventoryEntry(DeleteIndexedPointerCollection_Class* pkIter);
    void CollectTopicEntries(TESForm* pkForm, TopicList4d4* pkList);
};

// @fnv 0x004d4ca0
// pdb: InventoryChanges::GetItemModGroup | InventoryChanges.obj | retail, object-file run extension, low
// pdb params: apObj, apReturnList
// pdb locals: bitemFound, pWeap, pcurrItem, itemmod, icurrIndex
void CollectTopicEntries_Class::CollectTopicEntries(TESForm* pkForm, TopicList4d4* pkList)
{
    if (!pkForm || !pkList)
        return;
    if (FNV_GetFormType(pkForm) != 0x28)
        return;
    DeleteIndexedPointerCollection_Class* pkIter = InventoryChanges_StartOEIFastInventoryIteration();
    ItemChange_View* pkItem = 0;
    TopicForm4d4* pNewkTopic = (TopicForm4d4*)pkForm;
    unsigned int uiFlagsCur = 0;
    do
    {
        pkItem = GetNextInventoryEntry(pkIter);
        if (pkItem)
        {
            if (FNV_GetFormType(((TopicEntry4d4*)pkItem)->GetFlags_0044ddc0_2()) == 0x67)
            {
                uiFlagsCur = (unsigned int)((TopicEntry4d4*)pkItem)->GetFlags_0044ddc0_2();
                if (uiFlagsCur == pNewkTopic->GetModObjectForSlot(1))
                    pkList->AddHead_005ae3d0(pkItem);
                else if (uiFlagsCur == pNewkTopic->GetModObjectForSlot(2))
                    pkList->AddHead_005ae3d0(pkItem);
                else if (uiFlagsCur == pNewkTopic->GetModObjectForSlot(4))
                    pkList->AddHead_005ae3d0(pkItem);
            }
            else
            {
                delete pkItem;
            }
        }
    } while (pkItem);
    delete pkIter;
}

struct InvExtra
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    InvExtra();
    bool ExtraDataList_IsExtraDefaultforContainer(int);
    bool ExtraDataList_CompareListForContainer(InvExtra*, int, int);
    short ExtraDataList_GetCount();
    void ExtraDataList_SetCount(unsigned short);
    void ExtraDataList_DuplicateExtraListForContainer(InvExtra*);
};
struct InvNode
{
    InvExtra* data;
    InvNode* next;
    InvNode();
    InvExtra** GetItem_Class_006815c0();
    InvNode* BSstrcat_00726070();
    void AddHead_005ae3d0(InvExtra*&);
};
struct InvEntry
{
    InvNode* list;
    int count;
    void* object;
    InvEntry(void*, int);
    InvNode* Modelloader_GetReferencedThis();
    void* GetFlags_0044ddc0_2();
    int BSstrcat_00726070();
    void Initialize_006ecd40(int);
};
struct InvArray
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned GetFlags_0044ddc0_2();
    InvEntry*& NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned);
    unsigned AddUninitialized(InvEntry*&);
};
float __cdecl GetFormWeight(void*, bool);
struct InvHost
{
    int unk0000;
    int unk0004;
    int unk0008;
    int unk000c;
    int unk0010;
    int unk0014;
    int unk0018;
    int unk001c;
    int unk0020;
    int unk0024;
    int unk0028;
    int unk002c;
    int unk0030;
    int unk0034;
    int unk0038;
    int unk003c;
    int unk0040;
    int unk0044;
    int unk0048;
    int unk004c;
    int unk0050;
    int unk0054;
    int unk0058;
    int unk005c;
    int unk0060;
    int unk0064;
    int unk0068;
    int unk006c;
    int unk0070;
    int unk0074;
    int unk0078;
    int unk007c;
    int unk0080;
    int unk0084;
    int unk0088;
    int unk008c;
    int unk0090;
    int unk0094;
    int unk0098;
    int unk009c;
    int unk00a0;
    int unk00a4;
    int unk00a8;
    int unk00ac;
    int unk00b0;
    int unk00b4;
    int unk00b8;
    int unk00bc;
    int unk00c0;
    int unk00c4;
    int unk00c8;
    int unk00cc;
    int unk00d0;
    int unk00d4;
    int unk00d8;
    int unk00dc;
    int unk00e0;
    int unk00e4;
    int unk00e8;
    int unk00ec;
    int unk00f0;
    int unk00f4;
    int unk00f8;
    int unk00fc;
    int unk0100;
    int unk0104;
    int unk0108;
    int unk010c;
    int unk0110;
    int unk0114;
    int unk0118;
    int unk011c;
    int unk0120;
    int unk0124;
    int unk0128;
    int unk012c;
    int unk0130;
    int unk0134;
    int unk0138;
    int unk013c;
    int unk0140;
    int unk0144;
    int unk0148;
    int unk014c;
    int unk0150;
    int unk0154;
    int unk0158;
    int unk015c;
    int unk0160;
    int unk0164;
    int unk0168;
    int unk016c;
    int unk0170;
    int unk0174;
    int unk0178;
    int unk017c;
    int unk0180;
    int unk0184;
    int unk0188;
    int unk018c;
    int unk0190;
    int unk0194;
    int unk0198;
    int unk019c;
    int unk01a0;
    int unk01a4;
    int unk01a8;
    int unk01ac;
    int unk01b0;
    int unk01b4;
    int unk01b8;
    int unk01bc;
    int unk01c0;
    int unk01c4;
    int unk01c8;
    int unk01cc;
    int unk01d0;
    int unk01d4;
    int unk01d8;
    int unk01dc;
    int unk01e0;
    int unk01e4;
    int unk01e8;
    int unk01ec;
    int unk01f0;
    int unk01f4;
    int unk01f8;
    int unk01fc;
    int unk0200;
    int unk0204;
    int unk0208;
    int unk020c;
    int unk0210;
    int unk0214;
    int unk0218;
    int unk021c;
    int unk0220;
    int unk0224;
    int unk0228;
    int unk022c;
    int unk0230;
    int unk0234;
    int unk0238;
    int unk023c;
    int unk0240;
    int unk0244;
    int unk0248;
    int unk024c;
    int unk0250;
    int unk0254;
    int unk0258;
    int unk025c;
    int unk0260;
    int unk0264;
    int unk0268;
    int unk026c;
    int unk0270;
    int unk0274;
    int unk0278;
    int unk027c;
    int unk0280;
    int unk0284;
    int unk0288;
    int unk028c;
    int unk0290;
    int unk0294;
    int unk0298;
    int unk029c;
    int unk02a0;
    int unk02a4;
    int unk02a8;
    int unk02ac;
    int unk02b0;
    int unk02b4;
    int unk02b8;
    int unk02bc;
    int unk02c0;
    int unk02c4;
    int unk02c8;
    int unk02cc;
    int unk02d0;
    int unk02d4;
    int unk02d8;
    int unk02dc;
    int unk02e0;
    int unk02e4;
    int unk02e8;
    int unk02ec;
    int unk02f0;
    int unk02f4;
    int unk02f8;
    int unk02fc;
    int unk0300;
    int unk0304;
    int unk0308;
    int unk030c;
    int unk0310;
    int unk0314;
    int unk0318;
    int unk031c;
    int unk0320;
    int unk0324;
    int unk0328;
    int unk032c;
    int unk0330;
    int unk0334;
    int unk0338;
    int unk033c;
    int unk0340;
    int unk0344;
    int unk0348;
    int unk034c;
    int unk0350;
    int unk0354;
    int unk0358;
    int unk035c;
    int unk0360;
    int unk0364;
    int unk0368;
    int unk036c;
    int unk0370;
    int unk0374;
    int unk0378;
    int unk037c;
    int unk0380;
    int unk0384;
    int unk0388;
    int unk038c;
    int unk0390;
    int unk0394;
    int unk0398;
    int unk039c;
    int unk03a0;
    int unk03a4;
    int unk03a8;
    int unk03ac;
    int unk03b0;
    int unk03b4;
    int unk03b8;
    int unk03bc;
    int unk03c0;
    int unk03c4;
    int unk03c8;
    int unk03cc;
    int unk03d0;
    int unk03d4;
    int unk03d8;
    int unk03dc;
    int unk03e0;
    int unk03e4;
    int unk03e8;
    int unk03ec;
    int unk03f0;
    int unk03f4;
    int unk03f8;
    int unk03fc;
    int unk0400;
    int unk0404;
    int unk0408;
    int unk040c;
    int unk0410;
    int unk0414;
    int unk0418;
    int unk041c;
    int unk0420;
    int unk0424;
    int unk0428;
    int unk042c;
    int unk0430;
    int unk0434;
    int unk0438;
    int unk043c;
    int unk0440;
    int unk0444;
    int unk0448;
    int unk044c;
    int unk0450;
    int unk0454;
    int unk0458;
    int unk045c;
    int unk0460;
    int unk0464;
    int unk0468;
    int unk046c;
    int unk0470;
    int unk0474;
    int unk0478;
    int unk047c;
    int unk0480;
    int unk0484;
    int unk0488;
    int unk048c;
    int unk0490;
    int unk0494;
    int unk0498;
    int unk049c;
    int unk04a0;
    int unk04a4;
    int unk04a8;
    int unk04ac;
    int unk04b0;
    int unk04b4;
    int unk04b8;
    int unk04bc;
    int unk04c0;
    int unk04c4;
    int unk04c8;
    int unk04cc;
    int unk04d0;
    int unk04d4;
    int unk04d8;
    int unk04dc;
    int unk04e0;
    int unk04e4;
    int unk04e8;
    int unk04ec;
    int unk04f0;
    int unk04f4;
    int unk04f8;
    int unk04fc;
    int unk0500;
    int unk0504;
    int unk0508;
    int unk050c;
    int unk0510;
    int unk0514;
    int unk0518;
    int unk051c;
    int unk0520;
    int unk0524;
    int unk0528;
    int unk052c;
    int unk0530;
    int unk0534;
    int unk0538;
    int unk053c;
    int unk0540;
    int unk0544;
    int unk0548;
    int unk054c;
    int unk0550;
    int unk0554;
    int unk0558;
    int unk055c;
    int unk0560;
    int unk0564;
    int unk0568;
    int unk056c;
    int unk0570;
    int unk0574;
    int unk0578;
    int unk057c;
    int unk0580;
    int unk0584;
    int unk0588;
    int unk058c;
    int unk0590;
    int unk0594;
    int unk0598;
    int unk059c;
    int unk05a0;
    int unk05a4;
    int unk05a8;
    int unk05ac;
    int unk05b0;
    int unk05b4;
    int unk05b8;
    int unk05bc;
    int unk05c0;
    int unk05c4;
    int unk05c8;
    int unk05cc;
    int unk05d0;
    int unk05d4;
    int unk05d8;
    int unk05dc;
    int unk05e0;
    int unk05e4;
    int unk05e8;
    int unk05ec;
    int unk05f0;
    int unk05f4;
    int unk05f8;
    int unk05fc;
    int unk0600;
    int unk0604;
    int unk0608;
    int unk060c;
    int unk0610;
    int unk0614;
    int unk0618;
    int unk061c;
    int unk0620;
    int unk0624;
    int unk0628;
    int unk062c;
    int unk0630;
    int unk0634;
    int unk0638;
    int unk063c;
    int unk0640;
    int unk0644;
    int unk0648;
    int unk064c;
    int unk0650;
    int unk0654;
    int unk0658;
    int unk065c;
    int unk0660;
    int unk0664;
    int unk0668;
    int unk066c;
    int unk0670;
    int unk0674;
    int unk0678;
    int unk067c;
    int unk0680;
    int unk0684;
    int unk0688;
    int unk068c;
    int unk0690;
    int unk0694;
    int unk0698;
    int unk069c;
    int unk06a0;
    int unk06a4;
    int unk06a8;
    int unk06ac;
    int unk06b0;
    int unk06b4;
    int unk06b8;
    int unk06bc;
    int unk06c0;
    int unk06c4;
    int unk06c8;
    int unk06cc;
    int unk06d0;
    int unk06d4;
    int unk06d8;
    int unk06dc;
    int unk06e0;
    int unk06e4;
    int unk06e8;
    int unk06ec;
    int unk06f0;
    int unk06f4;
    int unk06f8;
    int unk06fc;
    int unk0700;
    int unk0704;
    int unk0708;
    int unk070c;
    int unk0710;
    int unk0714;
    int unk0718;
    int unk071c;
    int unk0720;
    int unk0724;
    int unk0728;
    int unk072c;
    int unk0730;
    int unk0734;
    int unk0738;
    int unk073c;
    int unk0740;
    int unk0744;
    int unk0748;
    int unk074c;
    int unk0750;
    int unk0754;
    int unk0758;
    int unk075c;
    int unk0760;
    int unk0764;
    int unk0768;
    int unk076c;
    int unk0770;
    int unk0774;
    int unk0778;
    int unk077c;
    int unk0780;
    int unk0784;
    int unk0788;
    int unk078c;
    int unk0790;
    int unk0794;
    int unk0798;
    int unk079c;
    int unk07a0;
    int unk07a4;
    int unk07a8;
    int unk07ac;
    int unk07b0;
    int unk07b4;
    int unk07b8;
    int unk07bc;
    int unk07c0;
    int unk07c4;
    int unk07c8;
    int unk07cc;
    int unk07d0;
    int unk07d4;
    int unk07d8;
    int unk07dc;
    int unk07e0;
    int unk07e4;
    int unk07e8;
    int unk07ec;
    int unk07f0;
    int unk07f4;
    int unk07f8;
    int unk07fc;
    int unk0800;
    int unk0804;
    int unk0808;
    int unk080c;
    int unk0810;
    int unk0814;
    int unk0818;
    int unk081c;
    int unk0820;
    int unk0824;
    int unk0828;
    int unk082c;
    int unk0830;
    int unk0834;
    int unk0838;
    int unk083c;
    int unk0840;
    int unk0844;
    int unk0848;
    int unk084c;
    int unk0850;
    int unk0854;
    int unk0858;
    int unk085c;
    int unk0860;
    int unk0864;
    int unk0868;
    int unk086c;
    int unk0870;
    int unk0874;
    int unk0878;
    int unk087c;
    int unk0880;
    int unk0884;
    int unk0888;
    int unk088c;
    int unk0890;
    int unk0894;
    int unk0898;
    int unk089c;
    int unk08a0;
    int unk08a4;
    int unk08a8;
    int unk08ac;
    int unk08b0;
    int unk08b4;
    int unk08b8;
    int unk08bc;
    int unk08c0;
    int unk08c4;
    int unk08c8;
    int unk08cc;
    int unk08d0;
    int unk08d4;
    int unk08d8;
    int unk08dc;
    int unk08e0;
    int unk08e4;
    int unk08e8;
    int unk08ec;
    int unk08f0;
    int unk08f4;
    int unk08f8;
    int unk08fc;
    int unk0900;
    int unk0904;
    int unk0908;
    int unk090c;
    int unk0910;
    int unk0914;
    int unk0918;
    int unk091c;
    int unk0920;
    int unk0924;
    int unk0928;
    int unk092c;
    int unk0930;
    int unk0934;
    int unk0938;
    int unk093c;
    int unk0940;
    int unk0944;
    int unk0948;
    int unk094c;
    int unk0950;
    int unk0954;
    int unk0958;
    int unk095c;
    int unk0960;
    int unk0964;
    int unk0968;
    int unk096c;
    int unk0970;
    int unk0974;
    int unk0978;
    int unk097c;
    int unk0980;
    int unk0984;
    int unk0988;
    int unk098c;
    int unk0990;
    int unk0994;
    int unk0998;
    int unk099c;
    int unk09a0;
    int unk09a4;
    int unk09a8;
    int unk09ac;
    int unk09b0;
    int unk09b4;
    int unk09b8;
    int unk09bc;
    int unk09c0;
    int unk09c4;
    int unk09c8;
    int unk09cc;
    int unk09d0;
    int unk09d4;
    int unk09d8;
    int unk09dc;
    int unk09e0;
    int unk09e4;
    int unk09e8;
    int unk09ec;
    int unk09f0;
    int unk09f4;
    int unk09f8;
    int unk09fc;
    int unk0a00;
    int unk0a04;
    int unk0a08;
    int unk0a0c;
    int unk0a10;
    int unk0a14;
    int unk0a18;
    int unk0a1c;
    int unk0a20;
    int unk0a24;
    int unk0a28;
    int unk0a2c;
    int unk0a30;
    int unk0a34;
    int unk0a38;
    int unk0a3c;
    int unk0a40;
    int unk0a44;
    int unk0a48;
    int unk0a4c;
    int unk0a50;
    int unk0a54;
    int unk0a58;
    int unk0a5c;
    int unk0a60;
    int unk0a64;
    int unk0a68;
    int unk0a6c;
    int unk0a70;
    int unk0a74;
    int unk0a78;
    int unk0a7c;
    int unk0a80;
    int unk0a84;
    int unk0a88;
    int unk0a8c;
    int unk0a90;
    int unk0a94;
    int unk0a98;
    int unk0a9c;
    int unk0aa0;
    int unk0aa4;
    int unk0aa8;
    int unk0aac;
    int unk0ab0;
    int unk0ab4;
    int unk0ab8;
    int unk0abc;
    int unk0ac0;
    int unk0ac4;
    int unk0ac8;
    int unk0acc;
    int unk0ad0;
    int unk0ad4;
    int unk0ad8;
    int unk0adc;
    int unk0ae0;
    int unk0ae4;
    int unk0ae8;
    int unk0aec;
    int unk0af0;
    int unk0af4;
    int unk0af8;
    int unk0afc;
    int unk0b00;
    int unk0b04;
    int unk0b08;
    int unk0b0c;
    int unk0b10;
    int unk0b14;
    int unk0b18;
    int unk0b1c;
    int unk0b20;
    int unk0b24;
    int unk0b28;
    int unk0b2c;
    int unk0b30;
    int unk0b34;
    int unk0b38;
    int unk0b3c;
    int unk0b40;
    int unk0b44;
    int unk0b48;
    int unk0b4c;
    int unk0b50;
    int unk0b54;
    int unk0b58;
    int unk0b5c;
    int unk0b60;
    int unk0b64;
    int unk0b68;
    int unk0b6c;
    int unk0b70;
    int unk0b74;
    int unk0b78;
    int unk0b7c;
    int unk0b80;
    int unk0b84;
    int unk0b88;
    int unk0b8c;
    int unk0b90;
    int unk0b94;
    int unk0b98;
    int unk0b9c;
    int unk0ba0;
    int unk0ba4;
    int unk0ba8;
    int unk0bac;
    int unk0bb0;
    int unk0bb4;
    int unk0bb8;
    int unk0bbc;
    int unk0bc0;
    int unk0bc4;
    int unk0bc8;
    int unk0bcc;
    int unk0bd0;
    int unk0bd4;
    int unk0bd8;
    int unk0bdc;
    int unk0be0;
    int unk0be4;
    int unk0be8;
    int unk0bec;
    int unk0bf0;
    int unk0bf4;
    int unk0bf8;
    int unk0bfc;
    int unk0c00;
    int unk0c04;
    int unk0c08;
    int unk0c0c;
    int unk0c10;
    int unk0c14;
    int unk0c18;
    int unk0c1c;
    int unk0c20;
    int unk0c24;
    int unk0c28;
    int unk0c2c;
    int unk0c30;
    int unk0c34;
    int unk0c38;
    int unk0c3c;
    int unk0c40;
    int unk0c44;
    int unk0c48;
    int unk0c4c;
    int unk0c50;
    int unk0c54;
    int unk0c58;
    int unk0c5c;
    int unk0c60;
    int unk0c64;
    int unk0c68;
    int unk0c6c;
    int unk0c70;
    int unk0c74;
    int unk0c78;
    int unk0c7c;
    int unk0c80;
    int unk0c84;
    int unk0c88;
    int unk0c8c;
    int unk0c90;
    int unk0c94;
    int unk0c98;
    int unk0c9c;
    int unk0ca0;
    int unk0ca4;
    int unk0ca8;
    int unk0cac;
    int unk0cb0;
    int unk0cb4;
    int unk0cb8;
    int unk0cbc;
    int unk0cc0;
    int unk0cc4;
    int unk0cc8;
    int unk0ccc;
    int unk0cd0;
    int unk0cd4;
    int unk0cd8;
    int unk0cdc;
    int unk0ce0;
    int unk0ce4;
    int unk0ce8;
    int unk0cec;
    int unk0cf0;
    int unk0cf4;
    int unk0cf8;
    int unk0cfc;
    int unk0d00;
    int unk0d04;
    int unk0d08;
    int unk0d0c;
    int unk0d10;
    int unk0d14;
    int unk0d18;
    int unk0d1c;
    int unk0d20;
    int unk0d24;
    int unk0d28;
    int unk0d2c;
    int unk0d30;
    int unk0d34;
    int unk0d38;
    int unk0d3c;
    int unk0d40;
    int unk0d44;
    int unk0d48;
    int unk0d4c;
    int unk0d50;
    int unk0d54;
    int unk0d58;
    int unk0d5c;
    int unk0d60;
    int unk0d64;
    int unk0d68;
    int unk0d6c;
    int unk0d70;
    int unk0d74;
    int unk0d78;
    int unk0d7c;
    int unk0d80;
    int unk0d84;
    int unk0d88;
    int unk0d8c;
    int unk0d90;
    int unk0d94;
    int unk0d98;
    int unk0d9c;
    int unk0da0;
    int unk0da4;
    int unk0da8;
    int unk0dac;
    int unk0db0;
    int unk0db4;
    int unk0db8;
    int unk0dbc;
    int unk0dc0;
    int unk0dc4;
    int unk0dc8;
    int unk0dcc;
    int unk0dd0;
    int unk0dd4;
    int unk0dd8;
    int unk0ddc;
    int unk0de0;
    int unk0de4;
    int unk0de8;
    int unk0dec;
    int unk0df0;
    InvArray entries;
    float weight;
    bool PlayerCharacter_IsHardcore();
    void PlayerCharacter_AddRockItAmmo(void* apObj, InvExtra* apExtra, int aiNumAdded);
};
// Adds amount of object to a matching entry (merging into extra nodes when given), creating a new entry if none matches, then updates weight.
// @fnv 0x009687b0
// src: XBOX_RETAIL_PDB 0x009687b0
// pdb: PlayerCharacter::AddRockItAmmo | PlayerCharacter.obj | retail, upstream name already matches, high
// pdb params: apObj, apExtra, aiNumAdded
// pdb locals: bfoundMatch, iitemCt, pitem, bisDefaultStack, pextraObj, paddedExtra, pnewItem
void InvHost::PlayerCharacter_AddRockItAmmo(void* apObj, InvExtra* apExtra, int aiNumAdded)
{
    bool found = false;
    for (unsigned index = 0; !found && index < entries.GetFlags_0044ddc0_2(); ++index)
    {
        InvEntry* entry = entries.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index);
        if (entries.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index)->GetFlags_0044ddc0_2() == apObj)
        {
            bool empty = !entry->Modelloader_GetReferencedThis() || !*entry->Modelloader_GetReferencedThis()->GetItem_Class_006815c0() ||
                         (*entry->Modelloader_GetReferencedThis()->GetItem_Class_006815c0())->ExtraDataList_IsExtraDefaultforContainer(0);
            if (!apExtra)
            {
                if (empty)
                {
                    entry->Initialize_006ecd40(entries.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index)->BSstrcat_00726070() + aiNumAdded);
                    found = true;
                }
            }
            else
            {
                for (InvNode* node = entry->Modelloader_GetReferencedThis(); !found && node && *node->GetItem_Class_006815c0();
                     node = node->BSstrcat_00726070())
                {
                    if (!(*node->GetItem_Class_006815c0())->ExtraDataList_CompareListForContainer(apExtra, 1, 0) &&
                        !apExtra->ExtraDataList_CompareListForContainer(*node->GetItem_Class_006815c0(), 1, 0))
                    {
                        entry->Initialize_006ecd40(entries.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index)->BSstrcat_00726070() + aiNumAdded);
                        (*node->GetItem_Class_006815c0())->ExtraDataList_SetCount((*node->GetItem_Class_006815c0())->ExtraDataList_GetCount() + aiNumAdded);
                        found = true;
                    }
                }
                if (!found && apExtra->ExtraDataList_IsExtraDefaultforContainer(0) && empty)
                {
                    InvExtra* copy = new InvExtra;
                    copy->ExtraDataList_DuplicateExtraListForContainer(apExtra);
                    copy->ExtraDataList_SetCount((unsigned short)aiNumAdded);
                    if (!entry->Modelloader_GetReferencedThis())
                        entry->list = new InvNode;
                    entry->Modelloader_GetReferencedThis()->AddHead_005ae3d0(copy);
                    entry->Initialize_006ecd40(entries.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index)->BSstrcat_00726070() + aiNumAdded);
                    found = true;
                }
            }
        }
    }
    if (!found)
    {
        InvEntry* added = new InvEntry(apObj, aiNumAdded);
        if (apExtra)
        {
            InvExtra* pExtraCopy2 = new InvExtra;
            pExtraCopy2->ExtraDataList_DuplicateExtraListForContainer(apExtra);
            pExtraCopy2->ExtraDataList_SetCount((unsigned short)aiNumAdded);
            added->Modelloader_GetReferencedThis()->AddHead_005ae3d0(pExtraCopy2);
        }
        entries.AddUninitialized(added);
    }
    weight += GetFormWeight(apObj, PlayerCharacter_IsHardcore()) * aiNumAdded;
}

extern const char g_inventoryChangesSourceFilename[];
void* operator new(unsigned int);
struct Transfer4c37C37Form
{
    virtual void Pad48_0();
    virtual void Pad48_1();
    virtual void Pad48_2();
    virtual void Pad48_3();
    virtual void Pad48_4();
    virtual void Pad48_5();
    virtual void Pad48_6();
    virtual void Pad48_7();
    virtual void Pad48_8();
    virtual void Pad48_9();
    virtual void Pad48_10();
    virtual void Pad48_11();
    virtual void Pad48_12();
    virtual void Pad48_13();
    virtual void Pad48_14();
    virtual void Pad48_15();
    virtual void Pad48_16();
    virtual void Pad48_17();
    virtual void Vcall48(int arg);
    virtual void Pad190_19();
    virtual void Pad190_20();
    virtual void Pad190_21();
    virtual void Pad190_22();
    virtual void Pad190_23();
    virtual void Pad190_24();
    virtual void Pad190_25();
    virtual void Pad190_26();
    virtual void Pad190_27();
    virtual void Pad190_28();
    virtual void Pad190_29();
    virtual void Pad190_30();
    virtual void Pad190_31();
    virtual void Pad190_32();
    virtual void Pad190_33();
    virtual void Pad190_34();
    virtual void Pad190_35();
    virtual void Pad190_36();
    virtual void Pad190_37();
    virtual void Pad190_38();
    virtual void Pad190_39();
    virtual void Pad190_40();
    virtual void Pad190_41();
    virtual void Pad190_42();
    virtual void Pad190_43();
    virtual void Pad190_44();
    virtual void Pad190_45();
    virtual void Pad190_46();
    virtual void Pad190_47();
    virtual void Pad190_48();
    virtual void Pad190_49();
    virtual void Pad190_50();
    virtual void Pad190_51();
    virtual void Pad190_52();
    virtual void Pad190_53();
    virtual void Pad190_54();
    virtual void Pad190_55();
    virtual void Pad190_56();
    virtual void Pad190_57();
    virtual void Pad190_58();
    virtual void Pad190_59();
    virtual void Pad190_60();
    virtual void Pad190_61();
    virtual void Pad190_62();
    virtual void Pad190_63();
    virtual void Pad190_64();
    virtual void Pad190_65();
    virtual void Pad190_66();
    virtual void Pad190_67();
    virtual void Pad190_68();
    virtual void Pad190_69();
    virtual void Pad190_70();
    virtual void Pad190_71();
    virtual void Pad190_72();
    virtual void Pad190_73();
    virtual void Pad190_74();
    virtual void Pad190_75();
    virtual void Pad190_76();
    virtual void Pad190_77();
    virtual void Pad190_78();
    virtual void Pad190_79();
    virtual void Pad190_80();
    virtual void Pad190_81();
    virtual void Pad190_82();
    virtual void Pad190_83();
    virtual void Pad190_84();
    virtual void Pad190_85();
    virtual void Pad190_86();
    virtual void Pad190_87();
    virtual void Pad190_88();
    virtual void Pad190_89();
    virtual void Pad190_90();
    virtual void Pad190_91();
    virtual void Pad190_92();
    virtual void Pad190_93();
    virtual void Pad190_94();
    virtual void Pad190_95();
    virtual void Pad190_96();
    virtual void Pad190_97();
    virtual void Pad190_98();
    virtual void Pad190_99();
    virtual void Vcall190(int a, void* b, int c);
};
struct Transfer4c37Obj44
{
    int GetFlags_0044ddc0_2();
};
struct Transfer4c37Cont14c
{
    virtual void Pad14c_0();
    virtual void Pad14c_1();
    virtual void Pad14c_2();
    virtual void Pad14c_3();
    virtual void Pad14c_4();
    virtual void Pad14c_5();
    virtual void Pad14c_6();
    virtual void Pad14c_7();
    virtual void Pad14c_8();
    virtual void Pad14c_9();
    virtual void Pad14c_10();
    virtual void Pad14c_11();
    virtual void Pad14c_12();
    virtual void Pad14c_13();
    virtual void Pad14c_14();
    virtual void Pad14c_15();
    virtual void Pad14c_16();
    virtual void Pad14c_17();
    virtual void Pad14c_18();
    virtual void Pad14c_19();
    virtual void Pad14c_20();
    virtual void Pad14c_21();
    virtual void Pad14c_22();
    virtual void Pad14c_23();
    virtual void Pad14c_24();
    virtual void Pad14c_25();
    virtual void Pad14c_26();
    virtual void Pad14c_27();
    virtual void Pad14c_28();
    virtual void Pad14c_29();
    virtual void Pad14c_30();
    virtual void Pad14c_31();
    virtual void Pad14c_32();
    virtual void Pad14c_33();
    virtual void Pad14c_34();
    virtual void Pad14c_35();
    virtual void Pad14c_36();
    virtual void Pad14c_37();
    virtual void Pad14c_38();
    virtual void Pad14c_39();
    virtual void Pad14c_40();
    virtual void Pad14c_41();
    virtual void Pad14c_42();
    virtual void Pad14c_43();
    virtual void Pad14c_44();
    virtual void Pad14c_45();
    virtual void Pad14c_46();
    virtual void Pad14c_47();
    virtual void Pad14c_48();
    virtual void Pad14c_49();
    virtual void Pad14c_50();
    virtual void Pad14c_51();
    virtual void Pad14c_52();
    virtual void Pad14c_53();
    virtual void Pad14c_54();
    virtual void Pad14c_55();
    virtual void Pad14c_56();
    virtual void Pad14c_57();
    virtual void Pad14c_58();
    virtual void Pad14c_59();
    virtual void Pad14c_60();
    virtual void Pad14c_61();
    virtual void Pad14c_62();
    virtual void Pad14c_63();
    virtual void Pad14c_64();
    virtual void Pad14c_65();
    virtual void Pad14c_66();
    virtual void Pad14c_67();
    virtual void Pad14c_68();
    virtual void Pad14c_69();
    virtual void Pad14c_70();
    virtual void Pad14c_71();
    virtual void Pad14c_72();
    virtual void Pad14c_73();
    virtual void Pad14c_74();
    virtual void Pad14c_75();
    virtual void Pad14c_76();
    virtual void Pad14c_77();
    virtual void Pad14c_78();
    virtual void Pad14c_79();
    virtual void Pad14c_80();
    virtual void Pad14c_81();
    virtual void Pad14c_82();
    virtual Transfer4c37Obj44* Vcall14c();
};
struct Transfer4c37MidObj;
struct Transfer4c37C37Obj
{
    virtual void Pad100_0();
    virtual void Pad100_1();
    virtual void Pad100_2();
    virtual void Pad100_3();
    virtual void Pad100_4();
    virtual void Pad100_5();
    virtual void Pad100_6();
    virtual void Pad100_7();
    virtual void Pad100_8();
    virtual void Pad100_9();
    virtual void Pad100_10();
    virtual void Pad100_11();
    virtual void Pad100_12();
    virtual void Pad100_13();
    virtual void Pad100_14();
    virtual void Pad100_15();
    virtual void Pad100_16();
    virtual void Pad100_17();
    virtual void Pad100_18();
    virtual void Pad100_19();
    virtual void Pad100_20();
    virtual void Pad100_21();
    virtual void Pad100_22();
    virtual void Pad100_23();
    virtual void Pad100_24();
    virtual void Pad100_25();
    virtual void Pad100_26();
    virtual void Pad100_27();
    virtual void Pad100_28();
    virtual void Pad100_29();
    virtual void Pad100_30();
    virtual void Pad100_31();
    virtual void Pad100_32();
    virtual void Pad100_33();
    virtual void Pad100_34();
    virtual void Pad100_35();
    virtual void Pad100_36();
    virtual void Pad100_37();
    virtual void Pad100_38();
    virtual void Pad100_39();
    virtual void Pad100_40();
    virtual void Pad100_41();
    virtual void Pad100_42();
    virtual void Pad100_43();
    virtual void Pad100_44();
    virtual void Pad100_45();
    virtual void Pad100_46();
    virtual void Pad100_47();
    virtual void Pad100_48();
    virtual void Pad100_49();
    virtual void Pad100_50();
    virtual void Pad100_51();
    virtual void Pad100_52();
    virtual void Pad100_53();
    virtual void Pad100_54();
    virtual void Pad100_55();
    virtual void Pad100_56();
    virtual void Pad100_57();
    virtual void Pad100_58();
    virtual void Pad100_59();
    virtual void Pad100_60();
    virtual void Pad100_61();
    virtual void Pad100_62();
    virtual void Pad100_63();
    virtual bool Vcall100();
    virtual void Pad188_65();
    virtual void Pad188_66();
    virtual void Pad188_67();
    virtual void Pad188_68();
    virtual void Pad188_69();
    virtual void Pad188_70();
    virtual void Pad188_71();
    virtual void Pad188_72();
    virtual void Pad188_73();
    virtual void Pad188_74();
    virtual void Pad188_75();
    virtual void Pad188_76();
    virtual void Pad188_77();
    virtual void Pad188_78();
    virtual void Pad188_79();
    virtual void Pad188_80();
    virtual void Pad188_81();
    virtual void Pad188_82();
    virtual void Pad188_83();
    virtual void Pad188_84();
    virtual void Pad188_85();
    virtual void Pad188_86();
    virtual void Pad188_87();
    virtual void Pad188_88();
    virtual void Pad188_89();
    virtual void Pad188_90();
    virtual void Pad188_91();
    virtual void Pad188_92();
    virtual void Pad188_93();
    virtual void Pad188_94();
    virtual void Pad188_95();
    virtual void Pad188_96();
    virtual void Pad188_97();
    virtual bool Vcall188(int a, int b, void* c);
    virtual void Pad3ec_99();
    virtual void Pad3ec_100();
    virtual void Pad3ec_101();
    virtual void Pad3ec_102();
    virtual void Pad3ec_103();
    virtual void Pad3ec_104();
    virtual void Pad3ec_105();
    virtual void Pad3ec_106();
    virtual void Pad3ec_107();
    virtual void Pad3ec_108();
    virtual void Pad3ec_109();
    virtual void Pad3ec_110();
    virtual void Pad3ec_111();
    virtual void Pad3ec_112();
    virtual void Pad3ec_113();
    virtual void Pad3ec_114();
    virtual void Pad3ec_115();
    virtual void Pad3ec_116();
    virtual void Pad3ec_117();
    virtual void Pad3ec_118();
    virtual void Pad3ec_119();
    virtual void Pad3ec_120();
    virtual void Pad3ec_121();
    virtual void Pad3ec_122();
    virtual void Pad3ec_123();
    virtual void Pad3ec_124();
    virtual void Pad3ec_125();
    virtual void Pad3ec_126();
    virtual void Pad3ec_127();
    virtual void Pad3ec_128();
    virtual void Pad3ec_129();
    virtual void Pad3ec_130();
    virtual void Pad3ec_131();
    virtual void Pad3ec_132();
    virtual void Pad3ec_133();
    virtual void Pad3ec_134();
    virtual void Pad3ec_135();
    virtual void Pad3ec_136();
    virtual void Pad3ec_137();
    virtual void Pad3ec_138();
    virtual void Pad3ec_139();
    virtual void Pad3ec_140();
    virtual void Pad3ec_141();
    virtual void Pad3ec_142();
    virtual void Pad3ec_143();
    virtual void Pad3ec_144();
    virtual void Pad3ec_145();
    virtual void Pad3ec_146();
    virtual void Pad3ec_147();
    virtual void Pad3ec_148();
    virtual void Pad3ec_149();
    virtual void Pad3ec_150();
    virtual void Pad3ec_151();
    virtual void Pad3ec_152();
    virtual void Pad3ec_153();
    virtual void Pad3ec_154();
    virtual void Pad3ec_155();
    virtual void Pad3ec_156();
    virtual void Pad3ec_157();
    virtual void Pad3ec_158();
    virtual void Pad3ec_159();
    virtual void Pad3ec_160();
    virtual void Pad3ec_161();
    virtual void Pad3ec_162();
    virtual void Pad3ec_163();
    virtual void Pad3ec_164();
    virtual void Pad3ec_165();
    virtual void Pad3ec_166();
    virtual void Pad3ec_167();
    virtual void Pad3ec_168();
    virtual void Pad3ec_169();
    virtual void Pad3ec_170();
    virtual void Pad3ec_171();
    virtual void Pad3ec_172();
    virtual void Pad3ec_173();
    virtual void Pad3ec_174();
    virtual void Pad3ec_175();
    virtual void Pad3ec_176();
    virtual void Pad3ec_177();
    virtual void Pad3ec_178();
    virtual void Pad3ec_179();
    virtual void Pad3ec_180();
    virtual void Pad3ec_181();
    virtual void Pad3ec_182();
    virtual void Pad3ec_183();
    virtual void Pad3ec_184();
    virtual void Pad3ec_185();
    virtual void Pad3ec_186();
    virtual void Pad3ec_187();
    virtual void Pad3ec_188();
    virtual void Pad3ec_189();
    virtual void Pad3ec_190();
    virtual void Pad3ec_191();
    virtual void Pad3ec_192();
    virtual void Pad3ec_193();
    virtual void Pad3ec_194();
    virtual void Pad3ec_195();
    virtual void Pad3ec_196();
    virtual void Pad3ec_197();
    virtual void Pad3ec_198();
    virtual void Pad3ec_199();
    virtual void Pad3ec_200();
    virtual void Pad3ec_201();
    virtual void Pad3ec_202();
    virtual void Pad3ec_203();
    virtual void Pad3ec_204();
    virtual void Pad3ec_205();
    virtual void Pad3ec_206();
    virtual void Pad3ec_207();
    virtual void Pad3ec_208();
    virtual void Pad3ec_209();
    virtual void Pad3ec_210();
    virtual void Pad3ec_211();
    virtual void Pad3ec_212();
    virtual void Pad3ec_213();
    virtual void Pad3ec_214();
    virtual void Pad3ec_215();
    virtual void Pad3ec_216();
    virtual void Pad3ec_217();
    virtual void Pad3ec_218();
    virtual void Pad3ec_219();
    virtual void Pad3ec_220();
    virtual void Pad3ec_221();
    virtual void Pad3ec_222();
    virtual void Pad3ec_223();
    virtual void Pad3ec_224();
    virtual void Pad3ec_225();
    virtual void Pad3ec_226();
    virtual void Pad3ec_227();
    virtual void Pad3ec_228();
    virtual void Pad3ec_229();
    virtual void Pad3ec_230();
    virtual void Pad3ec_231();
    virtual void Pad3ec_232();
    virtual void Pad3ec_233();
    virtual void Pad3ec_234();
    virtual void Pad3ec_235();
    virtual void Pad3ec_236();
    virtual void Pad3ec_237();
    virtual void Pad3ec_238();
    virtual void Pad3ec_239();
    virtual void Pad3ec_240();
    virtual void Pad3ec_241();
    virtual void Pad3ec_242();
    virtual void Pad3ec_243();
    virtual void Pad3ec_244();
    virtual void Pad3ec_245();
    virtual void Pad3ec_246();
    virtual void Pad3ec_247();
    virtual void Pad3ec_248();
    virtual void Pad3ec_249();
    virtual void Pad3ec_250();
    virtual void Vcall3ec(int a, int b, int c, int d);
    Transfer4c37Cont14c* BSShaderNoLightingProperty_GetBaseTexture();
    int GetParentCell_008d6f30_2();
    void* BGSSaveFormBuffer_GetForm();
    bool GetDisabled_00440da0_2();
    bool Actor_UnEquipObject(int a, int aiNumber, void* apExtra, int abForceUnequip, int abEquipCalling, int abPlayPickUpSounds);
    Transfer4c37MidObj* BSFile_GetDevice();
    int TESObjectREFR_GetOwner();
    int PlayerCharacter_AddNote(int a, int b);
    void PlayerCharacter_RewardKarma(int aiAmount);
    int Actor_GetCurrentWeapon();
};

struct Transfer4c37Form4
{
    virtual ~Transfer4c37Form4();
    int BaseExtraList_ItemsInList();
    int BaseExtraList_GetExtraData(int a);
    short ExtraDataList_GetCount();
    void ExtraDataList_RemoveHotkey();
};
struct Transfer4c37FirstObj
{
    void BSSimpleList_VATS_COMMAND_ref(Transfer4c37Form4** pp);
};
struct Transfer4c37NewObj
{
    void* m00;
    int m04;
    int m08;
    int ItemChange_View(int a);
    Transfer4c37NewObj();
    ~Transfer4c37NewObj();
    int BSstrcat_00726070_2();
    void Initialize_006ecd40(int a);
    int Modelloader_GetReferencedThis();
    int GetFlags_0044ddc0_2();
    void ClearExtraDataList();
};
struct Transfer4c37Ret720
{
    int m00;
    int m04;
    int m08;
    int m0c;
};
struct Transfer4c37Obj20
{
    virtual ~Transfer4c37Obj20();
    Transfer4c37Obj20();
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    void SetLeveledItemIndex(int a);
    int ExtraDataList_RemoveLevelItemExtra();
    void ExtraDataList_CopyListForReference(void* apCopy, int abremove);
    void ExtraDataList_SetOwnership(void* apOwner);
    void ExtraDataList_SetCount(int a);
    int BaseExtraList_ItemsInList();
    short ExtraDataList_GetCount();
    void ExtraDataList_RemoveOwnership();
    void* ExtraDataList_GetOwner();
    bool IsEmpty();
};
struct Transfer4c37ItemObj;
struct Transfer4c37EntryHeadS
{
    void BSSimpleList_VATS_COMMAND_ref(Transfer4c37ItemObj** pp);
    void AddHead_005ae3d0(Transfer4c37Obj20** pp);
};
struct Transfer4c37Node84
{
    Transfer4c37ItemObj** GetItem_Class_006815c0();
    Transfer4c37Node84* BSstrcat_00726070();
};
unsigned char __cdecl TESContainer_IsGold(int a);
unsigned char __cdecl Interface_IsMenuIDVisible(int a, int b);
int __fastcall GetFormType_00401170(int a);
void* __cdecl FormHeap_Allocate(int a);
struct Transfer4c37Obj96
{
    void* item;
    void* next;
    Transfer4c37Obj96();
};
struct Transfer4c37CurHead
{
    void AddHead_005ae3d0(void* pp);
};
struct Transfer4c37MidObj
{
    void ExtraDataList_CopyListForReference(void* apCopy, int abremove);
    void RemoveExtraData30();
    void ExtraDataList_RemoveReferencePointer();
    int ExtraDataList_GetStartingWorldOrCell();
    void ExtraDataList_SetStartingWorldOrCellForRef(void* apRef);
    int ExtraDataList_GetLevCreaOriginalBase();
};

struct Transfer4c37ResObj
{
    virtual void RPad_0();
    virtual void RPad_1();
    virtual void RPad_2();
    virtual void RPad_3();
    virtual void RPad_4();
    virtual void RPad_5();
    virtual void RPad_6();
    virtual void RPad_7();
    virtual void RPad_8();
    virtual void RPad_9();
    virtual void RPad_10();
    virtual void RPad_11();
    virtual void RPad_12();
    virtual void RPad_13();
    virtual void RPad_14();
    virtual void RPad_15();
    virtual void RPad_16();
    virtual void RPad_17();
    virtual void Vcall48(int a);
    virtual void RPadC4_19();
    virtual void RPadC4_20();
    virtual void RPadC4_21();
    virtual void RPadC4_22();
    virtual void RPadC4_23();
    virtual void RPadC4_24();
    virtual void RPadC4_25();
    virtual void RPadC4_26();
    virtual void RPadC4_27();
    virtual void RPadC4_28();
    virtual void RPadC4_29();
    virtual void RPadC4_30();
    virtual void RPadC4_31();
    virtual void RPadC4_32();
    virtual void RPadC4_33();
    virtual void RPadC4_34();
    virtual void RPadC4_35();
    virtual void RPadC4_36();
    virtual void RPadC4_37();
    virtual void RPadC4_38();
    virtual void RPadC4_39();
    virtual void RPadC4_40();
    virtual void RPadC4_41();
    virtual void RPadC4_42();
    virtual void RPadC4_43();
    virtual void RPadC4_44();
    virtual void RPadC4_45();
    virtual void RPadC4_46();
    virtual void RPadC4_47();
    virtual void RPadC4_48();
    virtual void VcallC4(int a);
    void TESObjectREFR_SetScale(float newscale);
    Transfer4c37MidObj* BSFile_GetDevice();
    int TESObjectREFR_GetMyOwner();
    void SetOwner_Class(void* a);
    void* BGSSaveFormBuffer_GetForm();
};
struct Transfer4c37M68Obj
{
    int GetOwner();
    unsigned char IsActorCellOwner(void* a);
};
struct Transfer4c37M00Obj
{
    bool IsEmpty_Class_008256d0();
};
struct Transfer4c37LogObj
{
    const char* GetString_004c69f0();
};
extern Transfer4c37LogObj sCantRemoveWornItem;
int __cdecl DispatchMessageToSink(const char*, int, const char*, int, float, int);
struct Transfer4c37T70Obj
{
    int GetWorldModel(int a);
};

void __cdecl Script_SetActionFlag(void* a, void* b, int c);
struct Transfer4c37ItemObj
{
    int BaseExtraList_ItemsInList();
    short ExtraDataList_GetCount();
    bool ExtraDataList_GetWorn(int a);
    void* ExtraDataList_GetOwner();
    int ExtraDataList_GetReferencePointer();
    float ExtraDataList_GetScale();
    bool HasLeveledItem();
    Transfer4c37Ret720* ExtraDataList_GetLeveledItem();
    void* ExtraDataList_GetScript();
    void ExtraDataList_SetCount(int a);
    int ExtraDataList_RemoveLevelItemExtra();
    signed char GetExtraByteValue();
    virtual ~Transfer4c37ItemObj();
    bool IsEmpty();
    int RemoveWorn_Class(int a);
    void ExtraDataList_RemoveReferencePointer();
    void ExtraDataList_SetOwnership(void* a);
};
struct Transfer4c37EntryFirst
{
    Transfer4c37ItemObj** GetItem_ref_006815c0();
    Transfer4c37EntryFirst* BSstrcat_00726070();
};
struct Transfer4c37Tail470
{
    void BSSimpleList_VATS_COMMAND_RemoveAll();
};
struct Transfer4c37Entry
{
    ~Transfer4c37Entry();
    void* m00;
    int m04;
    bool ItemChange_GetWorn(int a);
    int ItemChange_GetExtraTotalDefaultCount();
    int ItemChange_GetExtraTotalCount(int a);
    void* GetScript();
    int GetFlags_0044ddc0_2();
    int BSstrcat_00726070();
    bool HasLeveledExtra();
    void ClearExtraDataList();
    int m08;
    void* Modelloader_GetReferencedThis();
};

struct Transfer4c37EntryNew
{
    void* extras;
    int count;
    void* form;
    Transfer4c37EntryNew(int apObject, int aiNumber);
};
struct Transfer4c37ThisHead
{
    void AddTail_00905820(Transfer4c37Entry** pp);
    void BSSimpleList_VATS_COMMAND_ref(Transfer4c37Entry** pp);
};
struct Transfer4c37D7Obj
{
    bool GetEvil();
};
struct Transfer4c37Sub100
{
    virtual void SPad_0();
    virtual void SPad_1();
    virtual void SPad_2();
    virtual float Vcall3(int a);
};
struct Transfer4c37ActorValueView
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
    int unkfc;
    Transfer4c37Sub100 values;
};
struct Transfer4c37Glob20
{
    float* Float_00403e20();
};
extern Transfer4c37Glob20 fKarmaModStealing;
int __cdecl TESActorBaseData_GetAlignmentForKarma(float a);
int __cdecl Stamp_00ec62c0(float a);
struct Transfer4c37FormFull
{
    virtual void PadF_0();
    virtual void PadF_1();
    virtual void PadF_2();
    virtual void PadF_3();
    virtual void PadF_4();
    virtual void PadF_5();
    virtual void PadF_6();
    virtual void PadF_7();
    virtual void PadF_8();
    virtual void PadF_9();
    virtual void PadF_10();
    virtual void PadF_11();
    virtual void PadF_12();
    virtual void PadF_13();
    virtual void PadF_14();
    virtual void PadF_15();
    virtual void PadF_16();
    virtual void PadF_17();
    virtual void Vcall48(int arg);
    virtual void PadF_19();
    virtual void PadF_20();
    virtual void PadF_21();
    virtual void PadF_22();
    virtual void PadF_23();
    virtual void PadF_24();
    virtual void PadF_25();
    virtual void PadF_26();
    virtual void PadF_27();
    virtual void PadF_28();
    virtual void PadF_29();
    virtual void PadF_30();
    virtual void PadF_31();
    virtual void PadF_32();
    virtual void PadF_33();
    virtual void PadF_34();
    virtual void PadF_35();
    virtual void PadF_36();
    virtual void PadF_37();
    virtual void PadF_38();
    virtual void PadF_39();
    virtual void PadF_40();
    virtual void PadF_41();
    virtual void PadF_42();
    virtual void PadF_43();
    virtual void PadF_44();
    virtual void PadF_45();
    virtual void PadF_46();
    virtual void PadF_47();
    virtual void PadF_48();
    virtual void PadF_49();
    virtual void PadF_50();
    virtual void PadF_51();
    virtual void PadF_52();
    virtual void PadF_53();
    virtual void PadF_54();
    virtual void PadF_55();
    virtual void PadF_56();
    virtual void PadF_57();
    virtual void PadF_58();
    virtual void PadF_59();
    virtual void PadF_60();
    virtual void PadF_61();
    virtual void PadF_62();
    virtual void PadF_63();
    virtual bool Vcall100();
    int Actor_EquipObject(int apObject, int aiNumber, void* apExtra, int abNow, int abForceEquip, int abPlayPickUpSounds);
};
struct Transfer4c37C37This
{
    int m00;
    Transfer4c37FormFull* m04;
    float m08;
    float m0c;
    unsigned char m10;
    TESContainer* InventoryChanges_GetOriginalContainer();
    Transfer4c37Entry* GetObjectInList(int a, int b, int c);
    void InventoryChanges_SetHotKeyItem(Transfer4c37Entry* apItem, void* apExtra, int aiKey);
    Transfer4c37ResObj* InventoryChanges_DropItemIntoWorld(void* apRef, int apObject, int ainumber, int apCreatedRef, int apPoint, int apRotate);
    int kCreateReferenceCallAddr(Transfer4c37C37Obj* p0, int p1, unsigned char p2, int p3, Transfer4c37Form4* p4, unsigned char p5,
                     Transfer4c37C37Form* p6, int p7, int p8, unsigned char p9, unsigned char p10,
                     Transfer4c37Entry* p11);
};
// @fnv 0x004c37d0
// src: XBOX_RETAIL_PDB 0x004c37d0
// pdb: InventoryChanges::RemoveItem | InventoryChanges.obj | retail, call graph (shared callers), high
// pdb params: apRef, apObject, abstealing, ainumber, apExtra, abDropWorld, apOtherContainer, apPoint, apRotate, abdelete, abPreferStolen
// pdb locals: pcleareditem, pnewitem, pitem, pact, inegativecount, busebase, tempMemContext, plevelextra, iorgCount, pdroppedref, breload, porigContainer, bflag, pkFirst, pCurrent, pNewExtra, icount, abflag, bextraflag, ptemp, plevel, pcell, baddOwnership, pbipedModel ...
int Transfer4c37C37This::kCreateReferenceCallAddr(Transfer4c37C37Obj* apSource, int p1, unsigned char p2, int aiCount,
                                      Transfer4c37Form4* apExtra, unsigned char abCreateRef,
                                      Transfer4c37C37Form* apTarget, int p7, int p8, unsigned char p9,
                                      unsigned char abRecurse, Transfer4c37Entry* apEntry)
{
    AutoMemContext memoryContext72((MEM_CONTEXT)54, true, g_inventoryChangesSourceFilename, 3700);
    this->m10 = 1;
    this->m0c = this->m08;
    this->m08 = kFloat_m1_01012054;
    int resultRef6 = 0;
    if (this->m04 != 0)
        this->m04->Vcall48(0x20);
    if (apTarget != 0)
        apTarget->Vcall48(0x20);
    TESContainer* container11 = (TESContainer*)reinterpret_cast< ::InventoryChanges*>(this)->GetOriginalContainer();
    Transfer4c37Entry* itemChange7 = !apEntry ? this->GetObjectInList(p1, 1, 0) : apEntry;
    Transfer4c37NewObj* transferEntry7 = 0;
    bool updateWeapon9 = 0;
    Transfer4c37C37Obj* playerSource2 = 0;
    if (apSource->Vcall100() && apSource == (Transfer4c37C37Obj*)g_thePlayer_011dea3c_2)
        playerSource2 = apSource;
    if (playerSource2 != 0)
    {
        if (abCreateRef != 0 || apTarget != 0)
        {
            if (playerSource2->BSShaderNoLightingProperty_GetBaseTexture()->Vcall14c())
            {
                if (playerSource2->BSShaderNoLightingProperty_GetBaseTexture()->Vcall14c()->GetFlags_0044ddc0_2() == p1)
                    updateWeapon9 = 1;
            }
        }
    }
    if (abCreateRef != 0 || 0 != apTarget)
    {
        if (apExtra != 0)
        {
            if (apExtra->BaseExtraList_GetExtraData(0x4a))
            {
                if (aiCount == (int)apExtra->ExtraDataList_GetCount())
                    apExtra->ExtraDataList_RemoveHotkey();
            }
        }
    }
    if (apExtra != 0)
    {
        if (!apExtra->BaseExtraList_ItemsInList())
        {
            if (itemChange7 != 0 && itemChange7->m00 != 0)
                ((Transfer4c37FirstObj*)itemChange7->m00)->BSSimpleList_VATS_COMMAND_ref(&apExtra);
            delete apExtra;
            apExtra = 0;
        }
    }
    long baseCount48 = 0;
    if (apSource != 0)
    {
        baseCount48 = container11 ? container11->GetObjectCount(reinterpret_cast<TESObject*>(p1)) : 0;
        if (itemChange7 != 0)
        {
            if (!itemChange7->ItemChange_GetWorn(0))
            {
                if (baseCount48 + itemChange7->m04 > itemChange7->ItemChange_GetExtraTotalDefaultCount() + itemChange7->ItemChange_GetExtraTotalCount(0))
                {
                    if (itemChange7->GetScript() != 0)
                        baseCount48 = 0;
                }
            }
        }
    }
    int negativeBaseCount13 = 0;
    if (baseCount48 < 0)
    {
        negativeBaseCount13 = baseCount48;
        baseCount48 = -1 * baseCount48;
    }
    (void)negativeBaseCount13;
    if (baseCount48 < 0)
    {
        if (apTarget != (Transfer4c37C37Form*)g_thePlayer_011dea3c_2)
            return 0;
    }
    if ((itemChange7 != 0 && itemChange7->m04 != 0 && itemChange7->m04 + baseCount48 == 0) ||
        (itemChange7 == 0 && baseCount48 == 0))
        return resultRef6;
    int leveledItem0 = 0;
    bool hasRemainder15 = 0;
    long unusedChange80 = 0;
    (void)leveledItem0;
    (void)hasRemainder15;
    (void)unusedChange80;
    while (itemChange7 != 0 && aiCount > 0 && itemChange7->BSstrcat_00726070() + baseCount48 > 0)
    {
        if (transferEntry7 != 0)
        {
            delete transferEntry7;
        }
        transferEntry7 = new Transfer4c37NewObj;
        transferEntry7->m08 = itemChange7->GetFlags_0044ddc0_2();
        void* extraNode6 = itemChange7->m00;
        bool searchExtra78 = 1;

        if (((apExtra != 0 && apExtra->BaseExtraList_ItemsInList()) || abRecurse != 0) && extraNode6 != 0 &&
            *((Transfer4c37EntryFirst*)extraNode6)->GetItem_ref_006815c0() != 0)
        {
            while (extraNode6 != 0 && *((Transfer4c37EntryFirst*)extraNode6)->GetItem_ref_006815c0() != 0 && searchExtra78)
            {
                Transfer4c37ItemObj* sourceExtra3 = *((Transfer4c37EntryFirst*)extraNode6)->GetItem_ref_006815c0();
                Transfer4c37Obj20* transferExtra18 = 0;
                (void)transferExtra18;
                if (apExtra != (Transfer4c37Form4*)sourceExtra3 &&
                    !(apExtra == 0 && abRecurse != 0 && sourceExtra3->ExtraDataList_GetOwner()))
                {
                    extraNode6 = (void*)((Transfer4c37EntryFirst*)extraNode6)->BSstrcat_00726070();
                    goto block4c2d;
                }
                apExtra = 0;
                searchExtra78 = 0;
                int stackCount10 = (int)sourceExtra3->ExtraDataList_GetCount();

                if (sourceExtra3->ExtraDataList_GetWorn(0) && (int)sourceExtra3->ExtraDataList_GetCount() <= aiCount)
                {
                    bool onlyWorn39;
                    bool didUnequip10;
                    onlyWorn39 = 0;
                    if ((unsigned int)sourceExtra3->BaseExtraList_ItemsInList() <= 1 ||
                        (sourceExtra3->BaseExtraList_ItemsInList() == 2 && (int)sourceExtra3->ExtraDataList_GetCount() > 1) ||
                        (sourceExtra3->HasLeveledItem() && sourceExtra3->BaseExtraList_ItemsInList() == 2))
                        onlyWorn39 = 1;
                    didUnequip10 = 0;
                    if (apSource->Vcall100())
                    {
                        if (!apSource->GetDisabled_00440da0_2())
                        {
                            Transfer4c37C37Obj* saved58 = apSource;
                            if (saved58->BSShaderNoLightingProperty_GetBaseTexture() != 0)
                            {
                                didUnequip10 =
                                    saved58->Actor_UnEquipObject(itemChange7->GetFlags_0044ddc0_2(),
                                                          (int)sourceExtra3->ExtraDataList_GetCount(), sourceExtra3, 0, 0, 1);
                            }
                            goto flag52_done;
                        }
                    }
                    didUnequip10 = apSource->Vcall188(itemChange7->GetFlags_0044ddc0_2(), (int)sourceExtra3->ExtraDataList_GetCount(),
                                                      sourceExtra3);
                flag52_done:
                    if (!didUnequip10 || onlyWorn39)
                        sourceExtra3 = 0;
                    itemChange7 = this->GetObjectInList(p1, 1, 0);
                    if (itemChange7 == 0 || !itemChange7->ItemChange_GetWorn(0))
                    {
                        resultRef6 = this->kCreateReferenceCallAddr(apSource, p1, p2, aiCount, (Transfer4c37Form4*)sourceExtra3,
                                                        abCreateRef, apTarget, p7, p8, 1, 0, 0);
                    }
                    if (itemChange7 != 0)
                    {
                        if (1 < stackCount10)
                        {
                            if (stackCount10 - aiCount > 0)
                            {
                                if (this->m04->Vcall100())
                                {
                                    this->m04->Actor_EquipObject(itemChange7->GetFlags_0044ddc0_2(), stackCount10 - aiCount,
                                                            sourceExtra3, 1, 0, 0);
                                }
                            }
                        }
                    }
                    {
                        delete transferEntry7;
                    }
                    transferEntry7 = 0;
                    return resultRef6;
                }

                else
                {
                    if (stackCount10 > aiCount || sourceExtra3->ExtraDataList_GetLeveledItem() != 0)
                    {
                        int flag_ed;
                        leveledItem0 = (int)sourceExtra3->ExtraDataList_GetLeveledItem();
                        flag_ed = GetFormType_00401170(itemChange7->GetFlags_0044ddc0_2());
                        if (sourceExtra3->ExtraDataList_GetLeveledItem() != 0 && sourceExtra3->ExtraDataList_GetScript() != 0 &&
                            flag_ed != 0x18 && flag_ed != 0x1a)
                        {
                            if (flag_ed == 0x73 || flag_ed == 0x18 || flag_ed == 0x1a)
                                sourceExtra3->ExtraDataList_SetCount(1);
                            transferExtra18 = (Transfer4c37Obj20*)sourceExtra3;
                            ((Transfer4c37EntryHeadS*)itemChange7->m00)->BSSimpleList_VATS_COMMAND_ref(&sourceExtra3);
                            Transfer4c37Obj20* a60 = new Transfer4c37Obj20;
                            a60->SetLeveledItemIndex(sourceExtra3->ExtraDataList_GetLeveledItem()->m0c);
                            ((Transfer4c37EntryHeadS*)itemChange7->m00)->AddHead_005ae3d0(&a60);
                            transferExtra18->ExtraDataList_RemoveLevelItemExtra();
                            itemChange7->m04 = -1 * (int)sourceExtra3->ExtraDataList_GetCount();
                        }
                        else
                        {
                            if (sourceExtra3->HasLeveledItem())
                            {
                                if (aiCount == stackCount10)
                                {
                                    itemChange7->m04 -= stackCount10;
                                    sourceExtra3->ExtraDataList_SetCount(-1 * stackCount10);
                                }
                                else
                                {
                                    itemChange7->m04 -= aiCount;
                                    sourceExtra3->ExtraDataList_SetCount(stackCount10 - aiCount);
                                }
                            }
                            else
                            {
                                itemChange7->m04 -= aiCount;
                                sourceExtra3->ExtraDataList_SetCount(stackCount10 - aiCount);
                            }
                            {
                                transferExtra18 = new Transfer4c37Obj20;
                            }
                            transferExtra18->ExtraDataList_CopyListForReference(sourceExtra3, 0);
                            transferExtra18->ExtraDataList_RemoveLevelItemExtra();
                            transferExtra18->ExtraDataList_SetCount((unsigned short)aiCount);
                            if ((transferExtra18->BaseExtraList_ItemsInList() == 1 && (int)transferExtra18->ExtraDataList_GetCount() > 1) ||
                                transferExtra18->BaseExtraList_ItemsInList() == 0)
                            {
                                delete transferExtra18;
                                transferExtra18 = 0;
                            }
                        }
                        Script_SetActionFlag(apSource, transferExtra18, 4);
                        stackCount10 = aiCount;
                        aiCount = aiCount - aiCount;
                    }
                    else
                    {

                        itemChange7->m04 -= stackCount10;
                        transferEntry7->Initialize_006ecd40(transferEntry7->BSstrcat_00726070_2() + stackCount10);
                        transferExtra18 = (Transfer4c37Obj20*)sourceExtra3;
                        aiCount = aiCount - stackCount10;
                        ((Transfer4c37EntryHeadS*)itemChange7->m00)->BSSimpleList_VATS_COMMAND_ref(&sourceExtra3);

                        if (0 != sourceExtra3)
                        {
                            if ((int)sourceExtra3->GetExtraByteValue() >= 0)
                            {
                                if (itemChange7->BSstrcat_00726070() > 0)
                                {
                                    this->InventoryChanges_SetHotKeyItem(
                                        itemChange7,
                                        itemChange7->m00 ? *((Transfer4c37EntryFirst*)itemChange7->m00)->GetItem_ref_006815c0()
                                                         : 0,
                                        (int)sourceExtra3->GetExtraByteValue());
                                }
                            }
                        }
                        sourceExtra3 = 0;
                        Script_SetActionFlag(apSource, (void*)transferExtra18, 4);
                        if (((Transfer4c37ItemObj*)transferExtra18)->IsEmpty())
                        {
                            delete (Transfer4c37ItemObj*)transferExtra18;
                            transferExtra18 = 0;
                        }
                        if (itemChange7->m04 == 0)
                            unusedChange80 = (int)itemChange7;
                    }
                }
            block4323:
                if (transferExtra18 != 0)
                {
                    if (((Transfer4c37ItemObj*)transferExtra18)->ExtraDataList_GetWorn(0))
                    {
                        ((Transfer4c37ItemObj*)transferExtra18)->RemoveWorn_Class(0);
                        if (((Transfer4c37ItemObj*)transferExtra18)->IsEmpty())
                        {
                            delete (Transfer4c37ItemObj*)transferExtra18;
                            transferExtra18 = 0;
                        }
                    }
                }
                if (transferExtra18 != 0)
                {
                    if (((Transfer4c37ItemObj*)transferExtra18)->BaseExtraList_ItemsInList())
                    {
                        if (!transferEntry7->Modelloader_GetReferencedThis())
                        {
                            transferEntry7->m00 = new Transfer4c37Obj96;
                        }
                        ((Transfer4c37CurHead*)transferEntry7->m00)->AddHead_005ae3d0(&transferExtra18);
                    }
                }
                goto block441f;
            block441f:

                if (abCreateRef != 0)
                {
                    if (transferExtra18 == 0 || ((Transfer4c37ItemObj*)transferExtra18)->ExtraDataList_GetReferencePointer() == 0)
                    {
                        resultRef6 = (int)this->InventoryChanges_DropItemIntoWorld(apSource, itemChange7->m08, stackCount10, 0, p7, p8);
                        ((Transfer4c37ResObj*)resultRef6)->Vcall48(0x400);
                        if (transferExtra18 != 0)
                        {
                            if (((Transfer4c37ItemObj*)transferExtra18)->BaseExtraList_ItemsInList())
                            {
                                bool flag69 = 1;
                                if (sourceExtra3 != 0)
                                    flag69 = 0;
                                (void)flag69;
                                ((Transfer4c37ResObj*)resultRef6)
                                    ->TESObjectREFR_SetScale(((Transfer4c37ItemObj*)transferExtra18)->ExtraDataList_GetScale());
                                ((Transfer4c37ResObj*)resultRef6)
                                    ->BSFile_GetDevice()
                                    ->ExtraDataList_CopyListForReference((void*)transferExtra18, 1);
                                ((Transfer4c37ResObj*)resultRef6)->BSFile_GetDevice()->RemoveExtraData30();
                            }
                        }
                        bool copyModel0 = 0;
                        Transfer4c37M68Obj* sourceCell30 = (Transfer4c37M68Obj*)apSource->GetParentCell_008d6f30_2();
                        if (!((Transfer4c37ResObj*)resultRef6)->TESObjectREFR_GetMyOwner())
                        {
                            if (sourceCell30 != 0)
                            {
                                if (sourceCell30->GetOwner())
                                {
                                    if (!sourceCell30->IsActorCellOwner(apSource))
                                        copyModel0 = 1;
                                }
                            }
                        }
                        if (!copyModel0)
                        {
                            if (GetFormType_00401170((int)apSource->BGSSaveFormBuffer_GetForm()) == 0x2a)
                            {
                                if (((TESNPC*)apSource->BGSSaveFormBuffer_GetForm())->TESActorBase_GetSex() == 1)
                                {
                                    Transfer4c37T70Obj* t70 = (Transfer4c37T70Obj*)dynamic_cast<TESBipedModelForm*>(
                                        (TESBoundObject*)((Transfer4c37ResObj*)resultRef6)->BGSSaveFormBuffer_GetForm());
                                    if (t70 != 0)
                                    {
                                        if (t70->GetWorldModel(1) != t70->GetWorldModel(0))
                                            copyModel0 = 1;
                                    }
                                }
                            }
                        }
                        if (copyModel0)
                            ((Transfer4c37ResObj*)resultRef6)->SetOwner_Class(apSource->BGSSaveFormBuffer_GetForm());
                        {
                            delete transferEntry7;
                            transferEntry7 = 0;
                        }
                        {
                            delete (Transfer4c37ItemObj*)transferExtra18;
                            transferExtra18 = 0;
                        }
                    }
                    else
                    {

                        if (transferExtra18 != 0)
                        {
                            resultRef6 = ((Transfer4c37ItemObj*)transferExtra18)->ExtraDataList_GetReferencePointer();
                        }
                        else if (sourceExtra3 != 0)
                        {
                            resultRef6 = sourceExtra3->ExtraDataList_GetReferencePointer();
                        }
                        if (resultRef6 != 0)
                        {
                            ((Transfer4c37ResObj*)resultRef6)->VcallC4(0);
                            ((Transfer4c37ItemObj*)transferExtra18)->ExtraDataList_RemoveReferencePointer();
                            bool copyExtra1 = 1;
                            if (sourceExtra3 != 0)
                                copyExtra1 = 0;
                            ((Transfer4c37ResObj*)resultRef6)
                                ->TESObjectREFR_SetScale(((Transfer4c37ItemObj*)transferExtra18)->ExtraDataList_GetScale());
                            ((Transfer4c37ResObj*)resultRef6)
                                ->BSFile_GetDevice()
                                ->ExtraDataList_CopyListForReference((void*)transferExtra18, (int)copyExtra1);
                            ((Transfer4c37ResObj*)resultRef6)->BSFile_GetDevice()->RemoveExtraData30();
                            ((Transfer4c37ResObj*)resultRef6)->BSFile_GetDevice()->ExtraDataList_RemoveReferencePointer();
                            if (((Transfer4c37ResObj*)resultRef6)->BSFile_GetDevice()->ExtraDataList_GetStartingWorldOrCell() == 0)
                            {
                                ((Transfer4c37ResObj*)resultRef6)->BSFile_GetDevice()->ExtraDataList_SetStartingWorldOrCellForRef((void*)resultRef6);
                                ((Transfer4c37ResObj*)resultRef6)->Vcall48(0x400);
                            }
                            (void)this->InventoryChanges_DropItemIntoWorld(apSource, itemChange7->m08, stackCount10, resultRef6, p7, p8);
                            {
                                delete transferEntry7;
                                transferEntry7 = 0;
                            }
                            {
                                delete (Transfer4c37ItemObj*)transferExtra18;
                                transferExtra18 = 0;
                            }
                            bool copyReferenceModel20 = 0;
                            Transfer4c37M68Obj* referenceCell8 = (Transfer4c37M68Obj*)apSource->GetParentCell_008d6f30_2();
                            if (!((Transfer4c37ResObj*)resultRef6)->TESObjectREFR_GetMyOwner())
                            {
                                if (referenceCell8 != 0)
                                {
                                    if (referenceCell8->GetOwner())
                                    {
                                        if (!referenceCell8->IsActorCellOwner(apSource))
                                            copyReferenceModel20 = 1;
                                    }
                                }
                            }
                            if (!copyReferenceModel20)
                            {
                                if (GetFormType_00401170((int)apSource->BGSSaveFormBuffer_GetForm()) == 0x2a)
                                {
                                    if (((TESNPC*)apSource->BGSSaveFormBuffer_GetForm())->TESActorBase_GetSex() == 1)
                                    {
                                        Transfer4c37T70Obj* t70b =
                                            (Transfer4c37T70Obj*)dynamic_cast<TESBipedModelForm*>(
                                                (TESBoundObject*)((Transfer4c37ResObj*)resultRef6)->BGSSaveFormBuffer_GetForm());
                                        if (t70b != 0)
                                        {
                                            if (t70b->GetWorldModel(1) != t70b->GetWorldModel(0))
                                                copyReferenceModel20 = 1;
                                        }
                                    }
                                }
                            }
                            if (copyReferenceModel20)
                                ((Transfer4c37ResObj*)resultRef6)->SetOwner_Class(apSource->BGSSaveFormBuffer_GetForm());
                        }
                    }
                }
                else
                {
                    if (apTarget != 0)
                    {
                        Transfer4c37Obj20* raw1ec = 0;
                        if (transferEntry7->m00 != 0)
                        {
                            Transfer4c37Node84* node84 = (Transfer4c37Node84*)transferEntry7->m00;
                            while (node84 != 0 && *node84->GetItem_Class_006815c0() != 0)
                            {
                                int item88 = 0;
                                raw1ec = (Transfer4c37Obj20*)*node84->GetItem_Class_006815c0();
                                if (!raw1ec->ExtraDataList_GetOwner())
                                {
                                    if (apSource->Vcall100())
                                    {
                                        int item8c = 0;
                                        item8c = (int)apSource->BSFile_GetDevice()->ExtraDataList_GetLevCreaOriginalBase();
                                        if (item8c == 0)
                                            item8c = (int)apSource->BGSSaveFormBuffer_GetForm();
                                        item88 = item8c;
                                    }
                                    else
                                    {
                                        item88 = apSource->TESObjectREFR_GetOwner();
                                    }
                                    if ((unsigned char)p2 != 0)
                                    {
                                        if (!TESContainer_IsGold(transferEntry7->GetFlags_0044ddc0_2()))
                                            raw1ec->ExtraDataList_SetOwnership((void*)item88);
                                    }
                                }
                                apTarget->Vcall190(transferEntry7->GetFlags_0044ddc0_2(), raw1ec, stackCount10);
                                node84 = node84->BSstrcat_00726070();
                            }
                            {
                                delete transferEntry7;
                                transferEntry7 = 0;
                            }
                        }
                        else
                        {
                            {
                                long item90 = 0;
                                if (apSource->Vcall100())
                                {
                                    int item94 = 0;
                                    item94 = (int)apSource->BSFile_GetDevice()->ExtraDataList_GetLevCreaOriginalBase();
                                    if (item94 == 0)
                                        item94 = (int)apSource->BGSSaveFormBuffer_GetForm();
                                    item90 = item94;
                                }
                                else
                                {
                                    item90 = apSource->TESObjectREFR_GetOwner();
                                }
                                if ((unsigned char)p2 != 0)
                                {
                                    if (!TESContainer_IsGold(transferEntry7->GetFlags_0044ddc0_2()))
                                    {
                                        raw1ec = new Transfer4c37Obj20;
                                        raw1ec->ExtraDataList_SetOwnership((void*)item90);
                                        raw1ec->ExtraDataList_SetCount((unsigned short)aiCount);
                                    }
                                }
                                apTarget->Vcall190(transferEntry7->GetFlags_0044ddc0_2(), raw1ec, stackCount10);
                            }
                            {
                                delete transferEntry7;
                                transferEntry7 = 0;
                            }
                        }
                        searchExtra78 = 0;
                    }
                    else
                    {
                        if (!Interface_ContainerIsBarter() && !Interface_ContainerIsRecipe() && !Interface_IsMenuIDVisible(0x40b, 0) && !Interface_IsMenuIDVisible(0x422, 0))
                            transferEntry7->ClearExtraDataList();
                        {
                            delete transferEntry7;
                            transferEntry7 = 0;
                        }
                    }
                }
            block4c2d:

                if (aiCount > 0)
                {
                    if (abRecurse != 0)
                    {
                        return this->kCreateReferenceCallAddr(apSource, p1, p2, aiCount, 0, abCreateRef, apTarget, p7, p8, 1, 0, 0);
                    }
                }
                if (aiCount > 0 && resultRef6 != 0)
                {
                    return resultRef6;
                }
                else if (aiCount > 0 && extraNode6 == 0)
                {
                    apExtra = 0;
                    break;
                }
            }
        }
        else
        {
            int transferCount2 = 0;
            if (baseCount48 < 0)
            {
                transferCount2 = -1 * baseCount48 + itemChange7->m04;
            }
            else
            {
                transferCount2 = baseCount48 + itemChange7->m04;
            }
            if (transferCount2 < 0)
            {
                if (baseCount48 >= 0)
                    return resultRef6;
            }
            int wornCount11;
            wornCount11 = 0;
            if (itemChange7->m00 != 0)
            {
                wornCount11 = itemChange7->ItemChange_GetExtraTotalCount(0) + (itemChange7->ItemChange_GetWorn(0) ? 1 : 0);
            }
            int plainCount1 = 0;
            plainCount1 = transferCount2 - wornCount11;
            if (plainCount1 < 0)
                plainCount1 = 0;
            Transfer4c37ItemObj* sourceList32 = 0;
            int destinationList14 = 0;
            Transfer4c37Node84* remainingNode23 = (Transfer4c37Node84*)itemChange7->m00;
            if (plainCount1 > 0)
            {
                if (itemChange7->ItemChange_GetWorn(0))
                {
                    Transfer4c37ItemObj* cont = 0;
                    long cnt_b4 = 0;
                    Transfer4c37Node84* node_b0;
                    node_b0 = (Transfer4c37Node84*)itemChange7->m00;
                    while (node_b0 != 0 && *node_b0->GetItem_Class_006815c0() != 0)
                    {
                        cont = *node_b0->GetItem_Class_006815c0();
                        short sh_bc = cont->ExtraDataList_GetCount();
                        if (cont->ExtraDataList_GetWorn(0))
                        {
                            if ((int)sh_bc > 1)
                                cont->ExtraDataList_SetCount((int)sh_bc - aiCount);
                        }
                        (void)cnt_b4;
                        node_b0 = node_b0->BSstrcat_00726070();
                    }
                }
                else if (itemChange7->HasLeveledExtra())
                {
                    Transfer4c37ItemObj* hotkeyExtra37 = 0;
                    int hotkeyCount26 = 0;
                    Transfer4c37Node84* hotkeyNode5 = (Transfer4c37Node84*)itemChange7->m00;
                    while (hotkeyNode5 != 0 && *hotkeyNode5->GetItem_Class_006815c0() != 0)
                    {
                        hotkeyExtra37 = *hotkeyNode5->GetItem_Class_006815c0();
                        short sh_cc = hotkeyExtra37->ExtraDataList_GetCount();
                        if (hotkeyExtra37->HasLeveledItem())
                        {
                            if ((int)sh_cc > 1)
                                hotkeyExtra37->ExtraDataList_SetCount((int)sh_cc - aiCount);
                        }
                        (void)hotkeyCount26;
                        hotkeyNode5 = hotkeyNode5->BSstrcat_00726070();
                    }
                }
                if (plainCount1 >= aiCount)
                {
                    if (negativeBaseCount13 == 0)
                    {
                        itemChange7->m04 = itemChange7->m04 - aiCount;
                    }
                    transferCount2 = aiCount;
                    aiCount = 0;
                }
                else
                {
                    if (container11 != 0)
                    {
                        if (container11->GetObjectCount(reinterpret_cast<TESObject*>(p1)) > 0)
                        {
                            itemChange7->m04 -= plainCount1;
                        }
                    }
                    transferCount2 = plainCount1;
                    aiCount = aiCount - plainCount1;
                    if (itemChange7->m04 + baseCount48 < 0)
                    {
                        if (baseCount48 != 0)
                        {
                            itemChange7->m04 = -1 * baseCount48;
                        }
                        else
                        {
                            itemChange7->m04 = 0;
                        }
                    }
                    else
                    {
                        itemChange7->m04 -= transferCount2;
                    }
                }
                if (abCreateRef != 0)
                {
                    resultRef6 = (int)this->InventoryChanges_DropItemIntoWorld(apSource, p1, transferCount2, 0, p7, p8);
                    {
                        Transfer4c37M68Obj* plainCell18 = (Transfer4c37M68Obj*)apSource->GetParentCell_008d6f30_2();
                        bool copyPlainModel42 = 0;
                        if (!((Transfer4c37ResObj*)resultRef6)->TESObjectREFR_GetMyOwner())
                        {
                            if (plainCell18 != 0)
                            {
                                if (plainCell18->GetOwner())
                                {
                                    if (!plainCell18->IsActorCellOwner(apSource))
                                        copyPlainModel42 = 1;
                                }
                            }
                        }
                        if (!copyPlainModel42)
                        {
                            if (GetFormType_00401170((int)apSource->BGSSaveFormBuffer_GetForm()) == 0x2a)
                            {
                                if (((TESNPC*)apSource->BGSSaveFormBuffer_GetForm())->TESActorBase_GetSex() == 1)
                                {
                                    Transfer4c37T70Obj* loopTail =
                                        (Transfer4c37T70Obj*)dynamic_cast<TESBipedModelForm*>(
                                            (TESBoundObject*)((Transfer4c37ResObj*)resultRef6)->BGSSaveFormBuffer_GetForm());
                                    if (loopTail != 0)
                                    {
                                        if (loopTail->GetWorldModel(1) != loopTail->GetWorldModel(0))
                                            copyPlainModel42 = 1;
                                    }
                                }
                            }
                        }
                        if (copyPlainModel42)
                            ((Transfer4c37ResObj*)resultRef6)->SetOwner_Class(apSource->BGSSaveFormBuffer_GetForm());
                    }
                    {
                        delete transferEntry7;
                        transferEntry7 = 0;
                    }
                    if (destinationList14 != 0)
                    {
                        delete (Transfer4c37ItemObj*)destinationList14;
                    }
                    destinationList14 = 0;
                }
                else if (apTarget != 0)
                {
                    void* dc_dc = 0;
                    if (apSource->Vcall100())
                    {
                        void* dc_e0 = 0;
                        dc_e0 = (void*)apSource->BSFile_GetDevice()->ExtraDataList_GetLevCreaOriginalBase();
                        if (dc_e0 == 0)
                            dc_e0 = apSource->BGSSaveFormBuffer_GetForm();
                        dc_dc = dc_e0;
                    }
                    else
                    {
                        dc_dc = (void*)apSource->TESObjectREFR_GetOwner();
                    }
                    if (p2 != 0 && !TESContainer_IsGold(p1) &&
                        (GetFormType_00401170(p1) != 0x29 || apTarget != (Transfer4c37C37Form*)g_thePlayer_011dea3c_2))
                    {
                        if (apExtra == 0)
                        {
                            apExtra = (Transfer4c37Form4*)new Transfer4c37Obj20;
                        }
                        ((Transfer4c37Obj20*)apExtra)->ExtraDataList_SetOwnership(dc_dc);
                        ((Transfer4c37Obj20*)apExtra)->ExtraDataList_SetCount((unsigned short)transferCount2);
                    }
                    if (apExtra != 0)
                    {
                        if (apTarget == (Transfer4c37C37Form*)g_thePlayer_011dea3c_2)
                        {
                            if (GetFormType_00401170(p1) == 0x29)
                                ((Transfer4c37Obj20*)apExtra)->ExtraDataList_RemoveOwnership();
                        }
                    }
                    apTarget->Vcall190(p1, apExtra, transferCount2);
                    {
                        delete transferEntry7;
                        transferEntry7 = 0;
                    }
                }
                {
                    delete transferEntry7;
                    transferEntry7 = 0;
                }
            }

            if (aiCount > 0 && itemChange7 != 0 && itemChange7->m00 != 0 &&
                !((Transfer4c37M00Obj*)itemChange7->m00)->IsEmpty_Class_008256d0())
            {
                remainingNode23 = (Transfer4c37Node84*)itemChange7->m00;
                while (remainingNode23 != 0 && *remainingNode23->GetItem_Class_006815c0() != 0 && aiCount > 0)
                {
                    bool validStack1 = 1;
                    sourceList32 = *remainingNode23->GetItem_Class_006815c0();
                    if (transferEntry7 != 0)
                    {
                        delete transferEntry7;
                    }
                    {
                        transferEntry7 = new Transfer4c37NewObj;
                    }
                    if (itemChange7 != 0)
                        transferEntry7->m08 = itemChange7->GetFlags_0044ddc0_2();
                    if ((int)sourceList32->ExtraDataList_GetCount() < 0)
                    {
                        validStack1 = 0;
                        remainingNode23 = remainingNode23->BSstrcat_00726070();
                    }
                    else if (sourceList32->ExtraDataList_GetWorn(0) && (int)sourceList32->ExtraDataList_GetCount() <= 1)
                    {
                        bool onlyWornFlag14 = 0;
                        if ((unsigned int)sourceList32->BaseExtraList_ItemsInList() <= 1 ||
                            (sourceList32->BaseExtraList_ItemsInList() == 2 && (int)sourceList32->ExtraDataList_GetCount() > 1))
                        {
                            apExtra = 0;
                            onlyWornFlag14 = 1;
                        }
                        (void)onlyWornFlag14;
                        bool unequipped41 = apSource->Vcall188(itemChange7->GetFlags_0044ddc0_2(),
                                                               (int)sourceList32->ExtraDataList_GetCount(), sourceList32);
                        if (unequipped41)
                        {
                            resultRef6 = this->kCreateReferenceCallAddr(apSource, p1, p2, aiCount, apExtra, abCreateRef, apTarget,
                                                            p7, p8, 1, 0, 0);
                        }
                        else
                        {
                            DispatchMessageToSink(sCantRemoveWornItem.GetString_004c69f0(), 0,
                                                  "Interface\\Icons\\Message Icons\\glow_message_vaultboy_sad.dds", 0,
                                                  kFloat_2_010162c0, 0);
                        }
                        {
                            delete transferEntry7;
                            transferEntry7 = 0;
                        }
                        return resultRef6;
                    }
                    else
                    {
                        transferCount2 = (int)sourceList32->ExtraDataList_GetCount();
                        if (transferCount2 > aiCount || sourceList32->ExtraDataList_GetLeveledItem() != 0)
                        {
                            leveledItem0 = (int)sourceList32->ExtraDataList_GetLeveledItem();
                            if (leveledItem0)
                            {
                                if (aiCount == transferCount2 || aiCount > transferCount2)
                                {
                                    itemChange7->m04 += -1 * transferCount2;
                                    sourceList32->ExtraDataList_SetCount(-1 * transferCount2);
                                }
                                else
                                {
                                    itemChange7->m04 += -1 * aiCount;
                                    sourceList32->ExtraDataList_SetCount(transferCount2 - aiCount);
                                }
                            }
                            else
                            {
                                itemChange7->m04 -= aiCount;
                                sourceList32->ExtraDataList_SetCount(transferCount2 - aiCount);
                            }
                            {
                                destinationList14 = (int)new Transfer4c37Obj20;
                            }
                            ((Transfer4c37Obj20*)destinationList14)->ExtraDataList_CopyListForReference(sourceList32, 0);
                            ((Transfer4c37Obj20*)destinationList14)->ExtraDataList_RemoveLevelItemExtra();
                            if (transferCount2 < aiCount)
                                ((Transfer4c37Obj20*)destinationList14)->ExtraDataList_SetCount((unsigned short)transferCount2);
                            else
                                ((Transfer4c37Obj20*)destinationList14)->ExtraDataList_SetCount((unsigned short)aiCount);
                            if (aiCount < transferCount2)
                                transferCount2 = aiCount;
                            aiCount = aiCount - transferCount2;
                            if (((Transfer4c37Obj20*)destinationList14)->IsEmpty())
                            {
                                delete (Transfer4c37Obj20*)destinationList14;
                                destinationList14 = 0;
                            }
                            else
                            {
                                if (!transferEntry7->Modelloader_GetReferencedThis())
                                {
                                    transferEntry7->m00 = new Transfer4c37Obj96;
                                }
                                ((Transfer4c37CurHead*)transferEntry7->m00)->AddHead_005ae3d0(&destinationList14);
                            }
                        }
                        else
                        {
                            itemChange7->m04 -= transferCount2;
                            transferEntry7->Initialize_006ecd40(transferEntry7->BSstrcat_00726070_2() + transferCount2);
                            destinationList14 = (int)sourceList32;
                            aiCount = aiCount - transferCount2;
                            ((Transfer4c37EntryHeadS*)itemChange7->m00)
                                ->BSSimpleList_VATS_COMMAND_ref((Transfer4c37ItemObj**)&destinationList14);
                            sourceList32 = 0;
                            if (((Transfer4c37ItemObj*)destinationList14)->IsEmpty())
                            {
                                delete (Transfer4c37ItemObj*)destinationList14;
                                destinationList14 = 0;
                            }
                            else
                            {
                                if (!transferEntry7->Modelloader_GetReferencedThis())
                                {
                                    transferEntry7->m00 = new Transfer4c37Obj96;
                                }
                                ((Transfer4c37CurHead*)transferEntry7->m00)->AddHead_005ae3d0(&destinationList14);
                            }
                        }
                    }
                t70d:
                    if (itemChange7 != 0 && validStack1)
                    {
                        if (abCreateRef != 0)
                        {
                            if (destinationList14 == 0 ||
                                ((Transfer4c37ItemObj*)destinationList14)->ExtraDataList_GetReferencePointer() == 0)
                            {

                                resultRef6 =
                                    (int)this->InventoryChanges_DropItemIntoWorld(apSource, itemChange7->m08, transferCount2, 0, p7, p8);
                                {
                                    Transfer4c37M68Obj* stackCell3 = (Transfer4c37M68Obj*)apSource->GetParentCell_008d6f30_2();
                                    bool copyStackModel11 = 0;
                                    if (!((Transfer4c37ResObj*)resultRef6)->TESObjectREFR_GetMyOwner())
                                    {
                                        if (stackCell3 != 0)
                                        {
                                            if (stackCell3->GetOwner())
                                            {
                                                if (!stackCell3->IsActorCellOwner(apSource))
                                                    copyStackModel11 = 1;
                                            }
                                        }
                                    }
                                    if (!copyStackModel11)
                                    {
                                        if (GetFormType_00401170((int)apSource->BGSSaveFormBuffer_GetForm()) == 0x2a)
                                        {
                                            if (((TESNPC*)apSource->BGSSaveFormBuffer_GetForm())->TESActorBase_GetSex() == 1)
                                            {
                                                Transfer4c37T70Obj* t70e =
                                                    (Transfer4c37T70Obj*)dynamic_cast<TESBipedModelForm*>(
                                                        (TESBoundObject*)((Transfer4c37ResObj*)resultRef6)
                                                            ->BGSSaveFormBuffer_GetForm());
                                                if (t70e != 0)
                                                {
                                                    if (t70e->GetWorldModel(1) != t70e->GetWorldModel(0))
                                                        copyStackModel11 = 1;
                                                }
                                            }
                                        }
                                    }
                                    if (copyStackModel11)
                                        ((Transfer4c37ResObj*)resultRef6)->SetOwner_Class(apSource->BGSSaveFormBuffer_GetForm());
                                }
                                if (destinationList14 != 0)
                                {
                                    if (((Transfer4c37ItemObj*)destinationList14)->BaseExtraList_ItemsInList())
                                    {
                                        ((Transfer4c37ResObj*)resultRef6)
                                            ->TESObjectREFR_SetScale(((Transfer4c37ItemObj*)destinationList14)->ExtraDataList_GetScale());
                                        ((Transfer4c37ResObj*)resultRef6)
                                            ->BSFile_GetDevice()
                                            ->ExtraDataList_CopyListForReference((void*)destinationList14, 1);
                                        ((Transfer4c37ResObj*)resultRef6)->BSFile_GetDevice()->RemoveExtraData30();
                                    }
                                }
                                {
                                    delete transferEntry7;
                                    transferEntry7 = 0;
                                }
                                {
                                    delete (Transfer4c37ItemObj*)destinationList14;
                                    destinationList14 = 0;
                                }
                            }
                            else
                            {

                                if (destinationList14 != 0)
                                {
                                    resultRef6 = ((Transfer4c37ItemObj*)destinationList14)->ExtraDataList_GetReferencePointer();
                                }
                                else if (sourceList32 != 0)
                                {
                                    resultRef6 = ((Transfer4c37ItemObj*)sourceList32)->ExtraDataList_GetReferencePointer();
                                }
                                if (resultRef6 != 0)
                                {
                                    ((Transfer4c37ResObj*)resultRef6)->VcallC4(0);
                                    ((Transfer4c37ItemObj*)destinationList14)->ExtraDataList_RemoveReferencePointer();
                                    {
                                        bool flag41 = 1;
                                        if (sourceList32 != 0)
                                            flag41 = 0;
                                        ((Transfer4c37ResObj*)resultRef6)
                                            ->TESObjectREFR_SetScale(((Transfer4c37ItemObj*)destinationList14)->ExtraDataList_GetScale());
                                        ((Transfer4c37ResObj*)resultRef6)
                                            ->BSFile_GetDevice()
                                            ->ExtraDataList_CopyListForReference((void*)destinationList14, (int)flag41);
                                    }
                                    ((Transfer4c37ResObj*)resultRef6)->BSFile_GetDevice()->RemoveExtraData30();
                                    ((Transfer4c37ResObj*)resultRef6)->BSFile_GetDevice()->ExtraDataList_RemoveReferencePointer();
                                    if (((Transfer4c37ResObj*)resultRef6)->BSFile_GetDevice()->ExtraDataList_GetStartingWorldOrCell() == 0)
                                    {
                                        ((Transfer4c37ResObj*)resultRef6)
                                            ->BSFile_GetDevice()
                                            ->ExtraDataList_SetStartingWorldOrCellForRef((void*)resultRef6);
                                        ((Transfer4c37ResObj*)resultRef6)->Vcall48(0x400);
                                    }
                                    resultRef6 = (int)this->InventoryChanges_DropItemIntoWorld(apSource, itemChange7->m08, transferCount2,
                                                                        resultRef6, p7, p8);
                                    {
                                        delete transferEntry7;
                                        transferEntry7 = 0;
                                    }
                                    {
                                        delete (Transfer4c37ItemObj*)destinationList14;
                                        destinationList14 = 0;
                                    }
                                    {
                                        bool copyStackReferenceModel26 = 0;
                                        Transfer4c37M68Obj* stackReferenceCell32 =
                                            (Transfer4c37M68Obj*)apSource->GetParentCell_008d6f30_2();
                                        if (!((Transfer4c37ResObj*)resultRef6)->TESObjectREFR_GetMyOwner())
                                        {
                                            if (stackReferenceCell32 != 0)
                                            {
                                                if (stackReferenceCell32->GetOwner())
                                                {
                                                    if (!stackReferenceCell32->IsActorCellOwner(apSource))
                                                        copyStackReferenceModel26 = 1;
                                                }
                                            }
                                        }
                                        if (!copyStackReferenceModel26)
                                        {
                                            if (GetFormType_00401170((int)apSource->BGSSaveFormBuffer_GetForm()) == 0x2a)
                                            {
                                                if (((TESNPC*)apSource->BGSSaveFormBuffer_GetForm())->TESActorBase_GetSex() ==
                                                    1)
                                                {
                                                    Transfer4c37T70Obj* t70f;
                                                    t70f = (Transfer4c37T70Obj*)dynamic_cast<TESBipedModelForm*>(
                                                        (TESBoundObject*)((Transfer4c37ResObj*)resultRef6)
                                                            ->BGSSaveFormBuffer_GetForm());
                                                    if (t70f != 0)
                                                    {
                                                        if (t70f->GetWorldModel(1) != t70f->GetWorldModel(0))
                                                            copyStackReferenceModel26 = 1;
                                                    }
                                                }
                                            }
                                        }
                                        if (copyStackReferenceModel26)
                                            ((Transfer4c37ResObj*)resultRef6)->SetOwner_Class(apSource->BGSSaveFormBuffer_GetForm());
                                    }
                                }
                            }

                            {
                                delete transferEntry7;
                                transferEntry7 = 0;
                            }
                        }
                        else if (apTarget != 0)
                        {

                            Transfer4c37Obj20* item_fc = 0;
                            if (transferEntry7->m00 != 0)
                            {
                                item_fc =
                                    (Transfer4c37Obj20*)*((Transfer4c37Node84*)transferEntry7->m00)->GetItem_Class_006815c0();
                            }
                            else
                            {
                                item_fc = new Transfer4c37Obj20;
                                transferEntry7->m00 = new Transfer4c37Obj96;
                                ((Transfer4c37CurHead*)transferEntry7->m00)->AddHead_005ae3d0((int*)&item_fc);
                            }
                            int item_100 = 0;
                            if (apSource->Vcall100())
                            {
                                int t104 = 0;
                                t104 = (int)apSource->BSFile_GetDevice()->ExtraDataList_GetLevCreaOriginalBase();
                                if (t104 == 0)
                                    t104 = (int)apSource->BGSSaveFormBuffer_GetForm();
                                item_100 = t104;
                            }
                            else
                            {
                                item_100 = apSource->TESObjectREFR_GetOwner();
                            }
                            if (p2 != 0 && !TESContainer_IsGold(transferEntry7->GetFlags_0044ddc0_2()))
                            {
                                item_fc->ExtraDataList_SetOwnership((void*)item_100);
                                item_fc->ExtraDataList_SetCount((unsigned short)transferCount2);
                            }
                            else
                            {
                                item_fc->ExtraDataList_RemoveOwnership();
                            }
                            apTarget->Vcall190(transferEntry7->GetFlags_0044ddc0_2(), item_fc, transferCount2);

                            {
                                delete transferEntry7;
                                transferEntry7 = 0;
                            }
                        }
                        else
                        {

                            if ((unsigned char)p9 != 0)
                                transferEntry7->ClearExtraDataList();
                            {
                                delete transferEntry7;
                                transferEntry7 = 0;
                            }
                        }

                        if (sourceList32 != 0)
                            remainingNode23 = remainingNode23->BSstrcat_00726070();
                        if (aiCount != 0)
                            hasRemainder15 = 1;
                    }
                    else
                    {

                        {
                            delete transferEntry7;
                            transferEntry7 = 0;
                        }
                        {
                            delete (Transfer4c37ItemObj*)destinationList14;
                            destinationList14 = 0;
                        }
                    }
                }
            }
        }
    block62e7:
        itemChange7 = this->GetObjectInList(p1, 1, 0);
    }

    if ((unsigned char)abRecurse != 0 && aiCount > 0)
        return this->kCreateReferenceCallAddr(apSource, p1, p2, aiCount, apExtra, abCreateRef, apTarget, p7, p8, 1, 0, 0);
    if ((itemChange7 == 0 || hasRemainder15) && baseCount48 != 0)
    {
        if (itemChange7 != 0)
            baseCount48 += itemChange7->m04;
        if (!baseCount48)
        {
            ((Transfer4c37Tail470*)itemChange7->Modelloader_GetReferencedThis())->BSSimpleList_VATS_COMMAND_RemoveAll();
            return resultRef6;
        }
        if (abCreateRef != 0)
        {
            resultRef6 = (int)this->InventoryChanges_DropItemIntoWorld(apSource, p1, aiCount, 0, p7, p8);
            {
                Transfer4c37M68Obj* remainderCell3 = (Transfer4c37M68Obj*)apSource->GetParentCell_008d6f30_2();
                bool copyRemainderModel32 = 0;
                if (!((Transfer4c37ResObj*)resultRef6)->TESObjectREFR_GetMyOwner())
                {
                    if (remainderCell3 != 0)
                    {
                        if (remainderCell3->GetOwner())
                        {
                            if (!remainderCell3->IsActorCellOwner(apSource))
                                copyRemainderModel32 = 1;
                        }
                    }
                }
                if (!copyRemainderModel32)
                {
                    if (GetFormType_00401170((int)apSource->BGSSaveFormBuffer_GetForm()) == 0x2a)
                    {
                        if (((TESNPC*)apSource->BGSSaveFormBuffer_GetForm())->TESActorBase_GetSex() == 1)
                        {
                            Transfer4c37T70Obj* t70_110 = (Transfer4c37T70Obj*)dynamic_cast<TESBipedModelForm*>(
                                (TESBoundObject*)((Transfer4c37ResObj*)resultRef6)->BGSSaveFormBuffer_GetForm());
                            if (t70_110 != 0)
                            {
                                if (t70_110->GetWorldModel(1) != t70_110->GetWorldModel(0))
                                    copyRemainderModel32 = 1;
                            }
                        }
                    }
                }
                if (copyRemainderModel32)
                    ((Transfer4c37ResObj*)resultRef6)->SetOwner_Class(apSource->BGSSaveFormBuffer_GetForm());
            }
        }
        else if (apTarget != 0)
        {
            unsigned int item_114 = 0;
            if (apSource->Vcall100())
            {
                int a = 0;
                a = (int)apSource->BSFile_GetDevice()->ExtraDataList_GetLevCreaOriginalBase();
                if (!a)
                    a = (int)apSource->BGSSaveFormBuffer_GetForm();
                item_114 = a;
            }
            else
            {
                item_114 = apSource->TESObjectREFR_GetOwner();
            }
            if ((unsigned char)0 != p2 && !TESContainer_IsGold(p1))
            {
                if (apExtra == 0)
                {
                    apExtra = (Transfer4c37Form4*)new Transfer4c37Obj20;
                }
                ((Transfer4c37Obj20*)apExtra)->ExtraDataList_SetOwnership((void*)item_114);
                ((Transfer4c37Obj20*)apExtra)->ExtraDataList_SetCount((unsigned short)aiCount);
            }
            else if (apExtra != 0)
            {
                ((Transfer4c37Obj20*)apExtra)->ExtraDataList_RemoveOwnership();
            }
            if (0 < aiCount)
            {
                if (GetFormType_00401170(p1) == 0x31 && apTarget == (Transfer4c37C37Form*)g_thePlayer_011dea3c_2)
                {
                    bool flag_11d = 0;
                    if ((unsigned char)p2 != 0 && item_114 != 0)
                    {
                        if (GetFormType_00401170(item_114) == 8)
                        {
                            int pObj = item_114;
                            if (!((Transfer4c37D7Obj*)pObj)->GetEvil())
                                flag_11d = 1;
                        }
                        else
                        {
                            int tmp_128 = item_114;
                            if (tmp_128 != 0)
                            {
                                int res_12c = TESActorBaseData_GetAlignmentForKarma(((Transfer4c37ActorValueView*)tmp_128)->values.Vcall3(0x17));
                                if (res_12c != 2 && res_12c != 4)
                                    flag_11d = 1;
                            }
                        }
                    }
                    if (flag_11d)
                    {
                        ((Transfer4c37C37Obj*)g_thePlayer_011dea3c_2)->PlayerCharacter_RewardKarma((int)*fKarmaModStealing.Float_00403e20());
                    }
                    int weapon = p1;
                    ((Transfer4c37C37Obj*)g_thePlayer_011dea3c_2)->PlayerCharacter_AddNote(weapon, 1);
                }
                else
                {
                    apTarget->Vcall190(p1, apExtra, aiCount);
                }
            }
        }
        {
            delete transferEntry7;
            transferEntry7 = 0;
        }
        if (itemChange7 == 0)
        {
            itemChange7 = (Transfer4c37Entry*)new Transfer4c37EntryNew(p1, -1 * aiCount);
            ((Transfer4c37ThisHead*)this->m00)->AddTail_00905820(&itemChange7);
        }
        else
        {
            itemChange7->m04 -= aiCount;
        }
    }
    itemChange7 = this->GetObjectInList(p1, 1, 0);
    if (itemChange7 != 0 && (leveledItem0 == 0 || apSource->Vcall100()) &&
        ((itemChange7->m04 == 0 && baseCount48 == 0) ||
         (itemChange7->m00 != 0 && ((Transfer4c37M00Obj*)itemChange7->m00)->IsEmpty_Class_008256d0() && itemChange7->m04 == 0)))
    {
        if (!Interface_ContainerIsBarter() && !Interface_ContainerIsRecipe() && !Interface_IsMenuIDVisible(0x40b, 0) && !Interface_IsMenuIDVisible(0x40b, 0))
            itemChange7->ClearExtraDataList();
        ((Transfer4c37ThisHead*)this->m00)->BSSimpleList_VATS_COMMAND_ref(&itemChange7);
        {
            delete itemChange7;
        }
    }
    else
    {

        if (itemChange7 != 0)
        {
            if (itemChange7->BSstrcat_00726070() + baseCount48 < 0)
            {
                if (!itemChange7->ItemChange_GetWorn(0))
                {
                    if (itemChange7->Modelloader_GetReferencedThis() != 0)
                    {
                        if (leveledItem0 == 0)
                            ((Transfer4c37Tail470*)itemChange7->Modelloader_GetReferencedThis())->BSSimpleList_VATS_COMMAND_RemoveAll();
                    }
                }
            }
        }
    }
    if (updateWeapon9)
    {
        if (playerSource2->Actor_GetCurrentWeapon() != 0)
            playerSource2->Vcall3ec(playerSource2->Actor_GetCurrentWeapon(), 0, 0, 0);
    }
    return resultRef6;
}

struct ConstructChangeFlags_Class
{
    unsigned int value;
    ConstructChangeFlags_Class(unsigned int v);
    ConstructChangeFlags_Class(const ConstructChangeFlags_Class& other);
};

struct LoadBuffer4160
{
    virtual void Slot0();
    virtual int GetVersion();
    void GetChangeFlags_00428110(unsigned int* out);
    void BGSLoadFormBuffer_GetOldChangeFlags(unsigned int* out);
    void BGSMenuPacker_RecomputePacking(int version);
    void SetValue(ConstructChangeFlags_Class flags);
    void SetValue(unsigned int flags);
    void SetIcon(ConstructChangeFlags_Class flags);
    void SetIcon(unsigned int flags);
    unsigned int LoadVariableSizedValue();
};

struct Item4160 : ItemChange
{
    void ItemChange_LoadGame_(LoadBuffer4160* buffer);
    void ClearExtraDataList();
};

struct ChangeList4160
{
    void AddHead_005ae3d0(ItemChange_View** item);
};

struct Inventory4160
{
    ChangeList4160* changes;
    void InventoryChanges_LoadGame_ObjectsList(LoadBuffer4160* buffer);
};

// @fnv 0x004d4160
// src: COMMUNITY 0x004d4160
void Inventory4160::InventoryChanges_LoadGame_ObjectsList(LoadBuffer4160* buffer)
{
    int tag = buffer->GetVersion();
    unsigned int oldFlags;
    buffer->GetChangeFlags_00428110(&oldFlags);
    unsigned int savedMode;
    buffer->BGSLoadFormBuffer_GetOldChangeFlags(&savedMode);
    buffer->BGSMenuPacker_RecomputePacking(0);
    buffer->SetValue(ConstructChangeFlags_Class(0x400));
    buffer->SetIcon(ConstructChangeFlags_Class(0));
    unsigned int itemCount = buffer->LoadVariableSizedValue();
    for (unsigned int i = 0; i < itemCount; i++)
    {
        ItemChange_View* item = new ItemChange;
        static_cast<Item4160*>(item)->ItemChange_LoadGame_(buffer);
        if (!static_cast<Item4160*>(item)->GetFlags_0044ddc0_2())
        {
            static_cast<Item4160*>(item)->ClearExtraDataList();
            delete item;
            item = 0;
        }
        changes->AddHead_005ae3d0(&item);
    }
    buffer->BGSMenuPacker_RecomputePacking(tag);
    buffer->SetValue(oldFlags);
    buffer->SetIcon(savedMode);
}

extern const char g_inventoryChangesSourceFilename[];

struct ItemChange_ex : public ItemChange
{
    void SetExtraListFlag(int, int, int);
};

struct MoveFormInfo_ex : public MoveFormInfo
{
    bool FillsBipedSlot(int, int, void*);
};

void* __cdecl GetFormAsBipedModelList(Weapon*);

// Scans the changes list for an entry with an extra matching the given slot, optionally requiring armor, and returns a new entry holding that item and extra.
// @fnv 0x004c8c10
// src: XBOX_RETAIL_PDB 0x004c8c10
// pdb: InventoryChanges::GetWornItem | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: aeBodyPart, bOnlyArmor
// pdb locals: tempMemContext, pList, pitemreturn, pitem, bflag, pExtra, pkFirst, pform, pbipedModelList
ItemChange* Target::InventoryChanges_GetWornItem(int aeBodyPart, int bOnlyArmor)
{
    AutoMemContext memContext2((MEM_CONTEXT)54, true, g_inventoryChangesSourceFilename, 5978);
    ItemList* node7 = this->changes;
    ItemChange* result5 = 0;

    while (node7 && node7->GetItem_Class_006815c0())
    {
        ItemChange_ex* entry7 = (ItemChange_ex*)node7->GetItem_Class_006815c0();
        if (entry7)
        {
            BSSimpleList_VATS_COMMAND_View* extraNode = entry7->extras;
            ExtraDataList* foundExtra6 = 0;
            bool equipped2 = false;

            if (entry7->HasLeveledExtra() && entry7->count < 0)
            {
                entry7->SetExtraListFlag(0, 0, 1);
            }

            while (extraNode && extraNode->GetItem_Class_006815c0() && !equipped2)
            {
                foundExtra6 = (ExtraDataList*)extraNode->GetItem_Class_006815c0();
                if (foundExtra6->ExtraDataList_GetWorn(0))
                {
                    switch (aeBodyPart)
                    {
                    case 5:
                        if (entry7->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x28)
                        {
                            equipped2 = true;
                        }
                        break;
                    default: {
                        MoveFormInfo_ex* biped6 =
                            (MoveFormInfo_ex*)TESBipedModelForm_GetFormAsBipedModel((TESBoundObject*)entry7->GetFlags_0044ddc0_2());
                        switch (aeBodyPart)
                        {
                        case 0:
                        case 1:
                        case 10: {
                            void* armor = GetFormAsBipedModelList(entry7->GetFlags_0044ddc0_2());
                            if (biped6 && biped6->FillsBipedSlot(aeBodyPart, 0, armor))
                            {
                                equipped2 = true;
                            }
                            break;
                        }
                        default: {
                            if (biped6 && biped6->FillsBipedSlot(aeBodyPart, 0, 0))
                            {
                                equipped2 = true;
                            }
                            break;
                        }
                        }
                        break;
                    }
                    }
                }
                extraNode = extraNode->BSstrcat_00726070();
            }

            if (equipped2)
            {
                if (*(bool*)&bOnlyArmor && entry7->GetFlags_0044ddc0_2()->GetFormType_00401170() != 0x18)
                {
                    return result5;
                }

                result5 = new ItemChange();
                result5->weapon = entry7->GetFlags_0044ddc0_2();
                if (!result5->extras)
                {
                    result5->extras = new BSSimpleList_VATS_COMMAND_View();
                }
                result5->extras->AddHead_005ae3d0((Extra**)&foundExtra6);
                result5->Initialize_006ecd40(foundExtra6->ExtraDataList_GetCount());
                equipped2 = false;
                return result5;
            }
        }

        node7 = node7->BSstrcat_00726070();
    }

    return result5;
}

extern const char g_inventoryChangesSourceFilename_01020778[];

// This query consumes AL from EffectItemList's second virtual slot. The shared
// EffectItemList::vf01 declaration returns void, so retain the return-type view here.
struct EffectItemListBoolQuery
{
    virtual void Destroy();
    virtual bool Query();
};

struct E4C5
{
    int count;
    TESBoundObject* p4;
    TESBoundObject* p8;
    int BSstrcat_00726070();
};

struct ENodeC5
{
    E4C5** GetItem_Class_006815c0();
    bool IsEmpty_Class_008256d0();
    ENodeC5* BSstrcat_00726070();
};

struct CItemC5
{
    TESBoundObject* p0;
    int i4;
    int i8;
    CItemC5(TESBoundObject*, int);
    int BSstrcat_00726070();
};

struct CContainerC5
{
    ENodeC5* GetPosition_00717e50();
    bool HasObjectOfType(TESBoundObject*);
};

struct CTargetC5
{
    ENodeC5* m_pFirstNode;
    CContainerC5* InventoryChanges_GetOriginalContainer();
    CItemC5* GetObjectInList(TESBoundObject*, int, int);
    void* InventoryChanges_GetBestFood();
};

// @fnv 0x004cafe0
// src: XBOX_RETAIL_PDB 0x004cafe0
// pdb: InventoryChanges::GetBestFood | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: ppotion, pObj, tempMemContext, pchange, pListInv, pList, pingredient, pitem
void* CTargetC5::InventoryChanges_GetBestFood()
{
    AutoMemContext kMem(0x36, 1, g_inventoryChangesSourceFilename_01020778, 0x1afa);
    ENodeC5* pList = this->InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
    IngredientItem* pA7 = 0;
    TESBoundObject* pObj7 = 0;
    CItemC5* pItem = 0;
    AlchemyItem* pB = 0;

    while (pList && !pList->IsEmpty_Class_008256d0())
    {
        pA7 = dynamic_cast<IngredientItem*>((*pList->GetItem_Class_006815c0())->p4);
        if (!pA7)
        {
            pB = dynamic_cast<AlchemyItem*>((*pList->GetItem_Class_006815c0())->p4);
            pObj7 = pB;
        }
        else
            pObj7 = pA7;

        if ((pB && reinterpret_cast<EffectItemListBoolQuery&>(reinterpret_cast<char*>(pB)[
                       offsetof(AlchemyItem, m_iEffectCount) - offsetof(EffectItemList, m_iEffectCount)]).Query()) ||
            (pA7 && reinterpret_cast<EffectItemListBoolQuery&>(reinterpret_cast<char*>(pA7)[
                       offsetof(IngredientItem, m_iEffectCount) - offsetof(EffectItemList, m_iEffectCount)]).Query()))
        {
            CItemC5* pNew = this->GetObjectInList(pObj7, 1, 0);
            if (!pNew || (pNew && pNew->BSstrcat_00726070() + (*pList->GetItem_Class_006815c0())->count != 0))
            {
                if (!pNew)
                    pItem = new CItemC5(pObj7, 0);
                else
                    pItem = pNew;
                return pItem;
            }
        }
        pList = pList->BSstrcat_00726070();
    }

    ENodeC5* pInv8 = this->m_pFirstNode;
    while (pInv8 && !pInv8->IsEmpty_Class_008256d0())
    {
        pA7 = dynamic_cast<IngredientItem*>((*pInv8->GetItem_Class_006815c0())->p8);
        if (!pA7)
        {
            pB = dynamic_cast<AlchemyItem*>((*pInv8->GetItem_Class_006815c0())->p8);
            pObj7 = pB;
        }
        else
            pObj7 = pA7;

        if ((pA7 && reinterpret_cast<EffectItemListBoolQuery&>(reinterpret_cast<char*>(pA7)[
                       offsetof(IngredientItem, m_iEffectCount) - offsetof(EffectItemList, m_iEffectCount)]).Query()) ||
            (pB && reinterpret_cast<EffectItemListBoolQuery&>(reinterpret_cast<char*>(pB)[
                       offsetof(AlchemyItem, m_iEffectCount) - offsetof(EffectItemList, m_iEffectCount)]).Query()))
        {
            if (!this->InventoryChanges_GetOriginalContainer()->HasObjectOfType(pObj7))
            {
                if ((*pInv8->GetItem_Class_006815c0())->BSstrcat_00726070() > 0)
                    return *pInv8->GetItem_Class_006815c0();
            }
        }
        pInv8 = pInv8->BSstrcat_00726070();
    }
    return pItem;
}

struct ProcV6;

struct Actor6
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual bool v100();
    ProcV6* BSShaderNoLightingProperty_GetBaseTexture();
};

struct ProcV6
{
    virtual void p000();
    virtual void p001();
    virtual void p002();
    virtual void p003();
    virtual void p004();
    virtual void p005();
    virtual void p006();
    virtual void p007();
    virtual void p008();
    virtual void p009();
    virtual void p010();
    virtual void p011();
    virtual void p012();
    virtual void p013();
    virtual void p014();
    virtual void p015();
    virtual void p016();
    virtual void p017();
    virtual void p018();
    virtual void p019();
    virtual void p020();
    virtual void p021();
    virtual void p022();
    virtual void p023();
    virtual void p024();
    virtual void p025();
    virtual void p026();
    virtual void p027();
    virtual void p028();
    virtual void p029();
    virtual void p030();
    virtual void p031();
    virtual void p032();
    virtual void p033();
    virtual void p034();
    virtual void p035();
    virtual void p036();
    virtual void p037();
    virtual void p038();
    virtual void p039();
    virtual void p040();
    virtual void p041();
    virtual void p042();
    virtual void p043();
    virtual void p044();
    virtual void p045();
    virtual void p046();
    virtual void p047();
    virtual void p048();
    virtual void p049();
    virtual void p050();
    virtual void p051();
    virtual void p052();
    virtual void p053();
    virtual void p054();
    virtual void p055();
    virtual void p056();
    virtual void p057();
    virtual void p058();
    virtual void p059();
    virtual void p060();
    virtual void p061();
    virtual void p062();
    virtual void p063();
    virtual void p064();
    virtual void p065();
    virtual void p066();
    virtual void p067();
    virtual void p068();
    virtual void p069();
    virtual void p070();
    virtual void p071();
    virtual void p072();
    virtual void p073();
    virtual void p074();
    virtual void p075();
    virtual void p076();
    virtual void p077();
    virtual void p078();
    virtual void p079();
    virtual void p080();
    virtual void p081();
    virtual void p082();
    virtual void p083();
    virtual void p084();
    virtual void p085();
    virtual void p086();
    virtual void p087();
    virtual void p088();
    virtual void p089();
    virtual void p090();
    virtual void p091();
    virtual void p092();
    virtual void p093();
    virtual void p094();
    virtual void p095();
    virtual void p096();
    virtual void p097();
    virtual void p098();
    virtual void p099();
    virtual void p100();
    virtual void p101();
    virtual void p102();
    virtual void p103();
    virtual void p104();
    virtual void p105();
    virtual void p106();
    virtual void p107();
    virtual void p108();
    virtual void p109();
    virtual void p110();
    virtual void p111();
    virtual void p112();
    virtual void p113();
    virtual void p114();
    virtual void p115();
    virtual void v1d0(void* p);
};

struct ContObj6
{
    int count;
    void* pObj;
    void* pExtra;
};

struct Node1_6;

struct Cont6
{
    Node1_6* GetPosition_00717e50();
};

struct Node1_6
{
    ContObj6** GetItem_Class_006815c0();
    Node1_6* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
};

struct ItemCh6
{
    void* pExtraList;
    int m_iCountChange;
    void* m_pItemObject;
    int BSstrcat_00726070();
};

struct Node2_6
{
    ItemCh6** GetItem_Class_006815c0();
    Node2_6* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
};

struct Item2_6
{
    int BSstrcat_00726070();
    int GetFlags_0044ddc0_2();
};

bool __cdecl MatchesObjectType(void* apForm, void* aeType);
int __cdecl TESPackage_GetObjectTypeFromForm(void* apForm);
int __fastcall GetFlags_0044ddc0_2(ItemCh6* p);

struct ContainerHasObjects_Class
{
    void* m_pEntryList;
    bool HasItem(void* pRef);
    void* InventoryChanges_GetOriginalContainer();
    Item2_6* GetObjectInList(void* pForm, int a, int b);
    bool InventoryChanges_ContainerHasObjects(void* apObj, void* aeObjectType, int ainumber, int* aeMatchId, void* aId, Actor6* apRef);
};

// @fnv 0x004cffe0
// src: XBOX_RETAIL_PDB 0x004cffe0
// pdb: InventoryChanges::ContainerHasObjects | InventoryChanges.obj | retail, call graph, high
// pdb params: apObj, aeObjectType, ainumber, aeMatchId, aId, apRef
// pdb locals: iamount, pList, pactor, pObj, pitem, pInvList
bool ContainerHasObjects_Class::InventoryChanges_ContainerHasObjects(void* apObj, void* aeObjectType, int ainumber, int* aeMatchId, void* aId, Actor6* apRef)
{
    int total = 0;
    if (aId != 0)
        return this->HasItem(aId);

    Actor6* pOwner = 0;
    if (apRef != 0 && apRef->v100() != 0)
        pOwner = apRef;

    Node1_6* pNode = ((Cont6*)this->InventoryChanges_GetOriginalContainer())->GetPosition_00717e50();

    while (pNode != 0 && !pNode->IsEmpty_Class_008256d0())
    {
        void* pObj = (*pNode->GetItem_Class_006815c0())->pObj;
        if (pObj != 0 && ((apObj != 0 && pObj == apObj) || (apObj == 0 && aeObjectType != 0 && MatchesObjectType(pObj, aeObjectType))))
        {
            Item2_6* pItem = this->GetObjectInList(pObj, 1, 0);
            if (pItem != 0)
            {
                if ((*pNode->GetItem_Class_006815c0())->count < 0)
                {
                    return true;
                }
                else
                {
                    if (pItem != 0)
                        total += pItem->BSstrcat_00726070() + (*pNode->GetItem_Class_006815c0())->count;
                    else
                        total += (*pNode->GetItem_Class_006815c0())->count;
                }
                if (pOwner != 0 && pOwner->BSShaderNoLightingProperty_GetBaseTexture() != 0)
                    pOwner->BSShaderNoLightingProperty_GetBaseTexture()->v1d0((void*)pItem->GetFlags_0044ddc0_2());
                *aeMatchId = TESPackage_GetObjectTypeFromForm((void*)pItem->GetFlags_0044ddc0_2());
            }
            else
            {
                if (pOwner != 0 && pOwner->BSShaderNoLightingProperty_GetBaseTexture() != 0)
                    pOwner->BSShaderNoLightingProperty_GetBaseTexture()->v1d0(pObj);
                *aeMatchId = TESPackage_GetObjectTypeFromForm(pObj);
                return true;
            }
        }
        pNode = pNode->BSstrcat_00726070();
    }

    if (total >= ainumber)
    {
        return true;
    }
    else
    {
        if (apObj != 0)
        {
            Item2_6* pItem2 = this->GetObjectInList(apObj, 1, 0);
            if (pItem2 != 0 && pItem2->BSstrcat_00726070() >= ainumber)
            {
                if (pOwner != 0 && pOwner->BSShaderNoLightingProperty_GetBaseTexture() != 0)
                    pOwner->BSShaderNoLightingProperty_GetBaseTexture()->v1d0((void*)pItem2->GetFlags_0044ddc0_2());
                *aeMatchId = TESPackage_GetObjectTypeFromForm((void*)pItem2->GetFlags_0044ddc0_2());
                return true;
            }
        }
        else
        {
            Node2_6* pNode2 = (Node2_6*)this->m_pEntryList;
            while (pNode2 != 0 && !pNode2->IsEmpty_Class_008256d0() && *pNode2->GetItem_Class_006815c0() != 0)
            {
                void* pObj2 = (*pNode2->GetItem_Class_006815c0())->m_pItemObject;
                if (pObj2 != 0 && aeObjectType != 0 && MatchesObjectType(pObj2, aeObjectType) &&
                    (*pNode2->GetItem_Class_006815c0())->BSstrcat_00726070() >= ainumber)
                {
                    if (pOwner != 0 && pOwner->BSShaderNoLightingProperty_GetBaseTexture() != 0)
                        pOwner->BSShaderNoLightingProperty_GetBaseTexture()->v1d0((void*)GetFlags_0044ddc0_2(*pNode2->GetItem_Class_006815c0()));
                    *aeMatchId = TESPackage_GetObjectTypeFromForm((void*)GetFlags_0044ddc0_2(*pNode2->GetItem_Class_006815c0()));
                    return true;
                }
                pNode2 = pNode2->BSstrcat_00726070();
            }
        }
    }
    return false;
}

namespace ItemChange_Rebuild {
struct Object
{
};
struct Extra
{
    bool ExtraDataList_IsExtraDefaultforContainer(int);
};
struct BSSimpleList_VATS_COMMAND_View
{
    char data[8];
    BSSimpleList_VATS_COMMAND_View();
    ~BSSimpleList_VATS_COMMAND_View();
    static void* operator new(unsigned int);
    static void operator delete(void*);
    unsigned srand_005ae380();
    Extra** GetItem_Class_006815c0();
    BSSimpleList_VATS_COMMAND_View* BSstrcat_00726070();
    void AddTail_00905820(Extra* const&);
    void AddHead_005ae3d0(Extra**);
    void* scalar_deleting_dtor_Class(unsigned);
};
struct ItemChange_Class
{
    BSSimpleList_VATS_COMMAND_View* list;
    int count;
    Object* form;
    ItemChange_Class(Object*, int);
    static void* operator new(unsigned int);
    static void operator delete(void*);
    int BSstrcat_00726070();
    BSSimpleList_VATS_COMMAND_View* Modelloader_GetReferencedThis();
};
struct Entry
{
    int count;
    Object* form;
};
struct Node
{
    Entry** GetItem_Class_006815c0();
    Node* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
};
struct Container
{
    int GetObjectCount(Object*);
    Node* GetPosition_00717e50();
};
struct Inventory
{
    ItemChange_Class* GetObjectInList(Object*, int, int);
    Container* InventoryChanges_GetOriginalContainer();
    ItemChange_Class* InventoryChanges_GetInventoryItem(Object*, int);
};
// @fnv 0x004d0650
// src: XBOX_RETAIL_PDB 0x004d0650
// pdb: InventoryChanges::GetInventoryItem | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: apObject, aId
// pdb locals: pitem, temp, iOriginalcount, pextra, plist, pObj, pList
ItemChange_Class* Inventory::InventoryChanges_GetInventoryItem(Object* apObject, int aId)
{
    ItemChange_Class* source3 = GetObjectInList(apObject, 1, aId);
    ItemChange_Class* result2 = 0;
    if (source3)
    {
        int count2 = InventoryChanges_GetOriginalContainer()->GetObjectCount(apObject);
        result2 = new ItemChange_Class(apObject, count2 + source3->BSstrcat_00726070());
        if (source3->Modelloader_GetReferencedThis() && source3->Modelloader_GetReferencedThis()->srand_005ae380())
        {
            if (!result2->Modelloader_GetReferencedThis())
                result2->list = new BSSimpleList_VATS_COMMAND_View;
            Extra* extra7 = *source3->Modelloader_GetReferencedThis()->GetItem_Class_006815c0();
            if (extra7->ExtraDataList_IsExtraDefaultforContainer(0))
            {
                BSSimpleList_VATS_COMMAND_View* node5 = source3->Modelloader_GetReferencedThis();
                while (node5 && *node5->GetItem_Class_006815c0())
                {
                    extra7 = *node5->GetItem_Class_006815c0();
                    result2->list->AddTail_00905820(extra7);
                    node5 = node5->BSstrcat_00726070();
                }
            }
            else
            {
                result2->list->AddHead_005ae3d0(&extra7);
            }
        }
        else
        {
            if (result2->Modelloader_GetReferencedThis())
            {
                delete result2->list;
                result2->list = 0;
            }
        }
    }
    else
    {
        Node* base6 = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
        Object* form2 = 0;
        while (base6 && !base6->IsEmpty_Class_008256d0())
        {
            form2 = (*base6->GetItem_Class_006815c0())->form;
            if (form2 == apObject)
            {
                result2 = new ItemChange_Class(apObject, (*base6->GetItem_Class_006815c0())->count);
                break;
            }
            base6 = base6->BSstrcat_00726070();
        }
    }
    return result2;
}
}

struct InventoryScanNode
{
    InventoryStackRecord** GetItem_Class_006815c0();
    InventoryScanNode* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
};
struct InventoryScanExtra : ExtraDataList
{
    int ExtraDataList_GetExtraLevelItemIndex();
};

// Walks the node list, scanning each item's extra-data list for an entry whose GetExtraLevelItemIndex equals value, and returns whether one was found.
// @fnv 0x004d1380
// pdb: InventoryChanges::IsLevelItemInited | InventoryChanges.obj | retail, object-file run extension, low
// pdb params: aiIndex
// pdb locals: bflag, pInvList, pitem, pkFirst, pextra
bool InitLeveledItems_Inv::HasExtraDataWithValue(int value)
{
    InventoryScanNode* node;
    {
        bool found = false;
        node = (InventoryScanNode*)pListofChanges;
        while (node && !node->IsEmpty_Class_008256d0() && *node->GetItem_Class_006815c0() && !found)
        {
            InventoryStackRecord* item = *node->GetItem_Class_006815c0();
            if (item)
            {
                BSSimpleList<ExtraDataList*>* extras = item->pExtraObjectList;
                while (extras && extras->GetItem())
                {
                    ExtraDataList* extra = extras->GetItem();
                    if (extra && ((InventoryScanExtra*)extra)->ExtraDataList_GetExtraLevelItemIndex() == value)
                        found = true;
                    extras = extras->GetNext();
                }
            }
            node = node->BSstrcat_00726070();
        }
        return found;
    }
}

// 0x004d2480  /MT /Od /Oy- /GS /EHsc /Gy
// thiscall, 1 stack arg (ret 4) -> bool.  SEH from AutoMemHelper local.

extern BSSpinLockUnlock_inventorychanges g_kInventoryRunScriptsLock;

extern const char g_inventoryChangesSourceFilename[];

struct TESObjectREFR_SetExtra_Sh
{
    void TESObjectREFR_SetExtra(void* p);
};
struct TESObjectREFR_Sh
{
    void TESObjectREFR_SetObjectReference(void* p);
};
struct BSFile_Sh
{
    void* BSFile_GetDevice();
};
struct SetScriptLocals_Sh
{
    void ExtraDataList_SetScriptLocals(void* p);
};
struct ExtraDataList_Sh
{
    void ExtraDataList_RemoveAllCopyableExtra(void* p);
};
struct GetScriptLocals_Sh
{
    void* ExtraDataList_GetScriptLocals();
};
struct GetScript_Sh
{
    void* ExtraDataList_GetScript();
};

struct TESWorldSpace_SetClimate_Sh
{
    void TESWorldSpace_SetClimate(void* p);
};
struct GetAddTopicList_Sh
{
    void* GetAddTopicList_00436aa0();
};
struct TESObjectREFR_SetLocationOnReferenceSimple_Sh
{
    void TESObjectREFR_SetLocationOnReferenceSimple(const void* p);
};
struct IsFormInitialized_Sh
{
    bool GetInitialized() const;
};

struct InventoryChanges_View
{
    BSSimpleList<InventoryStackRecord*>* m_pEntryList;
    int unk04;
    int unk08;
    int unk0c;
    bool m_bChanged;

    bool InventoryChanges_RunScripts(TESObjectREFR* pOwner);
};

// Locks g_kInventoryRunScriptsLock, iterates the change list's items and extra-data lists, runs scripts on initialized forms of type 0x11, and returns whether any ran.
// @fnv 0x004d2480
// src: XBOX_RETAIL_PDB 0x004d2480
// pdb: InventoryChanges::RunScripts | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: pOwner
// pdb locals: bInvalidateCellList, pInvList, pCell, tempMemContext, pitem, pkFirst, pextra, script
bool InventoryChanges_View::InventoryChanges_RunScripts(TESObjectREFR* pOwner)
{
    m_bChanged = 0;
    if (pOwner == 0)
        return false;
    TESObjectCELL* pCell = pOwner->GetParentCell();
    if (pCell == 0)
        return false;

    g_kInventoryRunScriptsLock.Lock(0);
    BSSimpleList<InventoryStackRecord*>* pChange = m_pEntryList;
    bool bRan = false;
    {
        AutoMemHelper memCtx(0x15, true, g_inventoryChangesSourceFilename, 0x264b);
        ((TESWorldSpace_SetClimate_Sh*)g_pSecuritronPersonality)->TESWorldSpace_SetClimate(pCell);
        ((TESObjectREFR_SetLocationOnReferenceSimple_Sh*)g_pSecuritronPersonality)->TESObjectREFR_SetLocationOnReferenceSimple(((GetAddTopicList_Sh*)pOwner)->GetAddTopicList_00436aa0());

        while (pChange != 0 && *(void**)&pChange->GetItem() != 0)
        {
            InventoryStackRecord* pItem = pChange->GetItem();
            BSSimpleList<ExtraDataList*>* pExtraList = pItem->pExtraObjectList;
            while (pExtraList != 0 && *(void**)&pExtraList->GetItem() != 0)
            {
                ExtraDataList* pExtra = pExtraList->GetItem();
                if (pExtra != 0)
                {
                    void* pScript = ((GetScript_Sh*)pExtra)->ExtraDataList_GetScript();
                    if (pScript != 0 && ((IsFormInitialized_Sh*)pScript)->GetInitialized())
                    {
                        if (FNV_GetFormType((TESForm*)pScript) == 0x11)
                        {
                            ((TESObjectREFR_SetExtra_Sh*)g_pSecuritronPersonality)->TESObjectREFR_SetExtra(pExtra);
                            ((TESObjectREFR_Sh*)g_pSecuritronPersonality)->TESObjectREFR_SetObjectReference((void*)GetFlags_0044ddc0_2((InventoryItemEntry*)pItem));
                            if (reinterpret_cast<Script*>(pScript)->Script_Run(
                                    reinterpret_cast<TESObjectREFR*>(g_pSecuritronPersonality),
                                    reinterpret_cast<ScriptLocals*>(((GetScriptLocals_Sh*)pExtra)->ExtraDataList_GetScriptLocals()), pOwner, false))
                                bRan = true;
                            ((SetScriptLocals_Sh*)((BSFile_Sh*)g_pSecuritronPersonality)->BSFile_GetDevice())->ExtraDataList_SetScriptLocals((void*)0);
                            ((ExtraDataList_Sh*)((BSFile_Sh*)g_pSecuritronPersonality)->BSFile_GetDevice())->ExtraDataList_RemoveAllCopyableExtra((void*)1);
                        }
                        if (m_bChanged)
                            break;
                    }
                }
                pExtraList = pExtraList->GetNext();
            }
            if (m_bChanged)
            {
                pChange = m_pEntryList;
                m_bChanged = 0;
            }
            pChange = pChange->GetNext();
        }
        ((TESWorldSpace_SetClimate_Sh*)g_pSecuritronPersonality)->TESWorldSpace_SetClimate(0);
        ((TESObjectREFR_Sh*)g_pSecuritronPersonality)->TESObjectREFR_SetObjectReference(0);
    }
    g_kInventoryRunScriptsLock.Unlock();
    return bRan;
}

class DeleteSaveLoadFileEntry_Class
{
  public:
    int a;
    ~DeleteSaveLoadFileEntry_Class();
};
class ListZ
{
  public:
    void RemoveMatchingItem(DeleteSaveLoadFileEntry_Class**);
    int srand_005ae380();
};
class Holder
{
  public:
    ListZ* m0;
    int m4;
    void RemoveAndDelete(DeleteSaveLoadFileEntry_Class* p);
};
// @fnv 0x00851620
// pdb: BGSSaveLoadFileEntry::DeleteGame | BGSSaveLoadFile.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSSaveLoadManager::RemoveSaveGame
void Holder::RemoveAndDelete(DeleteSaveLoadFileEntry_Class* p)
{
    if (!m0)
        return;
    m0->RemoveMatchingItem(&p);
    delete p;
    m4 = m0->srand_005ae380();
}

namespace charge4bd {
struct C4Enchant
{
    float ExtraDataList_GetCharge();
};
struct C4Node
{
    C4Enchant* pItem;
    C4Node* pNext;
    C4Enchant** GetItem_Class_006815c0();
};
struct C4Entry
{
    C4Node* pList;
    int unk04;
    TESBoundObject* pForm;
    float ItemChange_GetItemCharge();
};
}
using namespace charge4bd;

// Returns the first valid enchant value from pList, falling back to the form's base value, or -1.0f if the form is not enchantable.
// @fnv 0x004bd350
// src: XBOX_RETAIL_PDB 0x004bd350
// pdb: ItemChange::GetItemCharge | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: pcharge, pkFirst, pextra
float C4Entry::ItemChange_GetItemCharge()
{
    TESEnchantableForm* pEnchantableForm = dynamic_cast<TESEnchantableForm*>(pForm);
    if (pEnchantableForm)
    {
        C4Node* pNode = pList;
        if (pNode && *pNode->GetItem_Class_006815c0())
        {
            C4Enchant* pEnchant = *pNode->GetItem_Class_006815c0();
            if (pEnchant && pEnchant->ExtraDataList_GetCharge() != -1.0f)
            {
                return pEnchant->ExtraDataList_GetCharge();
            }
            else
            {
                return (float)pEnchantableForm->GetFormEnchantmentAmount();
            }
        }
        else
        {
            return (float)pEnchantableForm->GetFormEnchantmentAmount();
        }
    }
    return -1.0f;
}

struct XActor17;
struct XProcess17;
struct XExtra17;
struct XExtra17;
struct XNodeE17
{
    XExtra17** GetItem_ref_006815c0();
    XNodeE17* BSstrcat_00726070_2();
    bool IsEmpty_008256d0();
    void BSSimpleList_VATS_COMMAND_ref(XExtra17**);
};
struct XNodeC17
{
    void BSSimpleList_VATS_COMMAND_ref(InventoryStackRecord**);
};
struct XDism17Part17
{
    unsigned char b0;
    unsigned char b1;
};
struct XDism17Arr17
{
    void* a;
    void* b;
    unsigned int GetFlags_0044ddc0_2();
};
struct XDism17
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    XDism17Arr17 arr;
    XDism17Part17* ExtraDismemberedLimbs_GetDismemberedLimb(unsigned int);
};
struct XExtra17
{
    virtual ~XExtra17();
    bool ExtraDataList_GetCanNotWear();
    bool ExtraDataList_GetWorn(bool);
    void SetWornState(bool, bool);
    int BaseExtraList_ItemsInList();
    char GetExtraByteValue();
    void ExtraDataList_SetCount(short);
    bool IsEmpty();
    bool ExtraDataList_CompareListForContainer(XExtra17*, int, bool);
    short ExtraDataList_GetCount();
    void SetHotKey(unsigned char);
    XDism17* GetDismemberedLimbs_0042e8c0();
};
struct XChange17
{
    int BSstrcat_00726070_2();
    int ItemChange_GetExtraTotalCount(bool);
    void* Modelloader_GetReferencedThis();
    ~XChange17();
};
struct XBiped17
{
    bool ExtraDataList_GetCanNotWear();
};
struct XBiped17Sub17
{
    bool IsPowerArmor();
    bool GetIsHeavyArmor();
};
struct XArmor17
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c,
        unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60, unk64, unk68, unk6c;
    XBiped17Sub17 biped;
};
struct XFound17
{
    int GetFlags_0044ddc0_2();
};
struct XTQ17
{
    void TaskQueueInterface_QueueRemoveWeapon(XActor17*, int);
};
struct XRefr17
{
    void TESObjectREFR_RemoveWeapon();
    void* TESObjectREFR_Get3D();
    void Actor_InitLightingPropertyPtr(void*);
};
struct XForm17
{
    bool DoIdle_Class();
};
struct XNPC17
{
    void SetField1F0(void*);
};
struct XListObj17
{
    void BSSimpleList_VATS_COMMAND_RemoveAll();
};
struct XInv17
{
    XNodeC17* pList;
    XActor17* pRef;
    InventoryStackRecord* GetObjectInList(unsigned int, int, int);
    TESContainer* InventoryChanges_GetOriginalContainer();
};
void __fastcall InventoryChanges_ResetCachedWeights(InventoryChanges*);
int __fastcall GetFormType_00401170(unsigned int);
XBiped17* __cdecl TESBipedModelForm_GetFormAsBipedModel(unsigned int);
bool __fastcall TESObjectWEAP_IsThrownWeapon(TESObjectWEAP*);
bool __cdecl AILinearTaskThreadManager_ShouldQueue3DTask();

extern XExtra17* g_pInventoryExtraData;

struct XProcess17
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
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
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
    virtual InventoryStackRecord* CurrentWeapon();
    virtual InventoryStackRecord* CurrentAmmo();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void SetWeapon(int, int, bool);
    virtual void v164();
    virtual void SetAmmo(int);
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
    virtual void v1e8();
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
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v22c();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual void v38c();
    virtual void v390();
    virtual void v394();
    virtual void v398();
    virtual void v39c();
    virtual void v3a0();
    virtual void v3a4();
    virtual void v3a8();
    virtual void v3ac();
    virtual void v3b0();
    virtual void v3b4();
    virtual void v3b8();
    virtual void v3bc();
    virtual void v3c0();
    virtual void v3c4();
    virtual void v3c8();
    virtual void v3cc();
    virtual void v3d0();
    virtual void v3d4();
    virtual void v3d8();
    virtual void v3dc();
    virtual void v3e0();
    virtual void v3e4();
    virtual void v3e8();
    virtual void v3ec();
    virtual void v3f0();
    virtual void v3f4();
    virtual void v3f8();
    virtual void v3fc();
    virtual void v400();
    virtual void v404();
    virtual void v408();
    virtual void v40c();
    virtual void v410();
    virtual void v414();
    virtual void v418();
    virtual void v41c();
    virtual void v420();
    virtual void v424();
    virtual void v428();
    virtual void v42c();
    virtual void v430();
    virtual void v434();
    virtual void v438();
    virtual void v43c();
    virtual void v440();
    virtual void v444();
    virtual void v448();
    virtual void v44c();
    virtual void v450();
    virtual void v454();
    virtual void v458();
    virtual void v45c();
    virtual void v460();
    virtual void v464();
    virtual void SetUpdate(int);
    virtual void v46c();
    virtual void v470();
    virtual void v474();
    virtual void v478();
    virtual void v47c();
    virtual void v480();
    virtual void v484();
    virtual void v488();
    virtual void v48c();
    virtual void v490();
    virtual void v494();
    virtual void v498();
    virtual void v49c();
    virtual void v4a0();
    virtual void v4a4();
    virtual void v4a8();
    virtual void v4ac();
    virtual void v4b0();
    virtual void v4b4();
    virtual void v4b8();
    virtual void v4bc();
    virtual void v4c0();
    virtual void v4c4();
    virtual void v4c8();
    virtual void v4cc();
    virtual void v4d0();
    virtual void v4d4();
    virtual void v4d8();
    virtual void v4dc();
    virtual void v4e0();
    virtual void v4e4();
    virtual void v4e8();
    virtual void v4ec();
    virtual void v4f0();
    virtual void v4f4();
    virtual void v4f8();
    virtual void v4fc();
    virtual void v500();
    virtual void v504();
    virtual void v508();
    virtual void v50c();
    virtual void v510();
    virtual void v514();
    virtual void v518();
    virtual void v51c();
    virtual void v520();
    virtual void v524();
    virtual void v528();
    virtual void v52c();
    virtual void v530();
    virtual void v534();
    virtual void v538();
    virtual void v53c();
    virtual void v540();
    virtual void v544();
    virtual void v548();
    virtual void v54c();
    virtual void v550();
    virtual void v554();
    virtual void v558();
    virtual void v55c();
    virtual void v560();
    virtual void v564();
    virtual void v568();
    virtual void v56c();
    virtual void v570();
    virtual void v574();
    virtual void v578();
    virtual void v57c();
    virtual void v580();
    virtual void v584();
    virtual void v588();
    virtual void v58c();
    virtual void v590();
    virtual void v594();
    virtual void v598();
    virtual void v59c();
    virtual void v5a0();
    virtual void v5a4();
    virtual void v5a8();
    virtual void v5ac();
    virtual void v5b0();
    virtual void v5b4();
    virtual void v5b8();
    virtual void v5bc();
    virtual void v5c0();
    virtual void v5c4();
    virtual void v5c8();
    virtual void v5cc();
    virtual void v5d0();
    virtual void v5d4();
    virtual void v5d8();
    virtual void v5dc();
    virtual void v5e0();
    virtual void v5e4();
    virtual void v5e8();
    virtual void v5ec();
    virtual void v5f0();
    virtual void v5f4();
    virtual void v5f8();
    virtual void v5fc();
    virtual void v600();
    virtual void v604();
    virtual void v608();
    virtual void v60c();
    virtual void v610();
    virtual void v614();
    virtual void v618();
    virtual void v61c();
    virtual void v620();
    virtual void v624();
    virtual void v628();
    virtual void v62c();
    virtual void v630();
    virtual void v634();
    virtual void v638();
    virtual void v63c();
    virtual void v640();
    virtual void v644();
    virtual void v648();
    virtual void v64c();
    virtual void v650();
    virtual void v654();
    virtual void v658();
    virtual void v65c();
    virtual void v660();
    virtual void v664();
    virtual void v668();
    virtual void v66c();
    virtual void v670();
    virtual void v674();
    virtual void v678();
    virtual void v67c();
    virtual void v680();
    virtual void v684();
    virtual void v688();
    virtual void v68c();
    virtual void v690();
    virtual void v694();
    virtual void v698();
    virtual void v69c();
    virtual void v6a0();
    virtual void v6a4();
    virtual void v6a8();
    virtual void v6ac();
    virtual void v6b0();
    virtual void v6b4();
    virtual void v6b8();
    virtual void v6bc();
    virtual void v6c0();
    virtual void v6c4();
    virtual void v6c8();
    virtual void v6cc();
    virtual void v6d0();
    virtual void v6d4();
    virtual void v6d8();
    virtual void v6dc();
    virtual void v6e0();
    virtual void UpdateArmor(XActor17*);
};
struct XActor17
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
    virtual void MarkAsModified(int);
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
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
    virtual void v1e8();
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
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual bool CanRemove(bool);
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40,
        unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60, unk64;
    XProcess17* process;
    XProcess17* BSShaderNoLightingProperty_GetBaseTexture();
    XExtra17* BSFile_GetDevice();
    void TESObjectREFR_RemoveWeapon();
    void DoIdle_Class();
    void* TESObjectREFR_Get3D();
    void Actor_InitLightingPropertyPtr(void*);
    void SetField1F0(void*);
};
struct XHost17
{
    bool InventoryChanges_RemoveWorn(bool*, unsigned int, int, XActor17*, ExtraDataList*, bool, bool, InventoryStackRecord*, bool*);
};
// Processes matching extra data, updates equipment state and counts, and may remove or merge extra lists.
// @fnv 0x004c0cf0
// src: XBOX_RETAIL_PDB 0x004c0cf0
// pdb: InventoryChanges::RemoveWorn | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: abRemoved, apObject, aiNumber, apActor, apExtra, ableft, abforce
// pdb locals: bExtraGood, pitem, bremovedPowerArmor, bIsThrown, iorgCount, pkFirst, pExtra, pmodel, pchangeItem, pWeap, pCurrent, pcompare, bcomp
bool XHost17::InventoryChanges_RemoveWorn(bool* a0, unsigned int a1, int iCount, XActor17* apActor, ExtraDataList* apExtraList,
                           bool abWorn, bool a6, InventoryStackRecord* apEntry, bool* abRemoved)
{
    g_pInventoryExtraData = 0;
    InventoryChanges_ResetCachedWeights((InventoryChanges*)this);
    InventoryStackRecord* entry0 = apEntry != 0 ? apEntry : ((XInv17*)this)->GetObjectInList(a1, 1, 0);
    if (entry0 == 0)
        return true;
    *a0 = 1;
    XNodeE17* node1 = (XNodeE17*)entry0->pExtraObjectList;
    bool result3 = true;
    int count;
    bool armors2 = false;
    bool weapon3 = false;
    while (node1 != 0 && *node1->GetItem_ref_006815c0() != 0)
    {
        XExtra17* extra = *node1->GetItem_ref_006815c0();
        if (extra->ExtraDataList_GetWorn(abWorn) && (apExtraList == 0 || apExtraList == (ExtraDataList*)extra))
        {
            InventoryStackRecord* found = 0;
            XBiped17* biped = TESBipedModelForm_GetFormAsBipedModel(a1);
            if (extra->ExtraDataList_GetCanNotWear() && !apActor->CanRemove(false))
            {
                *a0 = 0;
                return result3;
            }
            if (apActor != 0 && apActor->BSShaderNoLightingProperty_GetBaseTexture() != 0)
            {
                bool can = true;
                switch (GetFormType_00401170(a1))
                {
                case 26: {
                    XDism17* dism = apActor->BSFile_GetDevice()->GetDismemberedLimbs_0042e8c0();
                    if (dism != 0 && dism->arr.GetFlags_0044ddc0_2() != 0 && dism->ExtraDismemberedLimbs_GetDismemberedLimb(0) != 0)
                    {
                        for (unsigned int i = 0; i < dism->arr.GetFlags_0044ddc0_2(); i++)
                        {
                            XDism17Part17* part = dism->ExtraDismemberedLimbs_GetDismemberedLimb(i);
                            if (part->b0 == 0 && part->b1 != 0)
                                can = false;
                        }
                    }
                    if (can)
                        apActor->process->SetUpdate(1);
                    break;
                }
                case 40: {
                    found = apActor->BSShaderNoLightingProperty_GetBaseTexture()->CurrentWeapon();
                    if (found != 0)
                    {
                        if (*((XNodeE17*)found->pExtraObjectList)->GetItem_ref_006815c0() == extra || apExtraList == 0)
                        {
                            if (apActor == (XActor17*)g_thePlayer)
                                ((XNPC17*)g_thePlayer)->SetField1F0(0);
                            TESObjectWEAP* weap = (TESObjectWEAP*)a1;
                            if (TESObjectWEAP_IsThrownWeapon(weap))
                                weapon3 = true;
                            if (AILinearTaskThreadManager_ShouldQueue3DTask())
                            {
                                ((XTQ17*)GetInstance_004537b0())->TaskQueueInterface_QueueRemoveWeapon(apActor, ((XFound17*)found)->GetFlags_0044ddc0_2());
                            }
                            else
                            {
                                ((XRefr17*)apActor)->TESObjectREFR_RemoveWeapon();
                                apActor->BSShaderNoLightingProperty_GetBaseTexture()->SetWeapon(0, 0, false);
                                apActor->BSShaderNoLightingProperty_GetBaseTexture()->SetAmmo(0);
                            }
                        }
                    }
                    break;
                }
                break;
                case 24: {
                    if (((XArmor17*)a1)->biped.IsPowerArmor() || ((XArmor17*)a1)->biped.GetIsHeavyArmor())
                        armors2 = true;
                    XDism17* dism2 = apActor->BSFile_GetDevice()->GetDismemberedLimbs_0042e8c0();
                    if (dism2 != 0 && dism2->arr.GetFlags_0044ddc0_2() != 0 && dism2->ExtraDismemberedLimbs_GetDismemberedLimb(0) != 0)
                    {
                        for (unsigned int i2 = 0; i2 < dism2->arr.GetFlags_0044ddc0_2(); i2++)
                        {
                            XDism17Part17* part2 = dism2->ExtraDismemberedLimbs_GetDismemberedLimb(i2);
                            if (part2->b0 == 0 && part2->b1 != 0)
                                can = false;
                        }
                    }
                    if (can)
                        apActor->process->SetUpdate(1);
                    break;
                }
                case 41: {
                    found = apActor->BSShaderNoLightingProperty_GetBaseTexture()->CurrentAmmo();
                    if (found != 0)
                    {
                        if (*((XNodeE17*)found->pExtraObjectList)->GetItem_ref_006815c0() == extra)
                        {
                            ((XForm17*)apActor)->DoIdle_Class();
                            apActor->BSShaderNoLightingProperty_GetBaseTexture()->SetAmmo(0);
                        }
                    }
                    break;
                }
                }
            }
            extra->SetWornState(false, abWorn);
            if ((unsigned int)extra->BaseExtraList_ItemsInList() <= 1)
            {
                if ((char)extra->GetExtraByteValue() >= 0)
                {
                    extra->ExtraDataList_SetCount(
                        (short)(((XChange17*)entry0)->BSstrcat_00726070_2() - ((XChange17*)entry0)->ItemChange_GetExtraTotalCount(false)));
                }
                else
                {
                    extra->ExtraDataList_SetCount((short)0);
                }
            }
            if (extra->IsEmpty())
            {
                ((XNodeE17*)entry0->pExtraObjectList)->BSSimpleList_VATS_COMMAND_ref(&extra);
                delete extra;
                if ((ExtraDataList*)extra == apExtraList && abRemoved != 0)
                    *abRemoved = true;
                extra = 0;
                result3 = false;
                break;
            }
            else
            {
                XNodeE17* node2 = (XNodeE17*)entry0->pExtraObjectList;
                while (node2 != 0 && *node2->GetItem_ref_006815c0() != 0 && result3)
                {
                    XExtra17* extra1 = *node2->GetItem_ref_006815c0();
                    XExtra17* savedState3 = extra;
                    bool different2 = true;
                    if (savedState3 != 0)
                    {
                        different2 = savedState3->ExtraDataList_CompareListForContainer(extra1, 0, weapon3) ||
                                     extra1->ExtraDataList_CompareListForContainer(savedState3, 0, weapon3);
                    }
                    if (different2 || extra == extra1)
                    {
                        node2 = node2->BSstrcat_00726070_2();
                    }
                    else
                    {
                        extra1->ExtraDataList_SetCount((short)(extra1->ExtraDataList_GetCount() + iCount));
                        g_pInventoryExtraData = extra1;
                        if (extra != 0 && (char)extra->GetExtraByteValue() >= 0)
                        {
                            extra1->SetHotKey((unsigned char)extra->GetExtraByteValue());
                        }
                        if (extra1->IsEmpty())
                        {
                            ((XNodeE17*)entry0->pExtraObjectList)->BSSimpleList_VATS_COMMAND_ref(&extra1);
                            delete extra1;
                        }
                        else
                        {
                            ((XNodeE17*)entry0->pExtraObjectList)->BSSimpleList_VATS_COMMAND_ref(&extra);
                        }
                        delete extra;
                        extra = 0;
                        result3 = false;
                    }
                }
            }
            node1 = 0;
        }
        else
            node1 = node1->BSstrcat_00726070_2();
    }
    if (armors2)
    {
        if (apActor != 0)
        {
            if (apActor->BSShaderNoLightingProperty_GetBaseTexture() != 0)
            {
                apActor->BSShaderNoLightingProperty_GetBaseTexture()->UpdateArmor(apActor);
            }
        }
    }
    if (((XInv17*)this)->pRef != 0)
        ((XInv17*)this)->pRef->MarkAsModified(0x20);
    count = ((XInv17*)this)->InventoryChanges_GetOriginalContainer()->GetObjectCount((TESObject*)a1);
    if (entry0 != 0 && entry0->pExtraObjectList != 0 && ((XNodeE17*)entry0->pExtraObjectList)->IsEmpty_008256d0() &&
        (((XChange17*)entry0)->BSstrcat_00726070_2() == 0 || count == ((XChange17*)entry0)->BSstrcat_00726070_2()))
    {
        ((XNodeC17*)((InventoryChanges*)this)->pListofChanges)->BSSimpleList_VATS_COMMAND_ref(&entry0);
        delete (XChange17*)entry0;
        return false;
    }
    else if (((XChange17*)entry0)->BSstrcat_00726070_2() < 0 && ((XChange17*)entry0)->Modelloader_GetReferencedThis() != 0)
    {
        ((XListObj17*)((XChange17*)entry0)->Modelloader_GetReferencedThis())->BSSimpleList_VATS_COMMAND_RemoveAll();
    }
    if (apActor != 0)
        ((XRefr17*)apActor)->Actor_InitLightingPropertyPtr(((XRefr17*)apActor)->TESObjectREFR_Get3D());
    return result3;
}

namespace fnv_InitScripts {
struct InvExtra;
struct InvScript;
struct InvTemporary;
struct InvForm;
struct TESObjectREFR_Class
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual ~TESObjectREFR_Class();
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
    TESObjectREFR_Class();
    void TESForm_SetTemporary();
};
struct InvScript
{
    void* Script_CloneLocals();
    void Script_Run(TESObjectREFR_Class*, void*, int, int);
};
struct ExtraDataList_Inventory
{
    void* table;
    void* data;
    int unk08, unk0c, unk10, unk14, unk18, unk1c;
    ExtraDataList_Inventory();
    InvScript* ExtraDataList_GetScript();
    void ExtraDataList_SetScript(InvScript*);
    void ExtraDataList_SetScriptLocals(void*);
    void* ExtraDataList_GetScriptLocals();
    void ExtraDataList_SetCount(int);
};
struct BSSimpleList_VATS_COMMAND_View
{
    ExtraDataList_Inventory* data;
    void* next;
    BSSimpleList_VATS_COMMAND_View();
    ExtraDataList_Inventory** GetItem_Class_006815c0();
    BSSimpleList_VATS_COMMAND_View* BSstrcat_00726070();
    void AddHead_005ae3d0(ExtraDataList_Inventory* const&);
};
struct ItemChange_Inventory
{
    BSSimpleList_VATS_COMMAND_View* extras;
    int count;
    InvForm* form;
    ItemChange_Inventory(InvForm*, int);
    InvScript* GetScript();
    InvForm* GetFlags_0044ddc0_2();
    int BSstrcat_00726070();
};
struct InvBaseItem
{
    int count;
    InvForm* form;
};
struct InvBaseNode
{
    bool IsEmpty_Class_008256d0();
    InvBaseItem** GetItem_Class_006815c0();
    InvBaseNode* BSstrcat_00726070();
};
struct InvBaseList
{
    InvBaseNode* GetPosition_00717e50();
};
struct InvChangesNode
{
    ItemChange_Inventory** GetItem_Class_006815c0();
    InvChangesNode* BSstrcat_00726070();
};
struct InvInventory
{
    InvChangesNode* changes;
    InvBaseList* InventoryChanges_GetOriginalContainer();
    ItemChange_Inventory* GetObjectInList(InvForm*, int, int);
    void AddChangeItem(ItemChange_Inventory*, int);
    void InventoryChanges_InitScripts();
};
InvScript* TESScriptableForm_GetFormScript(InvForm*);
int ConvertFloatToInt(int);
// Iterates base and changed inventory items, attaching scripts to their extra data and creating new extras as needed.
// @fnv 0x004d1960
// src: XBOX_RETAIL_PDB 0x004d1960
// pdb: InventoryChanges::InitScripts | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: pList, pInvList, icount, pScript, tmpcount, pcont, pchange, badd, plist, pextra, pref, n, pExtra
void InvInventory::InventoryChanges_InitScripts()
{
    InvBaseNode* node = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
    while (node && !node->IsEmpty_Class_008256d0())
    {
        InvBaseItem* base26 = *node->GetItem_Class_006815c0();
        InvScript* script1 = TESScriptableForm_GetFormScript(base26->form);
        int number73 = base26->count;
        int count17 = ConvertFloatToInt(number73);
        if (script1 && count17 > 0)
        {
            ItemChange_Inventory* item = GetObjectInList(base26->form, 1, 0);
            if (!item || !item->GetScript())
            {
                bool created = false;
                if (!item)
                {
                    created = true;
                    item = new ItemChange_Inventory(base26->form, 0);
                }
                if (!item->extras)
                    item->extras = new BSSimpleList_VATS_COMMAND_View;
                else
                {
                    BSSimpleList_VATS_COMMAND_View* cursorA = item->extras;
                    while (cursorA && *cursorA->GetItem_Class_006815c0())
                    {
                        ExtraDataList_Inventory* extraA = *cursorA->GetItem_Class_006815c0();
                        if (extraA && !extraA->ExtraDataList_GetScript())
                        {
                            extraA->ExtraDataList_SetScript(script1);
                            extraA->ExtraDataList_SetScriptLocals(extraA->ExtraDataList_GetScript()->Script_CloneLocals());
                            TESObjectREFR_Class* temporaryA = new TESObjectREFR_Class;
                            temporaryA->TESForm_SetTemporary();
                            script1->Script_Run(temporaryA, extraA->ExtraDataList_GetScriptLocals(), 0, 0);
                            delete temporaryA;
                            --count17;
                        }
                        cursorA = cursorA->BSstrcat_00726070();
                    }
                }
                if (count17 > 0)
                {
                    for (int iB = 0; iB < count17; ++iB)
                    {
                        ExtraDataList_Inventory* extraB = 0;
                        extraB = new ExtraDataList_Inventory;
                        item->extras->AddHead_005ae3d0(extraB);
                        extraB->ExtraDataList_SetCount(1);
                        if (extraB && !extraB->ExtraDataList_GetScript())
                        {
                            extraB->ExtraDataList_SetScript(script1);
                            extraB->ExtraDataList_SetScriptLocals(extraB->ExtraDataList_GetScript()->Script_CloneLocals());
                            TESObjectREFR_Class* temporaryB = new TESObjectREFR_Class;
                            temporaryB->TESForm_SetTemporary();
                            script1->Script_Run(temporaryB, extraB->ExtraDataList_GetScriptLocals(), 0, 0);
                            delete temporaryB;
                        }
                    }
                }
                if (created)
                    AddChangeItem(item, 1);
            }
            else if (item)
            {
                BSSimpleList_VATS_COMMAND_View* cursorC = item->extras;
                while (cursorC && *cursorC->GetItem_Class_006815c0())
                {
                    ExtraDataList_Inventory* extraC = *cursorC->GetItem_Class_006815c0();
                    if (extraC)
                    {
                        TESObjectREFR_Class* temporaryC = new TESObjectREFR_Class;
                        temporaryC->TESForm_SetTemporary();
                        script1->Script_Run(temporaryC, extraC->ExtraDataList_GetScriptLocals(), 0, 0);
                        delete temporaryC;
                        --count17;
                    }
                    cursorC = cursorC->BSstrcat_00726070();
                }
            }
        }
        node = node->BSstrcat_00726070();
    }
    InvChangesNode* change = changes;
    while (change && *change->GetItem_Class_006815c0())
    {
        ItemChange_Inventory* itemB5 = *change->GetItem_Class_006815c0();
        InvForm* formB22 = itemB5->GetFlags_0044ddc0_2();
        InvScript* scriptB46 = TESScriptableForm_GetFormScript(formB22);
        int numberB11 = itemB5->BSstrcat_00726070();
        int countB11 = ConvertFloatToInt(numberB11);
        if (scriptB46 && countB11 > 0)
        {
            if (itemB5 && !itemB5->GetScript())
            {
                if (!itemB5->extras)
                    itemB5->extras = new BSSimpleList_VATS_COMMAND_View;
                else
                {
                    BSSimpleList_VATS_COMMAND_View* cursorD = itemB5->extras;
                    while (cursorD && *cursorD->GetItem_Class_006815c0())
                    {
                        ExtraDataList_Inventory* extraD = *cursorD->GetItem_Class_006815c0();
                        if (extraD && !extraD->ExtraDataList_GetScript())
                        {
                            extraD->ExtraDataList_SetScript(scriptB46);
                            extraD->ExtraDataList_SetScriptLocals(extraD->ExtraDataList_GetScript()->Script_CloneLocals());
                            TESObjectREFR_Class* temporaryD = new TESObjectREFR_Class;
                            temporaryD->TESForm_SetTemporary();
                            scriptB46->Script_Run(temporaryD, extraD->ExtraDataList_GetScriptLocals(), 0, 0);
                            delete temporaryD;
                            --countB11;
                        }
                        cursorD = cursorD->BSstrcat_00726070();
                    }
                }
                for (int iE = 0; iE < countB11; ++iE)
                {
                    ExtraDataList_Inventory* extraE = 0;
                    extraE = new ExtraDataList_Inventory;
                    itemB5->extras->AddHead_005ae3d0(extraE);
                    extraE->ExtraDataList_SetCount(1);
                    if (extraE && !extraE->ExtraDataList_GetScript())
                    {
                        extraE->ExtraDataList_SetScript(scriptB46);
                        extraE->ExtraDataList_SetScriptLocals(extraE->ExtraDataList_GetScript()->Script_CloneLocals());
                        TESObjectREFR_Class* temporaryE = new TESObjectREFR_Class;
                        temporaryE->TESForm_SetTemporary();
                        scriptB46->Script_Run(temporaryE, extraE->ExtraDataList_GetScriptLocals(), 0, 0);
                        delete temporaryE;
                    }
                }
            }
            else if (itemB5)
            {
                BSSimpleList_VATS_COMMAND_View* cursorF = itemB5->extras;
                while (cursorF && *cursorF->GetItem_Class_006815c0())
                {
                    ExtraDataList_Inventory* extraF = *cursorF->GetItem_Class_006815c0();
                    if (extraF)
                    {
                        TESObjectREFR_Class* temporaryF = new TESObjectREFR_Class;
                        temporaryF->TESForm_SetTemporary();
                        scriptB46->Script_Run(temporaryF, extraF->ExtraDataList_GetScriptLocals(), 0, 0);
                        delete temporaryF;
                        --countB11;
                    }
                    cursorF = cursorF->BSstrcat_00726070();
                }
            }
        }
        change = change->BSstrcat_00726070();
    }
}

}  // namespace fnv_InitScripts

struct HealthExtra : public ExtraDataList
{
    HealthExtra();
    void ExtraDataList_SetCharge(float);
    void SetExtraHealth(float);
    void ExtraDataList_RemoveHealth();
    bool IsEmpty();
};
struct HealthInventory : public InventoryChanges
{
    TESObjectREFR* BSstrcat_00726070();
    InventoryStackRecord* GetObjectInList(TESBoundObject*, int, int);
};
struct HealthItem : public InventoryStackRecord
{
    float ItemChange_GetItemHealth(int);
    TESBoundObject* GetFlags_0044ddc0_2();
    BSSimpleList<ExtraDataList*>* Modelloader_GetReferencedThis();
    void ItemChange_SetItemHealth(float afHealth, HealthInventory* pchange, ExtraDataList* apextra, bool abdelete);
};
int __cdecl GetFormHealth(TESBoundObject*);
// Updates the health extra data on the item, creating or removing HealthExtra entries based on the health value and removeEmpty flag.
// @fnv 0x004bd030
// src: XBOX_RETAIL_PDB 0x004bd030
// pdb: ItemChange::SetItemHealth | InventoryChanges.obj | retail, upstream name already matches, high
// pdb params: afHealth, pchange, apextra, abdelete
// pdb locals: phealth, iMaxHealth, ihealth, pkFirst, pextra, pitem, pExtraObjectList
void HealthItem::ItemChange_SetItemHealth(float afHealth, HealthInventory* pchange, ExtraDataList* apextra, bool abdelete)
{
    TESHealthForm* baseHealth = dynamic_cast<TESHealthForm*>(pContainerObj);
    int healthForm = GetFormHealth(pContainerObj);
    int currentHealth = (int)ItemChange_GetItemHealth(0);
    if (pchange->BSstrcat_00726070())
        pchange->BSstrcat_00726070()->MarkAsModified(0x20);
    if (baseHealth)
    {
        if (afHealth < healthForm || currentHealth > healthForm)
        {
            BSSimpleList<ExtraDataList*>* list = pExtraObjectList;
            if (!list)
            {
                HealthExtra* extra = new HealthExtra;
                list = new BSSimpleList<ExtraDataList*>;
                extra->ExtraDataList_SetCharge(afHealth);
                list->AddHead((ExtraDataList*&)extra);
                pExtraObjectList = list;
            }
            else
            {
                ExtraDataList* extra = 0;
                while (list && list->GetItem())
                {
                    extra = list->GetItem();
                    if (extra && extra == apextra)
                    {
                        if (extra)
                        {
                            ((HealthExtra*)extra)->SetExtraHealth(afHealth);
                            return;
                        }
                    }
                    list = list->GetNext();
                }
                extra = new HealthExtra;
                ((HealthExtra*)extra)->SetExtraHealth(afHealth);
                pExtraObjectList->AddHead(extra);
            }
        }
        else
        {
            BSSimpleList<ExtraDataList*>* list = pExtraObjectList;
            while (list && list->GetItem())
            {
                ExtraDataList* extra = list->GetItem();
                if (extra && extra == apextra)
                {
                    ((HealthExtra*)extra)->ExtraDataList_RemoveHealth();
                    if (((HealthExtra*)extra)->IsEmpty() && abdelete)
                    {
                        HealthItem* item = (HealthItem*)pchange->GetObjectInList(GetFlags_0044ddc0_2(), 1, 0);
                        BSSimpleList<ExtraDataList*>* extras = item->Modelloader_GetReferencedThis();
                        extras->Remove(extra);
                        delete reinterpret_cast<ExtraDataListVirtualDeletion*>(extra);
                    }
                    break;
                }
                else
                {
                    list = list->GetNext();
                }
            }
        }
    }
}

struct CleanRef;
struct CleanEvent;
struct CleanScript
{
    CleanEvent* Script_CloneLocals();
    void Script_Run(CleanRef*, CleanEvent*, int, int);
};
struct CleanRef
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual ~CleanRef();
    unsigned int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38,
        unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60, unk64;
    CleanRef();
    static void* operator new(unsigned int);
    static void operator delete(void*);
    void TESForm_SetTemporary();
};
struct CleanDatum
{
    unsigned char TESRegionData_GetOverride();
};
struct CleanExtra
{
    virtual ~CleanExtra();
    unsigned int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    CleanExtra();
    static void* operator new(unsigned int);
    static void operator delete(void*);
    double ExtraDataList_GetHealth();
    void ExtraDataList_RemoveHealth();
    short ExtraDataList_GetCount();
    void RemoveExtra24();
    bool IsEmpty();
    void ExtraDataList_SetCount(unsigned short);
    CleanScript* ExtraDataList_GetScript();
    void ExtraDataList_SetScript(CleanScript*);
    void ExtraDataList_SetScriptLocals(CleanEvent*);
    CleanEvent* ExtraDataList_GetScriptLocals();
    void ExtraDataList_RemoveOwnership();
    bool ExtraDataList_GetWorn(bool);
    void BaseExtraList_RemoveAll(bool);
    void ExtraDataList_DuplicateExtraListForContainer(CleanExtra*);
    void SetWornState(bool, bool);
    unsigned int BaseExtraList_ItemsInList();
    CleanDatum* BSstrcat_00726070();
    void* BaseExtraList_GetExtraData(unsigned char);
    void BaseExtraList_RemoveExtra(CleanDatum*, bool);
    void BaseExtraList_AddExtra(CleanDatum*);
};
struct CleanNode
{
    CleanExtra** GetItem_Class_006815c0();
    CleanNode* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
    void RemoveHead();
    void RemoveMatchingItem(CleanExtra**);
    void AddTail_00905820(CleanExtra**);
    void AddHead_005ae3d0(CleanExtra**);
    unsigned int srand_005ae380();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
    ~CleanNode();
    static void operator delete(void*);
};
struct CleanItem
{
    CleanNode* head;
    int count;
    TESBoundObject* form;
    TESBoundObject* GetFlags_0044ddc0_2();
    int BSstrcat_00726070();
    CleanNode* Modelloader_GetReferencedThis();
    CleanScript* GetScript();
    bool ItemChange_GetWorn(bool);
    bool HasLeveledExtra();
    int ItemChange_GetExtraTotalCount(bool);
    int CountAndPruneEntries();
    void SetExtraListFlag(int, int, bool);
};
struct CleanItemNode
{
    bool IsEmpty_Class_008256d0();
    CleanItem** GetItem_Class_006815c0();
    CleanItemNode* BSstrcat_00726070();
};
struct CleanBaseEntry
{
    int count;
    TESBoundObject* form;
};
struct CleanBaseNode
{
    bool IsEmpty_Class_008256d0();
    CleanBaseEntry** GetItem_Class_006815c0();
    CleanBaseNode* BSstrcat_00726070();
};
struct CleanContainer
{
    CleanBaseNode* GetPosition_00717e50();
    int GetObjectCount(TESBoundObject*);
};
struct CleanFormView
{
    int GetFormType_00401170();
};
bool TESContainer_IsGold(TESBoundObject*);
CleanScript* TESScriptableForm_GetFormScript(TESBoundObject*);
struct InventoryClean
{
    CleanItemNode* head;
    void* owner;
    CleanContainer* InventoryChanges_GetOriginalContainer();
    CleanItem* GetObjectInList(TESBoundObject*, int, int);
    void InventoryChanges_InitScripts();
    void InventoryChanges_CleanUpBadData();
};
// Updates extra lists and counts while traversing container and inventory entries, removing or freeing entries under several conditions.
// @fnv 0x004cbbc0
// src: XBOX_RETAIL_PDB 0x004cbbc0
// pdb: InventoryChanges::CleanUpBadData | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: pInventoryItem, pleveled, pObj, pListInv, pList, pbipedform, pitem, pScript, iorigcount, iamount, phealth, plist, pext, icount, plist2, pextra2, pextra, pref, iadd, i, plistextra, iCount, pextraDataList, pnextExtraDataList ...
void InventoryClean::InventoryChanges_CleanUpBadData()
{
    TESBoundObject* formScope7 = 0;
    CleanBaseNode* baseScope8 = InventoryChanges_GetOriginalContainer()->GetPosition_00717e50();
    TESLevItem* leveledScope2 = 0;
    while (baseScope8 && !baseScope8->IsEmpty_Class_008256d0())
    {
        formScope7 = (*baseScope8->GetItem_Class_006815c0())->form;
        leveledScope2 = dynamic_cast<TESLevItem*>((*baseScope8->GetItem_Class_006815c0())->form);
        MoveFormInfo* infoScope3 = TESBipedModelForm_GetFormAsBipedModel(formScope7);
        if (formScope7 && !leveledScope2 && (!infoScope3 || infoScope3->TESBipedModelForm_GetPlayable()))
        {
            CleanItem* itemScope4Local28 = GetObjectInList(formScope7, 1, 0);

            if (itemScope4Local28)
            {
                TESHealthForm* healthScope5 = dynamic_cast<TESHealthForm*>(itemScope4Local28->GetFlags_0044ddc0_2());
                if (healthScope5 && itemScope4Local28->head)
                {
                    CleanNode* nodeScope6 = itemScope4Local28->head;
                    while (nodeScope6 && *nodeScope6->GetItem_Class_006815c0())
                    {
                        CleanExtra* extraScope7 = *nodeScope6->GetItem_Class_006815c0();
                        if (extraScope7->ExtraDataList_GetHealth() > -1.0 &&
                            extraScope7->ExtraDataList_GetHealth() == healthScope5->GetHealth())
                        {
                            extraScope7->ExtraDataList_RemoveHealth();
                            int countScope8 = extraScope7->ExtraDataList_GetCount();
                            extraScope7->RemoveExtra24();
                            if (extraScope7->IsEmpty())
                            {
                                nodeScope6->RemoveMatchingItem(&extraScope7);
                                delete extraScope7;
                                nodeScope6 = itemScope4Local28->head;
                            }
                            else
                            {
                                extraScope7->ExtraDataList_SetCount((unsigned short)countScope8);
                                nodeScope6 = nodeScope6->BSstrcat_00726070();
                            }
                        }
                        else
                            nodeScope6 = nodeScope6->BSstrcat_00726070();
                    }
                }
            }

            if (itemScope4Local28 && TESContainer_IsGold(formScope7) && owner == inventoryPlayer && itemScope4Local28->head)
            {
                CleanNode* nodeScope9 = itemScope4Local28->head;
                while (nodeScope9 && *nodeScope9->GetItem_Class_006815c0())
                {
                    CleanExtra* extraScope10 = *nodeScope9->GetItem_Class_006815c0();
                    nodeScope9->RemoveHead();
                    delete extraScope10;
                }
            }

            if (itemScope4Local28 && itemScope4Local28->GetScript())
            {
                CleanNode* nodeScope11 = itemScope4Local28->head;
                while (nodeScope11 && *nodeScope11->GetItem_Class_006815c0())
                {
                    CleanExtra* extraScope12 = *nodeScope11->GetItem_Class_006815c0();
                    if (extraScope12 && extraScope12->ExtraDataList_GetScript())
                    {
                        CleanNode* nextScope13 = nodeScope11->BSstrcat_00726070();
                        while (nextScope13 && *nextScope13->GetItem_Class_006815c0())
                        {
                            CleanExtra* otherScope14 = *nextScope13->GetItem_Class_006815c0();
                            if (extraScope12 == otherScope14)
                            {
                                nextScope13->RemoveHead();
                                CleanExtra* copyScope15 = new CleanExtra;
                                copyScope15->ExtraDataList_SetScript(extraScope12->ExtraDataList_GetScript());
                                copyScope15->ExtraDataList_SetScriptLocals(copyScope15->ExtraDataList_GetScript()->Script_CloneLocals());
                                CleanRef* refScope3 = new CleanRef;
                                refScope3->TESForm_SetTemporary();
                                extraScope12->ExtraDataList_GetScript()->Script_Run(refScope3, copyScope15->ExtraDataList_GetScriptLocals(), 0,
                                                                           0);
                                nextScope13->AddTail_00905820(&copyScope15);
                                nextScope13 = nodeScope11->BSstrcat_00726070();
                            }
                            else
                                nextScope13 = nextScope13->BSstrcat_00726070();
                        }
                    }
                    nodeScope11 = nodeScope11->BSstrcat_00726070();
                }
            }

            CleanScript* scriptScope17 = TESScriptableForm_GetFormScript(formScope7);
            if (!itemScope4Local28 && scriptScope17)
                InventoryChanges_InitScripts();
            else if (itemScope4Local28 && itemScope4Local28->count >= 0 && scriptScope17)
            {

                CleanNode* nodeScope18 = itemScope4Local28->head;
                if (!nodeScope18 || nodeScope18->IsEmpty_Class_008256d0())
                    InventoryChanges_InitScripts();
                else
                {
                    int missingScope19 = itemScope4Local28->BSstrcat_00726070() - nodeScope18->srand_005ae380();
                    while (nodeScope18 && *nodeScope18->GetItem_Class_006815c0())
                    {
                        CleanExtra* extraScope20 = *nodeScope18->GetItem_Class_006815c0();
                        if (extraScope20 && !extraScope20->ExtraDataList_GetScript())
                        {
                            extraScope20->ExtraDataList_SetScript(scriptScope17);
                            extraScope20->ExtraDataList_SetScriptLocals(extraScope20->ExtraDataList_GetScript()->Script_CloneLocals());
                            CleanRef* refScope21 = new CleanRef;
                            refScope21->TESForm_SetTemporary();
                            itemScope4Local28->GetScript()->Script_Run(refScope21, extraScope20->ExtraDataList_GetScriptLocals(), 0,
                                                                            0);
                            delete refScope21;
                        }
                        nodeScope18 = nodeScope18->BSstrcat_00726070();
                    }
                    nodeScope18 = itemScope4Local28->head;
                    for (int iScope22 = 0; iScope22 < missingScope19; ++iScope22)
                    {
                        CleanExtra* extraScope23 = new CleanExtra;
                        extraScope23->ExtraDataList_SetScript(itemScope4Local28->GetScript());
                        extraScope23->ExtraDataList_SetScriptLocals(extraScope23->ExtraDataList_GetScript()->Script_CloneLocals());
                        CleanRef* refScope3 = new CleanRef;
                        refScope3->TESForm_SetTemporary();
                        scriptScope17->Script_Run(refScope3, extraScope23->ExtraDataList_GetScriptLocals(), 0, 0);
                        delete refScope3;
                        nodeScope18->AddHead_005ae3d0(&extraScope23);
                    }
                }
            }
            if (itemScope4Local28 && reinterpret_cast<CleanFormView*>(formScope7)->GetFormType_00401170() == 41)
            {
                CleanExtra* wornScope25 = 0;

                if (owner == inventoryPlayer)
                {
                    CleanNode* nodeScope26 = itemScope4Local28->Modelloader_GetReferencedThis();
                    while (nodeScope26 && *nodeScope26->GetItem_Class_006815c0())
                    {
                        wornScope25 = *nodeScope26->GetItem_Class_006815c0();
                        nodeScope26 = nodeScope26->BSstrcat_00726070();
                        wornScope25->ExtraDataList_RemoveOwnership();
                    }
                }

                if (itemScope4Local28->ItemChange_GetWorn(false) && !itemScope4Local28->HasLeveledExtra())
                {
                    if (itemScope4Local28->count > 0 &&
                        itemScope4Local28->count >= (*baseScope8->GetItem_Class_006815c0())->count)
                        itemScope4Local28->count = 0;
                }
                else if (itemScope4Local28->ItemChange_GetWorn(false) && itemScope4Local28->HasLeveledExtra())
                {
                    if (itemScope4Local28->count < 0)
                        itemScope4Local28->SetExtraListFlag(0, 0, true);
                    int countScope27 = itemScope4Local28->CountAndPruneEntries();
                    if (countScope27 > 1)
                    {
                        CleanNode* nodeScope28 = itemScope4Local28->Modelloader_GetReferencedThis();
                        while (nodeScope28 && *nodeScope28->GetItem_Class_006815c0())
                        {
                            CleanExtra* extraScope29 = *nodeScope28->GetItem_Class_006815c0();
                            nodeScope28 = nodeScope28->BSstrcat_00726070();
                            if (extraScope29 && extraScope29->ExtraDataList_GetWorn(false) && !wornScope25)
                                wornScope25 = extraScope29;
                            else if (wornScope25)
                            {
                                wornScope25->BaseExtraList_RemoveAll(true);
                                wornScope25->ExtraDataList_DuplicateExtraListForContainer(extraScope29);
                                wornScope25->SetWornState(true, false);
                                itemScope4Local28->Modelloader_GetReferencedThis()->BSSimpleList_VATS_COMMAND_RemoveAll();
                                itemScope4Local28->Modelloader_GetReferencedThis()->AddHead_005ae3d0(&wornScope25);
                            }
                        }
                    }
                    if (itemScope4Local28->count < itemScope4Local28->ItemChange_GetExtraTotalCount(false))
                        itemScope4Local28->count = itemScope4Local28->ItemChange_GetExtraTotalCount(false);
                }
                else if (itemScope4Local28->ItemChange_GetWorn(false))
                {
                    if (itemScope4Local28->count < itemScope4Local28->ItemChange_GetExtraTotalCount(false))
                        itemScope4Local28->count = itemScope4Local28->ItemChange_GetExtraTotalCount(false);
                    else if (itemScope4Local28->count > itemScope4Local28->ItemChange_GetExtraTotalCount(false))
                    {
                        CleanNode* nodeScope30 = itemScope4Local28->Modelloader_GetReferencedThis();
                        while (nodeScope30 && *nodeScope30->GetItem_Class_006815c0())
                        {
                            CleanExtra* extraScope31 = *nodeScope30->GetItem_Class_006815c0();
                            nodeScope30 = nodeScope30->BSstrcat_00726070();
                            if (extraScope31 && extraScope31->ExtraDataList_GetWorn(false))
                                extraScope31->ExtraDataList_SetCount((unsigned short)itemScope4Local28->count);
                        }
                    }
                }
            }
            int totalScope32 = 0;
            int baseCountScope33 = (*baseScope8->GetItem_Class_006815c0())->count;
            if (baseCountScope33 < 0)
                baseCountScope33 *= -1;
            if (itemScope4Local28)
                totalScope32 += itemScope4Local28->BSstrcat_00726070() + baseCountScope33;
            else
                totalScope32 += baseCountScope33;
            if (totalScope32 > 0 && itemScope4Local28 && itemScope4Local28->Modelloader_GetReferencedThis() &&
                itemScope4Local28->Modelloader_GetReferencedThis()->srand_005ae380())
            {
                CleanNode* nodeScope34 = itemScope4Local28->Modelloader_GetReferencedThis();

                while (totalScope32 < nodeScope34->srand_005ae380())
                {
                    CleanExtra* extraScope35 = *nodeScope34->GetItem_Class_006815c0();
                    nodeScope34->RemoveHead();
                    if (extraScope35)
                    {
                        CleanExtra* destinationScope36 = *nodeScope34->GetItem_Class_006815c0();
                        if (destinationScope36)
                        {
                            CleanDatum* dataScope37 = extraScope35->BSstrcat_00726070();
                            while (dataScope37)
                            {
                                if (destinationScope36->BaseExtraList_GetExtraData(dataScope37->TESRegionData_GetOverride()))
                                {
                                    extraScope35->BaseExtraList_RemoveExtra(dataScope37, true);
                                    dataScope37 = extraScope35->BSstrcat_00726070();
                                }
                                else
                                {
                                    extraScope35->BaseExtraList_RemoveExtra(dataScope37, false);
                                    destinationScope36->BaseExtraList_AddExtra(dataScope37);
                                    dataScope37 = extraScope35->BSstrcat_00726070();
                                }
                            }
                        }
                        delete extraScope35;
                    }
                }
                if (nodeScope34->IsEmpty_Class_008256d0())
                {
                    delete itemScope4Local28->head;
                    itemScope4Local28->head = 0;
                }
                else
                    nodeScope34 = itemScope4Local28->Modelloader_GetReferencedThis();

                if (nodeScope34 && *nodeScope34->GetItem_Class_006815c0())
                {

                    while (nodeScope34 && *nodeScope34->GetItem_Class_006815c0())
                    {
                        CleanExtra* extraScope38 = *nodeScope34->GetItem_Class_006815c0();
                        if (extraScope38->BaseExtraList_ItemsInList() < 1)
                        {
                            nodeScope34->RemoveHead();
                            extraScope38 = 0;
                            if (itemScope4Local28->head->IsEmpty_Class_008256d0())
                            {
                                nodeScope34->BSSimpleList_VATS_COMMAND_RemoveAll();
                                delete nodeScope34;
                                nodeScope34 = 0;
                                itemScope4Local28->head = 0;
                            }
                            else
                                nodeScope34 = itemScope4Local28->Modelloader_GetReferencedThis();
                        }
                        else
                            nodeScope34 = nodeScope34->BSstrcat_00726070();
                    }
                }
            }
        }
        baseScope8 = baseScope8->BSstrcat_00726070();
    }
    CleanItem* itemScope39 = 0;
    CleanItemNode* changeScope4 = head;
    while (changeScope4 && !changeScope4->IsEmpty_Class_008256d0())
    {
        itemScope39 = *changeScope4->GetItem_Class_006815c0();
        int baseCountScope41 = 0;
        if (InventoryChanges_GetOriginalContainer() && itemScope39)
            baseCountScope41 = InventoryChanges_GetOriginalContainer()->GetObjectCount(itemScope39->form);
        int totalScope8 = itemScope39->BSstrcat_00726070() + baseCountScope41;

        if (itemScope39)
        {
            TESHealthForm* healthScope43 = dynamic_cast<TESHealthForm*>(itemScope39->GetFlags_0044ddc0_2());
            if (healthScope43 && itemScope39->head)
            {
                CleanNode* nodeScope44 = itemScope39->head;
                while (nodeScope44 && *nodeScope44->GetItem_Class_006815c0())
                {
                    CleanExtra* extraScope45 = *nodeScope44->GetItem_Class_006815c0();
                    if (extraScope45->ExtraDataList_GetHealth() > -1.0 &&
                        extraScope45->ExtraDataList_GetHealth() == healthScope43->GetHealth())
                    {
                        extraScope45->ExtraDataList_RemoveHealth();
                        int countScope46 = extraScope45->ExtraDataList_GetCount();
                        extraScope45->RemoveExtra24();
                        if (extraScope45->IsEmpty())
                        {
                            nodeScope44->RemoveMatchingItem(&extraScope45);
                            delete extraScope45;
                            nodeScope44 = itemScope39->head;
                        }
                        else
                        {
                            extraScope45->ExtraDataList_SetCount((unsigned short)countScope46);
                            nodeScope44 = nodeScope44->BSstrcat_00726070();
                        }
                    }
                    else
                        nodeScope44 = nodeScope44->BSstrcat_00726070();
                }
            }
        }

        int equippedCountScope2 = itemScope39->ItemChange_GetExtraTotalCount(false);
        formScope7 = itemScope39->GetFlags_0044ddc0_2();

        if (itemScope39 && itemScope39->GetScript())
        {
            CleanNode* nodeScope48 = itemScope39->head;
            while (nodeScope48 && *nodeScope48->GetItem_Class_006815c0())
            {
                CleanExtra* extraScope49 = *nodeScope48->GetItem_Class_006815c0();
                if (extraScope49 && extraScope49->ExtraDataList_GetScript())
                {
                    CleanNode* nextScope50 = nodeScope48->BSstrcat_00726070();
                    while (nextScope50 && *nextScope50->GetItem_Class_006815c0())
                    {
                        CleanExtra* otherScope51 = *nextScope50->GetItem_Class_006815c0();
                        if (extraScope49 == otherScope51)
                        {
                            nextScope50->RemoveHead();
                            CleanExtra* copyScope52 = new CleanExtra;
                            copyScope52->ExtraDataList_SetScript(extraScope49->ExtraDataList_GetScript());
                            copyScope52->ExtraDataList_SetScriptLocals(copyScope52->ExtraDataList_GetScript()->Script_CloneLocals());
                            CleanRef* refScope6 = new CleanRef;
                            refScope6->TESForm_SetTemporary();
                            extraScope49->ExtraDataList_GetScript()->Script_Run(refScope6, copyScope52->ExtraDataList_GetScriptLocals(), 0, 0);
                            nextScope50->AddTail_00905820(&copyScope52);
                            nextScope50 = nodeScope48->BSstrcat_00726070();
                        }
                        else
                            nextScope50 = nextScope50->BSstrcat_00726070();
                    }
                }
                nodeScope48 = nodeScope48->BSstrcat_00726070();
            }
        }

        if (itemScope39 && itemScope39->count >= 0)
        {
            CleanScript* scriptScope54 = TESScriptableForm_GetFormScript(itemScope39->GetFlags_0044ddc0_2());
            if (scriptScope54)
            {

                CleanNode* nodeScope55 = itemScope39->head;
                if (!nodeScope55 || nodeScope55->IsEmpty_Class_008256d0())
                    InventoryChanges_InitScripts();
                else
                {
                    int missingScope56 = itemScope39->BSstrcat_00726070() - nodeScope55->srand_005ae380();
                    while (nodeScope55 && *nodeScope55->GetItem_Class_006815c0())
                    {
                        CleanExtra* extraScope57 = *nodeScope55->GetItem_Class_006815c0();
                        if (extraScope57 && !extraScope57->ExtraDataList_GetScript())
                        {
                            extraScope57->ExtraDataList_SetScript(scriptScope54);
                            extraScope57->ExtraDataList_SetScriptLocals(extraScope57->ExtraDataList_GetScript()->Script_CloneLocals());
                            CleanRef* refScope58 = new CleanRef;
                            refScope58->TESForm_SetTemporary();
                            itemScope39->GetScript()->Script_Run(refScope58, extraScope57->ExtraDataList_GetScriptLocals(), 0, 0);
                        }
                        nodeScope55 = nodeScope55->BSstrcat_00726070();
                    }
                    nodeScope55 = itemScope39->head;
                    for (int iScope59 = 0; iScope59 < missingScope56; ++iScope59)
                    {
                        CleanExtra* extraScope60 = new CleanExtra;
                        extraScope60->ExtraDataList_SetScript(itemScope39->GetScript());
                        extraScope60->ExtraDataList_SetScriptLocals(extraScope60->ExtraDataList_GetScript()->Script_CloneLocals());
                        CleanRef* refScope61 = new CleanRef;
                        refScope61->TESForm_SetTemporary();
                        scriptScope54->Script_Run(refScope61, extraScope60->ExtraDataList_GetScriptLocals(), 0, 0);
                        delete refScope61;
                        nodeScope55->AddHead_005ae3d0(&extraScope60);
                    }
                }
            }
        }
        if (itemScope39 && reinterpret_cast<CleanFormView*>(formScope7)->GetFormType_00401170() == 41)
        {
            int baseCountScope62 = 0;
            if (InventoryChanges_GetOriginalContainer() && itemScope39)
                baseCountScope62 = InventoryChanges_GetOriginalContainer()->GetObjectCount(itemScope39->form);
            CleanExtra* wornScope5 = 0;

            if (owner == inventoryPlayer)
            {
                CleanNode* nodeScope64 = itemScope39->Modelloader_GetReferencedThis();
                while (nodeScope64 && *nodeScope64->GetItem_Class_006815c0())
                {
                    wornScope5 = *nodeScope64->GetItem_Class_006815c0();
                    nodeScope64 = nodeScope64->BSstrcat_00726070();
                    wornScope5->ExtraDataList_RemoveOwnership();
                }
            }

            if (itemScope39->ItemChange_GetWorn(false))
            {
                CleanNode* nodeScope65 = itemScope39->Modelloader_GetReferencedThis();
                int sumScope66 = 0;
                while (nodeScope65 && *nodeScope65->GetItem_Class_006815c0())
                {
                    CleanExtra* extraScope67 = *nodeScope65->GetItem_Class_006815c0();
                    sumScope66 += extraScope67->ExtraDataList_GetCount();
                    nodeScope65 = nodeScope65->BSstrcat_00726070();
                }
                if (itemScope39->count + baseCountScope62 < sumScope66)
                    itemScope39->count = sumScope66 - (itemScope39->count + baseCountScope62);
                else if (itemScope39->count + baseCountScope62 > sumScope66)
                {
                    CleanNode* nodeScope68 = itemScope39->Modelloader_GetReferencedThis();
                    while (nodeScope68 && *nodeScope68->GetItem_Class_006815c0())
                    {
                        CleanExtra* extraScope69 = *nodeScope68->GetItem_Class_006815c0();
                        nodeScope68 = nodeScope68->BSstrcat_00726070();
                        if (extraScope69 && extraScope69->ExtraDataList_GetWorn(false))
                            extraScope69->ExtraDataList_SetCount((unsigned short)itemScope39->count);
                    }
                }
            }
        }
        if (itemScope39 && itemScope39->head)
        {
            CleanNode* nodeScope70 = itemScope39->head;
            while (nodeScope70 && *nodeScope70->GetItem_Class_006815c0())
            {
                CleanExtra* extraScope71 = *nodeScope70->GetItem_Class_006815c0();
                if (extraScope71 && extraScope71->ExtraDataList_GetScript())
                    extraScope71->RemoveExtra24();
                nodeScope70 = nodeScope70->BSstrcat_00726070();
            }
        }

        if (itemScope39 && TESContainer_IsGold(formScope7) && owner == inventoryPlayer && itemScope39->head)
        {
            CleanNode* nodeScope72 = itemScope39->head;
            while (nodeScope72 && *nodeScope72->GetItem_Class_006815c0())
            {
                CleanExtra* extraScope73 = *nodeScope72->GetItem_Class_006815c0();
                nodeScope72->RemoveHead();
                delete extraScope73;
            }
        }

        if (itemScope39 && totalScope8 < equippedCountScope2 && itemScope39->head)
        {
            int sumScope74 = 0;
            CleanNode* nodeScope75 = itemScope39->head;
            while (nodeScope75 && *nodeScope75->GetItem_Class_006815c0())
            {
                CleanExtra* extraScope76 = *nodeScope75->GetItem_Class_006815c0();
                sumScope74 += extraScope76->ExtraDataList_GetCount();
                nodeScope75 = nodeScope75->BSstrcat_00726070();
            }
            itemScope39->count = sumScope74;
        }
        if (itemScope39 && totalScope8 > 0)
        {
            CleanNode* nodeScope77 = itemScope39->Modelloader_GetReferencedThis();
            if (nodeScope77 && *nodeScope77->GetItem_Class_006815c0())
            {

                while (totalScope8 < nodeScope77->srand_005ae380())
                {
                    CleanExtra* extraScope78 = *nodeScope77->GetItem_Class_006815c0();
                    nodeScope77->RemoveHead();
                    if (extraScope78)
                    {
                        CleanExtra* destinationScope79 = *nodeScope77->GetItem_Class_006815c0();
                        if (destinationScope79)
                        {
                            CleanDatum* dataScope80 = extraScope78->BSstrcat_00726070();
                            while (dataScope80)
                            {
                                if (destinationScope79->BaseExtraList_GetExtraData(dataScope80->TESRegionData_GetOverride()))
                                {
                                    extraScope78->BaseExtraList_RemoveExtra(dataScope80, true);
                                    dataScope80 = extraScope78->BSstrcat_00726070();
                                }
                                else
                                {
                                    extraScope78->BaseExtraList_RemoveExtra(dataScope80, false);
                                    destinationScope79->BaseExtraList_AddExtra(dataScope80);
                                    dataScope80 = extraScope78->BSstrcat_00726070();
                                }
                            }
                        }
                        delete extraScope78;
                    }
                }
                if (nodeScope77->IsEmpty_Class_008256d0())
                {
                    delete itemScope39->head;
                    itemScope39->head = 0;
                }
                else
                    nodeScope77 = itemScope39->Modelloader_GetReferencedThis();

                while (nodeScope77 && *nodeScope77->GetItem_Class_006815c0())
                {
                    CleanExtra* extraScope81 = *nodeScope77->GetItem_Class_006815c0();
                    if (extraScope81->BaseExtraList_ItemsInList() < 1)
                    {
                        nodeScope77->RemoveHead();
                        extraScope81 = 0;
                        if (itemScope39->head->IsEmpty_Class_008256d0())
                        {
                            nodeScope77->BSSimpleList_VATS_COMMAND_RemoveAll();
                            delete nodeScope77;
                            nodeScope77 = 0;
                            itemScope39->head = 0;
                        }
                        else
                            nodeScope77 = itemScope39->Modelloader_GetReferencedThis();
                    }
                    else
                        nodeScope77 = nodeScope77->BSstrcat_00726070();
                }
            }
        }
        changeScope4 = changeScope4->BSstrcat_00726070();
    }
}

struct ExtraHealth;

struct SimpleListNode
{
    void*& GetItem_Class_006815c0();
    SimpleListNode* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
};

struct TESBipedModelForm_View
{
    bool FillsBipedSlot(int, bool, void*);
};
struct GetHealth_Class
{
    float ExtraDataList_GetHealth();
};
struct GetCanNotWear_Class
{
    bool ExtraDataList_GetCanNotWear();
};
struct RenderEffect_Class
{
    SimpleListNode* Modelloader_GetReferencedThis();
};
struct G2
{
    void AddHead(ExtraDataList*&);
};

unsigned int __cdecl GetFormHealth(TESObjectARMO*);

// Finds the armor piece with the highest effective rating for a body slot, considering extra health and inventory changes.
// @fnv 0x004c8220
// src: XBOX_RETAIL_PDB 0x004c8220
// pdb: InventoryChanges::GetBestArmor | InventoryChanges.obj | retail, call graph (shared callers), high
// pdb params: apActorBase, aeBodySlot, abUseCanNotWear
// pdb locals: fHighDesire, pBest, tempMemContext, pchange, pListInv, pList, pitem, pObj, fDesire, pextralist, fhealth, pcurextra, pHealth, frating
InventoryStackRecord* InventoryChanges::FindBestArmor(TESActorBase* apActorBase, int aeBodySlot, bool abUseCanNotWear)
{
    float fHighDesire;
    TESObjectARMO* volatile pBest;
    AutoMemContext tempMemContext((MEM_CONTEXT)54, true, g_inventoryChangesSourceFilename, 5694);
    InventoryStackRecord* pchange;
    SimpleListNode* pListInv;
    SimpleListNode* pList;

    fHighDesire = g_fMaxFallDistance80F_01015f5c;
    pBest = 0;
    pchange = 0;
    if (abUseCanNotWear)
    {
        InventoryStackRecord* pitem = GetInventoryEntryData(aeBodySlot, false);
        if (pitem &&
            ((GetCanNotWear_Class*)((RenderEffect_Class*)pitem)->Modelloader_GetReferencedThis()->GetItem_Class_006815c0())->ExtraDataList_GetCanNotWear())
            return pitem;
        else
            delete pitem;
    }

    pList = reinterpret_cast<SimpleListNode*>(((TESContainer*)reinterpret_cast< ::InventoryChanges*>(this)->GetOriginalContainer())->GetPosition_00717e50());
    while (pList && !pList->IsEmpty_Class_008256d0())
    {
        TESObjectARMO* pObj = dynamic_cast<TESObjectARMO*>(((InventoryItemEntry*)pList->GetItem_Class_006815c0())->pObj);
        InventoryStackRecord* pitem = GetOrCreateInventoryEntry(pObj, true, false);
        if ((!pitem ||
             (pitem && pitem->iNumber + ((InventoryItemEntry*)pList->GetItem_Class_006815c0())->m_iCountDelta > 0) ||
             ((InventoryItemEntry*)pList->GetItem_Class_006815c0())->m_iCountDelta < 0) &&
            pObj && aeBodySlot != -1 && ((TESBipedModelForm_View*)((char*)pObj + 0x70))->FillsBipedSlot(aeBodySlot, false, 0))
        {
            float fDesire = -1.0f;
            if (pitem && pitem->pExtraObjectList && ((SimpleListNode*)pitem->pExtraObjectList)->GetItem_Class_006815c0())
            {
                SimpleListNode* pextralist = (SimpleListNode*)pitem->pExtraObjectList;
                while (pextralist && pextralist->GetItem_Class_006815c0())
                {
                    ExtraDataList* pcurextra = (ExtraDataList*)pextralist->GetItem_Class_006815c0();
                    ExtraHealth* pHealth = (ExtraHealth*)pcurextra->GetExtraData(0x25);
                    float fhealth = 0.0f;
                    if (pHealth)
                        fhealth = ((GetHealth_Class*)pcurextra)->ExtraDataList_GetHealth();
                    else
                        fhealth = GetFormHealth(pObj);
                    if (fhealth > 0.0)
                    {
                        float frating = CalcArmorRating(pObj->GetArmorRating(), fhealth);
                        fDesire = pObj->GetDamageThreshold() + frating;
                        if (fDesire > fHighDesire)
                        {
                            fHighDesire = fDesire;
                            pBest = pObj;
                            delete pchange;
                            pchange = new InventoryStackRecord;
                            pchange->pContainerObj = pObj;
                            pchange->pExtraObjectList = (BSSimpleList<ExtraDataList*>*)new SL;
                            ((G2*)pchange->pExtraObjectList)->AddHead(pcurextra);
                        }
                    }
                    pextralist = pextralist->BSstrcat_00726070();
                }
            }
            else
            {
                float fhealth = GetFormHealth(pObj);
                float frating = CalcArmorRating(pObj->GetArmorRating(), fhealth);
                fDesire = pObj->GetDamageThreshold() + frating;
                if (fDesire > fHighDesire)
                {
                    fHighDesire = fDesire;
                    pBest = pObj;
                    delete pchange;
                    pchange = new InventoryStackRecord;
                    pchange->pContainerObj = pObj;
                }
            }
        }
        pList = pList->BSstrcat_00726070();
    }

    pListInv = (SimpleListNode*)((InventoryChanges*)this)->pListofChanges;
    while (pListInv && !pListInv->IsEmpty_Class_008256d0())
    {
        TESObjectARMO* pObj = dynamic_cast<TESObjectARMO*>(((InventoryStackRecord*)pListInv->GetItem_Class_006815c0())->pContainerObj);
        InventoryStackRecord* pitem = (InventoryStackRecord*)pListInv->GetItem_Class_006815c0();
        if (pObj && pitem->BSstrcat_00726070() &&
            !reinterpret_cast< ::InventoryChanges*>(this)->GetOriginalContainer()->HasObjectOfType((TESObject*)pObj) && aeBodySlot != -1 &&
            ((TESBipedModelForm_View*)((char*)pObj + 0x70))->FillsBipedSlot(aeBodySlot, false, 0) &&
            pitem->iNumber >= 0)
        {
            float fDesire = -1.0f;
            if (pitem && pitem->pExtraObjectList && ((SimpleListNode*)pitem->pExtraObjectList)->GetItem_Class_006815c0())
            {
                SimpleListNode* pextralist = (SimpleListNode*)pitem->pExtraObjectList;
                while (pextralist && pextralist->GetItem_Class_006815c0())
                {
                    ExtraDataList* pcurextra = (ExtraDataList*)pextralist->GetItem_Class_006815c0();
                    ExtraHealth* pHealth = (ExtraHealth*)pcurextra->GetExtraData(0x25);
                    float fhealth = 0.0f;
                    if (pHealth)
                        fhealth = ((GetHealth_Class*)pcurextra)->ExtraDataList_GetHealth();
                    else
                        fhealth = GetFormHealth(pObj);
                    if (fhealth > 0.0)
                    {
                        float frating = CalcArmorRating(pObj->GetArmorRating(), fhealth);
                        fDesire = pObj->GetDamageThreshold() + frating;
                        if (fDesire > fHighDesire)
                        {
                            fHighDesire = fDesire;
                            pBest = pObj;
                            delete pchange;
                            pchange = new InventoryStackRecord;
                            pchange->pContainerObj = pObj;
                            pchange->pExtraObjectList = (BSSimpleList<ExtraDataList*>*)new SL;
                            ((G2*)pchange->pExtraObjectList)->AddHead(pcurextra);
                        }
                    }
                    pextralist = pextralist->BSstrcat_00726070();
                }
            }
            else
            {
                float fhealth = GetFormHealth(pObj);
                float frating = CalcArmorRating(pObj->GetArmorRating(), fhealth);
                fDesire = pObj->GetDamageThreshold() + frating;
                if (fDesire > fHighDesire)
                {
                    fHighDesire = fDesire;
                    pBest = pObj;
                    delete pchange;
                    pchange = new InventoryStackRecord;
                    pchange->pContainerObj = pObj;
                }
            }
        }
        pListInv = pListInv->BSstrcat_00726070();
    }
    return pchange;
}

class ScriptLocals;

const char* TESFullName_GetFullName(TESForm*);
int __fastcall FNV_GetFormType(TESForm*);
void Interface_UpdateInventory();

bool ExtractArgs(const ScriptParameter*, const char*, unsigned int*, TESObjectREFR*, TESObjectREFR*, Script*,
                 ScriptLocals*, ...);

bool QueueUIMessage(const char*, int, const char*, const char*, float, bool);

struct W20Ref;
extern W20Ref* g_thePlayer;
extern const char kItemNameFormat[];
extern const char sRepTitlePosOneNegOneIcon_default[];
extern StartMenu sPlural;
extern StartMenu sRemoveItemfromInventory;


template <class T> struct SimpleList
{
    T m_item;
    SimpleList<T>* m_pkNext;

    SimpleList();
    ~SimpleList();
    T& GetItem();
    SimpleList<T>* GetNext();
    bool IsEmpty();
    void AddHead(const T& item);
    void RemoveHead();
};

struct Cmd_RemoveItem_Execute_ListForm
{
    SimpleList<TESForm*>* GetHeader_00500940();
};

struct TESObjectREFR_EquippedActor : public ::Actor
{
    bool TESObjectREFR_WearingObject(TESBoundObject*);
};

struct MagicTarget_Target : public ::MagicTarget
{
    void Dispel_008248e0(TESBoundObject*, bool);
};

struct Actor_Player
{
    const char* Actor_GetPickUpSoundName(TESBoundObject*, int, int);
};

struct InventoryChanges_InventoryLeveled : public ::InventoryChanges
{
    ::TESBoundObject* InventoryChanges_GetLeveledCalculatedBaseObject(::TESLevItem*);
};

struct InventoryChanges_InventoryExtra : public ::InventoryChanges
{
    ::ExtraDataList* WearingObject(::TESBoundObject*, int);
};

// Processes pRemoveForm or eligible list entries, removing up to iCount per item and handling equipment and player messages.
// @fnv 0x005b4e90
// src: EXE 0x005b4e90
// pdb: Script::RemoveItemFunction | TESScriptFunctions.obj | debug, object-file run extension, low
// pdb params: apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, afReturnValue, auiOffset
// pdb locals: icount, pobject, isilent, pform, removelist, pleveled, pchanges, plist, pformlist, premoveform, iremovecount, pactor, iActualCount, pextra, pinventory, bworn, pstring
bool Cmd_RemoveItem_Execute(ScriptParameter* paramInfo, char* scriptData, TESObjectREFR* thisObj, TESObjectREFR* containingObj,
                  Script* scriptObj, ScriptLocals* eventList, double* result, unsigned int* opcodeOffsetPtr)
{
    TESForm* pRemoveForm = 0;
    TESBoundObject* pObject = 0;
    int iCount = 0;
    int iNoMessage = 0;

    if (!ExtractArgs(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, eventList, &pRemoveForm,
                     &iCount, &iNoMessage))
        return false;

    if (thisObj && pRemoveForm)
    {
        SimpleList<TESForm*> itemList;
        if (pRemoveForm->IsActor_InEditor())
            pObject = (TESBoundObject*)pRemoveForm;
        if (::FNV_GetFormType(pRemoveForm) == 0x34)
        {
            TESLevItem* pLevItem = (TESLevItem*)pRemoveForm;
            if (pLevItem)
            {
                InventoryChanges* pInventoryChanges = thisObj->GetExtraData()->GetContainerChangeData();
                if (pInventoryChanges)
                    pObject = static_cast<InventoryChanges_InventoryLeveled*>(pInventoryChanges)->InventoryChanges_GetLeveledCalculatedBaseObject(pLevItem);
            }
        }
        if (pObject)
        {
            itemList.AddHead((TESForm*)pObject);
        }
        else if (::FNV_GetFormType(pRemoveForm) == 0x55)
        {
            Cmd_RemoveItem_Execute_ListForm* pListForm = (Cmd_RemoveItem_Execute_ListForm*)pRemoveForm;
            SimpleList<TESForm*>* pNode = pListForm->GetHeader_00500940();
            while (pNode && !pNode->IsEmpty())
            {
                TESForm* pListItem = pNode->GetItem();
                pNode = pNode->GetNext();
                if (pListItem->IsActor_InEditor())
                    itemList.AddHead(pListItem);
            }
        }

        while (!itemList.IsEmpty())
        {
            pObject = (TESBoundObject*)itemList.GetItem();
            itemList.RemoveHead();
            int iRemove = iCount;
            ::Actor* pActor = dynamic_cast< ::Actor*>(thisObj);
            if (pActor)
            {
                {
                    double dCount = iRemove;
                    Script::HandleScriptLocals(thisObj, pObject, 0, dCount);
                    if (iRemove > dCount)
                        iRemove = (int)dCount;
                }
                ExtraDataList* pExtra = 0;
                if (static_cast<TESObjectREFR_EquippedActor*>(pActor)->TESObjectREFR_WearingObject(pObject))
                {
                    InventoryChanges* m_pInventoryChangesValue = InventoryChanges::CreateForReference(thisObj);
                    if (m_pInventoryChangesValue)
                    {
                        pExtra =
                            static_cast<InventoryChanges_InventoryExtra*>(m_pInventoryChangesValue)->WearingObject(pObject, 0);
                        if (pExtra)
                            static_cast<ExtraDataList*>(pExtra)->ExtraDataList_SetCanNotWear(false);
                    }
                }
                if (iRemove > 0)
                {
                    bool bEquipped = static_cast<TESObjectREFR_EquippedActor*>(pActor)->TESObjectREFR_WearingObject(pObject);
                    if (bEquipped)
                        reinterpret_cast<MagicTarget_Target*>(reinterpret_cast<char*>(pActor) + 0x94)
                            ->Dispel_008248e0(pObject, true);
                    pActor->RemoveItem((TESForm*)pObject, pExtra, iRemove, 0, 0, 0, 0, 0, 1, 0);
                    if (pActor == reinterpret_cast< ::Actor*>(::g_thePlayer))
                    {
                        if (!iNoMessage)
                        {
                            BSString sMessage;
                            if (iRemove > 1)
                                sMessage.PrintfString("%i %s%s %s", iRemove, ::TESFullName_GetFullName((TESForm*)pObject),
                                                 static_cast<const StartMenu&>(sPlural).GetMenuTitle(), static_cast<const StartMenu&>(sRemoveItemfromInventory).GetMenuTitle());
                            else
                                sMessage.PrintfString(kItemNameFormat, ::TESFullName_GetFullName((TESForm*)pObject),
                                                 static_cast<const StartMenu&>(sRemoveItemfromInventory).GetMenuTitle());
                            switch (::FNV_GetFormType((TESForm*)pObject))
                            {
                            case 0x19:
                            case 0x1e:
                            case 0x1f:
                            case 0x28:
                            case 0x29:
                            case 0x2e:
                            case 0x2f:
                            case 0x32:
                            case 0x67:
                            case 0x6c:
                            case 0x73:
                            case 0x74:
                                QueueUIMessage(
                                    sMessage, 0, sRepTitlePosOneNegOneIcon_default,
                                    iNoMessage
                                        ? 0
                                        : reinterpret_cast<Actor_Player*>(::g_thePlayer)->Actor_GetPickUpSoundName(pObject, 0, 0),
                                    2.0f, false);
                                break;
                            case 0x18:
                                QueueUIMessage(
                                    sMessage, 0, sRepTitlePosOneNegOneIcon_default,
                                    iNoMessage
                                        ? 0
                                        : reinterpret_cast<Actor_Player*>(::g_thePlayer)->Actor_GetPickUpSoundName(pObject, 0, 0),
                                    2.0f, false);
                                break;
                            }
                        }
                        ::Interface_UpdateInventory();
                    }
                    else if (bEquipped && pActor->GetProcess() && pActor->GetNiNode())
                    {
                        pActor->GetProcess()->SelectPackage(pActor, false);
                    }
                }
            }
            else
            {
                thisObj->RemoveItem((TESForm*)pObject, 0, iRemove, 0, 0, 0, 0, 0, 1, 0);
            }
        }
    }
    return true;
}

namespace fnv_ItemChange_SaveGameTES {
struct SaveRecord
{
    unsigned int formID;
    char kind;
    char flags;
};
struct SaveStream
{
    unsigned int Position();
    bool IsBlock();
    void Write(void*, int);
    void WriteID(void*, int);
    SaveRecord* CurrentRecord();
};
extern SaveStream* g_TESSaveLoadGame;
struct DebugSetting
{
    bool* Bool();
};
extern DebugSetting bDebugSaveBuffer;
struct SavedItem
{
    void Save(int, int);
};
struct SavedNode
{
    bool Empty();
    SavedItem** Item();
    SavedNode* Next();
};
struct SavedOwner
{
    unsigned int ID();
};
struct SavedForm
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
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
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
    virtual const char* Name();
};
SavedForm* __cdecl LookupSavedForm(unsigned int);
void __cdecl SaveLog(const char*, ...);
void __cdecl SaveWarning(const char*, ...);
extern const char g_inventoryChangesSourceFilename[];
struct SaveInventory
{
    SavedNode* changes;
    unsigned int owner;
    SavedOwner* container;
    void ItemChange_SaveGameTES();
};
// Writes the inventory owner, container, and item changes to the save stream, patching the block size and count fields.
// @fnv 0x004be6f0
// src: COMMUNITY 0x004be6f0
// pdb: InventoryChanges::SaveGame | InventoryChanges.obj | retail, object-file run extension, low
// pdb locals: icount, plist, itempStartPosition, iblockSize, pcount, pblockSize, iblockHeader, pchange, icurrentBufferPosition, pheader, pform, istartBufferPosition
void SaveInventory::ItemChange_SaveGameTES()
{
    unsigned short blockSize_ = 0;
    unsigned int blockStart6 = 0;
    unsigned int start2 = g_TESSaveLoadGame->Position();
    if (*bDebugSaveBuffer.Bool())
        start2 = g_TESSaveLoadGame->Position();
    if (g_TESSaveLoadGame->IsBlock())
    {
        unsigned int tag5 = 0x424c4f4b;
        g_TESSaveLoadGame->Write(&tag5, 4);
        blockStart6 = g_TESSaveLoadGame->Position();
        g_TESSaveLoadGame->Write(&blockSize_, 2);
    }
    unsigned int ownerID5 = container->ID();
    g_TESSaveLoadGame->WriteID(&ownerID5, 4);
    g_TESSaveLoadGame->Write(&owner, 4);
    unsigned int count4 = 0;
    unsigned int* countPos_ = (unsigned int*)g_TESSaveLoadGame->Position();
    g_TESSaveLoadGame->Write(&count4, 4);
    SavedNode* nodeB = changes;
    while (nodeB && !nodeB->Empty())
    {
        SavedItem* itemB = *nodeB->Item();
        itemB->Save(0, 0);
        count4++;
        nodeB = nodeB->Next();
    }
    *countPos_ = count4;
    if (*bDebugSaveBuffer.Bool())
    {
        unsigned int end_2 = g_TESSaveLoadGame->Position();
        SaveRecord* record_ = g_TESSaveLoadGame->CurrentRecord();
        if (record_)
        {
            SavedForm* kForm = LookupSavedForm(record_->formID);
            SaveLog("SaveGame(): %-5i for form %08X %s with flags %08X ending at line %i in file %s", end_2 - start2,
                    record_->formID, kForm->Name(), *(unsigned int*)&record_->flags, 0x641,
                    g_inventoryChangesSourceFilename);
        }
        else
        {
            SaveLog("SaveGame(): %-5i ending at line %i in file %s", end_2 - start2, 0x641,
                    g_inventoryChangesSourceFilename);
        }
    }
    if (g_TESSaveLoadGame->IsBlock())
    {
        unsigned int endBlock5 = g_TESSaveLoadGame->Position();
        unsigned int beginBlock6 = blockStart6;
        if (endBlock5 > beginBlock6 + 0xffff)
            SaveWarning("SAVELOAD: Save Game Block in file %s on line %i is greater than maximum short size",
                        g_inventoryChangesSourceFilename, 0x641);
        *(unsigned short*)blockStart6 = (unsigned short)(endBlock5 - beginBlock6);
    }
}
}  // namespace fnv_ItemChange_SaveGameTES

void* __cdecl operator new(unsigned int);
struct ExtraSetter_bdb40
{
    void ExtraDataList_SetIsModding(int);
};
struct ExtraList_bdb40
{
    ExtraDataList* item;
    ExtraList_bdb40* next;
    ExtraList_bdb40();
    ExtraDataList** GetItem_Class_006815c0();
    void RemoveMatchingItem(ExtraDataList**);
};
struct InvEntry_bdb40
{
    ExtraList_bdb40* list;
    void ItemChange_SetIsModding();
};
// Ensures the InvEntry has an ExtraList, then sets flag 1 on its first extra item, creating one if the list is empty.
// @fnv 0x004bdb40
// src: XBOX_RETAIL_PDB 0x004bdb40
// pdb: ItemChange::SetIsModding | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: pkFirst, pextra
void InvEntry_bdb40::ItemChange_SetIsModding()
{
    ExtraList_bdb40* pExtraList = list;
    if (!pExtraList)
    {
        pExtraList = new ExtraList_bdb40;
        list = pExtraList;
    }
    if (!*pExtraList->GetItem_Class_006815c0())
    {
        ExtraDataList* extra = new ExtraDataList;
        reinterpret_cast<ExtraSetter_bdb40*>(extra)->ExtraDataList_SetIsModding(1);
        list->RemoveMatchingItem(&extra);
    }
    else if (pExtraList && *pExtraList->GetItem_Class_006815c0())
    {
        ExtraDataList* result = *pExtraList->GetItem_Class_006815c0();
        if (result)
            reinterpret_cast<ExtraSetter_bdb40*>(result)->ExtraDataList_SetIsModding(1);
    }
}

float __cdecl ComputeItemValue(float, float);

// Combines GetFormValue's result with condition percent, adds values for selected weapon slots, then rounds to 0.1.
// @fnv 0x004bd400
float __fastcall GetStackRecordValue(InventoryStackRecord* item)
{
    TESObjectWEAP* pWeap;
    float fConditionValue;
    fConditionValue =
        ComputeItemValue((float)TESValueForm_GetFormValue(item->pContainerObj), item->GetConditionPercent(true));
    pWeap = dynamic_cast<TESObjectWEAP*>((TESBoundObject*)((InventorychangesOffset08View*)item)->GetFlags());
    if (pWeap)
    {
        int iSlotFlags = ItemChange_GetModSlots(item);
        if (iSlotFlags)
        {
            if (iSlotFlags & 1)
                fConditionValue +=
                    ((InventoryStackRecord*)(reinterpret_cast<char*>(((InventoryWeapon*)pWeap)->GetModObjectForSlot(1)) + 0x7c))->BSstrcat_00726070();
            if (iSlotFlags & 2)
                fConditionValue +=
                    ((InventoryStackRecord*)(reinterpret_cast<char*>(((InventoryWeapon*)pWeap)->GetModObjectForSlot(2)) + 0x7c))->BSstrcat_00726070();
            if (iSlotFlags & 4)
                fConditionValue +=
                    ((InventoryStackRecord*)(reinterpret_cast<char*>(((InventoryWeapon*)pWeap)->GetModObjectForSlot(4)) + 0x7c))->BSstrcat_00726070();
        }
    }
    return InventoryStackRecord::RoundToNearestStep(fConditionValue, 0.1f);
}

// Searches the linked list of changes for an entry matching apObj, optionally filtered by aId via the replacement reference form ID.
// @fnv 0x004bfba0
// src: XBOX_DEBUG_PDB 0x004bfba0
// pdb: InventoryChanges::GetObjectInList | InventoryChanges.obj | debug, call graph, high
// pdb params: apObj, ableveled, aId
// pdb locals: bflag, pkFirst, pchange, pextra
InventoryStackRecord* InventoryChanges::GetOrCreateInventoryEntry(TESBoundObject* apObj, bool ableveled, unsigned int aId)
{
    ItemNode* pkCurrentObject = *(ItemNode**)this;
    bool bHasResultObj = true;
    while (pkCurrentObject && bHasResultObj)
    {
        InventoryStackRecord* pchange = *GetItem_ref_006815c0(pkCurrentObject);
        if (pchange && pchange->pContainerObj == apObj)
        {
            bHasResultObj = false;
        }
        else
        {
            pkCurrentObject = BSstrcat_00726070_2(pkCurrentObject);
        }
    }
    if (pkCurrentObject)
    {
        InventoryStackRecord* pchange = *GetItem_ref_006815c0(pkCurrentObject);
        if (pchange && aId)
        {
            ExtraNode* pkCurrentObject = (ExtraNode*)pchange->pExtraObjectList;
            while (pkCurrentObject)
            {
                ExtraDataList* pextra = *GetItem_ref_006815c0(pkCurrentObject);
                if (pextra && pextra->GetReplacementReference() &&
                    pextra->GetReplacementReference()->GetFormID() == aId)
                    return pchange;
                pkCurrentObject = BSstrcat_00726070_2(pkCurrentObject);
            }
            return 0;
        }
        else
        {
            return pchange;
        }
    }
    else
    {
        return 0;
    }
}
