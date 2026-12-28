
// src/fallout/audio/falloutradio_decl_variant.cpp - declaration variant unit created 2026-10-26 by decl_variants.py for paused function 0x00835be0: the skeleton of src/fallout/audio/falloutradio.cpp
// that unit declares it this way.

#include "../../../include/BGSTalkingActivator.h"
#include "../../../include/BSAudio.h"
#include "../../../include/DialogueItem.h"
#include "../../../include/FalloutRadio.h"

#include "../../../include/MEDIATYPE.h"

// pdb: class FalloutAudioMedia, size 0x1, 0 members
class FalloutAudioMedia
{
  public:
    static void PlayMedia(MEDIATYPE, const char*, unsigned int, bool, bool, float, unsigned int);
    static void BeginMediaUpdate();
    static void EndMediaUpdate();
    static bool IsRadioPlaying();
};

extern FalloutRadio::RadioStationState* g_pActiveRadioStation_011dd42c;
extern bool g_bRadioEnabled;
extern unsigned char g_bRadioShutDown;
extern BSSoundHandle g_kRadioBroadcastSoundHandle;
extern BSSimpleList<FalloutRadio::RadioStationState*> g_kRadioStationList;

void FalloutAudioMedia_MediaSetRadio(bool);

// pdb: class Conversation, size 0xc, 2 members
class Conversation
{
  public:
    BSSimpleList<DialogueItem*> lDialogueItems; // src: XBOX_RETAIL_PDB +0x0 (old: items)
    BSSimpleList<DialogueItem*>* pCurrentItem; // src: XBOX_RETAIL_PDB +0x8 (old: current)
    bool Conversation_NextItem();
    void Conversation_PrecacheSounds();
    bool Conversation_FirstItem();
    DialogueItem* GetCurrentResponse();
    ~Conversation();
};
TESTopic* GetTopicSubTypeName(int, int);
FalloutRadio::RadioStationState* CreateRadioStationState(BGSTalkingActivator*, bool);
void FalloutRadio_UpdateStation(FalloutRadio::RadioStationState*);
void AdvanceConversation(FalloutRadio::RadioStationState*, TESTopic*);
bool FalloutRadio_GetIsDialogueOnlyRadio();
void MediaClose();
void MediaPlay();
class ATM
{
  public:
    void BSCriticalSection_Enter(const char*);
    void Leave();
};
extern ATM g_kRadioCriticalSection;
// @fnv 0x00835be0
// src: XBOX_RETAIL_PDB 0x00835be0
// pdb: FalloutRadio::StartRadioConversation | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apTargetStation, apTopic
// pdb locals: pstation, pactStations, pusers, bwasContBroadcast, ptopicToUse, puser
void FalloutRadio_StartRadioConversation(BGSTalkingActivator* apTargetStation, TESTopic* apTopic)
{
    TESTopic* a = 0;
    FalloutRadio::RadioStationState* station = 0;
    if (g_bRadioShutDown)
        return;
    BSSimpleList<FalloutRadio::RadioStationState*>* entries = &g_kRadioStationList;
    while (entries && entries->GetItem())
    {
        if (entries->GetItem()->form == apTargetStation)
        {
            station = entries->GetItem();
            break;
        }
        entries = entries->GetNext();
    }
    if (!station)
        station = CreateRadioStationState(apTargetStation, false);
    a = apTopic ? apTopic : GetTopicSubTypeName(7, 0);
    if (!station || station->form->GetDisabled_00440da0_2())
        return;
    bool f = station->station.IsFlag20Set();
    g_kRadioCriticalSection.BSCriticalSection_Enter("FalloutRadio::StartRadioConversation");
    if (station->station.conversation)
        while (station->station.conversation->Conversation_NextItem())
        {
        }
    if (station->station.FalloutRadio_StationState_IsTransmitting())
    {
        station->station.FalloutRadio_StationState_SetContBroadcast(false);
        station->station.state = 1;
        FalloutRadio_UpdateStation(station);
    }
    if (g_pActiveRadioStation_011dd42c == station && g_bRadioEnabled)
    {
        g_kRadioBroadcastSoundHandle.Stop();
        g_kRadioBroadcastSoundHandle.Release();
        if (FalloutRadio_GetIsDialogueOnlyRadio())
        {
            MediaClose();
            FalloutAudioMedia_MediaSetRadio(true);
            FalloutAudioMedia::PlayMedia(MEDIATYPE_MEDIA_RADIO, 0, 1000, false, false, 0.0f, 0);
            MediaPlay();
        }
    }
    BSSimpleList<FalloutRadio::RadioReceiver*>* b = &station->receivers;
    while (b && b->GetItem())
    {
        FalloutRadio::RadioReceiver* receiver = b->GetItem();
        receiver->sound.Stop();
        receiver->sound.Release();
        b = b->GetNext();
    }
    AdvanceConversation(station, a);
    station->station.state = 0;
    station->station.conversation->Conversation_PrecacheSounds();
    station->station.conversation->Conversation_FirstItem();
    if (!station->station.conversation->GetCurrentResponse())
    {
        delete station->station.conversation;
        station->station.conversation = 0;
        station->station.state = 1;
    }
    else
    {
        if (g_pActiveRadioStation_011dd42c == station && g_bRadioEnabled)
        {
            g_kRadioBroadcastSoundHandle.Stop();
            g_kRadioBroadcastSoundHandle.Release();
            if (FalloutRadio_GetIsDialogueOnlyRadio())
            {
                MediaClose();
                FalloutAudioMedia_MediaSetRadio(true);
                FalloutAudioMedia::PlayMedia(MEDIATYPE_MEDIA_RADIO, 0, 1000, false, false, 0.0f, 0);
                MediaPlay();
            }
        }
        station->station.conversation->GetCurrentResponse()->SelectDefaultResponseList();
    }
    if (station->station.state > 1)
        station->station.state = 0;
    station->station.nextUpdate = BSAudio::BSAudio_QInstance()->GetSynchTime() + 50;
    station->station.SetFlag80(true);
    station->station.FalloutRadio_StationState_SetContBroadcast(f);
    g_kRadioCriticalSection.Leave();
}
