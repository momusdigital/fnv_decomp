// src/havok/common/base/system/stopwatch/hksystemclock_o2_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/system/stopwatch/hksystemclock.cpp

__declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* lpPerformanceCount);
__declspec(dllimport) int __stdcall QueryPerformanceFrequency(__int64* lpFrequency);

extern double DAT_0106b798;

struct Obj
{
    virtual long long v0();
    virtual long long v1();
    virtual long long v2();
    virtual long long GetCounter();
    unsigned __int64 hkWindowsSystemClock_getTicksPerSecond();
};

unsigned __int64 g_freq;

// @fnv 0x00dd8e20
// src: HAVOK_LIB 0x00dd8e20
// pdb: hkWindowsSystemClock::getTicksPerSecond | hkSystemClock.obj | retail, upstream name already matches, high
// pdb locals: qticks2, qticks, x
unsigned __int64 Obj::hkWindowsSystemClock_getTicksPerSecond()
{
    if (g_freq != 0)
        return g_freq;

    double best = DAT_0106b798;
    int count = 10;
    while (count != 0)
    {
        long long t1 = this->GetCounter();
        __int64 q1;
        QueryPerformanceCounter(&q1);
        volatile int busy = 1;
        for (int i = 0x1388; i != 0; --i)
        {
            busy = busy * busy + busy;
        }
        long long t2 = this->GetCounter();
        __int64 q2;
        QueryPerformanceCounter(&q2);
        QueryPerformanceFrequency((__int64*)&g_freq);

        unsigned __int64 num = (unsigned __int64)(t2 - t1);
        unsigned __int64 den = (unsigned __int64)(q2 - q1);
        double ratio = (double)num / (double)den;
        if (best > ratio)
            best = ratio;
        --count;
    }
    g_freq = (unsigned __int64)(best * (double)g_freq);
    return g_freq;
}
