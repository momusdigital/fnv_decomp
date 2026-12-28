// src/gamebryo2.2/corelibs/nimain/nitribasedgeom_od_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/gamebryo2.2/corelibs/nimain/nitribasedgeom.cpp functions whose prologue its flags cannot
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "nitribasedgeom_decls.h"
#pragma optimize("", off)
#pragma optimize("", on)
#pragma optimize("", off)

struct NiBillboardNode_SetFlags_Class
{
    void NiBillboardNode_SetFlags(bool, unsigned short);
};
// @fnv 0x0051d080
// src: COMMUNITY 0x0051d080
void NiBillboardNode_SetFlags_Class::NiBillboardNode_SetFlags(bool a1, unsigned short a2)
{
    if (a1)
        *(unsigned short*)((char*)this + 0xAC) |= a2;
    else
        *(unsigned short*)((char*)this + 0xAC) &= ~a2;
}

struct SpawnedBase
{
    SpawnedBase();
    virtual ~SpawnedBase();
    unsigned int unk04;
};

struct SpawnedElem
{
    SpawnedElem();
    ~SpawnedElem();
    unsigned int m_00;
    unsigned int m_04;
};

class BSShaderTextureSet_View : public SpawnedBase
{
  public:
    SpawnedElem m_08[6];
    BSShaderTextureSet_View();
    virtual ~BSShaderTextureSet_View();
};

// @fnv 0x0051d0d0
// src: XBOX_RETAIL_PDB 0x0051d0d0
// pdb: BSShaderTextureSet::BSShaderTextureSet | TESObjectTREE.obj | retail, call graph, medium
BSShaderTextureSet_View::BSShaderTextureSet_View()
{}
