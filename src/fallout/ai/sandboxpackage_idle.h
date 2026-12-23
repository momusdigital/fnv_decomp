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

extern SettingT_GameSettingCollection_ iAIDistanceRadiusMinLocation; // src: XBOX_RETAIL_PDB 0x83015770 (old: g_011cde98)
extern TESBoundObject* pXMarker; // src: XBOX_RETAIL_PDB 0x8306a328 (old: DAT_011ca244)
extern TESBoundObject* pXMarkerHeading; // src: XBOX_RETAIL_PDB 0x8306a32c (old: DAT_011ca248)
extern const float runtimeFloatSettingDefault94;
extern float DAT_010249d8;
float AiFormulas_ComputeRandomSandboxSubProcessDuration(void*, SANDBOX_PROCEDURE);
#endif
