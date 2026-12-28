// src/havok/common/base/thread/criticalsection/win32/hkwin32criticalsection.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/thread/criticalsection/win32/hkwin32criticalsection.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include <windows.h>
struct hkCriticalSection
{
    CRITICAL_SECTION m_00;
    hkCriticalSection* hkCriticalSection_ctor(DWORD spinCount);
};

// @fnv 0x00cf6da0
// src: XBOX_RETAIL_PDB 0x00cf6da0
// pdb: hkCriticalSection::hkCriticalSection | hkWin32CriticalSection.obj | retail, call graph, high
// pdb params: spinCount
hkCriticalSection* hkCriticalSection::hkCriticalSection_ctor(DWORD spinCount)
{
    InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)this, spinCount);
    return this;
}
