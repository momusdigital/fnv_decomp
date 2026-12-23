// fallout/audio/falloutaudiomedia.cpp: FalloutAudioMedia, FAMThread (30 functions)

#include "../../../include/ActorTaskManager.h"
#include "../../../include/BGSMusicType.h"
#include "../../../include/FORenderedMenu.h"
#include "../../../include/StartMenu.h"
#include "../../../include/TESLandTexture.h"
#include "falloutaudiomedia_decls.h"
#include "../../../include/BSAudio.h"
#include "../../../include/BSFile.h"
#include "../../../include/BSThread.h"
#include "../../../include/MediaLocationController.h"
#include "../../../include/MediaSet.h"
#include "../../../include/SETTING_VALUE.h"

// @fnv 0x008304a0
// pdb: FalloutAudioMedia::MediaClose | FalloutAudioMedia.obj | retail, call graph (shared callers), medium
void FalloutAudioMedia::BeginMediaUpdate()
{
    GetCurrentThreadId();
    StartMenu::FalloutAudioMedia_MediaClear();
    FalloutAudioMedia_MediaAccessLeave();
}

// @fnv 0x008304c0
// pdb: FalloutAudioMedia::MediaPlay | FalloutAudioMedia.obj | retail, call graph, high
void FalloutAudioMedia::EndMediaUpdate()
{
    GetCurrentThreadId();
    FalloutAudioMedia_cMediaAFlags &= ~2;
    FalloutAudioMedia_cMediaBFlags &= ~2;
    FalloutAudioMedia_MediaAccessLeave();
}

// @fnv 0x00830010
void FalloutAudioMedia::PlayMedia(BGSMusicType* musicType)
{
    if (musicType)
        PlayMedia(MEDIATYPE_MEDIA_SPECIAL, musicType->GetRandomEntry(), 1000, musicType->GetLooping(), false,
                  musicType->GetAttenuation(), 0);
}

// @fnv 0x00830680
// pdb: FalloutAudioMedia::MediaFadeOut | FalloutAudioMedia.obj | retail, object-file gap fill, high
// pdb params: aiFadeTime, aeType
// pdb locals: ticks
void FalloutAudioMedia::FadeOutMedia(int aiFadeTime, MEDIATYPE aeType)
{
    GetCurrentThreadId();
    unsigned int currentTime = ((FORenderedMenu*)TESLandTexture::GetSoundSystem())->GetCurrentTimeMilliseconds();
    if (FalloutAudioMedia_eMediaAType == aeType || aeType == 0)
    {
        if ((FalloutAudioMedia_cMediaAFlags & 8) == 0)
        {
            FalloutAudioMedia_cMediaAFlags |= 0x18;
            DAT_011dd304 = DAT_011dd300;
            DAT_011dd308 = 0.0f;
            DAT_011dd328 = aiFadeTime;
            DAT_011dd32c = currentTime + DAT_011dd328;
        }
    }
    if (FalloutAudioMedia_eMediaBType == aeType || aeType == 0)
    {
        if ((FalloutAudioMedia_cMediaBFlags & 8) == 0)
        {
            FalloutAudioMedia_cMediaBFlags |= 0x18;
            DAT_011dd33c = DAT_011dd338;
            DAT_011dd340 = 0.0f;
            DAT_011dd35c = aiFadeTime;
            DAT_011dd360 = currentTime + DAT_011dd35c;
        }
    }
    FalloutAudioMedia_MediaAccessLeave();
}

namespace fnv_anon_falloutaudiomedia {}
using namespace fnv_anon_falloutaudiomedia;
namespace fnv_anon_falloutaudiomedia {
// @fnv 0x0082f7b0
// src: XBOX_RETAIL_PDB 0x825e3fc0
// pdb: `anonymous namespace'::FAMThread::ThreadProc | FalloutAudioMedia.obj | retail, vtable slot, high
unsigned int FAMThread::ThreadProc()
{
    state |= 2;
    while (state & 1)
    {
        WaitForThread();
        EnsureArenaAllocated(&event);
        if (state & 1)
            FalloutAudioMedia_ThreadProc(&threadID);
    }
    state &= ~2;
    DoThreadShutdown(&event);
    return 0;
}
}

// Checks whether either radio state is active or a flag is set, stores the result in state.result, calls FUN_00830490 and returns it.
// @fnv 0x00830ad0
// pdb: FalloutAudioMedia::MediaIsRadio | FalloutAudioMedia.obj | retail, call graph (shared callers), high
// pdb locals: ret
char FalloutAudioMedia::IsRadioPlaying()
{
    struct RadioState
    {
        int isRadio;
        char padding0;
        char padding1;
        char padding2;
        char result;
    } state;

    GetCurrentThreadId();
    if (!((FalloutAudioMedia_uiMediaAID != 0 && FalloutAudioMedia_eMediaAType == 7) || (FalloutAudioMedia_uiMediaBID != 0 && FalloutAudioMedia_eMediaBType == 7) || FalloutAudioMedia_bRadioOn != 0))
        state.isRadio = 0;
    else
        state.isRadio = 1;
    state.result = (char)state.isRadio;
    FalloutAudioMedia_MediaAccessLeave();
    return state.result;
}

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle,
                                                                             unsigned long dwMilliseconds);

namespace fnv_anon_falloutaudiomedia {}
using namespace fnv_anon_falloutaudiomedia;
namespace fnv_anon_falloutaudiomedia {
// @fnv 0x0082f790
// pdb: `anonymous namespace'::FAMThread::Wait | FalloutAudioMedia.obj | debug, call graph, medium
void FAMThread::WaitForThread()
{
    WaitForSingleObject(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x30), 0xFFFFFFFF);
}
}

// @fnv 0x0082f7b0
// src: XBOX_RETAIL_PDB 0x825e3fc0
// pdb: `anonymous namespace'::FAMThread::ThreadProc | FalloutAudioMedia.obj | retail, vtable slot, high
unsigned int __fastcall FAMThread_ThreadProc(FAMThread* pThis)
{
    pThis->state |= 2;
    while (pThis->state & 1)
    {
        pThis->WaitForThread();
        EnsureArenaAllocated(&pThis->event);
        if (pThis->state & 1)
            FalloutAudioMedia_ThreadProc(&pThis->threadID);
    }
    pThis->state &= ~2;
    DoThreadShutdown(&pThis->event);
    return 0;
}


#include "../../../include/SettingT_GameSettingCollection_.h"


extern SettingT_GameSettingCollection_ FalloutAudio_fMainMenuMusicVolume; // src: XBOX_RETAIL_PDB 0x830279d4 (old: g_011dd084)
extern double DAT_01073490;
extern double g_d100;
extern float DAT_0107cc20;
extern double _gModifierZero;
extern double DAT_01032980;
extern float const fMsTriangleCountBudgetCap_arg1;

float __cdecl log_0082ffd0(float);
float __cdecl crt_pow(float, float);

// Computes a volume from the media type's setting or BSAudio value, applies attenuation and dB clamping, then scales by the BSAudio factor and clamps the result.
// @fnv 0x0082fec0
// src: XBOX_RETAIL_PDB 0x825e2078
// pdb: FalloutAudioMedia::MediaVolume | FalloutAudioMedia.obj | debug, call graph, medium
// pdb params: aeMediaType, attenuation
// pdb locals: volmdb, vol
float __cdecl FalloutAudioMedia_MediaVolume(int aeMediaType, float attenuation)
{
    float vol = 0.0f;
    float fVolumeDb;

    if (aeMediaType == 8)
    {
        vol = FalloutAudio_fMainMenuMusicVolume.Float()->f;
    }
    else if (aeMediaType == 7)
    {
        vol = ((BSAudio*)TESLandTexture::GetSoundSystem())->GetMusicVolume();
    }
    else
    {
        vol = ((BSAudio*)TESLandTexture::GetSoundSystem())->GetEffectVolume();
    }

    fVolumeDb = (float)(log_0082ffd0(vol) * DAT_01073490 + attenuation * g_d100);
    if (fVolumeDb < -10000.0)
        fVolumeDb = DAT_0107cc20;
    else if (fVolumeDb > _gModifierZero)
        fVolumeDb = 0.0f;

    vol = crt_pow(10.0f, (float)(fVolumeDb / DAT_01073490));
    vol = ((BSAudio*)TESLandTexture::GetSoundSystem())->GetMasterVolume() * vol;

    if (vol < DAT_01032980)
        vol = fMsTriangleCountBudgetCap_arg1;
    else if (vol > g_d100)
        vol = 100.0f;

    return vol;
}

float __cdecl Falloutaudiomedia_ForwardCall_0082fff0(float);

// @fnv 0x0082ffd0
// src: COMMUNITY 0x0082ffd0
float log_0082ffd0(float _X)
{
    return Falloutaudiomedia_ForwardCall_0082fff0(_X);
}

double __cdecl FUN_00ecbc80(double);

// @fnv 0x0082fff0
// src: GUESS 0x0082fff0 (confidence: low)
float __cdecl Falloutaudiomedia_ForwardCall_0082fff0(float value)
{
    return static_cast<float>(FUN_00ecbc80(value));
}

// If aiMusicType is non-null, plays it as music media using its random entry, FUN_00830050 and FUN_00830080 values.
// @fnv 0x00830010
void __cdecl PlayMusicType(BGSMusicType* aiMusicType)
{
    if (aiMusicType)
        FalloutAudioMedia::PlayMedia(MEDIATYPE_MEDIA_SPECIAL, aiMusicType->GetRandomEntry(), 1000, aiMusicType->GetLooping(),
                                     false, aiMusicType->GetAttenuation(), 0);
}

// Returns true if the float at offset 0x24 is greater than zero.
// @fnv 0x00830050
// src: COMMUNITY 0x00830050
bool BGSMusicType::GetLooping()
{
    return fAttenuation > 0.0f ? true : false;
}

// Returns the float at offset 0x24 negated when it is greater than zero, otherwise returns it unchanged.
// @fnv 0x00830080
// src: COMMUNITY 0x00830080
float BGSMusicType::GetAttenuation()
{
    return (fAttenuation > 0.0)
               ? -fAttenuation
               : fAttenuation;
}

extern ActorTaskManager g_011dd3d8;

// @fnv 0x00830470
// src: XBOX_PDB 0x00830470
// pdb: FalloutAudioMedia::MediaAccessEnter | DebugTextMedia.obj | debug, upstream name already matches, high
void FalloutAudioMedia_MediaAccessEnter()
{
    g_011dd3d8.QueryPerformanceCounter(0);
}

extern char FalloutAudioMedia_bMediaMenuPaused; // src: XBOX_RETAIL_PDB 0x8307655a (old: DAT_011dd312)

// @fnv 0x00830660
// src: XBOX_PDB 0x00830660
// pdb: FalloutAudioMedia::MediaMenuUnPause | FalloutAudioMedia.obj | retail, upstream name already matches, high
void FalloutAudioMedia_MediaMenuUnPause()
{
    GetCurrentThreadId();
    FalloutAudioMedia_bMediaMenuPaused = 0;
    FalloutAudioMedia_MediaAccessLeave();
}

// @fnv 0x00830680
// pdb: FalloutAudioMedia::MediaFadeOut | FalloutAudioMedia.obj | retail, object-file gap fill, high
// pdb params: aiFadeTime, aeType
// pdb locals: ticks
void __cdecl StartFade(int aiFadeTime, int aeType)
{
    GetCurrentThreadId();
    unsigned int ticks =
        reinterpret_cast<FORenderedMenu*>(TESLandTexture::GetSoundSystem())->GetCurrentTimeMilliseconds();
    if ((FalloutAudioMedia_eMediaAType == aeType || aeType == 0) && !(FalloutAudioMedia_cMediaAFlags & 8))
    {
        FalloutAudioMedia_cMediaAFlags |= 0x18;
        DAT_011dd304 = DAT_011dd300;
        DAT_011dd308 = 0.0f;
        DAT_011dd328 = aiFadeTime;
        DAT_011dd32c = ticks + DAT_011dd328;
    }
    if ((FalloutAudioMedia_eMediaBType == aeType || aeType == 0) && !(FalloutAudioMedia_cMediaBFlags & 8))
    {
        FalloutAudioMedia_cMediaBFlags |= 0x18;
        DAT_011dd33c = DAT_011dd338;
        DAT_011dd340 = 0.0f;
        DAT_011dd35c = aiFadeTime;
        DAT_011dd360 = ticks + DAT_011dd35c;
    }
    FalloutAudioMedia_MediaAccessLeave();
}

// @fnv 0x00830750
// src: COMMUNITY 0x00830750
// pdb: FalloutAudioMedia::MediaIsPlaying | FalloutAudioMedia.obj | retail, upstream name already matches, high
// pdb params: aeType, abIncludeFading
// pdb locals: ret
bool __cdecl FalloutAudioMedia_MediaIsPlaying(unsigned long aeType, bool abIncludeFading)
{
    GetCurrentThreadId();
    bool ret = false;
    if (abIncludeFading)
    {
        if (aeType == 0)
        {
            ret = (FalloutAudioMedia_uiMediaAID != 0 && (FalloutAudioMedia_cMediaAFlags & 2) == 0) || (FalloutAudioMedia_uiMediaBID != 0 && (FalloutAudioMedia_cMediaBFlags & 2) == 0);
        }
        else
        {
            ret = (FalloutAudioMedia_uiMediaAID != 0 && FalloutAudioMedia_eMediaAType == aeType && (FalloutAudioMedia_cMediaAFlags & 2) == 0) ||
                  (FalloutAudioMedia_uiMediaBID != 0 && FalloutAudioMedia_eMediaBType == aeType && (FalloutAudioMedia_cMediaBFlags & 2) == 0);
        }
    }
    else
    {
        if (aeType == 0)
        {
            ret = (FalloutAudioMedia_uiMediaAID != 0 && (FalloutAudioMedia_cMediaAFlags & 8) == 0) || (FalloutAudioMedia_uiMediaBID != 0 && (FalloutAudioMedia_cMediaBFlags & 8) == 0);
        }
        else
        {
            ret = (FalloutAudioMedia_uiMediaAID != 0 && FalloutAudioMedia_eMediaAType == aeType && (FalloutAudioMedia_cMediaAFlags & 8) == 0) ||
                  (FalloutAudioMedia_uiMediaBID != 0 && FalloutAudioMedia_eMediaBType == aeType && (FalloutAudioMedia_cMediaBFlags & 8) == 0);
        }
    }
    FalloutAudioMedia_MediaAccessLeave();
    return ret;
}

extern int DAT_011dd324;
extern int DAT_011dd358;
extern int FalloutAudioMedia_eMediaNextTrack; // src: XBOX_RETAIL_PDB 0x830765b4 (old: DAT_011dd36c)

// @fnv 0x00830970
// src: COMMUNITY 0x00830970
// pdb: FalloutAudioMedia::MediaGetSubDuration | FalloutAudioMedia.obj | retail, upstream name already matches, high
// pdb params: aeType
// pdb locals: ret
int __cdecl FalloutAudioMedia_MediaGetSubDuration(int aeType)
{
    GetCurrentThreadId();
    int result = 0;
    if (aeType == 0)
    {
        if (FalloutAudioMedia_eMediaNextTrack == 1 && FalloutAudioMedia_uiMediaAID != 0)
            result = DAT_011dd324;
        else if (FalloutAudioMedia_eMediaNextTrack == 0 && FalloutAudioMedia_uiMediaBID != 0)
            result = DAT_011dd358;
    }
    if (FalloutAudioMedia_eMediaNextTrack == 1 && FalloutAudioMedia_uiMediaAID != 0 && FalloutAudioMedia_eMediaAType == (unsigned long)aeType)
        result = DAT_011dd324;
    else if (FalloutAudioMedia_eMediaNextTrack == 0 && FalloutAudioMedia_uiMediaBID != 0 && FalloutAudioMedia_eMediaBType == (unsigned long)aeType)
        result = DAT_011dd358;
    FalloutAudioMedia_MediaAccessLeave();
    return result;
}

namespace fnv_00830a20 {
extern unsigned long DAT_011dd31c;
extern unsigned long DAT_011dd350;
extern unsigned long FalloutAudioMedia_eMediaNextTrack; // src: XBOX_RETAIL_PDB 0x830765b4 (old: DAT_011dd36c)

// @fnv 0x00830a20
// src: COMMUNITY 0x00830a20
// pdb: FalloutAudioMedia::MediaGetPosition | FalloutAudioMedia.obj | retail, upstream name already matches, high
// pdb params: aeType
// pdb locals: ret
unsigned long __cdecl FalloutAudioMedia_MediaGetPosition(unsigned long aeType)
{
    GetCurrentThreadId();
    unsigned long result = 0;
    if (aeType == 0)
    {
        if (FalloutAudioMedia_eMediaNextTrack == 1 && FalloutAudioMedia_uiMediaAID != 0)
        {
            result = DAT_011dd31c;
        }
        else if (FalloutAudioMedia_eMediaNextTrack == 0 && FalloutAudioMedia_uiMediaBID != 0)
        {
            result = DAT_011dd350;
        }
    }
    if (FalloutAudioMedia_eMediaNextTrack == 1 && FalloutAudioMedia_uiMediaAID != 0 && FalloutAudioMedia_eMediaAType == aeType)
    {
        result = DAT_011dd31c;
    }
    else if (FalloutAudioMedia_eMediaNextTrack == 0 && FalloutAudioMedia_uiMediaBID != 0 && FalloutAudioMedia_eMediaBType == aeType)
    {
        result = DAT_011dd350;
    }
    FalloutAudioMedia_MediaAccessLeave();
    return result;
}
}  // namespace fnv_00830a20

namespace fnv_00830490 {
extern ActorTaskManager g_011dd3d8;

// @fnv 0x00830490
// src: XBOX_PDB 0x00830490
// pdb: FalloutAudioMedia::MediaAccessLeave | DebugTextMedia.obj | debug, upstream name already matches, high
void __cdecl FalloutAudioMedia_MediaAccessLeave()
{
    g_011dd3d8.WaitForTasksDuringRendering();
}
}  // namespace fnv_00830490

float __cdecl FalloutAudioMedia_MediaVolume(int, float);
extern float DAT_011dd30c;
extern int DAT_011dd318;
extern float DAT_011dd344;
extern int DAT_011dd34c;
extern int DAT_011dd350;
extern int FalloutAudioMedia_eMediaNextTrack; // src: XBOX_RETAIL_PDB 0x830765b4 (old: DAT_011dd36c)
extern unsigned long DAT_011dd31c;

// @fnv 0x008304f0
// src: COMMUNITY 0x008304f0
// pdb: FalloutAudioMedia::MediaStop | FalloutAudioMedia.obj | debug, upstream name already matches, high
void FalloutAudioMedia_MediaStop()
{
    GetCurrentThreadId();
    if (FalloutAudioMedia_eMediaNextTrack == 0)
    {
        FalloutAudioMedia_cMediaBFlags |= 2;
        DAT_011dd338 = FalloutAudioMedia_MediaVolume(FalloutAudioMedia_eMediaBType, DAT_011dd344);
        DAT_011dd34c = 0;
        DAT_011dd35c = 0;
        DAT_011dd360 = 0;
        DAT_011dd350 = 0;
        FalloutAudioMedia_cMediaAFlags |= 1;
    }
    else
    {
        FalloutAudioMedia_cMediaAFlags |= 2;
        DAT_011dd300 = FalloutAudioMedia_MediaVolume(FalloutAudioMedia_eMediaAType, DAT_011dd30c);
        DAT_011dd318 = 0;
        DAT_011dd328 = 0;
        DAT_011dd32c = 0;
        DAT_011dd31c = 0;
        FalloutAudioMedia_cMediaBFlags |= 1;
    }
    FalloutAudioMedia_MediaAccessLeave();
}

// @fnv 0x008305e0
// src: XBOX_PDB 0x008305e0
// pdb: FalloutAudioMedia::MediaPause | FalloutAudioMedia.obj | retail, upstream name already matches, high
void FalloutAudioMedia_MediaPause()
{
    GetCurrentThreadId();
    FalloutAudioMedia_cMediaAFlags |= 4;
    FalloutAudioMedia_cMediaBFlags |= 4;
    FalloutAudioMedia_MediaAccessLeave();
}

// @fnv 0x00830610
// src: XBOX_RETAIL_PDB 0x825e2978
// pdb: FalloutAudioMedia::MediaUnPause | FalloutAudioMedia.obj | retail, object-file run extension, high
void FalloutAudioMedia_MediaUnPause()
{
    GetCurrentThreadId();
    FalloutAudioMedia_cMediaAFlags &= -5;
    FalloutAudioMedia_cMediaBFlags &= -5;
    FalloutAudioMedia_MediaAccessLeave();
}

extern char FalloutAudioMedia_bMediaMenuPaused; // src: XBOX_RETAIL_PDB 0x8307655a (old: DAT_011dd312)

// @fnv 0x00830640
// src: COMMUNITY 0x00830640
// pdb: FalloutAudioMedia::MediaMenuPause | FalloutAudioMedia.obj | debug, upstream name already matches, high
void __cdecl FalloutAudioMedia_MediaMenuPause()
{
    GetCurrentThreadId();
    FalloutAudioMedia_bMediaMenuPaused = 1;
    FalloutAudioMedia_MediaAccessLeave();
}

extern int FalloutAudioMedia_eMediaNextTrack; // src: XBOX_RETAIL_PDB 0x830765b4 (old: DAT_011dd36c)
extern int DAT_011dd320;
extern int DAT_011dd354;

// @fnv 0x008308c0
// src: COMMUNITY 0x008308c0
// pdb: FalloutAudioMedia::MediaGetDuration | FalloutAudioMedia.obj | retail, upstream name already matches, high
// pdb params: aeType
// pdb locals: ret
unsigned int FalloutAudioMedia_MediaGetDuration(unsigned long aeType)
{
    GetCurrentThreadId();
    unsigned int ret = 0;
    if (!aeType)
    {
        if (FalloutAudioMedia_eMediaNextTrack == 1 && FalloutAudioMedia_uiMediaAID)
            ret = DAT_011dd320;
        else if (FalloutAudioMedia_eMediaNextTrack == 0 && FalloutAudioMedia_uiMediaBID)
            ret = DAT_011dd354;
    }
    if (FalloutAudioMedia_eMediaNextTrack == 1 && FalloutAudioMedia_uiMediaAID && FalloutAudioMedia_eMediaAType == aeType)
        ret = DAT_011dd320;
    else if (FalloutAudioMedia_eMediaNextTrack == 0 && FalloutAudioMedia_uiMediaBID && FalloutAudioMedia_eMediaBType == aeType)
        ret = DAT_011dd354;
    FalloutAudioMedia_MediaAccessLeave();
    return ret;
}

struct FAMThread_View2 // src: XBOX_RETAIL_PDB 0x825e23c8 (old: FUN_0082f950_shell)
{
    void FAMThread_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};

extern void __stdcall FUN_00ec5fce(void*, unsigned int, unsigned int, void (FAMThread_View2::*)());
extern void __cdecl OperatorDelete(void*);

// Destructor that runs cleanup, optionally frees the object (and its 4-byte header when flags bit 2 is set), and returns the object pointer.
// @fnv 0x0082f950
// pdb: `anonymous namespace'::FAMThread::`vector deleting destructor' | FalloutAudioMedia.obj | retail, vtable slot, high
void* FAMThread_View2::ScalarDeletingDestructor(unsigned int flags)
{
    if ((flags & 2) != 0)
    {
        FUN_00ec5fce(this, 0x4c, ((unsigned int*)this)[-1], &FAMThread_View2::FAMThread_Destructor);
        if ((flags & 1) != 0)
            OperatorDelete((char*)this - 4);
        return (char*)this - 4;
    }

    FAMThread_Destructor();
    if ((flags & 1) != 0)
        OperatorDelete(this);
    return this;
}

extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern void* FalloutAudioMedia_hUpdate; // src: XBOX_RETAIL_PDB 0x830765f4 (confidence: medium) (old: DAT_011dd3b0)
class AudioClock
{
  public:
    unsigned int GetSynchTime();
};
AudioClock* BSAudio_QInstance();
class WorldSpace
{
  public:
    bool CombatManager_ShouldPlayCombatMusic();
};
extern WorldSpace* BGSSaveLoadGlobalDataWorldlocationPtr;
class MediaLocationRecord
{
  public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0a();
    virtual void Unk0b();
    virtual MediaSet* GetExploreSet();
    virtual MediaSet* GetCombatSet();
};
class AcousticEntry
{
  public:
    MediaLocationRecord* TESRegionDataList_Find();
};
class AcousticSpace
{
  public:
    AcousticEntry* NiAVObject_GetParent(int);
};
class AcousticSpaceOwner
{
  public:
    AcousticSpace* FUN_006733e0();
};
extern AcousticSpaceOwner* FalloutAudio_pCurrentSpace; // src: XBOX_RETAIL_PDB 0x8307604c (old: DAT_011dcfb4)
class PlayerMedia
{
  public:
    virtual void Unk000();
    virtual void Unk001();
    virtual void Unk002();
    virtual void Unk003();
    virtual void Unk004();
    virtual void Unk005();
    virtual void Unk006();
    virtual void Unk007();
    virtual void Unk008();
    virtual void Unk009();
    virtual void Unk00a();
    virtual void Unk00b();
    virtual void Unk00c();
    virtual void Unk00d();
    virtual void Unk00e();
    virtual void Unk00f();
    virtual void Unk010();
    virtual void Unk011();
    virtual void Unk012();
    virtual void Unk013();
    virtual void Unk014();
    virtual void Unk015();
    virtual void Unk016();
    virtual void Unk017();
    virtual void Unk018();
    virtual void Unk019();
    virtual void Unk01a();
    virtual void Unk01b();
    virtual void Unk01c();
    virtual void Unk01d();
    virtual void Unk01e();
    virtual void Unk01f();
    virtual void Unk020();
    virtual void Unk021();
    virtual void Unk022();
    virtual void Unk023();
    virtual void Unk024();
    virtual void Unk025();
    virtual void Unk026();
    virtual void Unk027();
    virtual void Unk028();
    virtual void Unk029();
    virtual void Unk02a();
    virtual void Unk02b();
    virtual void Unk02c();
    virtual void Unk02d();
    virtual void Unk02e();
    virtual void Unk02f();
    virtual void Unk030();
    virtual void Unk031();
    virtual void Unk032();
    virtual void Unk033();
    virtual void Unk034();
    virtual void Unk035();
    virtual void Unk036();
    virtual void Unk037();
    virtual void Unk038();
    virtual void Unk039();
    virtual void Unk03a();
    virtual void Unk03b();
    virtual void Unk03c();
    virtual void Unk03d();
    virtual void Unk03e();
    virtual void Unk03f();
    virtual void Unk040();
    virtual void Unk041();
    virtual void Unk042();
    virtual void Unk043();
    virtual void Unk044();
    virtual void Unk045();
    virtual void Unk046();
    virtual void Unk047();
    virtual void Unk048();
    virtual void Unk049();
    virtual void Unk04a();
    virtual void Unk04b();
    virtual void Unk04c();
    virtual void Unk04d();
    virtual void Unk04e();
    virtual void Unk04f();
    virtual void Unk050();
    virtual void Unk051();
    virtual void Unk052();
    virtual void Unk053();
    virtual void Unk054();
    virtual void Unk055();
    virtual void Unk056();
    virtual void Unk057();
    virtual void Unk058();
    virtual void Unk059();
    virtual void Unk05a();
    virtual void Unk05b();
    virtual void Unk05c();
    virtual void Unk05d();
    virtual void Unk05e();
    virtual void Unk05f();
    virtual void Unk060();
    virtual void Unk061();
    virtual void Unk062();
    virtual void Unk063();
    virtual void Unk064();
    virtual void Unk065();
    virtual void Unk066();
    virtual void Unk067();
    virtual void Unk068();
    virtual void Unk069();
    virtual void Unk06a();
    virtual void Unk06b();
    virtual void Unk06c();
    virtual void Unk06d();
    virtual void Unk06e();
    virtual void Unk06f();
    virtual void Unk070();
    virtual void Unk071();
    virtual void Unk072();
    virtual void Unk073();
    virtual void Unk074();
    virtual void Unk075();
    virtual void Unk076();
    virtual void Unk077();
    virtual void Unk078();
    virtual void Unk079();
    virtual void Unk07a();
    virtual void Unk07b();
    virtual void Unk07c();
    virtual void Unk07d();
    virtual void Unk07e();
    virtual void Unk07f();
    virtual void Unk080();
    virtual void Unk081();
    virtual void Unk082();
    virtual void Unk083();
    virtual void Unk084();
    virtual void Unk085();
    virtual void Unk086();
    virtual void Unk087();
    virtual void Unk088();
    virtual void Unk089();
    virtual void Unk08a();
    virtual bool IsInCombat(bool);
    MediaLocationController* GetMediaLocationController();
};
extern PlayerMedia* g_thePlayer;
extern MediaLocationController* FalloutAudioMedia_pCurrentMediaController; // src: XBOX_RETAIL_PDB 0x830765bc (old: DAT_011dd374)
extern MediaSet* FalloutAudioMedia_pCurrentBattleMediaSet; // src: XBOX_RETAIL_PDB 0x830765c0 (old: DAT_011dd378)
extern MediaLocationRecord* DAT_011dd380;
bool Menu_IsMenuVisible(int);
bool FalloutAudioMedia_MediaIsRadio();
// @fnv 0x0082fb70
// src: XBOX_RETAIL_PDB 0x0082fb70
// pdb: FalloutAudioMedia::Update | FalloutAudioMedia.obj | retail, call graph, high
// pdb locals: bInCombat, latestType, ticks, pregion, pRSD
void FalloutAudioMedia_Update()
{
    SetEvent(FalloutAudioMedia_hUpdate);
    if (FalloutAudioMedia_bRadioOn)
        return;
    if (FalloutAudioMedia_MediaIsPlaying(6, true) || FalloutAudioMedia_MediaIsPlaying(8, true))
    {
        if (FalloutAudioMedia_pCurrentMediaController)
            FalloutAudioMedia_pCurrentMediaController = 0;
        return;
    }
    // Saved media category; mediaType below is the audio synchronization clock.
    unsigned long time;
    if (FalloutAudioMedia_eMediaNextTrack == 0)
        time = FalloutAudioMedia_eMediaBType;
    else
        time = FalloutAudioMedia_eMediaAType;
    unsigned int mediaType = BSAudio_QInstance()->GetSynchTime();
    bool combat =
        BGSSaveLoadGlobalDataWorldlocationPtr ? BGSSaveLoadGlobalDataWorldlocationPtr->CombatManager_ShouldPlayCombatMusic() : false;
    if (Menu_IsMenuVisible(1007))
        return;
    if (!FalloutAudioMedia_pCurrentBattleMediaSet || (FalloutAudioMedia_pCurrentBattleMediaSet && !FalloutAudioMedia_pCurrentBattleMediaSet->Update(mediaType, combat, 0)))
    {
        if (FalloutAudioMedia_pCurrentBattleMediaSet)
            FalloutAudioMedia_pCurrentBattleMediaSet = 0;
        if (g_thePlayer &&
            (!g_thePlayer->GetMediaLocationController() || !g_thePlayer->GetMediaLocationController()->Update(combat)))
        {
            FalloutAudioMedia_pCurrentMediaController = 0;
            if (FalloutAudio_pCurrentSpace && FalloutAudio_pCurrentSpace->FUN_006733e0())
            {
                if (FalloutAudioMedia_MediaIsPlaying(2, true))
                    StartFade(1000, 2);
                if (FalloutAudioMedia_MediaIsPlaying(3, true))
                    StartFade(1000, 3);
                AcousticSpace* location = FalloutAudio_pCurrentSpace->FUN_006733e0();
                MediaLocationRecord* space = DAT_011dd380 ? DAT_011dd380 : location->NiAVObject_GetParent(7)->TESRegionDataList_Find();
                if (space)
                {
                    if (combat && !FalloutAudioMedia_pCurrentBattleMediaSet)
                    {
                        FalloutAudioMedia_pCurrentBattleMediaSet = space->GetCombatSet();
                        if (FalloutAudioMedia_pCurrentBattleMediaSet)
                            FalloutAudioMedia_pCurrentBattleMediaSet->Reset();
                    }
                    if (!FalloutAudioMedia_pCurrentBattleMediaSet || (FalloutAudioMedia_pCurrentBattleMediaSet && !FalloutAudioMedia_pCurrentBattleMediaSet->Update(mediaType, combat, 0)))
                    {
                        FalloutAudioMedia_pCurrentBattleMediaSet = 0;
                        if (space->GetExploreSet() && time == 0)
                            space->GetExploreSet()->Update(mediaType, false, 0);
                    }
                }
            }
        }
        else if (g_thePlayer)
        {
            if (g_thePlayer->IsInCombat(false))
                StartFade(1000, 0);
            else if (FalloutAudioMedia_MediaIsPlaying(0, true) && !FalloutAudioMedia_MediaIsRadio() && !FalloutAudioMedia_pCurrentMediaController)
            {
                StartFade(5000, 4);
                StartFade(5000, 5);
                StartFade(5000, 2);
                StartFade(5000, 3);
            }
        }
    }
}


struct FAMThread : BSThread
{
    void* waitHandle;
    unsigned int threadID;
    unsigned int parentID;
    unsigned int state;
    void* event;
    unsigned int unk44;
    unsigned int unk48;

    FAMThread();
    ~FAMThread();
};

extern const char DAT_0107cc08[];
extern const char DAT_0107cbf0[];
extern ::FAMThread* s_thread; // src: XBOX_RETAIL_PDB 0x8307622c (confidence: medium) (old: DAT_011dd1f4)

// Allocates two FAMThread objects, initializes each with a 0x4000 stack and name, sets priority 1, and calls SetThreadProcessor with 0.
// @fnv 0x0082f830
// src: XBOX_PDB 0x0082f830
// pdb: FalloutAudioMedia::Startup | FalloutAudioMedia.obj | retail, string-set bridge, high
// pdb locals: processor
void __cdecl FalloutAudioMedia_Startup()
{
    s_thread = new ::FAMThread[2];
    s_thread->Initialize(0x4000, DAT_0107cc08, false);
    s_thread->SetThreadPriority(1);
    (s_thread + 1)->Initialize(0x4000, DAT_0107cbf0, false);
    (s_thread + 1)->SetThreadPriority(1);
    int zero = 0;
    s_thread->SetThreadProcessor(zero);
    (s_thread + 1)->SetThreadProcessor(zero);
}

namespace fnv_008300c0 {
struct EmptyType
{
};


struct S2f760
{
    unsigned char padding[0x4c];

    void CopyAndSleep(void const*);
};

struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char*, unsigned int, char const*);
};

struct GlobalObject_0096a2d0
{
    int value;
};

void _FNV_Warning(char const*, ...);
float __cdecl FalloutAudioMedia_MediaVolume(int, float);

extern int DAT_011a163c;
extern unsigned char DAT_011dcfa5;
extern char DAT_011dd0f0[260];
extern char DAT_011dd1f8[260];
extern S2f760* s_thread; // src: XBOX_RETAIL_PDB 0x8307622c (confidence: medium) (old: DAT_011dd1f4)
extern float DAT_011dd30c;
extern int DAT_011dd318;
extern float DAT_011dd344;
extern int DAT_011dd330;
extern int DAT_011dd34c;
extern int DAT_011dd364;
extern int FalloutAudioMedia_eMediaNextTrack; // src: XBOX_RETAIL_PDB 0x830765b4 (old: DAT_011dd36c)
extern int DAT_011dd3c8;
extern GlobalObject_0096a2d0 g_011dd3c4;

// Validates and queues an audio media file for playback, storing fade, loop, and attenuation settings into the active or standby media slot.
// @fnv 0x008300c0
// src: XBOX_RETAIL_PDB 0x825e2470
// pdb: FalloutAudioMedia::MediaOpen | FalloutAudioMedia.obj | retail, call graph (shared callers), high
// pdb params: aiMusicType
void __cdecl FalloutAudioMedia_MediaOpen(int aeMediaType, char const* apFileName, unsigned int auiFadeTime, bool abLoop,
                            bool abForce, float afAttenuation, unsigned int auiSynchTime)
{
    char const* pRealFilename;
    EmptyType* pTask;

    GetCurrentThreadId();

    if (aeMediaType == 9)
    {
        StartMenu::FalloutAudioMedia_MediaClear();
        FalloutAudioMedia_MediaAccessLeave();
        return;
    }

    if (aeMediaType != 8 && DAT_011dcfa5)
    {
        FalloutAudioMedia_MediaAccessLeave();
        return;
    }

    if (!apFileName || !apFileName[0])
    {
        FalloutAudioMedia_MediaAccessLeave();
        return;
    }

    if (!abForce && ((aeMediaType < static_cast<int>(FalloutAudioMedia_eMediaAType) && FalloutAudioMedia_eMediaNextTrack == 1) ||
                     (aeMediaType < static_cast<int>(FalloutAudioMedia_eMediaBType) && FalloutAudioMedia_eMediaNextTrack == 0)))
    {
        _FNV_Warning("FalloutAudioMedia: Trying to open media out of priority");
        FalloutAudioMedia_MediaAccessLeave();
        return;
    }

    pRealFilename = apFileName;
    {
        BSFile fileCheck(pRealFilename, 0, 0x4000, false);
        if (!fileCheck.Write())
        {
            _FNV_Warning("FalloutAudioMedia: File '%s' does not exist!", apFileName);
            FalloutAudioMedia_MediaAccessLeave();
            return;
        }
    }

    pTask = reinterpret_cast<EmptyType*>(
        reinterpret_cast<FORenderedMenu*>(TESLandTexture::GetSoundSystem())->GetCurrentTimeMilliseconds());

    if (FalloutAudioMedia_eMediaNextTrack == 0)
    {
        DAT_011dd300 = 0.0f;
        DAT_011dd304 = 0.0f;
        DAT_011dd308 = FalloutAudioMedia_MediaVolume(aeMediaType, afAttenuation);
        DAT_011dd30c = afAttenuation;
        FalloutAudioMedia_cMediaAFlags = static_cast<char>((abLoop ? 0x20 : 0) | 0x10);

        TaskQueueInterface::CopyStringToBuffer(DAT_011dd0f0, 0x104, apFileName);

        FalloutAudioMedia_eMediaAType = static_cast<unsigned long>(aeMediaType);
        DAT_011dd318 = static_cast<int>(auiSynchTime);
        DAT_011dd328 = auiFadeTime;
        DAT_011dd32c = reinterpret_cast<unsigned int>(pTask) + DAT_011dd328;
        DAT_011dd330 = 0;
        FalloutAudioMedia_uiMediaAID = DAT_011a163c;
        g_011dd3c4.value = DAT_011a163c;
        ++DAT_011a163c;
        DAT_011dd3c8 = FalloutAudioMedia_eMediaNextTrack;
        s_thread[FalloutAudioMedia_eMediaNextTrack].CopyAndSleep(&g_011dd3c4);
        FalloutAudioMedia_eMediaNextTrack = 1;
        FalloutAudioMedia_cMediaBFlags = static_cast<char>(FalloutAudioMedia_cMediaBFlags | 0x18);
        DAT_011dd33c = DAT_011dd338;
        DAT_011dd340 = 0.0f;
        DAT_011dd35c = DAT_011dd328;
        DAT_011dd360 = DAT_011dd32c;
    }
    else
    {
        DAT_011dd338 = 0.0f;
        DAT_011dd33c = 0.0f;
        DAT_011dd340 = FalloutAudioMedia_MediaVolume(aeMediaType, afAttenuation);
        DAT_011dd344 = afAttenuation;
        FalloutAudioMedia_cMediaBFlags = static_cast<char>((abLoop ? 0x20 : 0) | 0x10);

        TaskQueueInterface::CopyStringToBuffer(DAT_011dd1f8, 0x104, apFileName);

        FalloutAudioMedia_eMediaBType = static_cast<unsigned long>(aeMediaType);
        DAT_011dd34c = static_cast<int>(auiSynchTime);
        DAT_011dd35c = auiFadeTime;
        DAT_011dd360 = reinterpret_cast<unsigned int>(pTask) + DAT_011dd35c;
        DAT_011dd364 = 0;
        FalloutAudioMedia_uiMediaBID = DAT_011a163c;
        g_011dd3c4.value = DAT_011a163c;
        ++DAT_011a163c;
        DAT_011dd3c8 = FalloutAudioMedia_eMediaNextTrack;
        s_thread[FalloutAudioMedia_eMediaNextTrack].CopyAndSleep(&g_011dd3c4);
        FalloutAudioMedia_eMediaNextTrack = 0;
        FalloutAudioMedia_cMediaAFlags = static_cast<char>(FalloutAudioMedia_cMediaAFlags | 0x18);
        DAT_011dd304 = DAT_011dd300;
        DAT_011dd308 = 0.0f;
        DAT_011dd328 = DAT_011dd35c;
        DAT_011dd32c = DAT_011dd360;
    }

    FalloutAudioMedia_MediaAccessLeave();
}
}  // namespace fnv_008300c0
