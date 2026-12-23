
// src/gamebryo2.2/corelibs/nimain/niextradata_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../../include/NiAccumulator.h"
#include "../../../../include/NiBinaryExtraData.h"
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiExtraData.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiStream.h"

#include "niextradata_packet.h"

extern "C" void* __fastcall bhkNiCollisionObject_Constructor(void*);
extern void* bhkCollisionObject_vftable; // src: EXE 0x0103046c (old: DAT_0103046c)

struct bhkNiCollisionObject_View2 // src: XBOX_RETAIL_PDB 0x82944678 (old: FUN_0066b640)
{
    void* m_vft;
    bhkNiCollisionObject_View2();
};

// @fnv 0x0066b640
// pdb: bhkCollisionObject::bhkCollisionObject | BSTreeNode.obj | debug, object-file gap fill, medium
bhkNiCollisionObject_View2::bhkNiCollisionObject_View2()
{
    bhkNiCollisionObject_Constructor(this);
    m_vft = &bhkCollisionObject_vftable;
}

class NiBinaryExtraData_View : public NiExtraData // src: EXE 0x0102e394 (old: FUN_00539f50)
{
  public:
    void Init(int iA, int iB);

    NiBinaryExtraData_View(int iA, int iB);
    virtual ~NiBinaryExtraData_View();
};

// @fnv 0x00539f50
// src: XBOX_RETAIL_PDB 0x82356098
// pdb: NiBinaryExtraData::NiBinaryExtraData | TESLand.obj | retail, call graph, medium
// pdb params: uiSize, pcBinaryData
NiBinaryExtraData_View::NiBinaryExtraData_View(int iA, int iB)
{
    Init(iA, iB);
}
