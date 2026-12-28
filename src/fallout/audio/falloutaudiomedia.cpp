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
// src: XBOX_RETAIL_PDB 0x008304a0
// pdb: FalloutAudioMedia::MediaClose | FalloutAudioMedia.obj | retail, call graph (shared callers), medium
void FalloutAudioMedia::BeginMediaUpdate()
{
    GetCurrentThreadId();
    StartMenu::FalloutAudioMedia_MediaClear();
    FalloutAudioMedia_MediaAccessLeave();
}

// @fnv 0x008304c0
// src: XBOX_RETAIL_PDB 0x008304c0
// pdb: FalloutAudioMedia::MediaPlay | FalloutAudioMedia.obj | retail, call graph, high
void FalloutAudioMedia::EndMediaUpdate()
{
    GetCurrentThreadId();
    g_ucMediaChannel0Flags &= ~2;
    g_ucMediaChannel1Flags &= ~2;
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
// src: XBOX_RETAIL_PDB 0x00830680
// pdb: FalloutAudioMedia::MediaFadeOut | FalloutAudioMedia.obj | retail, object-file gap fill, high
// pdb params: aiFadeTime, aeType
// pdb locals: ticks
void FalloutAudioMedia::FadeOutMedia(int aiFadeTime, MEDIATYPE aeType)
{
    GetCurrentThreadId();
    unsigned int currentTime = ((FORenderedMenu*)TESLandTexture::GetSoundSystem())->GetCurrentTimeMilliseconds();
    if (g_iMediaChannel0Type == aeType || aeType == 0)
    {
        if ((g_ucMediaChannel0Flags & 8) == 0)
        {
            g_ucMediaChannel0Flags |= 0x18;
            g_fMediaBaseVolume_0 = g_fMediaChannel0Volume;
            g_fMediaChannel0TargetVolume = 0.0f;
            g_uiMediaChannel0FadeTime = aiFadeTime;
            g_uiMediaChannel0FadeEnd = currentTime + g_uiMediaChannel0FadeTime;
        }
    }
    if (g_iMediaChannel1Type == aeType || aeType == 0)
    {
        if ((g_ucMediaChannel1Flags & 8) == 0)
        {
            g_ucMediaChannel1Flags |= 0x18;
            g_fMediaBaseVolume_1 = g_fMediaChannel1Volume;
            g_fMediaChannel1TargetVolume = 0.0f;
            g_uiMediaChannel1FadeTime = aiFadeTime;
            g_uiMediaChannel1FadeEnd = currentTime + g_uiMediaChannel1FadeTime;
        }
    }
    FalloutAudioMedia_MediaAccessLeave();
}

namespace fnv_anon_falloutaudiomedia {}
using namespace fnv_anon_falloutaudiomedia;
namespace fnv_anon_falloutaudiomedia {
// @fnv 0x0082f7b0
// src: XBOX_RETAIL_PDB 0x0082f7b0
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

// Checks whether either radio state is active or a flag is set, stores the result in state.result, calls MediaAccessLeave and returns it.
// @fnv 0x00830ad0
// src: XBOX_RETAIL_PDB 0x00830ad0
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
    if (!((g_iMediaChannel0ID != 0 && g_iMediaChannel0Type == 7) || (g_iMediaChannel1ID != 0 && g_iMediaChannel1Type == 7) || g_bRadioPlayingOverride != 0))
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
// src: XBOX_RETAIL_PDB 0x0082f7b0
// pdb: `anonymous namespace'::FAMThread::ThreadProc | FalloutAudioMedia.obj | retail, vtable slot, high
unsigned int __fastcall BSThread_ThreadProc(FAMThread* pThis)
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


extern SettingT_GameSettingCollection_ fMainMenuMusicVolume;
extern double kDouble_2000;
extern double g_d100;
extern float kFloat_m10000;
extern double _gModifierZero;
extern double kDouble_0p0001;
extern float const fMsTriangleCount_default;

float __cdecl AudToDecibel(float);
float __cdecl pow_004dd130(float, float);

// Computes a volume from the media type's setting or BSAudio value, applies attenuation and dB clamping, then scales by the BSAudio factor and clamps the result.
// @fnv 0x0082fec0
// src: XBOX_DEBUG_PDB 0x0082fec0
// pdb: FalloutAudioMedia::MediaVolume | FalloutAudioMedia.obj | debug, call graph, medium
// pdb params: aeMediaType, attenuation
// pdb locals: volmdb, vol
float __cdecl ComputeAttenuatedVolume(int aeMediaType, float attenuation)
{
    float vol = 0.0f;
    float fVolumeDb;

    if (aeMediaType == 8)
    {
        vol = fMainMenuMusicVolume.Float()->f;
    }
    else if (aeMediaType == 7)
    {
        vol = ((BSAudio*)TESLandTexture::GetSoundSystem())->GetMusicVolume();
    }
    else
    {
        vol = ((BSAudio*)TESLandTexture::GetSoundSystem())->GetMusicVolume_00ad7ab0();
    }

    fVolumeDb = (float)(AudToDecibel(vol) * kDouble_2000 + attenuation * g_d100);
    if (fVolumeDb < -10000.0)
        fVolumeDb = kFloat_m10000;
    else if (fVolumeDb > _gModifierZero)
        fVolumeDb = 0.0f;

    vol = pow_004dd130(10.0f, (float)(fVolumeDb / kDouble_2000));
    vol = ((BSAudio*)TESLandTexture::GetSoundSystem())->GetMasterVolume() * vol;

    if (vol < kDouble_0p0001)
        vol = fMsTriangleCount_default;
    else if (vol > g_d100)
        vol = 100.0f;

    return vol;
}

float __cdecl RoundValueAsFloat(float);

// @fnv 0x0082ffd0
// src: COMMUNITY 0x0082ffd0
float AudToDecibel(float _X)
{
    return RoundValueAsFloat(_X);
}

double __cdecl CalculateLog10(double);

// @fnv 0x0082fff0
// src: GUESS 0x0082fff0 (confidence: low)
float __cdecl RoundValueAsFloat(float value)
{
    return static_cast<float>(CalculateLog10(value));
}

// If aiMusicType is non-null, plays it as music media using its random entry, GetLooping and GetAttenuation values.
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

extern ActorTaskManager g_kMediaAccessLock;

// @fnv 0x00830470
// src: XBOX_DEBUG_PDB 0x00830470
// pdb: FalloutAudioMedia::MediaAccessEnter | DebugTextMedia.obj | debug, upstream name already matches, high
void FalloutAudioMedia_MediaAccessEnter()
{
    g_kMediaAccessLock.QueryPerformanceCounter(0);
}

extern char g_bMediaPaused;

// @fnv 0x00830660
// src: XBOX_RETAIL_PDB 0x00830660
// pdb: FalloutAudioMedia::MediaMenuUnPause | FalloutAudioMedia.obj | retail, upstream name already matches, high
void FalloutAudioMedia_MediaMenuUnPause()
{
    GetCurrentThreadId();
    g_bMediaPaused = 0;
    FalloutAudioMedia_MediaAccessLeave();
}

// @fnv 0x00830680
// src: XBOX_RETAIL_PDB 0x00830680
// pdb: FalloutAudioMedia::MediaFadeOut | FalloutAudioMedia.obj | retail, object-file gap fill, high
// pdb params: aiFadeTime, aeType
// pdb locals: ticks
void __cdecl StartFade(int aiFadeTime, int aeType)
{
    GetCurrentThreadId();
    unsigned int ticks =
        reinterpret_cast<FORenderedMenu*>(TESLandTexture::GetSoundSystem())->GetCurrentTimeMilliseconds();
    if ((g_iMediaChannel0Type == aeType || aeType == 0) && !(g_ucMediaChannel0Flags & 8))
    {
        g_ucMediaChannel0Flags |= 0x18;
        g_fMediaBaseVolume_0 = g_fMediaChannel0Volume;
        g_fMediaChannel0TargetVolume = 0.0f;
        g_uiMediaChannel0FadeTime = aiFadeTime;
        g_uiMediaChannel0FadeEnd = ticks + g_uiMediaChannel0FadeTime;
    }
    if ((g_iMediaChannel1Type == aeType || aeType == 0) && !(g_ucMediaChannel1Flags & 8))
    {
        g_ucMediaChannel1Flags |= 0x18;
        g_fMediaBaseVolume_1 = g_fMediaChannel1Volume;
        g_fMediaChannel1TargetVolume = 0.0f;
        g_uiMediaChannel1FadeTime = aiFadeTime;
        g_uiMediaChannel1FadeEnd = ticks + g_uiMediaChannel1FadeTime;
    }
    FalloutAudioMedia_MediaAccessLeave();
}

// @fnv 0x00830750
// src: XBOX_RETAIL_PDB 0x00830750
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
            ret = (g_iMediaChannel0ID != 0 && (g_ucMediaChannel0Flags & 2) == 0) || (g_iMediaChannel1ID != 0 && (g_ucMediaChannel1Flags & 2) == 0);
        }
        else
        {
            ret = (g_iMediaChannel0ID != 0 && g_iMediaChannel0Type == aeType && (g_ucMediaChannel0Flags & 2) == 0) ||
                  (g_iMediaChannel1ID != 0 && g_iMediaChannel1Type == aeType && (g_ucMediaChannel1Flags & 2) == 0);
        }
    }
    else
    {
        if (aeType == 0)
        {
            ret = (g_iMediaChannel0ID != 0 && (g_ucMediaChannel0Flags & 8) == 0) || (g_iMediaChannel1ID != 0 && (g_ucMediaChannel1Flags & 8) == 0);
        }
        else
        {
            ret = (g_iMediaChannel0ID != 0 && g_iMediaChannel0Type == aeType && (g_ucMediaChannel0Flags & 8) == 0) ||
                  (g_iMediaChannel1ID != 0 && g_iMediaChannel1Type == aeType && (g_ucMediaChannel1Flags & 8) == 0);
        }
    }
    FalloutAudioMedia_MediaAccessLeave();
    return ret;
}

extern int g_uiMediaTotalLength_0;
extern int g_uiMediaTotalLength_1;
extern int g_uiMediaChannelSelect;

// @fnv 0x00830970
// src: XBOX_RETAIL_PDB 0x00830970
// pdb: FalloutAudioMedia::MediaGetSubDuration | FalloutAudioMedia.obj | retail, upstream name already matches, high
// pdb params: aeType
// pdb locals: ret
int __cdecl FalloutAudioMedia_MediaGetSubDuration(int aeType)
{
    GetCurrentThreadId();
    int result = 0;
    if (aeType == 0)
    {
        if (g_uiMediaChannelSelect == 1 && g_iMediaChannel0ID != 0)
            result = g_uiMediaTotalLength_0;
        else if (g_uiMediaChannelSelect == 0 && g_iMediaChannel1ID != 0)
            result = g_uiMediaTotalLength_1;
    }
    if (g_uiMediaChannelSelect == 1 && g_iMediaChannel0ID != 0 && g_iMediaChannel0Type == (unsigned long)aeType)
        result = g_uiMediaTotalLength_0;
    else if (g_uiMediaChannelSelect == 0 && g_iMediaChannel1ID != 0 && g_iMediaChannel1Type == (unsigned long)aeType)
        result = g_uiMediaTotalLength_1;
    FalloutAudioMedia_MediaAccessLeave();
    return result;
}

namespace fnv_MediaGetPosition {
extern unsigned long g_uiMediaChannel0Position;
extern unsigned long g_uiMediaChannel1Position;
extern unsigned long g_uiMediaChannelSelect;

// @fnv 0x00830a20
// src: XBOX_RETAIL_PDB 0x00830a20
// pdb: FalloutAudioMedia::MediaGetPosition | FalloutAudioMedia.obj | retail, upstream name already matches, high
// pdb params: aeType
// pdb locals: ret
unsigned long __cdecl FalloutAudioMedia_MediaGetPosition(unsigned long aeType)
{
    GetCurrentThreadId();
    unsigned long result = 0;
    if (aeType == 0)
    {
        if (g_uiMediaChannelSelect == 1 && g_iMediaChannel0ID != 0)
        {
            result = g_uiMediaChannel0Position;
        }
        else if (g_uiMediaChannelSelect == 0 && g_iMediaChannel1ID != 0)
        {
            result = g_uiMediaChannel1Position;
        }
    }
    if (g_uiMediaChannelSelect == 1 && g_iMediaChannel0ID != 0 && g_iMediaChannel0Type == aeType)
    {
        result = g_uiMediaChannel0Position;
    }
    else if (g_uiMediaChannelSelect == 0 && g_iMediaChannel1ID != 0 && g_iMediaChannel1Type == aeType)
    {
        result = g_uiMediaChannel1Position;
    }
    FalloutAudioMedia_MediaAccessLeave();
    return result;
}
}  // namespace fnv_MediaGetPosition

namespace fnv_MediaAccessLeave {
extern ActorTaskManager g_kMediaAccessLock;

// @fnv 0x00830490
// src: XBOX_DEBUG_PDB 0x00830490
// pdb: FalloutAudioMedia::MediaAccessLeave | DebugTextMedia.obj | debug, upstream name already matches, high
void __cdecl FalloutAudioMedia_MediaAccessLeave()
{
    g_kMediaAccessLock.WaitForTasksDuringRendering();
}
}  // namespace fnv_MediaAccessLeave

float __cdecl ComputeAttenuatedVolume(int, float);
extern float g_fMediaAttenuation_0;
extern int g_uiMediaStartTime_0;
extern float g_fMediaAttenuation_1;
extern int g_uiMediaStartTime_1;
extern int g_uiMediaChannel1Position;
extern int g_uiMediaChannelSelect;
extern unsigned long g_uiMediaChannel0Position;

// @fnv 0x008304f0
// src: XBOX_DEBUG_PDB 0x008304f0
// pdb: FalloutAudioMedia::MediaStop | FalloutAudioMedia.obj | debug, upstream name already matches, high
void FalloutAudioMedia_MediaStop()
{
    GetCurrentThreadId();
    if (g_uiMediaChannelSelect == 0)
    {
        g_ucMediaChannel1Flags |= 2;
        g_fMediaChannel1Volume = ComputeAttenuatedVolume(g_iMediaChannel1Type, g_fMediaAttenuation_1);
        g_uiMediaStartTime_1 = 0;
        g_uiMediaChannel1FadeTime = 0;
        g_uiMediaChannel1FadeEnd = 0;
        g_uiMediaChannel1Position = 0;
        g_ucMediaChannel0Flags |= 1;
    }
    else
    {
        g_ucMediaChannel0Flags |= 2;
        g_fMediaChannel0Volume = ComputeAttenuatedVolume(g_iMediaChannel0Type, g_fMediaAttenuation_0);
        g_uiMediaStartTime_0 = 0;
        g_uiMediaChannel0FadeTime = 0;
        g_uiMediaChannel0FadeEnd = 0;
        g_uiMediaChannel0Position = 0;
        g_ucMediaChannel1Flags |= 1;
    }
    FalloutAudioMedia_MediaAccessLeave();
}

// @fnv 0x008305e0
// src: XBOX_RETAIL_PDB 0x008305e0
// pdb: FalloutAudioMedia::MediaPause | FalloutAudioMedia.obj | retail, upstream name already matches, high
void FalloutAudioMedia_MediaPause()
{
    GetCurrentThreadId();
    g_ucMediaChannel0Flags |= 4;
    g_ucMediaChannel1Flags |= 4;
    FalloutAudioMedia_MediaAccessLeave();
}

// @fnv 0x00830610
// src: XBOX_RETAIL_PDB 0x00830610
// pdb: FalloutAudioMedia::MediaUnPause | FalloutAudioMedia.obj | retail, object-file run extension, high
void ResetThreadFlags()
{
    GetCurrentThreadId();
    g_ucMediaChannel0Flags &= -5;
    g_ucMediaChannel1Flags &= -5;
    FalloutAudioMedia_MediaAccessLeave();
}

extern char g_bMediaPaused;

// @fnv 0x00830640
// src: XBOX_DEBUG_PDB 0x00830640
// pdb: FalloutAudioMedia::MediaMenuPause | FalloutAudioMedia.obj | debug, upstream name already matches, high
void __cdecl FalloutAudioMedia_MediaMenuPause()
{
    GetCurrentThreadId();
    g_bMediaPaused = 1;
    FalloutAudioMedia_MediaAccessLeave();
}

extern int g_uiMediaChannelSelect;
extern int g_uiMediaDuration_0;
extern int g_uiMediaDuration_1;

// @fnv 0x008308c0
// src: XBOX_RETAIL_PDB 0x008308c0
// pdb: FalloutAudioMedia::MediaGetDuration | FalloutAudioMedia.obj | retail, upstream name already matches, high
// pdb params: aeType
// pdb locals: ret
unsigned int FalloutAudioMedia_MediaGetDuration(unsigned long aeType)
{
    GetCurrentThreadId();
    unsigned int ret = 0;
    if (!aeType)
    {
        if (g_uiMediaChannelSelect == 1 && g_iMediaChannel0ID)
            ret = g_uiMediaDuration_0;
        else if (g_uiMediaChannelSelect == 0 && g_iMediaChannel1ID)
            ret = g_uiMediaDuration_1;
    }
    if (g_uiMediaChannelSelect == 1 && g_iMediaChannel0ID && g_iMediaChannel0Type == aeType)
        ret = g_uiMediaDuration_0;
    else if (g_uiMediaChannelSelect == 0 && g_iMediaChannel1ID && g_iMediaChannel1Type == aeType)
        ret = g_uiMediaDuration_1;
    FalloutAudioMedia_MediaAccessLeave();
    return ret;
}

struct ScalarDeletingDestructor_Class
{
    void DestroyFAMThread_Class();
    void* ScalarDeletingDestructor(unsigned int flags);
};

extern void __stdcall DestroyArrayElements(void*, unsigned int, unsigned int, void (ScalarDeletingDestructor_Class::*)());
extern void __cdecl TESFile_FreeDecompressedBuffer(void*);

// Destructor that runs cleanup, optionally frees the object (and its 4-byte header when flags bit 2 is set), and returns the object pointer.
// @fnv 0x0082f950
// pdb: `anonymous namespace'::FAMThread::`vector deleting destructor' | FalloutAudioMedia.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    if ((flags & 2) != 0)
    {
        DestroyArrayElements(this, 0x4c, ((unsigned int*)this)[-1], &ScalarDeletingDestructor_Class::DestroyFAMThread_Class);
        if ((flags & 1) != 0)
            TESFile_FreeDecompressedBuffer((char*)this - 4);
        return (char*)this - 4;
    }

    DestroyFAMThread_Class();
    if ((flags & 1) != 0)
        TESFile_FreeDecompressedBuffer(this);
    return this;
}

extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern void* g_hMediaThreadEvent;
class AudioClock
{
  public:
    unsigned int GetSynchTime();
};
AudioClock* BSAudio_QInstance();
class WorldSpace
{
  public:
    bool UpdateCombatMusic();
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
    AcousticSpace* GetParentQuest_006733e0();
};
extern AcousticSpaceOwner* g_pCurrentAcousticSpace;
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
extern MediaLocationController* g_pActiveMediaLocationController;
extern MediaSet* g_pActiveMediaSet;
extern MediaLocationRecord* g_pPlayerMediaLocation;
bool Menu_IsMenuVisible(int);
bool MediaIsRadio();
// @fnv 0x0082fb70
// src: XBOX_RETAIL_PDB 0x0082fb70
// pdb: FalloutAudioMedia::Update | FalloutAudioMedia.obj | retail, call graph, high
// pdb locals: bInCombat, latestType, ticks, pregion, pRSD
void FalloutAudioMedia_Update()
{
    SetEvent(g_hMediaThreadEvent);
    if (g_bRadioPlayingOverride)
        return;
    if (FalloutAudioMedia_MediaIsPlaying(6, true) || FalloutAudioMedia_MediaIsPlaying(8, true))
    {
        if (g_pActiveMediaLocationController)
            g_pActiveMediaLocationController = 0;
        return;
    }
    // Saved media category; mediaType below is the audio synchronization clock.
    unsigned long time;
    if (g_uiMediaChannelSelect == 0)
        time = g_iMediaChannel1Type;
    else
        time = g_iMediaChannel0Type;
    unsigned int mediaType = BSAudio_QInstance()->GetSynchTime();
    bool combat =
        BGSSaveLoadGlobalDataWorldlocationPtr ? BGSSaveLoadGlobalDataWorldlocationPtr->UpdateCombatMusic() : false;
    if (Menu_IsMenuVisible(1007))
        return;
    if (!g_pActiveMediaSet || (g_pActiveMediaSet && !g_pActiveMediaSet->Update(mediaType, combat, 0)))
    {
        if (g_pActiveMediaSet)
            g_pActiveMediaSet = 0;
        if (g_thePlayer &&
            (!g_thePlayer->GetMediaLocationController() || !g_thePlayer->GetMediaLocationController()->Update(combat)))
        {
            g_pActiveMediaLocationController = 0;
            if (g_pCurrentAcousticSpace && g_pCurrentAcousticSpace->GetParentQuest_006733e0())
            {
                if (FalloutAudioMedia_MediaIsPlaying(2, true))
                    StartFade(1000, 2);
                if (FalloutAudioMedia_MediaIsPlaying(3, true))
                    StartFade(1000, 3);
                AcousticSpace* location = g_pCurrentAcousticSpace->GetParentQuest_006733e0();
                MediaLocationRecord* space = g_pPlayerMediaLocation ? g_pPlayerMediaLocation : location->NiAVObject_GetParent(7)->TESRegionDataList_Find();
                if (space)
                {
                    if (combat && !g_pActiveMediaSet)
                    {
                        g_pActiveMediaSet = space->GetCombatSet();
                        if (g_pActiveMediaSet)
                            g_pActiveMediaSet->Reset();
                    }
                    if (!g_pActiveMediaSet || (g_pActiveMediaSet && !g_pActiveMediaSet->Update(mediaType, combat, 0)))
                    {
                        g_pActiveMediaSet = 0;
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
            else if (FalloutAudioMedia_MediaIsPlaying(0, true) && !MediaIsRadio() && !g_pActiveMediaLocationController)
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

extern const char str_FalloutAudioMedia12[];
extern const char str_FalloutAudioMedia22[];
extern ::FAMThread* g_pkAudioMediaThreads;

// Allocates two FAMThread objects, initializes each with a 0x4000 stack and name, sets priority 1, and calls SetSchedulingPriority_00aa6550 with 0.
// @fnv 0x0082f830
// src: XBOX_RETAIL_PDB 0x0082f830
// pdb: FalloutAudioMedia::Startup | FalloutAudioMedia.obj | retail, string-set bridge, high
// pdb locals: processor
void __cdecl FalloutAudioMedia_Startup()
{
    g_pkAudioMediaThreads = new ::FAMThread[2];
    g_pkAudioMediaThreads->Initialize(0x4000, str_FalloutAudioMedia12, false);
    g_pkAudioMediaThreads->SetThreadPriority(1);
    (g_pkAudioMediaThreads + 1)->Initialize(0x4000, str_FalloutAudioMedia22, false);
    (g_pkAudioMediaThreads + 1)->SetThreadPriority(1);
    int zero = 0;
    g_pkAudioMediaThreads->SetSchedulingPriority_00aa6550(zero);
    (g_pkAudioMediaThreads + 1)->SetSchedulingPriority_00aa6550(zero);
}

namespace fnv_MediaOpen {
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

struct BSSpinLock_GlobalObject
{
    int value;
};

void _FNV_Warning(char const*, ...);
float __cdecl ComputeAttenuatedVolume(int, float);

extern int g_iNextMediaID;
extern unsigned char g_bMainMenuMusic;
extern char g_acQueuedMediaPath_0[260];
extern char g_acQueuedMediaPath_1[260];
extern S2f760* g_pkAudioMediaThreads;
extern float g_fMediaAttenuation_0;
extern int g_uiMediaStartTime_0;
extern float g_fMediaAttenuation_1;
extern int g_uiMediaUpdateTime_0;
extern int g_uiMediaStartTime_1;
extern int g_uiMediaUpdateTime_1;
extern int g_uiMediaChannelSelect;
extern int g_iLastMediaChannelSelect;
extern BSSpinLock_GlobalObject g_kMediaThreadSyncValue;

// Validates and queues an audio media file for playback, storing fade, loop, and attenuation settings into the active or standby media slot.
// @fnv 0x008300c0
// src: XBOX_RETAIL_PDB 0x008300c0
// pdb: FalloutAudioMedia::MediaOpen | FalloutAudioMedia.obj | retail, call graph (shared callers), high
// pdb params: aiMusicType
void __cdecl PlayAudioMedia(int aeMediaType, char const* apFileName, unsigned int auiFadeTime, bool abLoop,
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

    if (aeMediaType != 8 && g_bMainMenuMusic)
    {
        FalloutAudioMedia_MediaAccessLeave();
        return;
    }

    if (!apFileName || !apFileName[0])
    {
        FalloutAudioMedia_MediaAccessLeave();
        return;
    }

    if (!abForce && ((aeMediaType < static_cast<int>(g_iMediaChannel0Type) && g_uiMediaChannelSelect == 1) ||
                     (aeMediaType < static_cast<int>(g_iMediaChannel1Type) && g_uiMediaChannelSelect == 0)))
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

    if (g_uiMediaChannelSelect == 0)
    {
        g_fMediaChannel0Volume = 0.0f;
        g_fMediaBaseVolume_0 = 0.0f;
        g_fMediaChannel0TargetVolume = ComputeAttenuatedVolume(aeMediaType, afAttenuation);
        g_fMediaAttenuation_0 = afAttenuation;
        g_ucMediaChannel0Flags = static_cast<char>((abLoop ? 0x20 : 0) | 0x10);

        TaskQueueInterface::CopyStringToBuffer(g_acQueuedMediaPath_0, 0x104, apFileName);

        g_iMediaChannel0Type = static_cast<unsigned long>(aeMediaType);
        g_uiMediaStartTime_0 = static_cast<int>(auiSynchTime);
        g_uiMediaChannel0FadeTime = auiFadeTime;
        g_uiMediaChannel0FadeEnd = reinterpret_cast<unsigned int>(pTask) + g_uiMediaChannel0FadeTime;
        g_uiMediaUpdateTime_0 = 0;
        g_iMediaChannel0ID = g_iNextMediaID;
        g_kMediaThreadSyncValue.value = g_iNextMediaID;
        ++g_iNextMediaID;
        g_iLastMediaChannelSelect = g_uiMediaChannelSelect;
        g_pkAudioMediaThreads[g_uiMediaChannelSelect].CopyAndSleep(&g_kMediaThreadSyncValue);
        g_uiMediaChannelSelect = 1;
        g_ucMediaChannel1Flags = static_cast<char>(g_ucMediaChannel1Flags | 0x18);
        g_fMediaBaseVolume_1 = g_fMediaChannel1Volume;
        g_fMediaChannel1TargetVolume = 0.0f;
        g_uiMediaChannel1FadeTime = g_uiMediaChannel0FadeTime;
        g_uiMediaChannel1FadeEnd = g_uiMediaChannel0FadeEnd;
    }
    else
    {
        g_fMediaChannel1Volume = 0.0f;
        g_fMediaBaseVolume_1 = 0.0f;
        g_fMediaChannel1TargetVolume = ComputeAttenuatedVolume(aeMediaType, afAttenuation);
        g_fMediaAttenuation_1 = afAttenuation;
        g_ucMediaChannel1Flags = static_cast<char>((abLoop ? 0x20 : 0) | 0x10);

        TaskQueueInterface::CopyStringToBuffer(g_acQueuedMediaPath_1, 0x104, apFileName);

        g_iMediaChannel1Type = static_cast<unsigned long>(aeMediaType);
        g_uiMediaStartTime_1 = static_cast<int>(auiSynchTime);
        g_uiMediaChannel1FadeTime = auiFadeTime;
        g_uiMediaChannel1FadeEnd = reinterpret_cast<unsigned int>(pTask) + g_uiMediaChannel1FadeTime;
        g_uiMediaUpdateTime_1 = 0;
        g_iMediaChannel1ID = g_iNextMediaID;
        g_kMediaThreadSyncValue.value = g_iNextMediaID;
        ++g_iNextMediaID;
        g_iLastMediaChannelSelect = g_uiMediaChannelSelect;
        g_pkAudioMediaThreads[g_uiMediaChannelSelect].CopyAndSleep(&g_kMediaThreadSyncValue);
        g_uiMediaChannelSelect = 0;
        g_ucMediaChannel0Flags = static_cast<char>(g_ucMediaChannel0Flags | 0x18);
        g_fMediaBaseVolume_0 = g_fMediaChannel0Volume;
        g_fMediaChannel0TargetVolume = 0.0f;
        g_uiMediaChannel0FadeTime = g_uiMediaChannel1FadeTime;
        g_uiMediaChannel0FadeEnd = g_uiMediaChannel1FadeEnd;
    }

    FalloutAudioMedia_MediaAccessLeave();
}
}  // namespace fnv_MediaOpen
