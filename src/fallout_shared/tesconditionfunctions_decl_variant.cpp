
// src/fallout_shared/tesconditionfunctions_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../include/Actor.h"
#include "../../include/TESWorldSpace.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESObjectCELL.h"
class PlayerCharacter;
extern PlayerCharacter* g_thePlayer;
struct PlayerCharacterMovingStateView
{
    unsigned char padding[0x20c];
    unsigned char movingIntoNewSpace;
};
bool __cdecl Script_IsEssentialConditionFunction(TESObjectREFR* reference, void* apParam1, void* apParam2, double& afReturnValue);
bool __cdecl IsPlayerEnteringSpaceConditionFunction(TESObjectREFR* reference, void* arg1, void* arg2, double& result);
bool Script_GetHitLocationConditionFunction(TESObjectREFR* apRefObject, void* apParam1, void* apParam2, double& afReturnValue);

extern __declspec(thread) bool g_bShowConditionDebug;
void __cdecl DebugLog(char const*, ...);
// @fnv 0x0059c010
// src: XBOX_PDB 0x0059c010
// pdb: Script::GetInZoneConditionFunction | TESConditionFunctions.obj | retail, string-set bridge, high
// pdb params: apRefObject, apParam1, apParam2, afReturnValue
// pdb locals: pzone, pcell, prefzone, pworld
bool __cdecl Script_GetInZoneConditionFunction(TESObjectREFR* apRefObject, void* apParam1, void* apParam2, double& afReturnValue)
{
    afReturnValue = 0.0;
    void* zone = apParam1;
    if (apRefObject && zone)
    {
        void* found = 0;
        TESObjectCELL* cell = apRefObject->GetParentCell();
        if (cell)
            found = cell->TESObjectCELL_GetEncounterZone();
        if (!found)
        {
            TESWorldSpace* world = apRefObject->TESObjectREFR_GetWorldSpace();
            if (world)
                found = world->GetFieldD0();
        }
        if (found == zone)
            afReturnValue = 1.0;
    }
    if (g_bShowConditionDebug)
        DebugLog("GetInZone >> %0.2f", afReturnValue);
    return true;
}
