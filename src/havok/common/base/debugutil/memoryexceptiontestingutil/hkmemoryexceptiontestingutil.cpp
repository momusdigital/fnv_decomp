// src/havok/common/base/debugutil/memoryexceptiontestingutil/hkmemoryexceptiontestingutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/debugutil/memoryexceptiontestingutil/hkmemoryexceptiontestingutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern int g_eOutOfMemoryState_01269200;
// @fnv 0x00d88040
// src: XBOX_PDB 0x00d88040
void __cdecl hkSetOutOfMemoryState(int value)
{
    g_eOutOfMemoryState_01269200 = value;
}
