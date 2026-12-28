// fallout/audio/falloutaudio.cpp: SoundPlaybackManager, PlayerCharacter, std, Interface and more (14 functions)

#include "../../../include/BGSAcousticSpace.h"
#include "../../../include/BGSImpactData.h"
#include "../../../include/BGSLoadGameBuffer.h"
#include "../../../include/BSAudio.h"
#include "../../../include/Clouds.h"
#include "../../../include/LowProcess.h"
#include "../../../include/NiGeometry.h"
#include "../../../include/NiNode.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/NiTPointerMap.h"
#include "../../../include/PlayerCharacter.h"
#include "../../../include/Precipitation.h"
#include "../../../include/Sky.h"
#include "../../../include/BSSoundHandle.h"
#include "../../../include/Sun.h"
#include "../../../include/TES.h"
#include "../../../include/TESDataHandler.h"
#include "../../../include/TESForm.h"
#include "../../../include/TESLandTexture.h"
#include "../../../include/TESObjectCELL.h"
#include "../../../include/TESRegionData.h"
#include "../../../include/TESSound.h"
#include "../../../include/TESTopicInfo.h"
#include "../../../include/TESWeather.h"
#include "../../../include/BSAudioListener.h"
#include "../../../include/BSSimpleList.h"
#include "falloutaudio_decls.h"
#include "../../../include/BGSSaveFormBuffer.h"
// Updates ambient and region sounds from the player's target acoustic space, weather and time of day, starting/stopping sound handles and pruning stale ones.
// @fnv 0x0082d7c0
// src: XBOX_RETAIL_PDB 0x0082d7c0
// pdb: FalloutAudio::UpdateRegionSounds | FalloutAudio.obj | retail, string-set bridge, high
// pdb locals: ptmpHandle, soundList, psky, fEndTime, ftimeOfDay, plookup, fBeginTime, blistenerUnderwater, bregionSoundsUpdated, pregion, pRSD, fFadeInTime, numfound, bChange, bShouldUseWalla, pclist, pambSound, bisLoop, hndle, plistPtr, bisInMap, ikey, prgnSound, psoundData ...
void FalloutAudio::UpdateRegionSounds()
{
    bool updated = false;
    BSSoundHandle* pendingHandle = 0;
    BSSoundHandle* existingHandle;
    float fStartHour;
    float soundEndHour;
    BSSimpleList<RegionSound*>* sounds = g_thePlayer->GetRegionSounds();
    bool isSubmerged = TESLandTexture::GetSoundSystem()->BSAudio_IsListenerUnderwater();
    BGSAcousticSpace* acousticSpace = !g_thePlayer                ? 0
                                      : !g_thePlayer->GetTarget() ? 0
                                                                  : g_thePlayer->GetTarget()->GetAcousticSpace();
    if (g_pCurrentAcousticSpace && !g_pCurrentAcousticSpace->GetByteAtOffset48() && acousticSpace && acousticSpace->GetByteAtOffset48())
    {
        SetAcousticSpace(acousticSpace);
        g_bRegionSoundsChanged = false;
        g_pPendingAcousticSpace = 0;
    }
    if (g_bRegionSoundsChanged)
    {
        if (g_pPendingAcousticSpace == g_pCurrentAcousticSpace)
        {
            g_pPendingAcousticSpace = 0;
            g_bRegionSoundsChanged = false;
        }
        else
            SetAcousticSpace(g_pPendingAcousticSpace);
    }
    if (!g_pNoActivationSound)
    {
        g_pNoActivationSound = g_dataHandler->GetSound("UIActivateNothing");
        if (g_pNoActivationSound)
            TESLandTexture::GetSoundSystem()->Precache(g_pNoActivationSound->TESSound_GetFilename(), 0x121, g_pNoActivationSound);
    }
    if (!g_pCurrentAcousticSpace && g_thePlayer && g_thePlayer->GetTarget() &&
        g_thePlayer->GetTarget()->GetAcousticSpace() != g_pCurrentAcousticSpace)
        SetAcousticSpace(g_thePlayer->GetTarget()->GetAcousticSpace());
    else if (!g_thePlayer || (!g_thePlayer->GetTarget() && !g_thePlayer->IsRegionSoundsEnabled()))
        ClearAcousticSpace(0);
    if (g_pCurrentAcousticSpace && reinterpret_cast<BGSImpactData*>(g_pCurrentAcousticSpace)->GetDecalTextureSet())
    {
        RegionSoundSource source;
        source.region = reinterpret_cast<NiAVObject*>(reinterpret_cast<BGSImpactData*>(g_pCurrentAcousticSpace)->GetDecalTextureSet());
        source.data = reinterpret_cast<RegionDataList*>(source.region->GetParent())->Find(7);
        if (source.data)
            sounds = source.data->GetOffsetC();
    }
    if (g_pCurrentAcousticSpace)
        TESLandTexture::GetSoundSystem()->SetEnvironment(g_pCurrentAcousticSpace->GetField4C());
    else
        TESLandTexture::GetSoundSystem()->SetEnvironment(0);
    if (isSubmerged && g_thePlayer->GetTarget() && !g_kUnderwaterSoundHandle.IsPlaying())
    {
        g_kUnderwaterSoundHandle = TESLandTexture::GetSoundSystem()->GetSoundHandleByEditorID("AMBUnderwaterLP", 0x2101);
        g_kUnderwaterSoundHandle.SetAssumeSuccess(1);
        g_kUnderwaterSoundHandle.Play(false);
    }
    else if ((!isSubmerged || !g_thePlayer->GetTarget()) && g_kUnderwaterSoundHandle.IsPlaying())
        g_kUnderwaterSoundHandle.FadeOutAndRelease(300);
    ImpactMixer_InitFootsteps();
    InitializeSlots();
    if (g_bRegionSoundsUpdateFlag)
        return;
    Sky* pWeatherSky = g_TES->GetLogDate();
    float time = pWeatherSky ? pWeatherSky->GetFieldEC() : 0.0f;
    TESLandTexture::GetSoundSystem()->SetConditions(time, 0);
    if (std::abs(TESLandTexture::GetSoundSystem()->GetCurrentTimeMilliseconds() - g_iLastRegionSoundTimeMs) > 1000)
    {
        if (g_thePlayer)
            g_thePlayer->ResetRegionSoundTimer();
        if (!Interface::GetSelectedTargetIndex(Interface::MenuLoading))
            g_TES->TES_UpdateRefSounds();
        float fade = fASFadeStartTime.Float()->f;
        if (g_kAcousticSpaceSoundHandle.IsPlaying())
            fade = fASFadeInTime.Float()->f;
        if (g_pCurrentAcousticSpace && g_thePlayer)
        {
            if (g_pCurrentAcousticSpace->GetByteAtOffset48())
            {
                bool changed = g_bRegionSoundsChanged;
                if (!g_kAcousticSpaceSoundHandle.IsValid())
                    changed = true;
                if (changed)
                {
                    if (g_bRegionSoundsChanged)
                    {
                        g_pPendingAcousticSpace = 0;
                        g_bRegionSoundsChanged = false;
                    }
                    if (g_kAcousticSpaceSoundHandle.IsPlaying())
                    {
                        g_kAcousticSpaceSoundHandle.FadeOutAndRelease((unsigned int)(fASFadeOutTime.Float()->f * 500.0));
                        g_kAcousticSpaceSoundHandle.Clear();
                    }
                    g_bRegionSoundFlagA = false;
                    TESSound* sound = reinterpret_cast<TESSound*>(reinterpret_cast<LowProcess*>(g_pCurrentAcousticSpace)->BaseProcess::GetCurrentBoundObject());
                    if (sound)
                    {
                        g_kAcousticSpaceSoundHandle = TESLandTexture::GetSoundSystem()->GetSoundHandleByFilePath(sound->TESSound_GetFilename(),
                                                                                                  0x11011, sound);
                        g_kAcousticSpaceSoundHandle.FadeInPlay((unsigned int)(fade * 1000.0));
                    }
                }
            }
            else
            {
                bool changed = g_bRegionSoundsChanged;
                if (!changed)
                {
                    switch (g_uiRegionSoundState)
                    {
                    case 0:
                        if (time > fDayTime.Float()->f)
                            changed = true;
                        break;
                    case 1:
                        if (time > fDuskTime.Float()->f)
                            changed = true;
                        break;
                    case 2:
                        if (time > fNightTime.Float()->f)
                            changed = true;
                        break;
                    case 3:
                        if (time > fDawnTime.Float()->f && time < fNightTime.Float()->f)
                            changed = true;
                        break;
                    }
                }
                if (changed)
                {
                    if (g_bRegionSoundsChanged)
                    {
                        g_pPendingAcousticSpace = 0;
                        g_bRegionSoundsChanged = false;
                    }
                    else
                    {
                        g_kAcousticSpaceSoundHandle.FadeOutAndRelease((unsigned int)(fASFadeOutTime.Float()->f * 1000.0));
                        g_kAcousticSpaceSoundHandle.Clear();
                    }
                    g_bRegionSoundFlagA = false;
                    TESSound* sound;
                    if (time > fDawnTime.Float()->f)
                    {
                        if (time > fDayTime.Float()->f)
                        {
                            if (time > fDuskTime.Float()->f)
                            {
                                if (time > fNightTime.Float()->f)
                                {
                                    sound = reinterpret_cast<TESSound*>(reinterpret_cast<LowProcess*>(g_pCurrentAcousticSpace)->LowProcess::GetTarget());
                                    g_uiRegionSoundState = 3;
                                }
                                else
                                {
                                    sound = reinterpret_cast<TESSound*>(reinterpret_cast<TESTopicInfo*>(g_pCurrentAcousticSpace)->GetSpeaker());
                                    g_uiRegionSoundState = 2;
                                }
                            }
                            else
                            {
                                sound = reinterpret_cast<TESSound*>(reinterpret_cast<TESTopicInfo*>(g_pCurrentAcousticSpace)->GetConversationData());
                                g_uiRegionSoundState = 1;
                            }
                        }
                        else
                        {
                            sound = reinterpret_cast<TESSound*>(reinterpret_cast<LowProcess*>(g_pCurrentAcousticSpace)->BaseProcess::GetCurrentBoundObject());
                            g_uiRegionSoundState = 0;
                        }
                    }
                    else
                    {
                        sound = reinterpret_cast<TESSound*>(reinterpret_cast<LowProcess*>(g_pCurrentAcousticSpace)->LowProcess::GetTarget());
                        g_uiRegionSoundState = 3;
                    }
                    if (sound)
                    {
                        g_kAcousticSpaceSoundHandle = TESLandTexture::GetSoundSystem()->GetSoundHandleByFilePath(sound->TESSound_GetFilename(),
                                                                                                  0x11011, sound);
                        g_kAcousticSpaceSoundHandle.FadeInPlay((unsigned int)(fade * 1000.0));
                    }
                }
            }
        }
        else
        {
            g_kAcousticSpaceSoundHandle.FadeOutAndRelease(1000);
            g_kAcousticSpaceSoundHandle.Clear();
        }
        if (!sounds->IsEmpty() && !Interface::GetSelectedTargetIndex(Interface::MenuLoading))
        {
            updated = true;
            BSSimpleList<RegionSound*>* pRegionCursor = sounds;
            RegionSound* soundEntry = 0;
            TESSound* pActiveSound = 0;
            BSSoundHandle* loopSoundHandle = 0;
            BSSoundHandle kPlaybackHandle(0u);
            NiPoint3 location;
            bool isSoundAllowed = true;
            bool looping = false;
            bool soundFound = false;
            float fPlayProbability;
            BSAudioListener* pCurrentListener = static_cast<BSAudioListener*>(TESLandTexture::GetSoundSystem()->GetAudioBackendData());
            while (pRegionCursor && !pRegionCursor->IsEmpty())
            {
                isSoundAllowed = true;
                soundEntry = pRegionCursor->GetItem();
                pActiveSound = soundEntry->sound;
                if (!soundEntry || !pActiveSound)
                {
                    pRegionCursor = pRegionCursor->GetNext();
                    continue;
                }
                fStartHour = pActiveSound->GetHighByteOfField4E() * 0.09375;
                soundEndHour = pActiveSound->GetEndTime() * 0.09375;
                looping = TESSound::GetPlaybackFlags(pActiveSound->CopyBig().iFlags) != 0;
                if (pWeatherSky)
                {
                    if ((soundEntry->weatherFlags & 0xffff) && pWeatherSky->GetAudioBackendData())
                    {
                        unsigned int weather = pWeatherSky->GetAudioBackendData()->GetWeatherDataRaw(11);
                        if (!((soundEntry->weatherFlags & 0xffff) & weather) && weather)
                            isSoundAllowed = false;
                    }
                    if (std::abs(soundEndHour - fStartHour) >= 0.09375)
                    {
                        if ((fStartHour < soundEndHour && (fStartHour > time || soundEndHour < time)) ||
                            (fStartHour > soundEndHour && fStartHour > time && soundEndHour < time))
                            isSoundAllowed = false;
                    }
                }
                soundFound = g_kRegionLoopSoundMap.GetAt(pActiveSound->Deallocate(), existingHandle);
                if (looping && !soundFound && isSoundAllowed)
                {
                    loopSoundHandle = new BSSoundHandle;
                    *loopSoundHandle = TESLandTexture::GetSoundSystem()->GetSoundHandleByFilePath(
                        pActiveSound->TESSound_GetFilename(), 0x11011, pActiveSound);
                    loopSoundHandle->SetAssumeSuccess(1);
                    g_kRegionLoopSoundMap.SetAt(pActiveSound->Deallocate(), loopSoundHandle);
                    loopSoundHandle->FadeInPlay((unsigned int)(fRegionLoopFadeInTime.Float()->f * 1000.0));
                }
                else if (looping && soundFound)
                {
                    if (existingHandle->IsPlaying() && !isSoundAllowed)
                    {
                        existingHandle->FadeOutAndRelease((unsigned int)(fRegionLoopFadeOutTime.Float()->f * 1000.0));
                        g_kRegionLoopSoundMap.RemoveAt(pActiveSound->Deallocate());
                        delete existingHandle;
                    }
                    else if (existingHandle->IsValid() && !existingHandle->IsPlaying() && isSoundAllowed)
                        existingHandle->FadeInPlay((unsigned int)(fRegionLoopFadeInTime.Float()->f * 1000.0));
                }
                else if (!looping && isSoundAllowed)
                {
                    fPlayProbability = soundEntry->chance / 20000000.0;
                    if (RandomBoolean(fPlayProbability))
                    {
                        if (pActiveSound->CopyBig().iFlags & 0x40)
                            kPlaybackHandle = TESLandTexture::GetSoundSystem()->GetSoundHandleByFilePath(
                                pActiveSound->TESSound_GetFilename(), 0x11101, pActiveSound);
                        else
                            kPlaybackHandle = TESLandTexture::GetSoundSystem()->GetSoundHandleByFilePath(
                                pActiveSound->TESSound_GetFilename(), 0x11102, pActiveSound);
                        location = *static_cast<const TESObjectREFR*>(g_thePlayer)->GetPos();
                        if (pCurrentListener)
                            location = pCurrentListener->GetListenerPosition();
                        RegionSoundOffset offset;
                        offset.x = DialogueRandom() % 650 + 100;
                        offset.y = DialogueRandom() % 650 + 100;
                        if (RandomBoolean(0.5f))
                            offset.x *= -1.0;
                        if (RandomBoolean(0.5f))
                            offset.y *= -1.0;
                        location.x += offset.x;
                        location.y += offset.y;
                        location.z += 256.0;
                        kPlaybackHandle.SetPriority(static_cast<unsigned char>(255));
                        kPlaybackHandle.SetPosition(location.x, location.y, location.z);
                        kPlaybackHandle.Play(false);
                    }
                }
                pRegionCursor = pRegionCursor->GetNext();
            }
            unsigned int key = 0;
            bool bKeepSound = false;
            void* soundIterator = g_kRegionLoopSoundMap.GetFirstPos();
            pRegionCursor = sounds;
            while (soundIterator)
            {
                g_kRegionLoopSoundMap.GetNext(soundIterator, key, existingHandle);
                while (pRegionCursor && !pRegionCursor->IsEmpty())
                {
                    soundEntry = pRegionCursor->GetItem();
                    pActiveSound = soundEntry->sound;
                    if (key == pActiveSound->Deallocate())
                    {
                        bKeepSound = true;
                        break;
                    }
                    pRegionCursor = pRegionCursor->GetNext();
                }
                if (!bKeepSound)
                {
                    g_kRegionLoopSoundMap.RemoveAt(key);
                    soundIterator = g_kRegionLoopSoundMap.GetFirstPos();
                    existingHandle->FadeOutAndRelease((unsigned int)(fRegionLoopFadeOutTime.Float()->f * 1000.0));
                    delete existingHandle;
                    existingHandle = 0;
                }
            }
        }
        g_iLastRegionSoundTimeMs = TESLandTexture::GetSoundSystem()->GetCurrentTimeMilliseconds();
    }
    else if (sounds->IsEmpty() && !g_kRegionLoopSoundMap.IsEmpty())
    {
        void* pos;
        {
            bool cleared = false;
            pos = g_kRegionLoopSoundMap.GetFirstPos();
            while (pos)
            {
                unsigned int key;
                g_kRegionLoopSoundMap.GetNext(pos, key, existingHandle);
                g_kRegionLoopSoundMap.RemoveAt(key);
                pos = g_kRegionLoopSoundMap.GetFirstPos();
                existingHandle->FadeOutAndRelease(300);
                delete existingHandle;
                existingHandle = 0;
            }
        }
    }
}

// Switches the sky mode, unloading textures and stopping sounds when leaving full/exterior mode, then updates HDR values.
// @fnv 0x0063a3f0
// src: XBOX_RETAIL_PDB 0x0063a3f0
// pdb: Sky::SetMode | Sky.obj | retail, upstream name already matches, high
// pdb params: aeNewMode
void Sky::SetMode(Sky::SKY_MODE aeNewMode)
{
    if ((eMode == Sky::SM_NONE || eMode == Sky::SM_INTERIOR || eMode == Sky::SM_COUNT) && (aeNewMode == Sky::SM_FULL || aeNewMode == Sky::SM_FAKEEXTERIOR))
    {
        LoadAllTextures();
        if (pClouds)
            pClouds->ForceTransTextureUpdate();
        if (static_cast<NiAVObject*>(spRoot))
            static_cast<NiAVObject*>(spRoot)->NiAVObject_SetAppCulled(false);
        if (pSun)
            static_cast<const SkyObject*>(pSun)->GetRoot()->NiAVObject_SetAppCulled(false);
    }
    else if ((eMode == Sky::SM_FULL || eMode == Sky::SM_FAKEEXTERIOR || eMode == Sky::SM_COUNT) &&
             (aeNewMode == Sky::SM_NONE || aeNewMode == Sky::SM_INTERIOR))
    {
        UnloadAllTextures();
        if (static_cast<NiAVObject*>(spRoot))
            static_cast<NiAVObject*>(spRoot)->NiAVObject_SetAppCulled(true);
        if (pSun)
            static_cast<const SkyObject*>(pSun)->GetRoot()->NiAVObject_SetAppCulled(true);
        while (!pSkySoundList->IsEmpty())
        {
            if (pSkySoundList->GetItem()->IsPlaying())
                pSkySoundList->GetItem()->Stop();
            pSkySoundList->GetItem()->Release();
            delete pSkySoundList->GetItem();
            pSkySoundList->RemoveHead();
        }
        g_ucWeatherSoundOddsScale = false;
        eMode = aeNewMode;
        if (pPrecip)
            pPrecip->Update(0.0f);
        fFlash = 0.0f;
    }
    eMode = aeNewMode;
    UpdateHDRValues();
}

// @fnv 0x0082d280
// src: XBOX_RETAIL_PDB 0x0082d280
// pdb: FalloutAudio::ResolveSoundName | FalloutAudio.obj | retail, string-set bridge, high
// pdb params: apFormName, apFilename, aiSoundTypeFlags, apSettingsContext
// pdb locals: psound
bool FalloutAudio::ResolveSoundName(const char* apFormName, char* apFilename, unsigned int* aiSoundTypeFlags, void** apSettingsContext)
{
    if (!apFormName)
        return false;
    TESSound* sound = g_dataHandler->GetSound(apFormName);
    if (sound && sound->TESSound_GetFilename() && apFilename)
    {
        TaskQueueInterface::CopyStringToBuffer(apFilename, 260, sound->TESSound_GetFilename());
    }
    else
    {
        if (g_dataHandler && !g_dataHandler->GetSaveLoad_004516b0() && g_dataHandler->GetFirstSceneObject())
            Warning("Audio: Could not find TESSound corresponding to form name \"%s\"", apFormName);
        return false;
    }
    if (sound->CopyBig().iFlags & 0x40)
    {
        *aiSoundTypeFlags |= 1;
        *aiSoundTypeFlags &= ~2;
    }
    else if (!(*aiSoundTypeFlags & 1) && !(*aiSoundTypeFlags & 2))
    {
        *aiSoundTypeFlags |= 2;
        *aiSoundTypeFlags &= ~1;
    }
    if (sound->CopyBig().iFlags & 1)
        *aiSoundTypeFlags |= 0x40;
    if (sound->CopyBig().iFlags & 0x800)
        *aiSoundTypeFlags |= 0x8000000;
    *aiSoundTypeFlags |= TESSound::GetPlaybackFlags(sound->CopyBig().iFlags);
    *apSettingsContext = sound;
    return true;
}

// Returns true if sound is non-null, the audio object exists, and position is within sound->GetField45()*100*scale of the listener position on all axes.
// @fnv 0x0082eca0
// src: XBOX_RETAIL_PDB 0x0082eca0
// pdb: FalloutAudio::SoundDistanceTest | FalloutAudio.obj | retail, call graph (shared callers), high
// pdb params: apSound, aLoc, aMod
// pdb locals: lsnrLoc, fMaxDist, plstnr
bool FalloutAudio::SoundDistanceTest(TESSound* apSound, NiPoint3 aLoc, float aMod)
{
    BSAudioListener* m_pAudioListener = static_cast<BSAudioListener*>(TESLandTexture::GetSoundSystem()->GetAudioBackendData());
    if (!apSound || !m_pAudioListener)
        return false;
    {
        NiPoint3 kListenerPosition = m_pAudioListener->GetListenerPosition();
        float fDistance = apSound->GetField45() * 100.0 * aMod;
        if (std::abs(aLoc.x - kListenerPosition.x) > fDistance ||
            std::abs(aLoc.y - kListenerPosition.y) > fDistance ||
            std::abs(aLoc.z - kListenerPosition.z) > fDistance)
            return false;
    }
    return true;
}

// @fnv 0x0082eb70
// src: XBOX_RETAIL_PDB 0x0082eb70
// pdb: FalloutAudio::ClearAcousticSpace | FalloutAudio.obj | retail, call graph, high
// pdb params: apSpace
void FalloutAudio::ClearAcousticSpace(BGSAcousticSpace* apSpace)
{
    if (g_bAcousticSpaceLocked || (apSpace && apSpace != g_pCurrentAcousticSpace) || !g_pCurrentAcousticSpace)
        return;
    g_kAcousticSpaceSoundHandle.FadeOutAndRelease((unsigned int)(fASFadeOutTime.Float()->f * 1000.0));
    g_kAcousticSpaceSoundHandle.Clear();
    g_pCurrentAcousticSpace = 0;
    g_bRegionSoundsChanged = true;
    TESLandTexture::GetSoundSystem()->SetEnvironment(0);
}

// @fnv 0x0082ec60
// src: XBOX_RETAIL_PDB 0x0082ec60
// pdb: FalloutAudio::LoadGame | FalloutAudio.obj | retail, object-file run extension, high
// pdb params: apLoadGameBuffer
void FalloutAudio::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    g_pNoActivationSound = dynamic_cast<TESSound*>(TESForm::GetFormByID(apLoadGameBuffer->ReadFormIdentifier()));
}

// @fnv 0x0082eae0
// src: XBOX_RETAIL_PDB 0x0082eae0
// pdb: FalloutAudio::SetAcousticSpace | FalloutAudio.obj | retail, call graph (shared callers), high
// pdb params: apSpace
void FalloutAudio::SetAcousticSpace(BGSAcousticSpace* apSpace)
{
    if (g_pCurrentAcousticSpace == apSpace)
        return;
    g_kAcousticSpaceSoundHandle.FadeOutAndRelease((unsigned int)(fASFadeOutTime.Float()->f * 1000.0));
    g_kAcousticSpaceSoundHandle.Clear();
    if (apSpace)
        TESLandTexture::GetSoundSystem()->SetEnvironment(apSpace->GetField4C());
    g_pCurrentAcousticSpace = apSpace;
    g_bRegionSoundsChanged = true;
}
// @fnv 0x0082ea80
void PlayerCharacter::ResetRegionSoundTimer()
{
    regionSoundTimer = 0;
}
// @fnv 0x0082eac0
bool PlayerCharacter::IsRegionSoundsEnabled()
{
    return regionSoundsEnabled;
}
// @fnv 0x0082eaa0
BSSimpleList<RegionSound*>* PlayerCharacter::GetRegionSounds()
{
    return &regionSounds;
}

extern TESSound* g_pNoActivationSound;
extern TESDataHandler* g_dataHandler;

// Returns the cached TESSound named "UIActivateNothing", looking it up via g_dataHandler if not yet set.
// @fnv 0x0082ec10
// src: XBOX_RETAIL_PDB 0x0082ec10
// pdb: FalloutAudio::GetNoActivationSound | FalloutAudio.obj | retail, object-file run extension, high
TESSound* __cdecl FalloutAudio_GetNoActivationSound()
{
    if (g_pNoActivationSound == 0)
        g_pNoActivationSound = g_dataHandler->GetSound("UIActivateNothing");
    return g_pNoActivationSound;
}

// @fnv 0x0082ec40
// src: XBOX_DEBUG_PDB 0x0082ec40
// pdb: FalloutAudio::SaveGame | FalloutAudio.obj | debug, object-file gap fill, medium
// pdb params: apSaveGameBuffer
void TESAudio_SaveGame(BGSSaveFormBuffer* buffer)
{
    buffer->SerializeFormData(g_pNoActivationSound, 0);
}

// @fnv 0x0082ed80
// src: XBOX_RETAIL_PDB 0x0082ed80
// pdb: FalloutAudio::MysteriousStrangerAppears | FalloutAudio.obj | retail, string-set bridge, high
// pdb locals: hndle
void __cdecl FalloutAudio_MysteriousStrangerAppears()
{
    BSSoundHandle hndle =
        TESLandTexture::GetSoundSystem()->GetSoundHandleByEditorID("MUSMysteriousStrangerA01", 0x210101);
    hndle.Play(false);
    TESLandTexture::GetSoundSystem()->BSAudio_Precache("MUSMysteriousStrangerA02", 0x20200101);
}

// @fnv 0x0082ee10
// src: XBOX_RETAIL_PDB 0x0082ee10
// pdb: FalloutAudio::MysteriousStrangerKillsTarget | FalloutAudio.obj | retail, string-set bridge, high
// pdb locals: hndle
void __cdecl FalloutAudio_MysteriousStrangerKillsTarget()
{
    BSSoundHandle hndle =
        TESLandTexture::GetSoundSystem()->GetSoundHandleByEditorID("MUSMysteriousStrangerA02", 0x200101);
    hndle.Play(false);
}
