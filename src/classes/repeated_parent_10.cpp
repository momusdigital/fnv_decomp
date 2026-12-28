// Classes that inherit one parent several times. The compiler marks such a class as ambiguous only when the object has
// no record of that parent at that offset yet (it goes by class name), so these classes share a file only where the marks stay right.
#include "classes.h"

BGSIdleMarker::BGSIdleMarker() {} // 0x01046638
BGSMusicType::BGSMusicType() {} // 0x01033964
TESFaction::TESFaction() {} // 0x010498b4
