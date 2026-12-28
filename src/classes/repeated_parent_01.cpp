// Classes that inherit one parent several times. The compiler marks such a class as ambiguous only when the object has
// no record of that parent at that offset yet (it goes by class name), so these classes share a file only where the marks stay right.
#include "classes.h"

BGSAddonNode::BGSAddonNode() {} // 0x010241f0
BGSConstructibleObject::BGSConstructibleObject() {} // 0x010244c4
EnchantmentItem::EnchantmentItem() {} // 0x01012e44
MagicItemForm::MagicItemForm() {} // 0x01012fe4
SpellItem::SpellItem() {} // 0x01013f28
TESActorBase::TESActorBase() {} // 0x01049100
TESCaravanCard::TESCaravanCard() {} // 0x010346d4
TESCasinoChips::TESCasinoChips() {} // 0x01026324
TESCreature::TESCreature() {} // 0x01048d88
TESLevCharacter::TESLevCharacter() {} // 0x01028608
TESObjectCONT::TESObjectCONT() {} // 0x0102ae18
TESObjectLIGH::TESObjectLIGH() {} // 0x01028e18
TESObjectTREE::TESObjectTREE() {} // 0x0102bc38
TESWorldSpace::TESWorldSpace() {} // 0x01031928
