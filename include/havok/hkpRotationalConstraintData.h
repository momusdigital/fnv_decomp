#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif
// include/havok/hkpRotationalConstraintData.h - generated from the Havok 7.1 reflection data in the PC exe (gen_havok_headers.py, 2026-10-17).
// Reflected members at their exact offsets; unreflected bytes are padding. Size 0x90.
#ifndef FNV_HAVOK_HKPROTATIONALCONSTRAINTDATA_H
#define FNV_HAVOK_HKPROTATIONALCONSTRAINTDATA_H

#include "hkBase.h"
#include "hkpConstraintData.h"
#include "hkpRotationalConstraintDataAtoms.h"
#pragma pack(push, 1)
// pdb: class hkpRotationalConstraintData, size 0x90, bases: hkpConstraintData, 1 members
class hkpRotationalConstraintData : public hkpConstraintData
{
  public:
    char padC[0x4];
    hkpRotationalConstraintDataAtoms m_atoms;  // +0x10 // src: XBOX_RETAIL_PDB +0x10 (old: m_kBridgeAtoms)
};
#pragma pack(pop)
typedef char fnv_hk_size_hkpRotationalConstraintData[(sizeof(hkpRotationalConstraintData) == 0x90) ? 1 : FNV_LAYOUT_FAIL];
#endif
