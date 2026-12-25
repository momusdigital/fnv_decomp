// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/debugutil/memoryexceptiontestingutil/hkmemoryexceptiontestingutil.cpp

extern int DAT_01269200;
// @fnv 0x00d88040
// src: XBOX_PDB 0x00d88040
void __cdecl hkSetOutOfMemoryState(int value)
{
    DAT_01269200 = value;
}
