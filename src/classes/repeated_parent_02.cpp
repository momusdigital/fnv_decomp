// Classes that inherit one parent several times. The compiler marks such a class as ambiguous only when the object has
// no record of that parent at that offset yet (it goes by class name), so these classes share a file only where the marks stay right.
#include "classes.h"

BGSMovableStatic::BGSMovableStatic() {} // 0x01024cc8
TESCasino::TESCasino() {} // 0x01026560
TESLevCreature::TESLevCreature() {} // 0x01028828
TESLoadScreen::TESLoadScreen() {} // 0x01036694
TESObjectDOOR::TESObjectDOOR() {} // 0x0102b188
TESObjectIMOD::TESObjectIMOD() {} // 0x0102b4b4
TESObjectSTAT::TESObjectSTAT() {} // 0x0102ba04
TESRace::TESRace() {} // 0x0104b458
