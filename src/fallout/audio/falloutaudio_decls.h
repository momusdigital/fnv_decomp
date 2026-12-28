#include "../../../include/Interface.h"
// Local audio helpers and globals.
#ifndef FALLOUTAUDIO_DECLS_H
#define FALLOUTAUDIO_DECLS_H

#include <stddef.h>
#include "../../../include/ENUM_FORM_ID.h"

#include "../../../include/SETTING_VALUE.h"
#include "../../../include/SettingT_GameSettingCollection_.h"

struct RegionSound
{
    TESSound* sound;
    unsigned int weatherFlags;
    unsigned int chance;
};

// pdb: class SkySound, size 0x1c (here 0xc), 5 members
class SkySound : public BSSoundHandle
{
  public:
    ~SkySound();
};

class RegionDataList
{
  public:
    TESRegionData* Find(int);
};

struct RegionSoundSource
{
    NiAVObject* region;
    TESRegionData* data;
};
struct RegionSoundOffset
{
    float y;
    float x;
};

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
class TaskQueueInterface
{
  public:
    static void CopyStringToBuffer(char*, unsigned int, const char*);
};

// pdb: class FalloutAudio, size 0x1, 0 members
class FalloutAudio // src: XBOX_RETAIL_PDB 0x0082d280 (first retail link of 6 high-tier links to its methods; old: SoundPlaybackManager)
{
  public:
    static void UpdateRegionSounds();
    static bool ResolveSoundName(const char*, char*, unsigned int*, void**);
    static void ClearAcousticSpace(BGSAcousticSpace*);
    static bool SoundDistanceTest(TESSound*, NiPoint3, float);
    static void LoadGame(BGSLoadGameBuffer*);
    static void SetAcousticSpace(BGSAcousticSpace*);
    static void ImpactMixer_InitFootsteps();
    static void InitializeSlots();
};
namespace std {
float abs(float);
int abs(int);
}
unsigned int DialogueRandom();
bool RandomBoolean(float);
void* __cdecl operator new(size_t);
void __cdecl operator delete(void*);
extern TESDataHandler* g_dataHandler;
extern PlayerCharacter* g_thePlayer;
extern TES* g_TES;
extern bool g_bRegionSoundsUpdateFlag, g_bAcousticSpaceLocked, g_bRegionSoundFlagA, g_bRegionSoundsChanged;
extern TESSound* g_pNoActivationSound;
extern unsigned int g_uiRegionSoundState;
extern BGSAcousticSpace* g_pCurrentAcousticSpace;
extern BGSAcousticSpace* g_pPendingAcousticSpace;
extern int g_iLastRegionSoundTimeMs;
extern SettingT_GameSettingCollection_ fASFadeStartTime, fASFadeInTime, fASFadeOutTime, fRegionLoopFadeInTime, fRegionLoopFadeOutTime;
extern SettingT_GameSettingCollection_ fDawnTime, fDayTime, fDuskTime, fNightTime;
extern BSSoundHandle g_kUnderwaterSoundHandle, g_kAcousticSpaceSoundHandle;
extern NiTPointerMap<unsigned int, BSSoundHandle*> g_kRegionLoopSoundMap;

int Warning(const char*, ...);
extern bool g_ucWeatherSoundOddsScale;
#endif
