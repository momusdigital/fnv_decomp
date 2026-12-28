// Classes that inherit one parent several times. The compiler marks such a class as ambiguous only when the object has
// no record of that parent at that offset yet (it goes by class name), so these classes share a file only where the marks stay right.
#include "classes.h"

BGSPlaceableWater::BGSPlaceableWater() {} // 0x01024f28
TESObjectANIO::TESObjectANIO() {} // 0x0102a07c
TESQuest::TESQuest() {} // 0x0104abf8
