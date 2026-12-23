
// src/fallout/audio/falloutradio_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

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

extern FalloutRadio::RadioStationState* FalloutRadio_pCurrentPipboyStation; // src: XBOX_RETAIL_PDB 0x830766cc (old: DAT_011dd42c)
extern bool DAT_011dd434;
extern unsigned char FalloutRadio_bShutdown; // src: XBOX_RETAIL_PDB 0x830766d6 (old: DAT_011dd436)
extern BSSoundHandle DAT_011dd5bc;
extern BSSimpleList<FalloutRadio::RadioStationState*> FalloutRadio_ActiveStationList; // src: XBOX_RETAIL_PDB 0x830767f0 (old: DAT_011dd554)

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
    DialogueItem* DialogueItem_GetCurrentResponse();
    ~Conversation();
};
TESTopic* GetTopicSubTypeName(int, int);
FalloutRadio::RadioStationState* FalloutRadio_InitStation(BGSTalkingActivator*, bool);
void FalloutRadio_UpdateStation(FalloutRadio::RadioStationState*);
void FalloutRadio_GetNextConversation(FalloutRadio::RadioStationState*, TESTopic*);
bool FalloutRadio_GetIsDialogueOnlyRadio();
void FalloutAudioMedia_MediaClose();
void FalloutAudioMedia_MediaPlay();
class ATM
{
  public:
    void BSCriticalSection_Enter(const char*);
    void BSCriticalSection_Leave();
};
extern ATM FalloutRadio_RadioUpdateCriticalSection; // src: XBOX_RETAIL_PDB 0x83076840 (old: g_011dd5e8)
// @fnv 0x00835be0
// src: EXE 0x00835be0
// pdb: FalloutRadio::StartRadioConversation | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apTargetStation, apTopic
// pdb locals: pstation, pactStations, pusers, bwasContBroadcast, ptopicToUse, puser
void FalloutRadio_StartRadioConversation(BGSTalkingActivator* apTargetStation, TESTopic* apTopic)
{
    TESTopic* a = 0;
    FalloutRadio::RadioStationState* station = 0;
    if (FalloutRadio_bShutdown)
        return;
    BSSimpleList<FalloutRadio::RadioStationState*>* entries = &FalloutRadio_ActiveStationList;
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
        station = FalloutRadio_InitStation(apTargetStation, false);
    a = apTopic ? apTopic : GetTopicSubTypeName(7, 0);
    if (!station || station->form->FUN_00440da0())
        return;
    bool f = station->station.IsFlag20Set();
    FalloutRadio_RadioUpdateCriticalSection.BSCriticalSection_Enter("FalloutRadio::StartRadioConversation");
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
    if (FalloutRadio_pCurrentPipboyStation == station && DAT_011dd434)
    {
        DAT_011dd5bc.Stop();
        DAT_011dd5bc.Release();
        if (FalloutRadio_GetIsDialogueOnlyRadio())
        {
            FalloutAudioMedia_MediaClose();
            FalloutAudioMedia_MediaSetRadio(true);
            FalloutAudioMedia::PlayMedia(MEDIATYPE_MEDIA_RADIO, 0, 1000, false, false, 0.0f, 0);
            FalloutAudioMedia_MediaPlay();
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
    FalloutRadio_GetNextConversation(station, a);
    station->station.state = 0;
    station->station.conversation->Conversation_PrecacheSounds();
    station->station.conversation->Conversation_FirstItem();
    if (!station->station.conversation->DialogueItem_GetCurrentResponse())
    {
        delete station->station.conversation;
        station->station.conversation = 0;
        station->station.state = 1;
    }
    else
    {
        if (FalloutRadio_pCurrentPipboyStation == station && DAT_011dd434)
        {
            DAT_011dd5bc.Stop();
            DAT_011dd5bc.Release();
            if (FalloutRadio_GetIsDialogueOnlyRadio())
            {
                FalloutAudioMedia_MediaClose();
                FalloutAudioMedia_MediaSetRadio(true);
                FalloutAudioMedia::PlayMedia(MEDIATYPE_MEDIA_RADIO, 0, 1000, false, false, 0.0f, 0);
                FalloutAudioMedia_MediaPlay();
            }
        }
        station->station.conversation->DialogueItem_GetCurrentResponse()->SelectDefaultResponseList();
    }
    if (station->station.state > 1)
        station->station.state = 0;
    station->station.nextUpdate = BSAudio::BSAudio_QInstance()->GetSynchTime() + 50;
    station->station.SetFlag80(true);
    station->station.FalloutRadio_StationState_SetContBroadcast(f);
    FalloutRadio_RadioUpdateCriticalSection.BSCriticalSection_Leave();
}
