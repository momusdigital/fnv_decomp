// bssystemutilities/console/bsnetworksystemutility_console.cpp: NetworkSystemUtility (4 functions)

#include "bsnetworksystemutility_console_decls.h"
// @fnv 0x00af2d70
void NetworkSystemUtility::RegisterCallback(void(__cdecl* callback)(NetEvent, unsigned int))
{
    m_callback = callback;
    if (callback)
        callback(NetworkStatusChanged, m_bSteamRunning != 0);
}
// @fnv 0x00af2c90
// pdb: BSAwardsSystemUtility::Initialize | BSAwardsSystemUtility_Xenon.obj | retail, call graph, low
// pdb note: debug build links it to BSNetworkSystemUtility::QInstance
NetworkSystemUtility& NetworkSystemUtility::GetRandomGenerator()
{
    if (!g_pNetworkSystemUtility)
        g_pNetworkSystemUtility = new NetworkSystemUtility;
    return *g_pNetworkSystemUtility;
}

// @fnv 0x00af2d40
// src: XBOX_DEBUG_PDB 0x00af2d40
// pdb: BSNetworkSystemUtility::BSNetworkSystemUtility | BSNetworkSystemUtility_Xenon.obj | debug, upstream name already matches, high
void* __fastcall BSNetworkSystemUtility_BSNetworkSystemUtility(void* pThis)
{
    *(bool*)pThis = false;
    *((void**)pThis + 1) = 0;
    return pThis;
}

struct DoNothingInNetworkUtility_Class
{
    void nullsub_327();
};
// @fnv 0x00af2d60
// src: GUESS 0x00af2d60 (confidence: low)
void DoNothingInNetworkUtility_Class::nullsub_327()
{}
