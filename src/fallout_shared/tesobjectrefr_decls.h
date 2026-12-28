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

extern SettingT<GameSettingCollection> fDialogMinDistance;
extern SettingT<GameSettingCollection> fDialogMaxDistance;

class NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_GlobalObject
{
  public:
    bool RemoveAt(unsigned int);
};
extern NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_GlobalObject g_kPendingMultiBoundRefMap;

class ConstructDecalData_GlobalObject
{
  public:
    char storage[4];
};
extern ConstructDecalData_GlobalObject g_kDefaultDecalData;

class MemoryLevelManager_GlobalObject
{
  public:
    char storage[4];
};
extern MemoryLevelManager_GlobalObject g_kMemoryLevelManager;

class GarbageCollectorUpdateState;

class BGSEncounterZone;
extern BGSEncounterZone* ms_pDefaultEncounterZone_011c9520;
extern unsigned char waterOverride;
extern unsigned char g_bRadioCellInitialized;


class DurationData
{
  public:
    char month;  // +0x0
    int PackageLocation_GetLocType();
};

#endif
