// Classes that inherit one parent several times. The compiler marks such a class as ambiguous only when the object has
// no record of that parent at that offset yet (it goes by class name), so these classes share a file only where the marks stay right.
#include "classes.h"

AlchemyItem::AlchemyItem() {} // 0x01011844
BGSDebris::BGSDebris() {} // 0x01024818
BGSExplosion::BGSExplosion() {} // 0x01024a18
BGSNote::BGSNote() {} // 0x01046808
BGSProjectile::BGSProjectile() {} // 0x01025148
BGSTalkingActivator::BGSTalkingActivator() {} // 0x01025520
BGSTerminal::BGSTerminal() {} // 0x01025888
CAsyncReader::CAsyncReader() {} // 0x01093e54
CBSAReader::CBSAReader() {} // 0x0107cd54
EffectSetting::EffectSetting() {} // 0x010127c0
IngredientItem::IngredientItem() {} // 0x01013190
MagicItemObject::MagicItemObject() {} // 0x01011aec
TESAmmo::TESAmmo() {} // 0x01025f84
TESCaravanMoney::TESCaravanMoney() {} // 0x01034910
TESFlora::TESFlora() {} // 0x010269d8
TESFurniture::TESFurniture() {} // 0x01026c98
TESKey::TESKey() {} // 0x01028364
TESNPC::TESNPC() {} // 0x0104a138
TESObjectACTI::TESObjectACTI() {} // 0x01029ce8
TESObjectARMA::TESObjectARMA() {} // 0x0102a214
TESObjectARMO::TESObjectARMO() {} // 0x0102a524
TESObjectBOOK::TESObjectBOOK() {} // 0x0102a8b8
TESObjectCLOT::TESObjectCLOT() {} // 0x0102ab5c
TESObjectMISC::TESObjectMISC() {} // 0x0102b764
TESObjectWEAP::TESObjectWEAP() {} // 0x0102c378
TESRecipeCategory::TESRecipeCategory() {} // 0x010369c8
TESSkill::TESSkill() {} // 0x0104cbd4
TESWaterForm::TESWaterForm() {} // 0x010313dc
