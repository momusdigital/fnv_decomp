// RTTI variants of the character equipment-weight functions.

#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/Character.h"
#include "../../../include/MiddleHighProcess.h"
#include "../../../include/NiCamera.h"
#include "../../../include/NiControllerSequence.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/TESBoundObject.h"
#include "../../../include/TESObjectREFR.h"
#include "../../../include/TESObjectARMO.h"
#include "../../../include/TESObjectCLOT.h"
#include "../../../include/Setting.h"

namespace CharacterRTTIVariant
{
extern double _gModifierZero;

struct ItemChange_View8 // src: XBOX_DEBUG_PDB 0x82507e50 (old: FUN_004bc5f0)
{
    void* extraData;
    int count;
    TESBoundObject* object;
    ~ItemChange_View8();
    TESBoundObject* FUN_0044ddc0();
    float GetModifiedDamageThreshold(ActorValueOwner*);
};
struct EquipmentList536
{
    ItemChange_View8* InventoryChanges_GetWornItem(int, bool);
};
struct ExtraList536
{
    EquipmentList536* ExtraDataList_GetContainerChanges();
};
// These adapters declare unit-local entry points missing from the shared class;
// all object layout and base-class conversions come from Character.
struct CharacterEquipmentWeight : Character
{
    float Character_GetArmorDamageThreshold();
};
// @fnv 0x008d2110
// src: COMMUNITY 0x008d2110
// pdb: Character::GetArmorThreshold | Character.obj | retail, object-file gap fill, high
// pdb locals: iarmorFoundCount, parmorFound, pinventory, pchange, i, parmo, balreadyCounted, j
float CharacterEquipmentWeight::Character_GetArmorDamageThreshold()
{
    int count = 0;
    ::TESObjectARMO* forms3[20];
    forms3[0] = 0;
    if (fArmorThreshold < _gModifierZero)
    {
        fArmorThreshold = 0.0f;
        EquipmentList536* list6 = static_cast<ExtraList536*>(Actor::BSFile_GetDevice())->ExtraDataList_GetContainerChanges();
        ItemChange_View8* item7 = 0;
        if (list6)
        {
            for (int index = 0; index < 20; ++index)
            {
                item7 = list6->InventoryChanges_GetWornItem(index, false);
                if (item7)
                {
                    ::TESObjectARMO* armor = dynamic_cast<::TESObjectARMO*>(item7->FUN_0044ddc0());
                    if (armor)
                    {
                        bool found4 = false;
                        if (count != 0)
                        {
                            for (int scan5 = 0; scan5 < count && !found4; ++scan5)
                                found4 = forms3[scan5] == armor;
                        }
                        if (!found4)
                        {
                            fArmorThreshold += item7->GetModifiedDamageThreshold(static_cast<ActorValueOwner*>(this));
                            forms3[count] = armor;
                            ++count;
                        }
                    }
                    delete item7;
                    item7 = 0;
                }
            }
        }
    }
    return fArmorThreshold;
}

float __cdecl BSMIN(float a, float b);

// Adapted from an unverified 2026-10-23 contribution by another contributor.

struct ItemChange_View12 // src: XBOX_DEBUG_PDB 0x82507e50 (old: InventoryEntry_8d22b0)
{
    ~ItemChange_View12();
    TESBoundObject* GetBaseObject();
    float ItemChange_GetModifiedArmorRating(ActorValueOwner* apActor);
};
struct InventoryChanges_View32 // src: XBOX_RETAIL_PDB 0x82300970 (old: InventoryData_8d22b0)
{
    ItemChange_View12* GetEquippedEntry(int aeBodyPart, int flags);
};
struct ExtraDataList_View89 // src: XBOX_RETAIL_PDB 0x82270640 (old: ContainerChanges_8d22b0)
{
    InventoryChanges_View32* GetData();
};

extern ::Setting fMaxArmorRating; // src: XBOX_RETAIL_PDB 0x83019070 (old: originalRuntimeFloatSetting1016)

struct CharacterArmorWeight : public Character
{
    float Character_GetArmorDamageResistance();
};

// @fnv 0x008d22b0
// src: COMMUNITY 0x008d22b0
// pdb: Character::GetArmorRating | Character.obj | retail, object-file gap fill, high
// pdb locals: iarmorFoundCount, parmorFound, pinventory, pchange, i, parmo, balreadyCounted, j
float CharacterArmorWeight::Character_GetArmorDamageResistance()
{
    int iCount = 0;
    ::TESObjectARMO* armors[20];
    armors[0] = 0;
    if (fArmorRating < 0.0)
    {
        fArmorRating = 0.0f;
        InventoryChanges_View32* items = static_cast<ExtraDataList_View89*>(Actor::BSFile_GetDevice())->GetData();
        ItemChange_View12* entry = 0;
        if (items)
        {
            for (int i = 0; i < 20; i++)
            {
                entry = items->GetEquippedEntry(i, 0);
                if (entry)
                {
                    ::TESObjectARMO* armor = dynamic_cast<::TESObjectARMO*>(entry->GetBaseObject());
                    if (armor)
                    {
                        bool found = false;
                        if (iCount)
                        {
                            for (int j = 0; j < iCount && !found; j++)
                            {
                                found = armors[j] == armor;
                            }
                        }
                        if (!found)
                        {
                            fArmorRating += entry->ItemChange_GetModifiedArmorRating(this);
                            armors[iCount++] = armor;
                        }
                    }
                    delete entry;
                    entry = 0;
                }
            }
        }
    }
    return *fMaxArmorRating.GetFloat() > 0.0
               ? BSMIN(fArmorRating, *fMaxArmorRating.GetFloat())
               : fArmorRating;
}

struct InventoryEntryWeight534
{
    double FUN_004bd400();
};
struct EquipmentList534
{
    ItemChange_View8* InventoryChanges_GetWornItem(int, bool);
};
struct ExtraList534
{
    EquipmentList534* ExtraDataList_GetContainerChanges();
};
extern ::Setting fClothingArmorScale, fClothingArmorBase, DAT_011d0d14, fClothingBase; // src: XBOX_RETAIL_PDB 0x83018e18 (old: DAT_011d0ca8)
struct CharacterClothingWeight : Character
{
    float Character_GetClothingValue();
};
// @fnv 0x008d3110
// src: XBOX_PDB 0x008d3110
// pdb: Character::GetClothingValue | Character.obj | retail, upstream name already matches, high
// pdb locals: pinventory, afReturnValue, pchange, i, pcloth, parmo
float CharacterClothingWeight::Character_GetClothingValue()
{
    float weight = 0.0f;
    EquipmentList534* list = static_cast<ExtraList534*>(Actor::BSFile_GetDevice())->ExtraDataList_GetContainerChanges();
    ItemChange_View8* item9 = 0;
    int index2;
    ::TESObjectARMO* armor7;
    ::TESObjectCLOT* clothing;
    if (list)
    {
        for (index2 = 0; index2 < 20; ++index2)
        {
            item9 = list->InventoryChanges_GetWornItem(index2, false);
            if (item9)
            {
                armor7 = dynamic_cast<::TESObjectARMO*>(item9->FUN_0044ddc0());
                clothing = dynamic_cast<::TESObjectCLOT*>(item9->FUN_0044ddc0());
                if (armor7)
                    weight +=
                        ((InventoryEntryWeight534*)item9)->FUN_004bd400() * *fClothingArmorScale.GetFloat() + *fClothingArmorBase.GetFloat();
                else if (clothing)
                    weight +=
                        ((InventoryEntryWeight534*)item9)->FUN_004bd400() * *DAT_011d0d14.GetFloat() + *fClothingBase.GetFloat();
                // GetEquippedItem returns an owned temporary inventory entry.
                delete item9;
                item9 = 0;
            }
        }
    }
    if (weight > 100.0)
        weight = 100.0f;
    return weight;
}

} // namespace CharacterRTTIVariant
