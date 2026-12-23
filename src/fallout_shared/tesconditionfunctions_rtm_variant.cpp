
// src/fallout_shared/tesconditionfunctions_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../include/Actor.h"
extern PlayerCharacter* g_thePlayer;
struct PlayerCharacterMovingStateView
{
    unsigned char padding[0x20c];
    unsigned char movingIntoNewSpace;
};
bool __cdecl Script_IsEssentialConditionFunction(TESObjectREFR* reference, void* apParam1, void* apParam2, double& afReturnValue);
bool __cdecl IsPlayerEnteringSpaceConditionFunction(TESObjectREFR* reference, void* arg1, void* arg2, double& result);
bool Script_GetHitLocationConditionFunction(TESObjectREFR* apRefObject, void* apParam1, void* apParam2, double& afReturnValue);

namespace s59e490 {

extern __declspec(thread) bool tls_bEchoConsole;

void Interface_PrintLine(const char* pcFormat, ...);

struct Quest
{
    bool TESQuest_IsStageDone(unsigned char ucStage);
};

static const char s_szGetStageDoneFormat[] = "GetStageDone >> %0.2f";

// @fnv 0x0059e490
// src: XBOX_PDB 0x0059e490
// pdb: Script::GetStageDoneConditionFunction | TESConditionFunctions.obj | retail, string-set bridge, high
// pdb params: apRefObject, apParam1, apParam2, afReturnValue
// pdb locals: iIndex, pQuest
bool Script_GetStageDoneConditionFunction(void* apRefObject, Quest* apParam1, unsigned int apParam2, double* afReturnValue)
{
    Quest* pkQuest;
    unsigned int uiStageIndex;

    *afReturnValue = 0.0;
    pkQuest = apParam1 ? apParam1 : 0;
    uiStageIndex = apParam2;
    if (pkQuest && pkQuest->TESQuest_IsStageDone((unsigned char)uiStageIndex))
        *afReturnValue = 1.0;
    if (tls_bEchoConsole)
        Interface_PrintLine(s_szGetStageDoneFormat, *afReturnValue);
    return true;
}

}
