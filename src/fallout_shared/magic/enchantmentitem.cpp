// fallout_shared/magic/enchantmentitem.cpp: EnchantmentItem, MagicShaderHitEffect, SpellItem, Unnamed and more (11 functions)

#include "../../../include/MagicHitEffect.h"
#include "../../../include/MagicShaderHitEffect.h"
#include "../../../include/BGSAcousticSpace.h"
#include "../../../include/IngredientItem.h"
#include "../../../include/MagicItem.h"
#include "../../../include/TESActorBase.h"
#include "../../../include/TESTopicInfo.h"
#include "../../../include/EnchantmentItem.h"
#include "../../../include/SpellItem.h"
#include "../../../include/TES.h"

// @fnv 0x009d6b60
// src: EXE 0x009d6b60
int MagicShaderHitEffect::GetType()
{
    return BSTempEffect::_Type::MAGIC_SHADER_HIT;
}


// @fnv 0x00409340
// src: XBOX_DEBUG_PDB 0x00409340
// pdb: SpellItem::ClearData | SpellItem.obj | debug, upstream name already matches, high
void SpellItem::ClearData()
{
    RemoveAllEffectItems();
}
// @fnv 0x00409310
void EnchantmentItem::ResetFormData()
{
    cost = 0xffffffff;
    charge = 0xffffffff;
    flags = 0;
    type = 2;
}

// @fnv 0x00409080
// src: XBOX_RETAIL_PDB 0x00409080
// pdb: EnchantmentItem::EnchantmentItem | EnchantmentItem.obj | retail, upstream name already matches, high
EnchantmentItem::EnchantmentItem()
{
    SetFormType((ENUM_FORM_ID)19);
    ResetFormData();
}

void __cdecl _Deallocate(void*);
struct DestroyIfFlagged_Class
{
    void EnchantmentItem_View();
    void* DestroyIfFlagged(unsigned int);
};
// Calls EnchantmentItem_View, frees this when flags has bit 1 set, and returns this.
// @fnv 0x00409160
// pdb: EnchantmentItem::`scalar deleting destructor' | EnchantmentItem.obj | retail, object-file run extension, low
void* DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    EnchantmentItem_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct Unnamed
{
    void __thiscall DestroyMagicItemForm_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls DestroyMagicItemForm_Class, then frees this via _Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x00409270
// src: EXE 0x00409270
// pdb: EnchantmentItem::~EnchantmentItem | EnchantmentItem.obj | debug, object-file run extension, low
void* __thiscall Unnamed::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyMagicItemForm_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct Actor_EP
{
    MagicItem* GetEntryPoint();
};
struct TESObjectCELL_CP
{
    TESSound* GetPrevPath();
};
struct CopySoundAndSpeakerData_Class
{
    void CopySoundAndSpeakerData(MagicItem*);
};
// Casts actor to EnchantmentItem, then copies its conversation data, entry point, prev path and byte at 0x40 into fields of the object at this-0x18.
// @fnv 0x00409400
void CopySoundAndSpeakerData_Class::CopySoundAndSpeakerData(MagicItem* apItem)
{
    EnchantmentItem* info = dynamic_cast<EnchantmentItem*>(apItem);
    if (!info)
        return;
    ((BGSAcousticSpace*)((char*)this - 0x18))->SetNoonSound((TESSound*)((TESTopicInfo*)info)->GetConversationData());
    ((TESTopicInfo*)((char*)this - 0x18))->SetSpeaker(((Actor_EP*)info)->GetEntryPoint());
    ((TES*)((char*)this - 0x18))->SetDawnSound(((TESObjectCELL_CP*)info)->GetPrevPath());
    ((char*)this)[0x28] = ((char*)info)[0x40];
}

namespace fnv_GetCost {
struct FlaggedData
{
    bool ContainsAnyFlag(unsigned int);
};
struct Actor_EP
{
    void* GetEntryPoint();
};
struct EffectItemList_View
{
    float GetTotalCost(int);
};

struct GetCost_Class
{
    float EnchantmentItem_GetCost(int);
};

// Returns the entry point value as a float if the check on the object at this-0x24 passes, otherwise calls GetTotalCost(0).
// @fnv 0x004094a0
// src: XBOX_RETAIL_PDB 0x004094a0
// pdb: EnchantmentItem::GetCost | EnchantmentItem.obj | retail, upstream name already matches, high
// pdb params: apActor
float GetCost_Class::EnchantmentItem_GetCost(int apActor)
{
    if (((FlaggedData*)((char*)this - 0x24))->ContainsAnyFlag(1))
    {
        return (float)(long)((Actor_EP*)((char*)this - 0x24))->GetEntryPoint();
    }
    else
    {
        return ((EffectItemList_View*)this)->GetTotalCost(0);
    }
}
}  // namespace fnv_GetCost

struct IMH
{
    int CombatController_GetCombatState(void);
};

struct IngredientItem_View : EnchantmentItem
{
    bool IngredientItem_CompareMagicItemData(MagicItem* apCompare);
};

// Returns true unless apCompare is an IngredientItem with the same CombatController_GetCombatState value and matching byte at offset 0xa0 as this object.
// @fnv 0x00409fd0
// src: XBOX_RETAIL_PDB 0x00409fd0
// pdb: IngredientItem::CompareMagicItemData | IngredientItem.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: palchemy
bool IngredientItem_View::IngredientItem_CompareMagicItemData(MagicItem* apCompare)
{
    EnchantmentItem* penchantment = (EnchantmentItem*)dynamic_cast<IngredientItem*>(apCompare);
    if (!penchantment)
        return true;
    if (((IMH*)((char*)penchantment))->CombatController_GetCombatState() != ((IMH*)((char*)this - 0x30))->CombatController_GetCombatState() ||
        *(unsigned char*)((char*)penchantment + 0xa0) != *(unsigned char*)((char*)this + 0x70))
        return true;
    return false;
}

struct PrimaryBase
{
    virtual ~PrimaryBase();
    unsigned int unk04, unk08, unk0c, unk10, unk14;
};
struct SecondaryBase
{
    virtual void access();
    unsigned int unk1c, unk20;
};
struct TertiaryBase
{
    virtual void access();
};
struct EnchantmentItem_View : PrimaryBase, SecondaryBase, TertiaryBase
{
    void SpellItem_ClearData();
    ~EnchantmentItem_View();
};
// Destructor that calls SpellItem_ClearData before the object is destroyed.
// @fnv 0x004092a0
// src: GUESS 0x004092a0 (confidence: medium)
EnchantmentItem_View::~EnchantmentItem_View()
{
    SpellItem_ClearData();
}

struct EnchantmentComparison : PrimaryBase, MagicItem
{
    unsigned int type;
    unsigned int charge;
    unsigned int cost;
    unsigned char flags;
    unsigned int GetField38();
    unsigned int GetSpeaker();
    unsigned int GetPrevPath_005f36f0();
    virtual bool IsMagicItemEqual(MagicItem* object);
};

// Returns true if the cast fails or any of three accessor results or flags differ; otherwise returns false.
// @fnv 0x00409360
// pdb: SpellItem::SaveMagicItemData | SpellItem.obj | debug, object-file run extension, low
bool EnchantmentComparison::IsMagicItemEqual(MagicItem* apMagicItem)
{
    EnchantmentItem* pEnchantmentItem = dynamic_cast<EnchantmentItem*>(apMagicItem);
    if (pEnchantmentItem == 0)
        return true;

    if (reinterpret_cast<EnchantmentComparison*>(pEnchantmentItem)->GetField38() != GetField38() ||
        reinterpret_cast<EnchantmentComparison*>(pEnchantmentItem)->GetSpeaker() != GetSpeaker() ||
        reinterpret_cast<EnchantmentComparison*>(pEnchantmentItem)->GetPrevPath_005f36f0() != GetPrevPath_005f36f0() ||
        pEnchantmentItem->flags != flags)
        return true;
    return false;
}
