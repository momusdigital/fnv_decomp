#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif
// include/havok/hkpDefaultConvexListFilter.h - generated from the Havok 7.1 reflection data in the PC exe (gen_havok_headers.py, 2026-10-17).
// Reflected members at their exact offsets; unreflected bytes are padding. Size 0x8.
#ifndef FNV_HAVOK_HKPDEFAULTCONVEXLISTFILTER_H
#define FNV_HAVOK_HKPDEFAULTCONVEXLISTFILTER_H
#include "hkBase.h"
#include "hkpConvexListFilter.h"
#pragma pack(push, 1)
// pdb: class hkpDefaultConvexListFilter, size 0x8, bases: hkpConvexListFilter, 0 members
class hkpDefaultConvexListFilter : public hkpConvexListFilter
{
  public:
};
#pragma pack(pop)
typedef char fnv_hk_size_hkpDefaultConvexListFilter[(sizeof(hkpDefaultConvexListFilter) == 0x8) ? 1 : FNV_LAYOUT_FAIL];
#endif
