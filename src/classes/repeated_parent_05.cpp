// Classes that inherit one parent several times. The compiler marks such a class as ambiguous only when the object has
// no record of that parent at that offset yet (it goes by class name), so these classes share a file only where the marks stay right.
#include "classes.h"

TESGrass::TESGrass() {} // 0x01028128
TESWeather::TESWeather() {} // 0x01031674
