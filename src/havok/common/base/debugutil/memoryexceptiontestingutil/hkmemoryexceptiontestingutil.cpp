// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/debugutil/memoryexceptiontestingutil/hkmemoryexceptiontestingutil.cpp

extern int hkOutOfMemoryState; // src: XBOX_RETAIL_PDB 0x830ff804 (old: DAT_01269200)
// @fnv 0x00d88040
// src: XBOX_PDB 0x00d88040
void __cdecl hkSetOutOfMemoryState(int value)
{
    hkOutOfMemoryState = value;
}
