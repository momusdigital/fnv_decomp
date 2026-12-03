#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif
// include/havok/hkpGenericConstraintDataSchemeConstraintInfo.h - generated from the Havok 7.1 reflection data in the PC exe (gen_havok_headers.py, 2026-10-17).
// Reflected members at their exact offsets; unreflected bytes are padding. Size 0x10.
#ifndef FNV_HAVOK_HKPGENERICCONSTRAINTDATASCHEMECONSTRAINTINFO_H
#define FNV_HAVOK_HKPGENERICCONSTRAINTDATASCHEMECONSTRAINTINFO_H

#include "hkBase.h"
#include "../hkpConstraintInfo.h"
typedef hkpConstraintInfo hkpGenericConstraintDataSchemeConstraintInfo;
#pragma pack(push, 1)

#pragma pack(pop)
typedef char fnv_hk_size_hkpGenericConstraintDataSchemeConstraintInfo
    [(sizeof(hkpGenericConstraintDataSchemeConstraintInfo) == 0x10) ? 1 : FNV_LAYOUT_FAIL];
#endif
