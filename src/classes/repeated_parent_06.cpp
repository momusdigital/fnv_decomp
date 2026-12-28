// Classes that inherit one parent several times. The compiler marks such a class as ambiguous only when the object has
// no record of that parent at that offset yet (it goes by class name), so these classes share a file only where the marks stay right.
#include "classes.h"

BGSImpactData::BGSImpactData() {} // 0x01032f44
BGSMessage::BGSMessage() {} // 0x01033794
BGSPerk::BGSPerk() {} // 0x01046e74
TESChallenge::TESChallenge() {} // 0x010488a8
TESHair::TESHair() {} // 0x01049b44
TESLevItem::TESLevItem() {} // 0x01028a44
