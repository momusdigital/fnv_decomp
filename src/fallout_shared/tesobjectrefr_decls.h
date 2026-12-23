#include "../../include/SettingT.h"
#include "../../include/SETTING_VALUE.h"
// fallout_shared/tesobjectrefr_decls.h: declares TESObjectREFR, DurationData
#include "../../include/TESObjectREFR.h"
#ifndef FNV_TESOBJECTREFR_DECLS_H
#define FNV_TESOBJECTREFR_DECLS_H

// Private declarations for fallout_shared/tesobjectrefr.cpp (unit army-glm-5257).
// Signatures follow the canonical bindings from IDENTITIES.md / lookup sym;
// layouts here are minimal and private to this translation unit.



class GameSettingCollection;

extern SettingT<GameSettingCollection> BSAudio_fDialogMinDistance; // src: XBOX_RETAIL_PDB 0x830327c4 (old: DAT_011f6da8)
extern SettingT<GameSettingCollection> BSAudio_fDialogMaxDistance; // src: XBOX_RETAIL_PDB 0x830327d0 (old: DAT_011f6db4)

class GlobalObject_00559cc0
{
  public:
    bool RemoveAt(unsigned int);
};
extern GlobalObject_00559cc0 CheckWithinMultiBoundTask_AttachMap; // src: XBOX_RETAIL_PDB 0x83003fc4 (old: g_011ca304)

class DecalData_View // src: XBOX_RETAIL_PDB 0x823ac398 (old: GlobalObject_00593240)
{
  public:
    char storage[4];
};
extern DecalData_View DecalData_DefaultDecalData; // src: XBOX_RETAIL_PDB 0x83004d50 (confidence: medium) (old: g_011ca8b4)

class MemoryLevelManager_View // src: XBOX_DEBUG_PDB 0x82bcc730 (old: GlobalObject_00878030)
{
  public:
    char storage[4];
};
extern MemoryLevelManager_View g_011deffc;

class GarbageCollectorUpdateState;

class BGSEncounterZone;
extern BGSEncounterZone* BGSEncounterZone_pNoZone; // src: XBOX_RETAIL_PDB 0x8306957c (confidence: medium) (old: DAT_011c9520)
extern unsigned char DAT_011c7a58;
extern unsigned char FalloutRadio_bWasInInterior; // src: XBOX_RETAIL_PDB 0x830766d5 (confidence: medium) (old: DAT_011dd435)


class DurationData
{
  public:
    char month;  // +0x0
    int PackageLocation_GetLocType();
};

#endif
