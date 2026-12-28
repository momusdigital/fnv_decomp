// Classes that inherit one parent several times. The compiler marks such a class as ambiguous only when the object has
// no record of that parent at that offset yet (it goes by class name), so these classes share a file only where the marks stay right.
#include "classes.h"

BGSMenuIcon::BGSMenuIcon() {} // 0x01033634
TESEyes::TESEyes() {} // 0x01049704
TESSound::TESSound() {} // 0x01044fe4
