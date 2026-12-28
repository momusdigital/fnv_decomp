// bscore/bstimer.cpp: free functions (4 functions)

#include "../../include/GameTimerRecord.h"

// The engine tick-count helper lives outside this unit; the PC build resolves
unsigned int gm_GetTickCount();

// kernel32 tick count, reached directly through the import address table.
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

// Decrements the reference count and, when it reaches zero, records elapsed tick counts for two timestamps.
// @fnv 0x00aa5040
// src: XBOX_RETAIL_PDB 0x00aa5040
// pdb: BSTimer::Enable | BSTimer.obj | retail, object-file run extension, high
// pdb locals: itickCount
void GameTimerRecord::Enable()
{
    if (cDisableCounter)
    {
        if (--cDisableCounter == 0)
        {
            unsigned int uiTickCount = GetTickCount();
            iLastTime = uiTickCount - iLastTime;
            iFirstTime = uiTickCount - iFirstTime;
        }
    }
}

// @fnv 0x00771520
// src: XBOX_DEBUG_PDB 0x00771520
// pdb: BSTimer::Update | HUDMainMenu.obj | debug, call graph (shared callers), high
void GameTimerRecord::Update()
{
    Update(gm_GetTickCount());
}

extern float g_fGlobalTimeMultiplier;
extern float g_fTargetTimeMultiplier;

// @fnv 0x00aa4db0
// src: XBOX_DEBUG_PDB 0x00aa4db0
// pdb: BSTimer::SetGlobalTimeMultiplier | BSTimer.obj | debug, call graph, high
// pdb params: afMult, abNow
void GameTimerRecord::SetGlobalTimeMultiplier(float afMult, bool abNow)
{
    bool bUseGlobal = bUseGlobalTimeMultiplierTarget;
    if (bUseGlobal)
    {
        g_fTargetTimeMultiplier = afMult;
        if (abNow)
        {
            g_fGlobalTimeMultiplier = g_fTargetTimeMultiplier;
        }
    }
    else
    {
        g_fTargetTimeMultiplier = afMult;
        if (afMult == g_fGlobalTimeMultiplier)
        {
            return;
        }
        fDelta /= g_fGlobalTimeMultiplier;
        g_fGlobalTimeMultiplier = afMult;
        fDelta *= g_fGlobalTimeMultiplier;
    }
}

extern float g_fGlobalTimeMultiplier;
extern float g_fTargetTimeMultiplier;
extern float g_fTimeMultiplierRampRate;

// Moves g_fGlobalTimeMultiplier toward g_fTargetTimeMultiplier by a fraction of g_fTimeMultiplierRampRate, clamping so it does not overshoot the target.
// @fnv 0x00aa4e40
// src: XBOX_DEBUG_PDB 0x00aa4e40
// pdb: BSTimer::UpdateGlobalTimeMultiplier | BSTimer.obj | debug, object-file gap fill, medium
void GameTimerRecord::UpdateGlobalTimeMultiplier()
{
    if (g_fGlobalTimeMultiplier < g_fTargetTimeMultiplier)
    {
        g_fGlobalTimeMultiplier = (1.0f + g_fTimeMultiplierRampRate) * g_fGlobalTimeMultiplier;
        if (g_fGlobalTimeMultiplier > g_fTargetTimeMultiplier)
        {
            g_fGlobalTimeMultiplier = g_fTargetTimeMultiplier;
        }
    }
    else if (g_fGlobalTimeMultiplier > g_fTargetTimeMultiplier)
    {
        g_fGlobalTimeMultiplier = (1.0f - g_fTimeMultiplierRampRate) * g_fGlobalTimeMultiplier;
        if (g_fGlobalTimeMultiplier < g_fTargetTimeMultiplier)
        {
            g_fGlobalTimeMultiplier = g_fTargetTimeMultiplier;
        }
    }
}
