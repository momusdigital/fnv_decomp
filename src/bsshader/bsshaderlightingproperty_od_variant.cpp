
// src/bsshader/bsshaderlightingproperty_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "bsshaderlightingproperty_types_BSShaderLightingProperty.h"
#include "bsshaderlightingproperty_globals.h"

struct FUN_0076a3d0_Class
{
    void __thiscall BSStringT_OperatorNotEquals_2(int);
    void __thiscall AnimatingText_OperatorNotEquals(int);
};

// @fnv 0x0076a3d0
// src: XBOX_DEBUG_PDB 0x82a35c48
// pdb: AnimatingText::operator!= | HackingMenu.obj | debug, object-file gap fill, medium
// pdb params: apString
void __thiscall FUN_0076a3d0_Class::AnimatingText_OperatorNotEquals(int a)
{
    BSStringT_OperatorNotEquals_2(a);
}
