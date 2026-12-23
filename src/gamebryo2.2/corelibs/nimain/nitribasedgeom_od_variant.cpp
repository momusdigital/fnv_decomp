// src/gamebryo2.2/corelibs/nimain/nitribasedgeom_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "nitribasedgeom_decls.h"

struct NiBillboardNode_View5 // src: XBOX_DEBUG_PDB 0x82681428 (old: S_0051d080)
{
    void NiBillboardNode_SetFlags(bool, unsigned short);
};
// @fnv 0x0051d080
// src: COMMUNITY 0x0051d080
void NiBillboardNode_View5::NiBillboardNode_SetFlags(bool a1, unsigned short a2)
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

class BSShaderTextureSet_View2 : public SpawnedBase // src: EXE 0x0102c04c (old: FUN_0051d0d0)
{
  public:
    SpawnedElem m_08[6];
    BSShaderTextureSet_View2();
    virtual ~BSShaderTextureSet_View2();
};

// @fnv 0x0051d0d0
// src: XBOX_RETAIL_PDB 0x82342ab8
// pdb: BSShaderTextureSet::BSShaderTextureSet | TESObjectTREE.obj | retail, call graph, medium
BSShaderTextureSet_View2::BSShaderTextureSet_View2()
{}
