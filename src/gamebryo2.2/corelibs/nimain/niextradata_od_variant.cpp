
// src/gamebryo2.2/corelibs/nimain/niextradata_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../../include/NiAccumulator.h"
#include "../../../../include/NiBinaryExtraData.h"
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiExtraData.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiStream.h"

#include "niextradata_packet.h"

extern "C" void* __fastcall NiRTTI_UpdateState_00c6b910(void*);
extern void* DAT_0103046c;

struct FUN_0066b640
{
    void* m_vft;
    FUN_0066b640();
};

// @fnv 0x0066b640
// pdb: bhkCollisionObject::bhkCollisionObject | BSTreeNode.obj | debug, object-file gap fill, medium
FUN_0066b640::FUN_0066b640()
{
    NiRTTI_UpdateState_00c6b910(this);
    m_vft = &DAT_0103046c;
}

class FUN_00539f50 : public NiExtraData
{
  public:
    void Init(int iA, int iB);

    FUN_00539f50(int iA, int iB);
    virtual ~FUN_00539f50();
};

// @fnv 0x00539f50
// pdb: NiBinaryExtraData::NiBinaryExtraData | TESLand.obj | retail, call graph, medium
// pdb params: uiSize, pcBinaryData
FUN_00539f50::FUN_00539f50(int iA, int iB)
{
    Init(iA, iB);
}
