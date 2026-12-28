// Classes that inherit one parent several times. The compiler marks such a class as ambiguous only when the object has
// no record of that parent at that offset yet (it goes by class name), so these classes share a file only where the marks stay right.
#include "classes.h"

BGSStaticCollection::BGSStaticCollection() {} // 0x01025334
TESObjectCELL::TESObjectCELL() {} // 0x0102e9a0
TESReputation::TESReputation() {} // 0x0104b9d8
