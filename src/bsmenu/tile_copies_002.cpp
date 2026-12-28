
// Provisional build file (plan B2): exact copies of the tile recipe for other original addresses.
// Twin_<addr>/FUN_<addr> are placeholder names; the original identities of these functions are unknown.
#include "Tile__FloatAction.h"

struct BSPerformanceTimer_Twin : public Tile__FloatAction
{
    float GetStoredFloatValue();
};
// @fnv 0x0084d030
// src: XBOX_DEBUG_PDB 0x0084d030
// pdb: BSPerformanceTimer::Start | TES.obj | debug, call graph, medium
float BSPerformanceTimer_Twin::GetStoredFloatValue()
{
    return fValue;
}
