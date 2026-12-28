// fallout/misc/bgsmovieplayer.cpp: BGSMoviePlayer (16 functions)

#include "../../../include/BGSMoviePlayer.h"
#include "../../../include/NiRenderer.h"
#include "bgsmovieplayer_decls.h"

// @fnv 0x00867290
// src: XBOX_DEBUG_PDB 0x00867290
// pdb: BGSMoviePlayer::GetDevice | BGSMoviePlayer.obj | debug, upstream name already matches, high
// pdb locals: pDXRenderer
Direct3DDeviceInterface* BGSMoviePlayer::GetDevice()
{
    NiRenderer* renderer = Renderer_GetNIRenderer();
    return renderer->NiXenonRenderer_GetD3DDevice();
}

// @fnv 0x008672b0
// src: XBOX_DEBUG_PDB 0x008672b0
// pdb: BGSMoviePlayer::LockRenderer | BGSMoviePlayer.obj | debug, vtable slot, medium
// pdb locals: pDXRenderer
void BGSMoviePlayer::StartScene()
{
    NiRenderer* renderer = Renderer_GetNIRenderer();
    renderer->StartScene();
}

// @fnv 0x008672d0
// src: XBOX_DEBUG_PDB 0x008672d0
// pdb: BGSMoviePlayer::UnlockRenderer | BGSMoviePlayer.obj | debug, vtable slot, medium
// pdb locals: pDXRenderer
void BGSMoviePlayer::FinishScene()
{
    NiRenderer* renderer = Renderer_GetNIRenderer();
    renderer->FinishScene();
}

// @fnv 0x00867410
// src: XBOX_DEBUG_PDB 0x00867410
// pdb: BGSMoviePlayer::GetMainThreadID | BGSMoviePlayer.obj | debug, vtable slot, medium
unsigned int BGSMoviePlayer::GetUptimeMilliseconds()
{
    if (g_osGlobals)
        return g_osGlobals->GetUptimeMilliseconds();
    return 0;
}

// Returns whether the current NiRenderer reports a value of 1 from GetRendererFrameState.
// @fnv 0x008673e0
// src: XBOX_DEBUG_PDB 0x008673e0
// pdb: BGSMoviePlayer::IsRendererInsideFrame | BGSMoviePlayer.obj | debug, vtable slot, medium
// pdb locals: pDXRenderer
bool BGSMoviePlayer::IsDeviceReady()
{
    NiRenderer* renderer = Renderer_GetNIRenderer();
    return renderer->GetRendererFrameState() == 1;
}

// @fnv 0x00867220
// src: XBOX_RETAIL_PDB 0x00867220
// pdb: BGSMoviePlayer::UnmuteAudio | BGSMoviePlayer.obj | retail, vtable slot, high
void BGSMoviePlayer::EndMoviePlayback()
{
    if (g_bMoviePlaybackActive && BSAudio_QInstance()->TESRegionData_GetPriority())
    {
        BSAudio_QInstance()->SetUseMultipleThreads(false);
        g_bMoviePlaybackActive = 0;
    }
    BSAudio_QInstance()->UnPauseWorldSounds();
}

// Returns the result of Get_1280_ when is_bEyeFinity and IsEyefinity both succeed, otherwise returns Renderer_GetScreenWidth.
// @fnv 0x008672f0
// src: XBOX_DEBUG_PDB 0x008672f0
// pdb: BGSMoviePlayer::GetScreenWidth | BGSMoviePlayer.obj | debug, vtable slot, medium
unsigned int BGSMoviePlayer::UpdateInterfaceState()
{
    if (is_bEyeFinity() && IsEyefinity())
        return (unsigned int)Get_1280_();
    return Renderer_GetScreenWidth();
}

// Returns the result of Get_720_ when is_bEyeFinity and IsEyefinity both succeed, otherwise returns Renderer_GetScreenHeight.
// @fnv 0x00867340
// src: XBOX_DEBUG_PDB 0x00867340
// pdb: BGSMoviePlayer::GetScreenHeight | BGSMoviePlayer.obj | debug, vtable slot, medium
unsigned int BGSMoviePlayer::GetFirstInterfaceFloat()
{
    if (is_bEyeFinity() && IsEyefinity())
        return (unsigned int)Get_720_();
    return Renderer_GetScreenHeight();
}

// @fnv 0x008671a0
// src: XBOX_RETAIL_PDB 0x008671a0
// pdb: BGSMoviePlayer::MuteAudio | BGSMoviePlayer.obj | retail, vtable slot, high
void BGSMoviePlayer::BeginMoviePlayback()
{
    if (!BSAudio_QInstance()->TESRegionData_GetPriority())
    {
        BSAudio_QInstance()->SetUseMultipleThreads(true);
        g_bMoviePlaybackActive = 1;
    }
    BSAudio_QInstance()->BSAudio_PauseWorldSounds();
    if (!BSAudio_QInstance()->TESRegionData_GetPriority())
    {
        g_bMoviePlaybackActive = 0;
        BSAudio_QInstance()->Update(true);
        BSAudio_QInstance()->Update(true);
    }
}

// @fnv 0x00867440
// src: XBOX_RETAIL_PDB 0x00867440
// pdb: BGSMoviePlayer::CheckContinuePlaying | BGSMoviePlayer.obj | retail, vtable slot, high
// pdb params: abAllowInterruption
// pdb locals: pControls, igamePad, icurrentController
bool BGSMoviePlayer::UpdateMoviePlayback(bool abAllowInterruption)
{
    int deviceStatus;

    if (!CheckContinuePlaying(abAllowInterruption))
        return false;

    deviceStatus = NiXenonRenderer_GetRenderer()->NiXenonRenderer_GetD3DDevice()->TestCooperativeLevel();
    if (deviceStatus < 0)
        return false;

    if (abAllowInterruption || field_20)
    {
        InputManager* wheel = g_osGlobals->Main_GetControls();
        wheel->Controls_UpdateValues();
        if (wheel->Controls_GetUserAction(5, true) || wheel->Controls_GetUserAction(0x1c, true))
        {
            if (MoviePlayer_GetPlayingSequence())
                RequestInterruption_00ec29b0();
            wheel->Controls_UpdateValues();
            return false;
        }
    }
    return true;
}

// Returns the screen width override from Get_1280_ when is_bEyeFinity and IsEyefinity both succeed, otherwise returns 0.
// @fnv 0x00867390
unsigned int BGSMoviePlayer::GetScreenWidthOverride()
{
    if (is_bEyeFinity() && IsEyefinity())
        return (unsigned int)Get_1280_();
    return 0;
}

extern "C" float g_fCenterDisplayWidth;

// @fnv 0x004de0e0
// src: COMMUNITY 0x004de0e0
float Get_1280_()
{
    return g_fCenterDisplayWidth;
}

void __cdecl FalloutAudioMedia_MediaPause(void);
// @fnv 0x00867270
// src: XBOX_DEBUG_PDB 0x00867270
// pdb: BGSMoviePlayer::PauseMusic | BGSMoviePlayer.obj | debug, upstream name already matches, high
void __thiscall BGSMoviePlayer::PauseMusic()
{
    FalloutAudioMedia_MediaPause();
}

void _Deallocate(void*);
// Calls BGSMoviePlayer::~BGSMoviePlayer, then deallocates this if the low bit of flags is set, and returns this.
// @fnv 0x00867150
// src: EXE 0x00867150
// pdb: BGSMoviePlayer::`scalar deleting destructor' | BGSMoviePlayer.obj | retail, vtable slot, high
void* __thiscall BGSMoviePlayer::ScalarDeletingDestructor(unsigned int flags)
{
    BGSMoviePlayer_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl ResetThreadFlags(void);
// @fnv 0x00867280
// src: XBOX_DEBUG_PDB 0x00867280
// pdb: BGSMoviePlayer::UnPauseMusic | BGSMoviePlayer.obj | debug, upstream name already matches, high
void __thiscall BGSMoviePlayer::UnPauseMusic()
{
    ResetThreadFlags();
}

extern int BGSMoviePlayer_vtable;
struct MoviePlayer_Class
{
    void __thiscall MoviePlayer_Destruct();
};

// @fnv 0x00867180
// src: XBOX_DEBUG_PDB 0x00867180
// pdb: BGSMoviePlayer::~BGSMoviePlayer | BGSMoviePlayer.obj | debug, object-file gap fill, medium
void __thiscall BGSMoviePlayer::BGSMoviePlayer_Destruct()
{
    *(void**)this = &BGSMoviePlayer_vtable;
    ((MoviePlayer_Class*)this)->MoviePlayer_Destruct();
}
