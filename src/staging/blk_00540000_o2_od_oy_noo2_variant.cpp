
// src/staging/blk_00540000_o2_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00540000_o2.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"
#include "../../include/hkVector4.h"

class NiPoint3;

hkVector4& NI2HK(hkVector4& arhkTran, const NiPoint3& arNiTran);

class bhkWorldM_View2 // src: XBOX_RETAIL_PDB 0x82969050 (old: Obj554720)
{
  public:
    void bhkWorldM_CheckForMove(const hkVector4& arPos);
    void bhkWorldM_NiCheckForMove(const NiPoint3& pt);
};

// Preserve the original stack cookie with the shared vector's constructor.
#pragma strict_gs_check(push, on)
// @fnv 0x00554720
// src: COMMUNITY 0x00554720
// pdb: bhkWorldM::CheckForMove | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: arPos
// pdb locals: pos
void bhkWorldM_View2::bhkWorldM_NiCheckForMove(const NiPoint3& pt)
{
    hkVector4 v;
    bhkWorldM_CheckForMove(NI2HK(v, pt));
}
#pragma strict_gs_check(pop)
