// Sandbox animation APIs not yet provided by the shared headers.
#ifndef SANDBOXPACKAGE_IDLE_H
#define SANDBOXPACKAGE_IDLE_H

#include "../../../include/Actor.h"
#include "../../../include/PlayerCharacter.h"
#include "../../../include/SettingT_GameSettingCollection_.h"
#include "sandboxpackage.h"
#include "../../../include/BaseProcess.h"  // not src/fallout/ai/BaseProcess.h (a body file that reaches layout_support.h)
#include "../../../include/TimeoutTimer.h"

// pdb: class Animation, size 0x13c (here 0x1), 33 members
class Animation
{
  public:
    bool IsSequenceActive();
    BSAnimGroupSequence* GetPlayingSequence();
};

extern SettingT_GameSettingCollection_ iAIDistanceRadiusMinLocation;
extern TESBoundObject* g_pAlternateCombatMarker;
extern TESBoundObject* g_pCombatMarker_011ca248;
extern const float kFloat_20_01017868;
extern float kFloat_90_010249d8;
float AiFormulas_ComputeRandomSandboxSubProcessDuration(void*, SANDBOX_PROCEDURE);
#endif
