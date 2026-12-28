
// NiRTTI: the Gamebryo runtime type descriptor.
#include "layout_support.h"
#include "../../../../include/NiRTTI.h"

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 6
FNV_STATIC_ASSERT(sizeof(NiRTTI) == 0x8);
#endif
#line 7

// @fnv 0x00a7b610
// src: GUESS 0x00a7b610 (confidence: high)
NiRTTI::NiRTTI(const char* pcName, const NiRTTI* pkBaseRTTI)
{
    m_pcName = pcName;
    m_pkBaseRTTI = pkBaseRTTI;
}

void __fastcall Construct(void*);
extern int bhkNiCollisionObject_vtable;
extern int g_iC6C290Count_01267b60;

// Calls Construct on pThis, installs the bhkNiCollisionObject_vtable vtable, zeroes field at offset 16, increments g_iC6C290Count_01267b60 and sets a ushort at offset 12 to 0x41.
// @fnv 0x00c6b910
// src: XBOX_RETAIL_PDB 0x00c6b910
// pdb: bhkNiCollisionObject::bhkNiCollisionObject | bhkNiCollisionObject.obj | retail, call graph, high
void* __fastcall bhkNiCollisionObject_Construct(void* apObject)
{
    Construct(apObject);
    *(int**)apObject = &bhkNiCollisionObject_vtable;
    *((int*)apObject + 4) = 0;
    ++g_iC6C290Count_01267b60;
    *((unsigned short*)apObject + 6) = 0x41;
    return apObject;
}
