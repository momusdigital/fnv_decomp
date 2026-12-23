
// src/gamebryo2.2/corelibs/nimain/niobjectnet_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "niobjectnet_decls.h"

struct NiControllerSequence_View7 // src: XBOX_DEBUG_PDB 0x82a02ed8 (old: FUN_007408d0_Class)
{
    char m_auiShapeKeys[0x24];
    int m_val;
    bool NiControllerSequence_SetCycleType(int a);
};
// @fnv 0x007408d0
// src: XBOX_PDB 0x007408d0
bool NiControllerSequence_View7::NiControllerSequence_SetCycleType(int a)
{
    if (a == 2 || a == 0)
    {
        m_val = a;
        return true;
    }
    return false;
}
