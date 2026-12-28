
// src/gamebryo2.2/corelibs/nimain/niextradata_od_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/gamebryo2.2/corelibs/nimain/niextradata.cpp functions whose prologue its flags cannot
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "../../../../include/NiAccumulator.h"
#include "../../../../include/NiBinaryExtraData.h"
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiExtraData.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiStream.h"

#include "niextradata_packet.h"

extern "C" void* __fastcall bhkNiCollisionObject_Construct(void*);
extern void* bhkCollisionObject_vtable;

struct bhkNiCollisionObject_View
{
    void* m_vft;
    bhkNiCollisionObject_View();
};

// @fnv 0x0066b640
// src: XBOX_DEBUG_PDB 0x0066b640
// pdb: bhkCollisionObject::bhkCollisionObject | BSTreeNode.obj | debug, object-file gap fill, medium
bhkNiCollisionObject_View::bhkNiCollisionObject_View()
{
    bhkNiCollisionObject_Construct(this);
    m_vft = &bhkCollisionObject_vtable;
}

class NiBinaryExtraData_View : public NiExtraData
{
  public:
    void Init(int iA, int iB);

    NiBinaryExtraData_View(int iA, int iB);
    virtual ~NiBinaryExtraData_View();
};

// @fnv 0x00539f50
// src: XBOX_RETAIL_PDB 0x00539f50
// pdb: NiBinaryExtraData::NiBinaryExtraData | TESLand.obj | retail, call graph, medium
// pdb params: uiSize, pcBinaryData
NiBinaryExtraData_View::NiBinaryExtraData_View(int iA, int iB)
{
    Init(iA, iB);
}
