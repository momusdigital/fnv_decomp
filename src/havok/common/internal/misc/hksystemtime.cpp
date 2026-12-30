// Xbox 360 source path: d:/build/20091222_000100_aianbecldeph/source/common/internal/misc/hksystemtime.cpp

extern "C" __int64 __cdecl __time64(__int64*);

// @fnv 0x00e29910
// src: GUESS 0x00e29910 (confidence: medium)
int Hksystemtime_Time64_Thunk(void)
{
    return (int)__time64(0);
}
