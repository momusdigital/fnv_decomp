// include/havok/hkpLinFrictionConstraintAtom.h: Generated from the Havok 7.1 reflection data in the PC exe.
// Reflected members at their exact offsets; unreflected bytes are padding. Size 0x8.
#ifndef FNV_HAVOK_HKPLINFRICTIONCONSTRAINTATOM_H
#define FNV_HAVOK_HKPLINFRICTIONCONSTRAINTATOM_H

#include "hkBase.h"
#include "hkpConstraintAtom.h"
#pragma pack(push, 1)
class hkpLinFrictionConstraintAtom : public hkpConstraintAtom
{
  public:
    hkUint8 m_bLimitEnabled;   // +0x2
    hkUint8 m_ucFrictionAxis;  // +0x3
    hkReal m_fFriction;        // +0x4
};
#pragma pack(pop)
typedef char fnv_hk_size_hkpLinFrictionConstraintAtom[(sizeof(hkpLinFrictionConstraintAtom) == 0x8) ? 1 : -1];
#endif
