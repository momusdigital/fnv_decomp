
// src/gamebryo2.2/corelibs/nimain/nirtti_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// NiRTTI: the Gamebryo runtime type descriptor.
#include "layout_support.h"
#include "../../../../include/NiRTTI.h"
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 9
FNV_STATIC_ASSERT(sizeof(NiRTTI) == 0x8);
#endif
#line 10

extern const char DAT_0104d448[];
void __cdecl NiTMallocInterface_unsigned_int_Deallocate(const void*);
struct RTTIEntry
{
    const void* name;
    const void* base;
    void UpdateState_0061bcf0();
};
// @fnv 0x0061bcf0
// src: GUESS 0x0061bcf0 (confidence: low)
// pdb: BSSimpleArray<INFO_LINK_ELEMENT,1024>::GetAt | TESTopic.obj | debug, object-file run extension, low
// pdb params: aiIndex
void RTTIEntry::UpdateState_0061bcf0()
{
    name = DAT_0104d448;
    NiTMallocInterface_unsigned_int_Deallocate(base);
}
