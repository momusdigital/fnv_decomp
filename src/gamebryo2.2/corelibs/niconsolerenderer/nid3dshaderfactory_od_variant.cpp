
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "nid3dshaderfactory_decls.h"
const char kFailedShaderFactoryMessage[] = "Failed to create shader factory!";

int __cdecl NiStricmp(const char*, const char*);

struct NiTStringTemplateMap_View17 // src: XBOX_DEBUG_PDB 0x82fc4130 (confidence: medium) (old: FUN_00a1e740_Class)
{
    bool __thiscall NiTStringTemplateMap_IsKeysEqual(const char*, const char*);
};

// @fnv 0x00a1e740
// src: XBOX_DEBUG_PDB 0x82fc4130 (confidence: medium)
bool __thiscall NiTStringTemplateMap_View17::NiTStringTemplateMap_IsKeysEqual(const char* pcKey1, const char* pcKey2)
{
    return NiStricmp(pcKey1, pcKey2) == 0;
}
