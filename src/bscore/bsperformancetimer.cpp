// bscore/bsperformancetimer.cpp: PerformanceTimerManager (3 functions)

#include "bsperformancetimer_decls.h"
// @fnv 0x0045d260
PerformanceMeasurement* PerformanceTimerManager::Register(char*, char*, bool, bool)
{
    return reinterpret_cast<PerformanceMeasurement*>(this);
}
// @fnv 0x007005d0
// pdb: FaderManager::FaderManager | FaderManager.obj | retail, object-file run extension, low
// pdb locals: n
PerformanceTimerManager* PerformanceTimerManager::BeginFrame()
{
    m_ppMeasurements = 0;
    m_iTimerCount = 0;
    for (int i = 0; i < 3; ++i)
    {
        g_akPerformanceTimerFrames[i].active = false;
        g_akPerformanceTimerFrames[i].count = 0;
        g_akPerformanceTimerFrames[i].time = 0.0f;
        g_akPerformanceTimerFrames[i].object = 0;
    }
    return this;
}

void* __cdecl operator new(unsigned int);

struct ConstructSteamAPICallbacks_Class
{
    ConstructSteamAPICallbacks_Class();
    char pad[0x44];
};

extern ConstructSteamAPICallbacks_Class* g_pSteamAPICallbacks;

// Returns the global ConstructSteamAPICallbacks_Class instance, constructing it with new if it has not been created yet.
// @fnv 0x006ff580
// src: COMMUNITY 0x006ff580
ConstructSteamAPICallbacks_Class* __cdecl SteamAPICallbacks_GetSingleton()
{
    if (!g_pSteamAPICallbacks)
        g_pSteamAPICallbacks = new ConstructSteamAPICallbacks_Class;
    return g_pSteamAPICallbacks;
}
