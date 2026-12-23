// Declarations used by the player movement implementation.
#ifndef FNV_PLAYERMOVER_DECLS_H
#define FNV_PLAYERMOVER_DECLS_H

// pdb: class Animation, size 0x13c (here 0x1), 33 members
class Animation
{
  public:
    unsigned short Animation_GetGroup(int);
    bool GetMovementDelta(NiPoint3*, TESObjectREFR*, bool, bool);
    NiControllerSequence* GetControllerSequence(int);
    void BlendOut(int, bool);
};
extern PlayerCharacter* g_thePlayer;
#include "../../../../include/SETTING_VALUE.h"
#include "../../../../include/SettingT_GameSettingCollection_.h"
extern SettingT_GameSettingCollection_ fPCTurnAnimMinTime; // src: XBOX_RETAIL_PDB 0x830158fc (old: DAT_011cdf28)
namespace std {
float abs(float);
}
float cos(float);
#endif
