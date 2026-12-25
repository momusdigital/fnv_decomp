// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/thread/criticalsection/win32/hkwin32criticalsection.cpp

#include <windows.h>
struct FUN_00cf6da0_cls
{
    CRITICAL_SECTION m_00;
    FUN_00cf6da0_cls* hkCriticalSection_ctor(DWORD spinCount);
};

// @fnv 0x00cf6da0
// src: XBOX_RETAIL_PDB 0x00cf6da0
// pdb: hkCriticalSection::hkCriticalSection | hkWin32CriticalSection.obj | retail, call graph, high
// pdb params: spinCount
FUN_00cf6da0_cls* FUN_00cf6da0_cls::hkCriticalSection_ctor(DWORD spinCount)
{
    InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)this, spinCount);
    return this;
}
