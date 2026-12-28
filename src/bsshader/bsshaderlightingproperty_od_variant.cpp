
// src/bsshader/bsshaderlightingproperty_od_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/bsshader/bsshaderlightingproperty.cpp functions whose prologue its flags cannot
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "bsshaderlightingproperty_types_BSShaderLightingProperty.h"
#include "bsshaderlightingproperty_globals.h"

struct ForwardWordCheck_Class
{
    void __thiscall IsNotEqual(int);
    void __thiscall ForwardWordCheck(int);
};

// @fnv 0x0076a3d0
// src: GUESS 0x0076a3d0 (confidence: low)
// pdb: AnimatingText::operator!= | HackingMenu.obj | debug, object-file gap fill, medium
// pdb params: apString
void __thiscall ForwardWordCheck_Class::ForwardWordCheck(int a)
{
    IsNotEqual(a);
}
