// Classes that inherit one parent several times. The compiler marks such a class as ambiguous only when the object has
// no record of that parent at that offset yet (it goes by class name), so these classes share a file only where the marks stay right.
#include "classes.h"

// Here only for the mark of CBasePin: not ambiguous, because CBaseFilter comes first. The game has no tables for the two.
CBaseFilter::CBaseFilter() {}
CBasePin::CBasePin() {}
