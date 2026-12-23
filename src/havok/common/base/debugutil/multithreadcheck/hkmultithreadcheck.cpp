
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/debugutil/multithreadcheck/hkmultithreadcheck.cpp

#include "havok/hkMultiThreadCheck.h"

class hkMultiThreadCheck_View2 // src: XBOX_RETAIL_PDB 0x829d18e0 (old: FUN_00cf6d20_Class)
{
  public:
    void hkMultiThreadCheck_disableChecks();
};

// @fnv 0x00cf6d20
// src: XBOX_PDB 0x00cf6d20
void hkMultiThreadCheck_View2::hkMultiThreadCheck_disableChecks()
{
    *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 4) |= 0x8000;
}
