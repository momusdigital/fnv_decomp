// fallout/audio/falloutradio.cpp: FalloutRadio, RadioConvTask, FalloutAudioMedia, Interface and more (61 functions)

#include "../../../include/BSStringT.h"

#include "../../../include/BSSimpleList.h"
#include "../../../include/IOManager.h"
#include "../../../include/TESObjectREFR.h"

#include "../../../include/BSSoundHandle.h"
#include "../../../include/BGSLoadGameBuffer.h"
#include "../../../include/FalloutRadio.h"
#include "../../../include/RadioConvTask.h"
#include "../../../include/QueuedFileEntry.h"
#include "../../../include/LowProcess.h"
#include "../../../include/TESDataHandler.h"
#include "../../../include/BGSTalkingActivator.h"
#include "../../../include/BSAudio.h"
#include "../../../include/EffectSetting.h"
#include "../../../include/GridCellArray.h"
#include "../../../include/TESActorBase.h"
#include "../../../include/TESObjectACTI.h"
#include "../../../include/TESTopic.h"
#include "../../../include/TESObjectCELL.h"

class DialoguePackage;
class DialogueItem;
class BGSPerkEntry;
class TESGrass;
class MediaSet;
class PerkButtonEntry;
class PlayerCharacter;
class TESSound;








#include "../../../include/SettingT_GameSettingCollection_.h"

#include "../../../include/MEDIATYPE.h"







// BSAudio's shared interface still returns the legacy handle type.
// Declare this unit's sound factory with the checked result type.
class RadioAudioHandleView
{
  public:
    BSSoundHandle GetSoundHandleByEditorID(const char*, unsigned int);
};

class TeleportableReference
{
  public:
    void InitLoadGame(BGSLoadGameBuffer*);
};

// pdb: class FalloutAudioMedia, size 0x1, 0 members
class FalloutAudioMedia
{
  public:
    static void PlayMedia(MEDIATYPE, const char*, unsigned int, bool, bool, float, unsigned int);
    static void BeginMediaUpdate();
    static void EndMediaUpdate();
    static bool IsRadioPlaying();
};

// Exe 0x008324e0: unit-local Interface view; declarations and layout are preserved.
class FalloutradioInterfaceView
{
  public:
    static bool IsGamePaused();
};

class TimeGlobal
{
  public:
    unsigned int GetTimeStamp();
};








extern unsigned int FalloutRadio_pCurrentPipboyStation; // src: XBOX_RETAIL_PDB 0x830766cc (old: DAT_011dd42c)
extern bool DAT_011dd434;
extern unsigned char FalloutRadio_bShutdown; // src: XBOX_RETAIL_PDB 0x830766d6 (old: DAT_011dd436)
extern unsigned char DAT_011dd437;
extern BSSoundHandle DAT_011dd5bc;
extern BSSoundHandle DAT_011dd638;
extern BSSimpleList<FalloutRadio::RadioReceiver*> DAT_011dd58c;
extern BSSimpleList<FalloutRadio::RadioStationState*> FalloutRadio_ActiveStationList; // src: XBOX_RETAIL_PDB 0x830767f0 (old: DAT_011dd554)
extern BSSimpleList<unsigned int> FalloutRadio_DiscoveredStationList; // src: XBOX_RETAIL_PDB 0x83076828 (old: DAT_011dd59c)
extern unsigned int FalloutRadio_iLastRadioUpdate; // src: XBOX_RETAIL_PDB 0x830766c4 (old: DAT_011dd424)
extern unsigned char FalloutRadio_bWasInInterior; // src: XBOX_RETAIL_PDB 0x830766d5 (confidence: medium) (old: DAT_011dd435)
extern unsigned int FalloutRadio_iQueuedState; // src: XBOX_RETAIL_PDB 0x830766d8 (old: DAT_011dd438)
extern unsigned int FalloutRadio_iRadioState; // src: XBOX_RETAIL_PDB 0x830766dc (old: DAT_011dd43c)
extern unsigned int FalloutRadio_pLostPipboyStation; // src: XBOX_RETAIL_PDB 0x830766d0 (old: DAT_011dd430)
extern TESSound* FalloutRadio_pRadioAttenuationModel; // src: XBOX_RETAIL_PDB 0x830766e0 (old: DAT_011dd440)
extern SettingT_GameSettingCollection_ iRadioUpdateInterval; // src: XBOX_RETAIL_PDB 0x83027c34 (old: DAT_011dd5cc)
extern TimeGlobal g_timeGlobal;
extern PlayerCharacter* g_thePlayer;
extern TESDataHandler* g_dataHandler;
extern const char DAT_0107ce14[];

void FalloutAudioMedia_MediaSetRadio(bool);



#include "../../../include/SL.h"
#include "../../../include/NiPoint3.h"

// Toggles the radio on or off: starts playback when enabling, stops and releases streams when disabling, and stores the new state.
// @fnv 0x008324e0
// pdb: FalloutRadio::PipboyRadioEnable | FalloutRadio.obj | retail, call graph, medium
// pdb params: abEnable
bool FalloutRadio::SetRadioEnabled(bool enable)
{
    if (FalloutRadio_bShutdown)
        return false;

    if (enable)
    {
        if (!DAT_011dd437)
        {
            FalloutAudioMedia::BeginMediaUpdate();
            FalloutAudioMedia_MediaSetRadio(true);
            FalloutAudioMedia::PlayMedia(MEDIATYPE_MEDIA_RADIO, 0, 1000, false, false, 0.0f, 0);
            FalloutAudioMedia::EndMediaUpdate();
        }
    }
    else
    {
        if (FalloutAudioMedia::IsRadioPlaying())
        {
            FalloutAudioMedia::BeginMediaUpdate();
            FalloutAudioMedia_MediaSetRadio(false);
        }

        DAT_011dd5bc.Stop();
        DAT_011dd5bc.Release();
        FalloutRadio_pCurrentPipboyStation = 0;
        DAT_011dd638.Stop();
        DAT_011dd638.Release();
    }

    DAT_011dd434 = enable;
    return DAT_011dd434;
}

// Iterates the receiver list, removing inactive receivers (or all when force is set) and detaching them from every station's receiver list.
// @fnv 0x008329a0
// pdb: FalloutRadio::ClearInactiveReceivers | FalloutRadio.obj | retail, call graph, high
// pdb params: bRemoveAll
// pdb locals: pemitter, pactReceivers, pactStations, pstation
void FalloutRadio::RefreshRadioReceivers(bool bRemoveAll)
{
    struct Locals
    {
        void* result;
        RadioReceiver* deletion;
        RadioReceiver* copy;
        RadioStationState* station;
        BSSimpleList<RadioStationState*>* stationNode;
        RadioReceiver* receiver;
        BSSimpleList<RadioReceiver*>* node;
    } locals;
    locals.node = &DAT_011dd58c;
    locals.receiver = 0;
    while (locals.node && !locals.node->IsEmpty())
    {
        if (!locals.node->GetItem()->active || bRemoveAll)
        {
            locals.receiver = locals.node->GetItem();
            DAT_011dd58c.Remove(locals.node->GetItem());
            locals.node = &DAT_011dd58c;
            locals.stationNode = &FalloutRadio_ActiveStationList;
            while (locals.stationNode && !locals.stationNode->IsEmpty())
            {
                locals.station = locals.stationNode->GetItem();
                if (locals.station)
                {
                    while (locals.station->receivers.IsInList(locals.receiver))
                    {
                        reinterpret_cast<BSSoundHandle&>(locals.receiver->sound).Stop();
                        reinterpret_cast<BSSoundHandle&>(locals.receiver->sound).Release();
                        locals.station->receivers.Remove(locals.receiver);
                    }
                }
                locals.stationNode = locals.stationNode->GetNext();
            }
            locals.deletion = locals.receiver;
            locals.copy = locals.deletion;
            if (locals.copy)
                locals.result = locals.copy->FalloutRadio_FORadioReceiver_ScalarDtor(true);
            else
                locals.result = 0;
        }
        else
            locals.node = locals.node->GetNext();
    }
}

// @fnv 0x00832ad0
// pdb: FalloutRadio::Update | FalloutRadio.obj | retail, string-set bridge, high
// pdb params: abForceStationUpdate
// pdb locals: bupdateSignals
bool FalloutRadio::Update(bool abForceStationUpdate)
{
    bool update = false;

    if (FalloutRadio_iLastRadioUpdate == 0)
        FalloutRadio_iLastRadioUpdate = g_timeGlobal.GetTimeStamp();

    if (g_timeGlobal.GetTimeStamp() - FalloutRadio_iLastRadioUpdate > iRadioUpdateInterval.Int()->u && !FalloutradioInterfaceView::IsGamePaused())
    {
        update = true;
        FalloutRadio_iLastRadioUpdate = g_timeGlobal.GetTimeStamp();
    }

    if (g_thePlayer != 0)
    {
        if (reinterpret_cast<LowProcess*>(g_thePlayer)->LowProcess::GetTarget() != 0)
        {
            if (reinterpret_cast<TESObjectCELL*>(reinterpret_cast<LowProcess*>(g_thePlayer)->LowProcess::GetTarget())
                    ->IsCellInterior())
            {
                if (FalloutRadio_bWasInInterior == 0)
                    update = true;
                else
                    update = false;
                FalloutRadio_bWasInInterior = 1;
            }
        }
    }

    if (abForceStationUpdate)
        update = true;

    if (FalloutRadio_iQueuedState & 1)
    {
        FalloutRadio_iRadioState &= ~2;
        FalloutRadio_iRadioState |= 1;
    }
    else if (FalloutRadio_iQueuedState & 2)
    {
        FalloutRadio_iRadioState &= ~1;
        FalloutRadio_iRadioState |= 2;
    }
    FalloutRadio_iQueuedState = 0;

    FalloutRadio::RefreshRadioReceivers(false);
    if (FalloutRadio_pRadioAttenuationModel == 0)
        FalloutRadio_pRadioAttenuationModel = g_dataHandler->GetSound(DAT_0107ce14);
    FalloutRadio::UpdateRadioConversations(update);
    FalloutRadio::RefreshRadioReceivers(false);
    FalloutRadio_iRadioState = 0;
    return true;
}

// Loads game state into the radio's station, receiver and ID lists, removing entries whose form or reference no longer resolves.
// @fnv 0x00836af0
// pdb: FalloutRadio::InitLoadGame | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
// pdb locals: plist, preceiver, plastList, pstation, bremove, pForm
void FalloutRadio::InitLoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
#pragma pack(push, 1)
    struct LoadLocals
    {
        void* receiverResult;
        void* stationResult;
        RadioReceiver* receiverDeletion;
        RadioReceiver* receiverCopy;
        RadioStationState* stationDeletion;
        RadioStationState* stationCopy;
        unsigned int id;
        unsigned char padID1, padID2, padID3;
        bool removeID;
        BSSimpleList<unsigned int>* idNode;
        BSSimpleList<unsigned int>* idPrevious;
        RadioReceiver* receiver;
        unsigned char padReceiver1, padReceiver2, padReceiver3;
        bool removeReceiver;
        BSSimpleList<RadioReceiver*>* receiverNode;
        BSSimpleList<RadioReceiver*>* receiverPrevious;
        RadioStationState* station;
        unsigned char padStation1, padStation2, padStation3;
        bool removeStation;
        BSSimpleList<RadioStationState*>* stationNode;
        BSSimpleList<RadioStationState*>* stationPrevious;
        RadioReceiver* firstReceiver;
        BSSimpleList<RadioReceiver*>* firstNode;
    } locals;
#pragma pack(pop)
    void* pRefr;
    locals.firstNode = &DAT_011dd58c;
    while (locals.firstNode)
    {
        locals.firstReceiver = locals.firstNode->GetItem();
        if (locals.firstReceiver)
            reinterpret_cast<TeleportableReference*>(locals.firstReceiver)->InitLoadGame(apLoadGameBuffer);
        locals.firstNode = locals.firstNode->GetNext();
    }
    locals.stationNode = &FalloutRadio_ActiveStationList;
    locals.stationPrevious = 0;
    while (locals.stationNode && !locals.stationNode->IsEmpty())
    {
        locals.station = locals.stationNode->GetItem();
        locals.removeStation = false;
        if (locals.station)
        {
            locals.station->InitLoadGame(apLoadGameBuffer);
            if (!locals.station->form)
            {
                locals.stationDeletion = locals.station;
                locals.stationCopy = locals.stationDeletion;
                if (locals.stationCopy)
                    locals.stationResult = locals.stationCopy->FalloutRadio_FORadioStation_ScalarDtor(true);
                else
                    locals.stationResult = 0;
                locals.station = 0;
                locals.removeStation = true;
            }
        }
        else
            locals.removeStation = true;
        if (locals.removeStation)
        {
            if (locals.stationPrevious)
            {
                locals.stationPrevious->Remove(locals.stationNode->GetItem());
                locals.stationNode = locals.stationPrevious->GetNext();
            }
            else
                locals.stationNode->RemoveHead();
        }
        else
        {
            locals.stationPrevious = locals.stationNode;
            locals.stationNode = locals.stationNode->GetNext();
        }
    }
    locals.receiverNode = &DAT_011dd58c;
    locals.receiverPrevious = 0;
    while (locals.receiverNode && !locals.receiverNode->IsEmpty())
    {
        locals.receiver = locals.receiverNode->GetItem();
        locals.removeReceiver = false;
        if (locals.receiver)
        {
            if (!locals.receiver->form)
            {
                locals.receiverDeletion = locals.receiver;
                locals.receiverCopy = locals.receiverDeletion;
                if (locals.receiverCopy)
                    locals.receiverResult = locals.receiverCopy->FalloutRadio_FORadioReceiver_ScalarDtor(true);
                else
                    locals.receiverResult = 0;
                locals.receiver = 0;
                locals.removeReceiver = true;
            }
        }
        else
            locals.removeReceiver = true;
        if (locals.removeReceiver)
        {
            if (locals.receiverPrevious)
            {
                locals.receiverPrevious->Remove(locals.receiverNode->GetItem());
                locals.receiverNode = locals.receiverPrevious->GetNext();
            }
            else
                locals.receiverNode->RemoveHead();
        }
        else
        {
            locals.receiverPrevious = locals.receiverNode;
            locals.receiverNode = locals.receiverNode->GetNext();
        }
    }
    if (FalloutRadio_pCurrentPipboyStation)
        FalloutRadio_pCurrentPipboyStation =
            reinterpret_cast<unsigned int>(GetRadioConversation(reinterpret_cast<BGSTalkingActivator*>(FalloutRadio_pCurrentPipboyStation)));
    if (FalloutRadio_pLostPipboyStation)
        FalloutRadio_pLostPipboyStation =
            reinterpret_cast<unsigned int>(GetRadioConversation(reinterpret_cast<BGSTalkingActivator*>(FalloutRadio_pLostPipboyStation)));
    if (apLoadGameBuffer->GetVersion() >= 10)
    {
        locals.idNode = &FalloutRadio_DiscoveredStationList;
        locals.idPrevious = 0;
        while (locals.idNode && !locals.idNode->IsEmpty())
        {
            locals.id = locals.idNode->GetItem();
            locals.removeID = false;
            if (locals.id)
            {
                if (locals.id)
                    pRefr = dynamic_cast<TESObjectREFR*>(TESForm::GetFormByID(locals.id));
                else
                    pRefr = 0;
                locals.id = reinterpret_cast<unsigned int>(pRefr);
                if (locals.id)
                    locals.idNode->SetItem(locals.id);
                else
                    locals.removeID = true;
            }
            else
                locals.removeID = true;
            if (locals.removeID)
            {
                if (locals.idPrevious)
                {
                    locals.idPrevious->Remove(locals.idNode->GetItem());
                    locals.idNode = locals.idPrevious->GetNext();
                }
                else
                    locals.idNode->RemoveHead();
            }
            else
            {
                locals.idPrevious = locals.idNode;
                locals.idNode = locals.idNode->GetNext();
            }
        }
    }
}

// Clears bit 0 and sets bit 1 of the radio state flags.
// @fnv 0x00832c80
void FalloutRadio::RadioSynchUnPaused()
{
    ms_uiRadioSyncFlags &= ~1;
    ms_uiRadioSyncFlags |= 2;
}

bool __fastcall _ref_008256d0(void*);
FalloutRadio::RadioReceiver** __fastcall _ref_006815c0(void*);
BSSimpleList<FalloutRadio::RadioReceiver*>* __fastcall _ref_00726070(void*);

// Walks the DAT_011dd58c list until an entry whose first int equals param_1 is found, returning that entry or null.
// @fnv 0x00832930
// src: XBOX_PDB 0x00832930
// pdb: FalloutRadio::GetActiveReceiver | FalloutRadio.obj | debug, upstream name already matches, high
// pdb params: apRequestedReceiver
// pdb locals: bfound, pactReceivers, preturnValue
FalloutRadio::RadioReceiver* __cdecl FalloutRadio_GetActiveReceiver(int apRequestedReceiver)
{
    FalloutRadio::RadioReceiver* result = 0;
    BSSimpleList<FalloutRadio::RadioReceiver*>* node = &DAT_011dd58c;
    {
        bool found = false;
        while (node && !_ref_008256d0(node) && !found)
        {
            if (apRequestedReceiver == *(int*)*_ref_006815c0(node))
            {
                result = *_ref_006815c0(node);
                found = true;
            }
            node = _ref_00726070(node);
        }
    }
    return result;
}

struct FORadioReceiver_Stub
{
    void* pRef;
    BSSoundHandle sound;
    char pad[0x1c - 0x4 - sizeof(BSSoundHandle)];
    bool bFlag;
};

FORadioReceiver_Stub* __cdecl FalloutRadio_GetActiveReceiver(TESObjectREFR*);

// If the reference has a radio emitter, stops and releases its sound, clears the flag and reference pointer.
// @fnv 0x00835980
// src: COMMUNITY 0x00835980
// pdb: FalloutRadio::DisableNPCRadio | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apNPCRadio
// pdb locals: pemitter
void __cdecl FalloutRadio_DisableNPCRadio(TESObjectREFR* apNPCRadio)
{
    if (!apNPCRadio->IsActor())
        return;

    FORadioReceiver_Stub* pemitter = FalloutRadio_GetActiveReceiver(apNPCRadio);
    if (pemitter)
    {
        pemitter->sound.Stop();
        pemitter->sound.Release();
        pemitter->bFlag = false;
        pemitter->pRef = 0;
    }
}

struct FUN_008373d0_struct
{
    float f;
    void* p;
};

// @fnv 0x008373d0
// pdb: BSSimpleList<FalloutRadio::FORadioReceiver *>::~BSSimpleList<FalloutRadio::FORadioReceiver *> | FalloutRadio.obj | debug, object-file run extension, low
FUN_008373d0_struct* __fastcall ClearStruct(FUN_008373d0_struct* pThis)
{
    pThis->f = 0.0f;
    pThis->p = 0;
    return pThis;
}

void __fastcall BSSimpleList_float_RemoveAll(void* pThis);

// @fnv 0x008373f0
// src: GUESS 0x008373f0 (confidence: medium)
void __fastcall BSSimpleList_float_RemoveAll_Thunk(void* pThis)
{
    BSSimpleList_float_RemoveAll(pThis);
}






class RadioStationRef : public TESObjectREFR
{
  public:
    bool GetDisabled();
    const char* GetFullName();
    float GetRadioStationRange();
    float GetRadioStationStaticPercent();
    int GetRadioRangeType();
};



class RadioSignal
{
  public:
    void FalloutRadio_StationState_SetOutOfPBRange(bool abLost);
    void SetByteAtOffset17(unsigned char aucPower);
};

class SettingString
{
  public:
    const char* GetString();
};

class SettingFloat
{
  public:
    float* Float();
};

bool __cdecl QueueUIMessage(const char* apText, int aiUnk, const char* apIcon, const char* apSound, float afTime,
                            bool abUnk);
bool __cdecl Script_IsPendingEnabledReference(RadioStationRef* apRef);
void __cdecl FalloutRadio_TunePipboyToStation(void* apTargetStation, bool abForceStationUpdate);
void __cdecl FalloutRadio_UpdateStation(FalloutRadio::RadioStationState* pStation);
extern unsigned char FalloutRadio_bFirstUpdate; // src: XBOX_RETAIL_PDB 0x83027c20 (confidence: medium) (old: DAT_011a179c)
extern SettingString sRadioStationDiscovered; // src: XBOX_RETAIL_PDB 0x8301d058 (old: g_011d4348)
extern SettingFloat fRadioStaticAtOuterRadiusPct; // src: XBOX_RETAIL_PDB 0x83027c4c (old: g_011dd580)

// Updates radio station signal strength and static from player distances, queues a UI alert for newly found stations, and clears the temporary station lists.
// @fnv 0x00833d00
// src: XBOX_RETAIL_PDB 0x825e8a68
// pdb: FalloutRadio::UpdateStations | FalloutRadio.obj | retail, string-set bridge, high
// pdb params: abUpdateSignals
// pdb locals: bmatch, pactStations, isignalPower, fradioRadius, fstaticRatio, fstaticDistance, stationlist, fdistance, stations, pdistances, stationDistances, pstationObj, alertSound, strtemp, pstation
void FalloutRadio_UpdateStations(bool abUpdateSignals)
{
    bool bmatch;
    BSSimpleList<FalloutRadio::RadioStationState*>* pactStations;
    unsigned char isignalPower;
    float fradioRadius;
    float fstaticRatio;
    float fstaticDistance;
    BSSimpleList<RadioStationRef*> stationlist;
    float fdistance;
    BSSimpleList<RadioStationRef*>* stations;
    BSSimpleList<float>* pdistances;
    BSSimpleList<float> stationDistances;

    if (FalloutRadio_bShutdown)
        return;

    if (abUpdateSignals)
    {
        BGSTalkingActivator::FindRadioStations((TESObjectREFR*)g_thePlayer, &stationlist, &stationDistances);
        for (BSSimpleList<RadioStationRef*>* pstationObj = &stationlist; pstationObj && pstationObj->GetItem();
             pstationObj = pstationObj->GetNext())
        {
            if (!pstationObj->GetItem()->GetDisabled() || Script_IsPendingEnabledReference(pstationObj->GetItem()))
            {
                if (!FalloutRadio_DiscoveredStationList.IsInList((unsigned int&)pstationObj->GetItem()))
                {
                    if (!FalloutRadio_bFirstUpdate)
                    {
                        BSStringT<char> strtemp;
                        BSSoundHandle alertSound =
                            reinterpret_cast<RadioAudioHandleView*>(BSAudio::GetSingleton())->GetSoundHandleByEditorID("UIRadioSignalFound", 0x100121);
                        alertSound.Play(false);
                        strtemp.PrintfString(sRadioStationDiscovered.GetString(), pstationObj->GetItem()->GetFullName());
                        QueueUIMessage(strtemp, 0, "Interface\\Icons\\Message Icons\\glow_message_radio_tower.dds", 0,
                                       2.0f, false);
                    }
                    FalloutRadio_DiscoveredStationList.AddHead((unsigned int&)pstationObj->GetItem());
                }
            }
        }
        FalloutRadio_bFirstUpdate = 0;
    }

    stations = 0;
    pdistances = 0;
    bmatch = false;
    fdistance = 3.402823466e+38f;
    fradioRadius = 0.0f;
    fstaticRatio = 0.0f;
    isignalPower = 0;
    fstaticDistance = 1.0f - *fRadioStaticAtOuterRadiusPct.Float();
    pactStations = &FalloutRadio_ActiveStationList;
    while (pactStations && !pactStations->IsEmpty())
    {
        stations = &stationlist;
        pdistances = &stationDistances;
        bmatch = false;
        fdistance = 3.402823466e+38f;
        FalloutRadio::RadioStationState* pstation = pactStations->GetItem();
        if (pstation)
        {
            while (abUpdateSignals && stations && pdistances)
            {
                if (stations->GetItem() == reinterpret_cast<RadioStationRef*>(pstation->form))
                {
                    bmatch = true;
                    isignalPower = 100;
                    ((RadioSignal*)((char*)pstation + 4))->FalloutRadio_StationState_SetOutOfPBRange(false);
                    fdistance = pdistances->GetItem();
                    fradioRadius = ((RadioStationRef*)pstation->form)->GetRadioStationRange();
                    if (((RadioStationRef*)pstation->form)->GetRadioStationStaticPercent() != 0.0)
                        fstaticDistance =
                            1.0 - ((RadioStationRef*)pstation->form)->GetRadioStationStaticPercent() / 100.0;
                    if (((RadioStationRef*)pstation->form)->GetRadioRangeType() == 0 && fradioRadius > 0.0 &&
                        fdistance > 0.0)
                    {
                        fstaticRatio = fdistance / fradioRadius;
                        if (fstaticRatio > fstaticDistance)
                            isignalPower = 100 - (unsigned char)((fstaticRatio - fstaticDistance) /
                                                                 (1.0f - fstaticDistance) * 100.0);
                    }
                    ((RadioSignal*)((char*)pstation + 4))->SetByteAtOffset17(isignalPower);
                    stations = 0;
                    pdistances = 0;
                }
                else
                {
                    stations = stations->GetNext();
                    pdistances = pdistances->GetNext();
                }
            }
            if (abUpdateSignals && !bmatch)
            {
                ((RadioSignal*)((char*)pstation + 4))->FalloutRadio_StationState_SetOutOfPBRange(true);
                ((RadioSignal*)((char*)pstation + 4))->SetByteAtOffset17(0);
            }
            if (bmatch && FalloutRadio_pLostPipboyStation == (unsigned int)pstation)
            {
                BSStringT<char> strtemp;
                BSSoundHandle alertSound =
                    reinterpret_cast<RadioAudioHandleView*>(BSAudio::GetSingleton())->GetSoundHandleByEditorID("UIRadioSignalFound", 0x100121);
                alertSound.Play(false);
                strtemp.PrintfString(sRadioStationDiscovered.GetString(), ((RadioStationRef*)pstation->form)->GetFullName());
                QueueUIMessage(strtemp, 0, "Interface\\Icons\\Message Icons\\glow_message_radio_tower.dds", 0, 2.0f,
                               false);
                FalloutRadio::SetRadioEnabled(true);
                FalloutRadio_TunePipboyToStation(pstation->form, false);
                FalloutRadio_pLostPipboyStation = 0;
            }
            FalloutRadio_UpdateStation(pstation);
        }
        pactStations = pactStations->GetNext();
    }
    stationDistances.RemoveAll();
    stationlist.RemoveAll();
}

extern unsigned char FalloutAudioMedia_bRadioOn; // src: XBOX_RETAIL_PDB 0x8307655b (confidence: medium) (old: DAT_011dd313)

// @fnv 0x008325a0
// src: COMMUNITY 0x008325a0
void FalloutAudioMedia_MediaSetRadio(unsigned char value)
{
    FalloutAudioMedia_bRadioOn = value;
}

void __cdecl FalloutRadio_UpdateStation(FalloutRadio::RadioStationState* pStation);

// Clears bit 1 of FalloutRadio_iQueuedState, sets bit 0, and if FalloutRadio_pCurrentPipboyStation is non-null passes it to FUN_00834260.
// @fnv 0x00832c40
// src: COMMUNITY 0x00832c40
// pdb: FalloutRadio::RadioSynchPaused | FalloutRadio.obj | debug, upstream name already matches, high
void __cdecl FalloutRadio_RadioSynchPaused()
{
    FalloutRadio_iQueuedState &= 0xfffffffd;
    FalloutRadio_iQueuedState |= 1;
    if (FalloutRadio_pCurrentPipboyStation != 0)
        FalloutRadio_UpdateStation((FalloutRadio::RadioStationState*)FalloutRadio_pCurrentPipboyStation);
}

struct FalloutRadio_StationState // src: XBOX_DEBUG_PDB 0x82b585b8 (confidence: medium) (old: FUN_00833040_shell)
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    bool __thiscall IsFlag20Set();
};

// @fnv 0x00833040
bool __thiscall FalloutRadio_StationState::IsFlag20Set()
{
    return ((m_14 & 0x20) != 0);
}

struct FUN_008330b0_shell
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    void SetFlag(bool a2);
};

// Sets or clears bit 0x10 in m_14 according to a2.
// @fnv 0x008330b0
void FUN_008330b0_shell::SetFlag(bool a2)
{
    a2 ? m_14 |= 0x10 : m_14 &= ~0x10;
}

struct FUN_00833bc0_shell
{
    int mFlags;  // +0x14
    bool IsFlagSet();
};

// @fnv 0x00833bc0
bool FUN_00833bc0_shell::IsFlagSet()
{
    return (*(int*)((char*)this + 0x14) & 4) != 0;
}

// @fnv 0x00833c00
bool __fastcall IsFlag80Set(void* thisPtr)
{
    return (((int*)thisPtr)[5] & 0x80) != 0;
}

// @fnv 0x00833ce0
// src: COMMUNITY 0x00833ce0
unsigned char FalloutRadio_GetIsDialogueOnlyRadio()
{
    return DAT_011dd437;
}

extern unsigned char _DAT_011dcfa4;

// @fnv 0x00833cf0
// src: COMMUNITY 0x00833cf0
// pdb: BSAudio::GetRadioVolume | BSAudio.obj | retail, call graph, medium
unsigned char __cdecl FalloutAudio_IsRadioMute()
{
    return _DAT_011dcfa4;
}

struct FUN_00835650_shell
{
    int m_uiSoundFlags;
    bool RadioEntry_Data_GetFlags1();
};

// @fnv 0x00835650
// src: COMMUNITY 0x00835650
bool FUN_00835650_shell::RadioEntry_Data_GetFlags1()
{
    return (*(int*)((char*)this + 0x14) & 1) != 0;
}

struct FUN_00835670_shell
{
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    int m_usTrailingValue;
    int m_f;
    bool IsFlag8Set();
};

// @fnv 0x00835670
bool FUN_00835670_shell::IsFlag8Set()
{
    return (m_f & 8) != 0;
}

extern char* __cdecl _sprintf_s(char*, unsigned int, const char*, ...);

// Writes the string "Radio conversation task" into apDescription using the given buffer size and returns true.
// @fnv 0x008373a0
// pdb: RadioConvTask::GetDescription | FalloutRadio.obj | retail, string-set bridge, high
// pdb params: apDescription, aiBufferSize
bool __thiscall RadioConvTask::GetDescription(char* apDescription, unsigned int aiBufferSize)
{
    _sprintf_s(apDescription, aiBufferSize, "Radio conversation task");
    return true;
}

struct FUN_00832440_shell
{
    unsigned int pad0_0;
    unsigned int pad1_4;
    unsigned int pad2_8;
    unsigned int pad3_c;
    unsigned int pad4_10;
    unsigned int flags;
    void FalloutRadio_StationState_SetShouldBePlaying(bool enabled);
};

// Sets or clears bit 0 of the flags field according to enabled.
// @fnv 0x00832440
// src: XBOX_PDB 0x00832440
void FUN_00832440_shell::FalloutRadio_StationState_SetShouldBePlaying(bool enabled)
{
    enabled ? flags |= 1 : flags &= ~1;
}

struct FUN_00833060_shell
{
    int m_auiShapeKeys;               // +0x00
    int m_pAuxiliaryObject;  // +0x04
    int m_pad3;              // +0x08
    int m_pad4;              // +0x0c
    int m_pad5;              // +0x10
    int m_flags;             // +0x14
    void FalloutRadio_StationState_SetJustTurnedOn(bool enabled);
};

// @fnv 0x00833060
// src: COMMUNITY 0x00833060
void FUN_00833060_shell::FalloutRadio_StationState_SetJustTurnedOn(bool enabled)
{
    enabled ? m_flags |= 2 : m_flags &= ~2;
}

struct FUN_00833100_shell
{
    int m_kPointA;                // +0x00
    int m_kPointB;                // +0x04
    int m_iThirdValue;                // +0x08
    int m_iFourthElementInteger;                // +0x0c
    int m_usTrailingValue;  // +0x10
    int m_flags;            // +0x14
    void FalloutRadio_StationState_SetContBroadcast(bool enabled);
};

// Sets or clears bit 0x20 in m_flags according to enabled.
// @fnv 0x00833100
// src: XBOX_PDB 0x00833100
void FUN_00833100_shell::FalloutRadio_StationState_SetContBroadcast(bool enabled)
{
    enabled ? m_flags |= 0x20 : m_flags &= ~0x20;
}

struct FUN_00833be0_shell
{
    int FalloutRadio_StationState_IsTransmitting();
};

// @fnv 0x00833be0
// src: XBOX_PDB 0x00833be0
int FUN_00833be0_shell::FalloutRadio_StationState_IsTransmitting()
{
    return (reinterpret_cast<int*>(this)[5] & 0x10) != 0;
}

struct FUN_00833c20_shell
{
// @fnv 0x00833c20
    virtual ~FUN_00833c20_shell()
    {}
    unsigned char ActiveEffect_IsActive();
};

// src: XBOX_PDB 0x00833c20
unsigned char FUN_00833c20_shell::ActiveEffect_IsActive()
{
    return ((char*)this)[0x10];
}

struct FalloutRadio_StationState_View2 // src: XBOX_DEBUG_PDB 0x82b59a68 (confidence: medium) (old: FUN_00834210_shell)
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    void FalloutRadio_StationState_SetOutOfPBRange(bool enabled);
};

// @fnv 0x00834210
// src: COMMUNITY 0x00834210
void FalloutRadio_StationState_View2::FalloutRadio_StationState_SetOutOfPBRange(bool enabled)
{
    enabled ? m_14 |= 4 : m_14 &= ~4;
}

struct FalloutRadio_StationState_View3 // src: XBOX_DEBUG_PDB 0x82b5b1d8 (old: FUN_00835690_shell)
{
    unsigned int a;      // +0x00
    unsigned int b;      // +0x04
    unsigned int c;      // +0x08
    unsigned int d;      // +0x0c
    unsigned int e;      // +0x10
    unsigned int flags;  // +0x14
    void SetFlag80(bool value);
};

// Sets or clears bit 0x80 in flags according to value.
// @fnv 0x00835690
void FalloutRadio_StationState_View3::SetFlag80(bool abSet)
{
    abSet ? flags |= 0x80 : flags &= ~0x80;
}

void _Deallocate(void*);
struct FalloutRadio_FORadioStation_View // src: XBOX_DEBUG_PDB 0x82b57248 (old: Holder00832160)
{
    void FalloutRadio_FORadioStation_Destructor();
    void* FalloutRadio_FORadioStation_ScalarDtor(unsigned int);
};
// Calls FUN_008321c0, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00832160
// src: XBOX_DEBUG_PDB 0x00832160
// pdb: FalloutRadio::FORadioStation::`scalar deleting destructor' | FalloutRadio.obj | debug, call graph, high
void* FalloutRadio_FORadioStation_View::FalloutRadio_FORadioStation_ScalarDtor(unsigned int flags)
{
    this->FalloutRadio_FORadioStation_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void _Deallocate(void*);
struct FalloutRadio_FORadioReceiver // src: XBOX_DEBUG_PDB 0x82b57290 (old: FUN_00832190_shell)
{
    void FalloutRadio_FORadioReceiver_Destructor();
    void* FalloutRadio_FORadioReceiver_ScalarDtor(unsigned int);
};
// Calls FalloutRadio_FORadioReceiver_Destructor, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00832190
// src: XBOX_DEBUG_PDB 0x00832190
// pdb: FalloutRadio::FORadioReceiver::`scalar deleting destructor' | FalloutRadio.obj | debug, call graph (shared callers), high
void* FalloutRadio_FORadioReceiver::FalloutRadio_FORadioReceiver_ScalarDtor(unsigned int flags)
{
    FalloutRadio_FORadioReceiver_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct FUN_00832490_shell
{
    int _pad[5];
    int _f14;
    void SetFlag100(bool);
};
// Sets or clears bit 0x100 in the field at offset 0x14 according to the enabled argument.
// @fnv 0x00832490
void FUN_00832490_shell::SetFlag100(bool enabled)
{
    enabled ? _f14 |= 0x100 : _f14 &= ~0x100;
}

struct FalloutRadio_FORadioReceiver_View4 // src: XBOX_DEBUG_PDB 0x82b579c8 (old: FUN_008327d0)
{
    int _00;
    BSSoundHandle _04;
    BSSoundHandle _10;
    FalloutRadio_FORadioReceiver_View4();
};
// Default constructor for a structure holding two sound handles; the member constructors run implicitly.
// @fnv 0x008327d0
// src: XBOX_DEBUG_PDB 0x82b579c8
// pdb: BSSimpleList<float>::RemoveAll | FalloutRadio.obj | retail, object-file run extension, low
// pdb note: debug build links it to FalloutRadio::FORadioReceiver::FORadioReceiver
// pdb locals: pkSave
FalloutRadio_FORadioReceiver_View4::FalloutRadio_FORadioReceiver_View4()
{}

struct FalloutRadio_StationState_View // src: XBOX_DEBUG_PDB 0x82b58748 (old: FUN_00833170)
{
    int m0;
    int m1;
    int m2;
    int m3;
    int m4;
    int m5;
    SL m6;
    FalloutRadio_StationState_View();
};
// Initializes the object's fields m0 through m3 and m5 to zero.
// @fnv 0x00833170
// src: XBOX_DEBUG_PDB 0x82b58748
// pdb: FalloutRadio::StationState::StationState | FalloutRadio.obj | debug, object-file gap fill, medium
FalloutRadio_StationState_View::FalloutRadio_StationState_View()
{
    m0 = 0;
    m1 = 0;
    m2 = 0;
    m3 = 0;
    m5 = 0;
}

// If flag is false and p is non-null, writes 1 to p[4].
// @fnv 0x008357e0
// src: COMMUNITY 0x008357e0
void FalloutRadio_SoundCompletionCallback(int* p, bool abSkip)
{
    if (!abSkip && p != 0)
    {
        int* q = p;
        q[4] = 1;
    }
}

namespace fnv_00835b90 {
struct TESObjectREFR_View63 // src: XBOX_DEBUG_PDB 0x824c2438 (old: FNVHelper00835b90)
{
    BGSTalkingActivator* _FNV_GetObjectReference();
};
struct FalloutRadio_StationState // src: XBOX_DEBUG_PDB 0x82b585b8 (confidence: medium) (old: FUN_00833040_shell)
{
    bool IsFlag20Set();
};
// Returns false if FalloutRadio_bShutdown is set; otherwise resolves the target's object reference to a station and returns whether IsFlag20Set on it succeeds.
// @fnv 0x00835b90
// src: XBOX_PDB 0x00835b90
// pdb: FalloutRadio::GetBroadcastState | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apTargetStation
// pdb locals: pstation, bretValue
bool FalloutRadio_GetBroadcastState(TESObjectREFR* apTargetStation)
{
    FalloutRadio::RadioConversation* pstation;
    bool bretValue;
    if (FalloutRadio_bShutdown)
        return false;
    bretValue = false;
    pstation = FalloutRadio::GetRadioConversation(((TESObjectREFR_View63*)apTargetStation)->_FNV_GetObjectReference());
    if (pstation)
        bretValue = ((FalloutRadio_StationState*)((char*)pstation + 4))->IsFlag20Set();
    return bretValue;
}
}  // namespace fnv_00835b90

TESForm* __cdecl GetFormByID(unsigned int);
struct ListStandIn
{
    void FalloutRadio_StationState_InitLoadGame(void*);
};
struct StateStandIn
{
    TESObjectREFR* f0;
    ListStandIn f4;
    void FalloutRadio_FORadioStation_InitLoadGame(void*);
};
// @fnv 0x00836660
// src: COMMUNITY 0x00836660
// pdb: FalloutRadio::FORadioStation::InitLoadGame | FalloutRadio.obj | debug, upstream name already matches, high
// pdb params: apLoadGameBuffer
void StateStandIn::FalloutRadio_FORadioStation_InitLoadGame(void* apLoadGameBuffer)
{
    f0 = f0 ? dynamic_cast<TESObjectREFR*>(GetFormByID((unsigned int)f0)) : 0;
    f4.FalloutRadio_StationState_InitLoadGame(apLoadGameBuffer);
}

void _Deallocate(void*);
// Destroys the task, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00837290
// pdb: RadioConvTask::`scalar deleting destructor' | FalloutRadio.obj | retail, vtable slot, high
void* RadioConvTask::DestroyIfFlagged(unsigned int flags)
{
    this->~RadioConvTask();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct NiPoint3_View104 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_0083b9f0_node)
{
    NiPoint3_View104* _ref_00726070();
    int* _ref_006815c0();
};
struct Conversation_View9 // src: XBOX_DEBUG_PDB 0x82b63688 (old: FUN_0083b9f0_shell)
{
    int _pad0;
    int _pad4;
    NiPoint3_View104* _f8;
    bool Conversation_NextItem();
};
// If _f8 is set, replaces it with the result of _ref_00726070, then returns whether _f8 is non-null and its _ref_006815c0 value is non-zero.
// @fnv 0x0083b9f0
// src: XBOX_PDB 0x0083b9f0
// pdb: Conversation::NextItem | Conversation.obj | debug, upstream name already matches, high
bool Conversation_View9::Conversation_NextItem()
{
    if (_f8)
        _f8 = _f8->_ref_00726070();
    return _f8 && *_f8->_ref_006815c0();
}

namespace fnv_0083c470 {
bool __fastcall _ref_008256d0(void*);
void** __fastcall _ref_006815c0(void*);
void* __fastcall _ref_00726070(void*);
void __fastcall ProcessNodeChain(void*);
struct Conversation_View10 // src: XBOX_RETAIL_PDB 0x825ec858 (old: FUN_0083c470_holder)
{
    void Conversation_PrecacheSounds();
};
// @fnv 0x0083c470
// src: XBOX_PDB 0x0083c470
// pdb: Conversation::PrecacheSounds | Conversation.obj | retail, upstream name already matches, high
// pdb locals: pList
void Conversation_View10::Conversation_PrecacheSounds()
{
    void* pNode = this;
    while (pNode && !_ref_008256d0(pNode))
    {
        if (pNode && *_ref_006815c0(pNode))
            ProcessNodeChain(*_ref_006815c0(pNode));
        pNode = _ref_00726070(pNode);
    }
}
}  // namespace fnv_0083c470

namespace fnv_00833150 {
struct FalloutRadio_StationState_View // src: XBOX_DEBUG_PDB 0x82b58748 (old: FUN_00833170)
{
    FalloutRadio_StationState_View();
    void Call();
};

struct FalloutRadio_FORadioStation_View5 // src: XBOX_DEBUG_PDB 0x82b58718 (old: FUN_00833150_shell)
{
    int a;
    FalloutRadio_StationState_View b;
    int c;
    FalloutRadio_FORadioStation_View5* FalloutRadio_FORadioStation_ctor();
};

FalloutRadio_StationState_View::FalloutRadio_StationState_View()
{}

void FalloutRadio_StationState_View::Call()
{}

// @fnv 0x00833150
// src: XBOX_DEBUG_PDB 0x00833150
// pdb: FalloutRadio::FORadioStation::FORadioStation | FalloutRadio.obj | debug, call graph, high
FalloutRadio_FORadioStation_View5* FalloutRadio_FORadioStation_View5::FalloutRadio_FORadioStation_ctor()
{
    b.Call();
    return this;
}
}  // namespace fnv_00833150

struct FUN_00836470_shell
{
    void __thiscall UpdateSoundItems(int a);
};

struct FalloutRadio_FORadioStation_View7 // src: XBOX_DEBUG_PDB 0x82b5c620 (old: FUN_008366c0_shell)
{
    void __thiscall FinishLoadGame(int a);
};

// @fnv 0x008366c0
// src: XBOX_DEBUG_PDB 0x82b5c620
// pdb: FalloutRadio::FORadioStation::FinishLoadGame | FalloutRadio.obj | debug, object-file gap fill, medium
// pdb params: apLoadGameBuffer
void __thiscall FalloutRadio_FORadioStation_View7::FinishLoadGame(int a)
{
    ((FUN_00836470_shell*)((char*)this + 4))->UpdateSoundItems(a);
}

struct FUN_00832420_shell
{
    char _pad[0x14];
    unsigned int mFlags;
    bool IsFlag100Set();
};

// @fnv 0x00832420
bool FUN_00832420_shell::IsFlag100Set()
{
    return (mFlags & 0x100) != 0;
}

struct FUN_00833c40_shell
{
    char _pad[0x14];
    unsigned int kData;
    void FalloutRadio_StationState_SetPlayingSong(bool enabled);
};

// @fnv 0x00833c40
// src: COMMUNITY 0x00833c40
void FUN_00833c40_shell::FalloutRadio_StationState_SetPlayingSong(bool enabled)
{
    enabled ? (this->kData |= 8) : (this->kData &= ~8);
}

struct FUN_00833c90_shell
{
    unsigned int pad0[5];  // +0x00 .. +0x13
    unsigned int flags;    // +0x14
    void SetFlag40(bool enabled);
};

// Sets or clears bit 0x40 in flags according to enabled.
// @fnv 0x00833c90
void FUN_00833c90_shell::SetFlag40(bool enabled)
{
    enabled ? flags |= 0x40 : flags &= ~0x40;
}

class Character;
class PlayerCharacter;
namespace fnv_008372e0 {

// pdb: class Conversation, size 0xc, 2 members
struct Conversation
{
    Conversation(Character*, Character*, TESTopic*);
    char m_data[12];
};
struct RadioConversation
{
    Character* pCharacter;
    Character* pCharacter2;
    Conversation* m_pkConversation;
};
}  // namespace fnv_008372e0

// @fnv 0x008372e0
// src: XBOX_RETAIL_PDB 0x825e4d18 (was XBOX_PDB)
// pdb: RadioConvTask::Run | FalloutRadio.obj | retail, vtable slot, high
void RadioConvTask::RadioConvTask_Run()
{
    typedef fnv_008372e0::RadioConversation RadioConversation;
    if (pStation && !reinterpret_cast<RadioConversation*>(pStation)->m_pkConversation)
        reinterpret_cast<RadioConversation*>(pStation)->m_pkConversation = new fnv_008372e0::Conversation(
            reinterpret_cast<RadioConversation*>(pStation)->pCharacter,
            reinterpret_cast<RadioConversation*>(pStation)->pCharacter, TESTopic::GetAudioBackendData(7, 0));
}




TESForm* LookupFormByID(unsigned int auiID);

class LoadBuffer
{
  public:
    unsigned int ReadCount();
    unsigned int ReadFormID();
    void Read(void* apDest, unsigned int auiSize);
    void ReadRefID(unsigned int* apID);
};

class SaveRef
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
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk70();
    virtual void Unk71();
    virtual void Unk72();
    virtual void Unk73();
    virtual void Restore(unsigned int auiID, bool abFlag);
    unsigned int GetModIndex();
};



class DataHandlerStub
{
  public:
    bool IsModLoaded(unsigned int auiIndex);
};

class SaveLoadStub
{
  public:
    void MarkRefID(unsigned int aiFormID);
};

extern DataHandlerStub* g_pDataHandlerStub;
extern SaveLoadStub* g_BGSSaveLoadGame;

struct ActorEntry
{
    TESActorBase* pActor;
    unsigned short usValue;
};

template <class T> class SimpleList
{
  public:
    T m_item;
    SimpleList<T>* m_pkNext;
    void AddHead(T& item);
};

class GridHolder
{
  public:
    int unk00;
    int unk04;
    GridCellArray* pGrid;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    SimpleList<ActorEntry*> kEntries;
    void TES_LoadGame(LoadBuffer* apLoadGameBuffer);
};

// @fnv 0x004595e0
// src: XBOX_DEBUG_PDB 0x004595e0
// pdb: TES::LoadGame | TES.obj | debug, call graph, high
// pdb params: apLoadGameBuffer
// pdb locals: igridSize, isaveGameCount, iloop, pdeadCount, x, y, pcell, icellID
void GridHolder::TES_LoadGame(LoadBuffer* apLoadGameBuffer)
{
    unsigned int uiActorCount = apLoadGameBuffer->ReadCount();
    for (unsigned int i = 0; i < uiActorCount; i++)
    {
        ActorEntry* pEntry = new ActorEntry;
        pEntry->pActor = dynamic_cast<TESActorBase*>(LookupFormByID(apLoadGameBuffer->ReadFormID()));
        apLoadGameBuffer->Read(&pEntry->usValue, 2);
        kEntries.AddHead(pEntry);
    }
    unsigned int uiSize = 0;
    apLoadGameBuffer->Read(&uiSize, 4);
    for (unsigned int x = 0; x < uiSize; x++)
    {
        for (unsigned int y = 0; y < uiSize; y++)
        {
            // GridCellArray::Get (0x004ba490) returns a slot containing one TESObjectCELL pointer.
            SaveRef* pRef = reinterpret_cast<SaveRef*>(*reinterpret_cast<TESObjectCELL**>(pGrid->Get(x, y)));
            unsigned int uiRefID = 0;
            apLoadGameBuffer->ReadRefID(&uiRefID);
            if (pRef && uiRefID && g_pDataHandlerStub->IsModLoaded(pRef->GetModIndex()))
            {
                g_BGSSaveLoadGame->MarkRefID(uiRefID);
                pRef->Restore(uiRefID, true);
            }
        }
    }
}

unsigned int __fastcall BGSSaveFormBuffer_GetForm(void* pForm);
bool __fastcall FUN_00440da0(void* pForm);
unsigned int __fastcall TESObjectREFR_GetRadioStationRangeType(void* pForm);

// @fnv 0x00832830
// src: XBOX_PDB 0x00832830
// pdb: FalloutRadio::GetActiveStation | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apRequestedStation
// pdb locals: pactStations, preturnValue, erangeType
FalloutRadio::RadioReceiver* __cdecl FalloutRadio_GetActiveStation(unsigned int apRequestedStation)
{
    BSSimpleList<FalloutRadio::RadioReceiver*>* pNode;
    FalloutRadio::RadioReceiver* pFound2 = 0;
    pNode = (BSSimpleList<FalloutRadio::RadioReceiver*>*)&FalloutRadio_ActiveStationList;
    unsigned int iFoundState = 0;

    if (FalloutRadio_bShutdown)
        return 0;

    while (pNode != 0 && !pNode->IsEmpty())
    {
        if (apRequestedStation == BGSSaveFormBuffer_GetForm(pNode->GetItem()->form))
        {
            if (pFound2 == 0 || (FUN_00440da0(pFound2->form) && !FUN_00440da0(pNode->GetItem()->form)) ||
                (iFoundState == 0 && TESObjectREFR_GetRadioStationRangeType(pNode->GetItem()->form)) ||
                (iFoundState != 1 && TESObjectREFR_GetRadioStationRangeType(pNode->GetItem()->form) == 1))
            {
                pFound2 = pNode->GetItem();
                iFoundState = TESObjectREFR_GetRadioStationRangeType(pFound2->form);
            }
        }
        pNode = pNode->GetNext();
    }
    return pFound2;
}

class Character;

class Conversation
{
  public:
    void* lDialogueItems; // src: XBOX_RETAIL_PDB +0x0 (old: unk00)
    void* unk04;
    void* pCurrentItem; // src: XBOX_RETAIL_PDB +0x8 (old: unk08)
    Conversation(Character*, PlayerCharacter*, TESTopic*);
    ~Conversation();
    void* ScalarDeletingDestructor(unsigned int);
};
struct RadioState
{
    Character* character;
    Conversation* current;
    Conversation* next;
};
extern IOManager* pIOManager; // src: XBOX_RETAIL_PDB 0x8308f788 (old: DAT_01202d98)
TESTopic* GetTopicSubTypeName(int, int);
// @fnv 0x00837060
// src: XBOX_RETAIL_PDB 0x825e5710
// pdb: FalloutRadio::GetNextConversation | FalloutRadio.obj | retail, call graph (shared callers), medium
// pdb params: apStation, apOverrideTopic
// pdb locals: ptopic, bsuccess, pTask
bool FalloutRadio_GetNextConversation(RadioState* state, TESTopic* apSuppliedTopic)
{
    bool queued = false;
    TESTopic* pTopic = apSuppliedTopic == 0 ? GetTopicSubTypeName(7, 0) : apSuppliedTopic;
    RadioConvTask* pTopicTask;
    if (state->next)
    {
        if (state->current)
        {
            Conversation* previous = state->current;
            Conversation* deleting = previous;
            deleting ? deleting->ScalarDeletingDestructor(1) : 0;
            state->current = 0;
        }
        state->current = state->next;
        {
            Conversation* following = state->next;
            Conversation* deletingNext = following;
            deletingNext ? deletingNext->ScalarDeletingDestructor(1) : 0;
            state->next = 0;
        }
        {
            pTopicTask = new RadioConvTask(state);
        }
        pIOManager->AddTask(reinterpret_cast<QIOTask*>(pTopicTask));
        queued = true;
    }
    else
    {
        if (state->current)
        {
            delete state->current;
            state->current = 0;
        }
        state->current = new Conversation(state->character, (PlayerCharacter*)state->character, pTopic);
        queued = false;
    }
    return queued;
}

// @fnv 0x008372c0
// pdb: RadioConvTask::~RadioConvTask | FalloutRadio.obj | debug, upstream name already matches, high
RadioConvTask::~RadioConvTask()
{
    reinterpret_cast<QueuedFileEntry*>(this)->QueuedFileEntry::~QueuedFileEntry();
}

namespace fnv_00832240 {
struct RefView
{
    void* BGSSaveFormBuffer_GetForm();
};
struct AudioClock
{
    unsigned int BSAudio_GetSynchTime();
};
AudioClock* BSAudio_QInstance();
void ourMemset(void*, int, unsigned int);
extern char DAT_011dd448[260];
struct RadioSub
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, flags;
    bool IsFlag100Set();
    void SetFlag100(bool);
    void FalloutRadio_StationState_SetShouldBePlaying(bool);
};
struct RadioState
{
    RefView* form;
    RadioSub sub;
};
extern RadioState* FalloutRadio_pCurrentPipboyStation_View; // src: XBOX_RETAIL_PDB 0x830766cc (old: g_011dd42c)
RadioState* FalloutRadio_GetActiveStation(void*);
RadioState* FalloutRadio_InitStation(RefView*, int);
void FalloutRadio_PipboyRadioEnable(int);
// Clears DAT_011dd448, resolves a radio station from the player or the given form, stores it in FalloutRadio_pCurrentPipboyStation_View and updates its sub-state timers and flags.
// @fnv 0x00832240
// src: XBOX_PDB 0x00832240
// pdb: FalloutRadio::TunePipboyToStation | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apTargetStation, abForceStationUpdate
// pdb locals: iseekTime, stationlist, stations
bool FalloutRadio_TunePipboyToStation(RefView* apTargetStation, bool abForceStationUpdate)
{
    if (!DAT_011dd434 || FalloutRadio_bShutdown)
        return false;
    ourMemset(DAT_011dd448, 0, 260);
    int state = 0;
    if (!apTargetStation)
    {
        BSSimpleList<RadioStationRef*> item;
        BGSTalkingActivator::FindRadioStations((TESObjectREFR*)g_thePlayer, &item, 0);
        BSSimpleList<RadioStationRef*>* list = &item;
        if (list && list->GetItem() && ((RefView*)list->GetItem())->BGSSaveFormBuffer_GetForm())
            apTargetStation = (RefView*)list->GetItem();
    }
    else if (abForceStationUpdate)
    {
        FalloutRadio_pLostPipboyStation = 0;
        FalloutRadio_UpdateStations(true);
    }
    FalloutRadio_pCurrentPipboyStation_View = FalloutRadio_GetActiveStation(apTargetStation->BGSSaveFormBuffer_GetForm());
    if (!FalloutRadio_pCurrentPipboyStation_View)
    {
        FalloutRadio_pCurrentPipboyStation_View = FalloutRadio_InitStation(apTargetStation, 0);
        if (!FalloutRadio_pCurrentPipboyStation_View)
            FalloutRadio_PipboyRadioEnable(0);
        if (!abForceStationUpdate)
            FalloutRadio_UpdateStations(true);
    }
    else if (FalloutRadio_pCurrentPipboyStation_View->form->BGSSaveFormBuffer_GetForm() == apTargetStation->BGSSaveFormBuffer_GetForm())
    {
        FalloutRadio_pCurrentPipboyStation_View->form = apTargetStation;
    }
    if (FalloutRadio_pCurrentPipboyStation_View->sub.IsFlag100Set())
    {
        FalloutRadio_pCurrentPipboyStation_View->sub.unk08 = BSAudio_QInstance()->BSAudio_GetSynchTime() + 50;
        FalloutRadio_pCurrentPipboyStation_View->sub.SetFlag100(false);
    }
    FalloutRadio_pCurrentPipboyStation_View->sub.FalloutRadio_StationState_SetShouldBePlaying(true);
    FalloutRadio_pLostPipboyStation = 0;
    return true;
}
}  // namespace fnv_00832240

namespace RadioUpdate {
extern const double DAT_01017a40, DAT_0101ffa0;
extern const float DAT_010162c0, DAT_01016264;
extern const char DAT_0107ce80[], DAT_0107ce44[], DAT_0107ce34[], DAT_0107ce2c[], DAT_0107ce20[], DAT_0101996c[];
struct Station;
struct Player;
extern BSSoundHandle DAT_011dd638, DAT_011dd5bc;

extern Setting sRadioSignalLost; // src: XBOX_RETAIL_PDB 0x8301d04c (old: DAT_011d25f8)
struct Activator
{
    const char* TESObjectREFR_GetFullName();
};
struct SoundForm
{
    const char* TESSound_GetFilename();
};
struct Info
{
    bool BSStringT_OperatorNotEquals_2(int);
    const char* Modelloader_GetReferencedThis();
};
struct Entry
{
    SoundForm* BGSSaveFormBuffer_GetForm();
    ::BSStringT<char>* FUN_006815c0();
    Info* TESDataHandler_GetWorldSpaceList();
};
struct Track
{
    Entry* DialogueItem_GetCurrentResponse();
    void DialogueItem_FirstResponse();
};
struct Node
{
    Track* DialogueItem_GetCurrentResponse();
};
struct State
{
    Node* node;
    int unk04;
    unsigned int elapsed;
    int duration;
    unsigned char ActiveEffect_IsActive();
    bool FUN_00833bc0();
    bool IsFlag20Set();
    bool IsFlag80Set();
    bool FalloutRadio_StationState_IsTransmitting();
    void FalloutRadio_StationState_SetPlayingSong(bool);
    void SetFlag40(bool);
};
struct Station
{
    Activator* form;
    State state;
};
extern Station* FalloutRadio_pCurrentPipboyStation; // src: XBOX_RETAIL_PDB 0x830766cc (old: DAT_011dd42c)
extern Station* FalloutRadio_pLostPipboyStation; // src: XBOX_RETAIL_PDB 0x830766d0 (old: DAT_011dd430)
struct Manager
{
    BSSoundHandle BSAudio_GetSoundHandleByEditorName(const char*, unsigned int);
    BSSoundHandle BSAudio_GetSoundHandleByFilename(const char*, unsigned int, SoundForm*);
    unsigned int BSAudio_GetSynchTime();
    float BSAudio_GetMusicVolume();
};
Manager* BSAudio_QInstance();
struct UI
{
    void HUDMainMenu_ShowMessage(const char*, int, const char*, int, float, int);
};
extern UI* g_HUDMainMenu_pme; // src: XBOX_RETAIL_PDB 0x830722e8 (old: DAT_011d96c0)
struct Player
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual const NiPoint3& Position();
};
extern Player* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
void BSStringT_char_SPrintF(::BSStringT<char>*, const char*, ...);
void FalloutRadio_PipboyRadioEnable(int);
float powf_004dd150(float, float);
bool FalloutAudioMedia_MediaIsPlaying(int, int);
bool FalloutRadio_GetIsDialogueOnlyRadio();
bool FalloutAudio_IsRadioMute();
unsigned int BSstrlen(const char*);
int FUN_00ec7750(const char*, const char*);
void FalloutRadio_SoundCompletionCallback(Station*);
void Interface_ShowSubtitle(const char*, BSSoundHandle, NiPoint3, Player*, bool);
void BSsprintf(char*, unsigned int, const char*, ...);
void BSstrcpy(char*, unsigned int, const char*);
void FalloutAudioMedia_MediaOpen(int, const char*, int, int, int, float, unsigned int);
unsigned int FalloutAudioMedia_MediaGetDuration(int);
extern char DAT_011dd448[260];
// Updates the radio station state: plays or stops sounds, sets volume, handles voice tracks and resets the current sound when idle.
// @fnv 0x008331c0
// src: XBOX_RETAIL_PDB 0x008331c0
// pdb: FalloutRadio::PipboyUpdate | FalloutRadio.obj | retail, unique string literal, high
// pdb params: abForceUpdate
// pdb locals: fsignalVolumeModifier, bvolumeAlreadySet, alertSound, strtemp, pcurrentItem, bleadIn, iseek, bhasVoice, ivoiceTextLength, bsong, bvoiceSound, lipString, songFile
void FalloutRadio_PipboyUpdate(bool abForceUpdate)
{
    float volume = FalloutRadio_pCurrentPipboyStation ? FalloutRadio_pCurrentPipboyStation->state.ActiveEffect_IsActive() / DAT_01017a40 : 0.0;
    bool volumeSet = false;
    if (FalloutRadio_pCurrentPipboyStation && FalloutRadio_pCurrentPipboyStation->state.FUN_00833bc0())
    {
        ::BSStringT<char> message3;
        BSSoundHandle sound = BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(DAT_0107ce80, 0x100121);
        sound.Play(0);
        BSStringT_char_SPrintF(&message3, sRadioSignalLost.Setting_String_2(), FalloutRadio_pCurrentPipboyStation->form->TESObjectREFR_GetFullName());
        FalloutRadio_pLostPipboyStation = FalloutRadio_pCurrentPipboyStation;
        FalloutRadio_PipboyRadioEnable(0);
        DAT_011dd638.Stop();
        DAT_011dd638.Release();
        g_HUDMainMenu_pme->HUDMainMenu_ShowMessage(message3.String(), 0, DAT_0107ce44, 0, DAT_010162c0, 0);
        return;
    }
    else if (FalloutRadio_pCurrentPipboyStation && FalloutRadio_pCurrentPipboyStation->state.ActiveEffect_IsActive() < 100)
    {
        if (!DAT_011dd638.IsValid())
        {
            DAT_011dd638.Stop();
            DAT_011dd638.Release();
            DAT_011dd638 = BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(DAT_0107ce34, 0x100031);
            DAT_011dd638.Play(0);
        }
        DAT_011dd638.SetVolume(
            powf_004dd150((100 - FalloutRadio_pCurrentPipboyStation->state.ActiveEffect_IsActive()) / DAT_01017a40, DAT_01016264));
    }
    else if (FalloutRadio_pCurrentPipboyStation && FalloutRadio_pCurrentPipboyStation->state.ActiveEffect_IsActive() == 100 && DAT_011dd638.IsValid())
    {
        DAT_011dd638.Stop();
        DAT_011dd638.Release();
    }
    if (FalloutRadio_pCurrentPipboyStation && FalloutRadio_pCurrentPipboyStation->state.duration <= 0 && DAT_011dd5bc.IsValid() && DAT_011dd5bc.GetDuration())
        FalloutRadio_pCurrentPipboyStation->state.duration = DAT_011dd5bc.GetDuration();
    if (FalloutRadio_pCurrentPipboyStation && FalloutRadio_pCurrentPipboyStation->state.node && ((!FalloutAudioMedia_MediaIsPlaying(7, 1) && !DAT_011dd5bc.IsValid()) || abForceUpdate))
    {
        Track* track = FalloutRadio_pCurrentPipboyStation->state.node->DialogueItem_GetCurrentResponse();
        if (!track)
            return;
        bool hasVoice_ = false;
        bool FlushUsageData = false;
        bool hasSound3 = false;
        unsigned int kindB = 0;
        if (!track->DialogueItem_GetCurrentResponse())
            track->DialogueItem_FirstResponse();
        if (track->DialogueItem_GetCurrentResponse() && track->DialogueItem_GetCurrentResponse()->BGSSaveFormBuffer_GetForm() && !FalloutRadio_GetIsDialogueOnlyRadio())
        {
            hasVoice_ = true;
            if (FalloutRadio_pCurrentPipboyStation)
                FalloutRadio_pCurrentPipboyStation->state.FalloutRadio_StationState_SetPlayingSong(true);
        }
        else
        {
            if (FalloutRadio_pCurrentPipboyStation)
                FalloutRadio_pCurrentPipboyStation->state.FalloutRadio_StationState_SetPlayingSong(false);
        }
        if (track->DialogueItem_GetCurrentResponse() && track->DialogueItem_GetCurrentResponse()->FUN_006815c0()->String())
        {
            kindB = BSstrlen(track->DialogueItem_GetCurrentResponse()->FUN_006815c0()->String());
            hasSound3 = kindB > 2 && track->DialogueItem_GetCurrentResponse()->TESDataHandler_GetWorldSpaceList()->BSStringT_OperatorNotEquals_2(0);
            if (!hasSound3 && track->DialogueItem_GetCurrentResponse()->BGSSaveFormBuffer_GetForm() &&
                FUN_00ec7750(track->DialogueItem_GetCurrentResponse()->BGSSaveFormBuffer_GetForm()->TESSound_GetFilename(), DAT_0107ce2c))
                hasSound3 = true;
        }
        unsigned int age = BSAudio_QInstance()->BSAudio_GetSynchTime() - FalloutRadio_pCurrentPipboyStation->state.elapsed;
        if (hasSound3)
        {
            bool formSound = track->DialogueItem_GetCurrentResponse()->BGSSaveFormBuffer_GetForm() != 0;
            DAT_011dd5bc.Stop();
            DAT_011dd5bc.Release();
            if (formSound)
                DAT_011dd5bc = BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(track->DialogueItem_GetCurrentResponse()->BGSSaveFormBuffer_GetForm()->TESSound_GetFilename(),
                                                            0x100101, track->DialogueItem_GetCurrentResponse()->BGSSaveFormBuffer_GetForm());
            else
                DAT_011dd5bc =
                    BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(track->DialogueItem_GetCurrentResponse()->TESDataHandler_GetWorldSpaceList()->Modelloader_GetReferencedThis(), 0x100101, 0);
            DAT_011dd5bc.SetCompletionCallback(
                reinterpret_cast<BSSoundHandle::CompletionCallback>(FalloutRadio_SoundCompletionCallback), FalloutRadio_pCurrentPipboyStation);
            DAT_011dd5bc.SetSynchStartTime(FalloutRadio_pCurrentPipboyStation->state.elapsed);
            if (FalloutAudio_IsRadioMute())
                DAT_011dd5bc.SetVolume(volume * DAT_0101ffa0);
            else
                DAT_011dd5bc.SetVolume(BSAudio_QInstance()->BSAudio_GetMusicVolume() * volume);
            volumeSet = true;
            DAT_011dd5bc.Play(0);
            if (!DAT_011dd5bc.IsValid())
                Interface_ShowSubtitle(track->DialogueItem_GetCurrentResponse()->FUN_006815c0()->String(), DAT_011dd5bc,
                             crt_pPlayer->Position(), crt_pPlayer, false);
        }
        if (hasVoice_ && !FalloutRadio_GetIsDialogueOnlyRadio())
        {
            char path2[260];
            BSsprintf(path2, 260, DAT_0101996c, DAT_0107ce20, track->DialogueItem_GetCurrentResponse()->BGSSaveFormBuffer_GetForm()->TESSound_GetFilename());
            ::BSStringT<char> filename(path2);
            FalloutAudioMedia_MediaOpen(7, path2, 500, 0, 1, 0.0f, FalloutRadio_pCurrentPipboyStation->state.elapsed);
            BSstrcpy(DAT_011dd448, 260, path2);
            FalloutRadio_pCurrentPipboyStation->state.FalloutRadio_StationState_SetPlayingSong(true);
            if (FalloutRadio_pCurrentPipboyStation->state.duration <= 0 && FalloutAudioMedia_MediaGetDuration(7) > 0)
                FalloutRadio_pCurrentPipboyStation->state.duration = FalloutAudioMedia_MediaGetDuration(7);
        }
        else
            FalloutRadio_pCurrentPipboyStation->state.FalloutRadio_StationState_SetPlayingSong(false);
        if (!hasVoice_ && !hasSound3)
            FalloutRadio_pCurrentPipboyStation->state.duration = 1;
    }
    else if (!FalloutRadio_pCurrentPipboyStation->state.IsFlag20Set() && !FalloutRadio_pCurrentPipboyStation->state.IsFlag80Set() &&
             !FalloutRadio_pCurrentPipboyStation->state.FalloutRadio_StationState_IsTransmitting() && !DAT_011dd5bc.IsPlaying())
    {
        DAT_011dd5bc.Stop();
        DAT_011dd5bc.Release();
        DAT_011dd5bc = BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(DAT_0107ce34, 0x100031);
        DAT_011dd5bc.SetAssumeSuccess(1);
        DAT_011dd5bc.Play(0);
        FalloutRadio_pCurrentPipboyStation->state.SetFlag40(true);
        FalloutRadio_pCurrentPipboyStation->state.FalloutRadio_StationState_SetPlayingSong(false);
    }
    if (!volumeSet)
    {
        if (FalloutAudio_IsRadioMute())
            DAT_011dd5bc.SetVolume(volume * DAT_0101ffa0);
        else
            DAT_011dd5bc.SetVolume(BSAudio_QInstance()->BSAudio_GetMusicVolume() * volume);
    }
}
}

struct TESObjectREFR_View254 // src: XBOX_DEBUG_PDB 0x824c2438 (old: S_008356e0_Item)
{
    int BGSSaveFormBuffer_GetForm();
};
struct NiPoint3_View150 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: S_008356e0_Node)
{
    TESObjectREFR_View254** FUN_006815c0();
    NiPoint3_View150* FUN_00726070();
};
struct S_008356e0_Ref;
extern S_008356e0_Ref* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
void __cdecl BGSTalkingActivator_GetRadioStationsInRangeOfRef(S_008356e0_Ref* apListenRef, BSSimpleList<TESObjectREFR_View254*>* apOutList, int apDistancesList);

// Builds a list via BGSTalkingActivator_GetRadioStationsInRangeOfRef from b or crt_pPlayer, walks it, and returns the first item whose FUN_007af430 equals a.
// @fnv 0x008356e0
// src: COMMUNITY 0x008356e0
// pdb: FalloutRadio::GetRadioRefrForStation | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apRequestedStation, pWorldRadio
// pdb locals: stationlist, stations, bdone, presult
TESObjectREFR_View254* __cdecl FalloutRadio_GetRadioRefrForStation(int apRequestedStation, S_008356e0_Ref* pWorldRadio)
{
    TESObjectREFR_View254* result = 0;
    BSSimpleList<TESObjectREFR_View254*> _list;
    if (pWorldRadio == 0)
    {
        BGSTalkingActivator_GetRadioStationsInRangeOfRef(crt_pPlayer, &_list, 0);
    }
    else
    {
        BGSTalkingActivator_GetRadioStationsInRangeOfRef(pWorldRadio, &_list, 0);
    }
    NiPoint3_View150* node = (NiPoint3_View150*)&_list;
    bool foundTmp = false;
    while (!foundTmp && node && *node->FUN_006815c0() && (*node->FUN_006815c0())->BGSSaveFormBuffer_GetForm())
    {
        if (apRequestedStation == (*node->FUN_006815c0())->BGSSaveFormBuffer_GetForm())
        {
            result = *node->FUN_006815c0();
            foundTmp = true;
        }
        node = node->FUN_00726070();
    }
    return result;
}

#include <windows.h>

namespace radio_detail {
struct FalloutRadio_FORadioReceiver_View4 // src: XBOX_DEBUG_PDB 0x82b579c8 (old: FUN_008327d0)
{
    void* form;
    BSSoundHandle sound;
    int unk10;
    int unk14;
    int unk18;
    unsigned char active;
    unsigned char playing;
    unsigned char unk1e;
    unsigned char changed;
    FalloutRadio_FORadioReceiver_View4();
};
}
struct ReceiverList
{
    void FUN_005ae3d0(radio_detail::FalloutRadio_FORadioReceiver_View4**);
};
struct StationView
{
    void* form;
    FUN_00832440_shell state;
    ReceiverList receivers;
};
struct ReferenceView
{
    void* BGSSaveFormBuffer_GetForm();
};
struct AudioView
{
    unsigned int BSAudio_GetSynchTime();
};
AudioView* BSAudio_QInstance();
StationView* FalloutRadio_GetActiveStation(void*);
StationView* FalloutRadio_InitStation(void*, ReferenceView*);
// Creates or finds the radio station for ref, marks it active/playing/changed, registers it with the receiver list and enables the receiver state.
// @fnv 0x00835810
// src: COMMUNITY 0x00835810
// pdb: FalloutRadio::EnableNPCRadio | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apNPCRadio, apTargetStation
// pdb locals: pstation, pemitter, iseekTime, baddToList, prequestedStation
void FalloutRadio_EnableNPCRadio(TESObjectREFR* apNPCRadio, ReferenceView* apTargetStation)
{
    int elapsed = 0;
    radio_detail::FalloutRadio_FORadioReceiver_View4* station = (radio_detail::FalloutRadio_FORadioReceiver_View4*)FalloutRadio_GetActiveReceiver(apNPCRadio);
    unsigned int soundTime = 0;
    bool created = false;
    if (FalloutRadio_bShutdown)
        return;
    StationView* receiver = FalloutRadio_GetActiveStation(apTargetStation->BGSSaveFormBuffer_GetForm());
    if (receiver)
        soundTime = BSAudio_QInstance()->BSAudio_GetSynchTime() - receiver->state.pad2_8;
    else
    {
        receiver = FalloutRadio_InitStation(apNPCRadio, apTargetStation);
        if (receiver && !receiver->form)
            DebugBreak();
        if (!receiver)
            return;
    }
    if (!station)
    {
        station = new radio_detail::FalloutRadio_FORadioReceiver_View4;
        created = true;
    }
    station->form = apNPCRadio;
    station->active = 1;
    station->playing = 1;
    station->changed = 1;
    if (created)
        ((ReceiverList*)&DAT_011dd58c)->FUN_005ae3d0(&station);
    receiver->receivers.FUN_005ae3d0(&station);
    receiver->state.FalloutRadio_StationState_SetShouldBePlaying(true);
}

namespace fnv_008359e0 {
struct Conversation
{
    ~Conversation();
};
struct RadioStateData
{
    Conversation* conversation;
    unsigned int unk04, unk08, unk0c, unk10, flags;
    bool IsFlag20Set();
    void SetFlag(bool);
    void FalloutRadio_StationState_SetContBroadcast(bool);
};
struct RadioStation
{
    void* form;
    RadioStateData data;
    BSSimpleList<FalloutRadio::RadioReceiver*> receivers;
};
struct RadioRef
{
    void SetRefFlag40000000(bool);
};
struct RadioSource
{
    RadioRef* BGSSaveFormBuffer_GetForm();
};
RadioStation* FalloutRadio_GetActiveStation(RadioRef*);
struct BSCriticalSection // src: XBOX_DEBUG_PDB 0x82511920 (old: GlobalObject_0044fae0)
{
    void BSCriticalSection_Enter(const char*);
    void BSCriticalSection_Leave();
};
extern BSCriticalSection FalloutRadio_RadioUpdateCriticalSection; // src: XBOX_RETAIL_PDB 0x83076840 (old: g_011dd5e8)
void FalloutAudioMedia_MediaClose();
void FalloutAudioMedia_MediaPlay();
void FalloutAudioMedia_MediaOpen(int, const char*, unsigned int, bool, bool, float, unsigned int);
// @fnv 0x008359e0
// src: EXE 0x008359e0
// pdb: FalloutRadio::SetBroadcastState | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apTargetStation, abEnabled
// pdb locals: pstation, puser
void FalloutRadio_SetBroadcastState(RadioSource* apTargetStation, bool abEnabled)
{
    if (FalloutRadio_bShutdown)
        return;
    RadioStation* station = FalloutRadio_GetActiveStation(apTargetStation->BGSSaveFormBuffer_GetForm());
    FalloutRadio_RadioUpdateCriticalSection.BSCriticalSection_Enter("FalloutRadio::SetBroadcastState");
    apTargetStation->BGSSaveFormBuffer_GetForm()->SetRefFlag40000000(abEnabled);
    if (station)
    {
        if (station->data.IsFlag20Set() && !abEnabled)
        {
            BSSimpleList<FalloutRadio::RadioReceiver*>* node = &station->receivers;
            while (node && !_ref_008256d0(node))
            {
                if (reinterpret_cast<BSSoundHandle&>((*_ref_006815c0(node))->sound).IsValid())
                {
                    reinterpret_cast<BSSoundHandle&>((*_ref_006815c0(node))->sound).Stop();
                    reinterpret_cast<BSSoundHandle&>((*_ref_006815c0(node))->sound).Release();
                }
                node = _ref_00726070(node);
            }
            if (FalloutRadio_pCurrentPipboyStation == (unsigned int)station && DAT_011dd434)
            {
                DAT_011dd5bc.Stop();
                DAT_011dd5bc.Release();
                if (!FalloutRadio_GetIsDialogueOnlyRadio())
                {
                    FalloutAudioMedia_MediaClose();
                    FalloutAudioMedia_MediaSetRadio(true);
                    FalloutAudioMedia_MediaOpen(7, 0, 1000, false, false, 0.0f, 0);
                    FalloutAudioMedia_MediaPlay();
                }
            }
            station->data.SetFlag(false);
            delete station->data.conversation;
            station->data.conversation = 0;
        }
        station->data.FalloutRadio_StationState_SetContBroadcast(abEnabled);
    }
    FalloutRadio_RadioUpdateCriticalSection.BSCriticalSection_Leave();
}
}  // namespace fnv_008359e0

void __cdecl FalloutRadio_PipboyRadioEnable(bool enabled);
void __cdecl FalloutRadio_PipboyUpdate(bool abForceUpdate);
// Iterates the radio receiver list, calls FUN_008366c0 on each receiver, removes null entries, then calls FalloutRadio_PipboyRadioEnable and UpdateRadio.
// @fnv 0x00836e20
// src: XBOX_RETAIL_PDB 0x825e77f0
// pdb: FalloutRadio::FinishLoadGame | FalloutRadio.obj | retail, call graph, medium
// pdb params: apLoadGameBuffer
// pdb locals: plist, plastList, pstation, bremove
void __cdecl FalloutRadio_FinishLoadGame(int updateMode)
{
    BSSimpleList<FalloutRadio::RadioStationState*>* current = &FalloutRadio_ActiveStationList;
    BSSimpleList<FalloutRadio::RadioStationState*>* previous = 0;
    while (current != 0 && !current->IsEmpty())
    {
        FalloutRadio::RadioStationState* receiver = current->GetItem();
        bool remove = false;
        if (receiver != 0)
            reinterpret_cast<FalloutRadio_FORadioStation_View7*>(receiver)->FinishLoadGame(updateMode);
        else
            remove = true;
        if (remove)
        {
            if (previous != 0)
            {
                previous->Remove(current->GetItem());
                current = previous->GetNext();
            }
            else
                current->RemoveHead();
        }
        else
        {
            previous = current;
            current = current->GetNext();
        }
    }
    FalloutRadio_PipboyRadioEnable(DAT_011dd434);
    if (FalloutRadio_pCurrentPipboyStation != 0)
        FalloutRadio_PipboyUpdate(true);
}

extern unsigned int FalloutRadio_iAvailableStationCount; // src: XBOX_RETAIL_PDB 0x830766c8 (confidence: medium) (old: DAT_011dd428)
extern bool DAT_011dd448;
struct FalloutRadio_FORadioStation_View3 // src: XBOX_DEBUG_PDB 0x82b57248 (old: FUN_00832160)
{
    ~FalloutRadio_FORadioStation_View3();
};
struct FalloutRadio_FORadioReceiver_View2 // src: XBOX_DEBUG_PDB 0x82b57290 (old: FUN_00832190)
{
    void* form;
    BSSoundHandle sound;
    ~FalloutRadio_FORadioReceiver_View2();
};
struct RadioListCleanup
{
    void FUN_00470470();
};
// Resets radio globals, deletes all queued items from two lists, and stops the sound objects in the radio lists.
// @fnv 0x00836ef0
// src: XBOX_RETAIL_PDB 0x825e82e8
// pdb: FalloutRadio::Revert | FalloutRadio.obj | debug, object-file run extension, low
// pdb params: apLoadGameBuffer
// pdb locals: preceiver
void FalloutRadio_Revert()
{
    FalloutRadio_pCurrentPipboyStation = 0;
    FalloutRadio_pLostPipboyStation = 0;
    FalloutRadio_iLastRadioUpdate = 1;
    FalloutRadio_iAvailableStationCount = 0;
    DAT_011dd434 = false;
    FalloutRadio_bFirstUpdate = 1;
    DAT_011dd448 = false;
    while (!FalloutRadio_ActiveStationList.IsEmpty())
    {
        delete reinterpret_cast<FalloutRadio_FORadioStation_View3*>(FalloutRadio_ActiveStationList.GetItem());
        FalloutRadio_ActiveStationList.RemoveHead();
    }
    while (!DAT_011dd58c.IsEmpty())
    {
        FalloutRadio_FORadioReceiver_View2* receiver = reinterpret_cast<FalloutRadio_FORadioReceiver_View2*>(DAT_011dd58c.GetItem());
        if (receiver->sound.IsValid())
        {
            receiver->sound.Stop();
            receiver->sound.Release();
        }
        delete receiver;
        DAT_011dd58c.RemoveHead();
    }
    reinterpret_cast<RadioListCleanup&>(FalloutRadio_DiscoveredStationList).FUN_00470470();
    if (DAT_011dd5bc.IsValid())
    {
        DAT_011dd5bc.Stop();
        DAT_011dd5bc.Release();
    }
    if (DAT_011dd638.IsValid())
    {
        DAT_011dd638.Stop();
        DAT_011dd638.Release();
    }
}

// 0x008325b0  /MT /Od /Oy- /GS /EHsc /Gy

class Rec;

// This station field is a radio conversation, separate from the receiver's handles.
struct RadioStationConversationView : public FalloutRadio::RadioConversation
{
    void FalloutRadio_StationState_SetShouldBePlaying(bool);
    bool IsFlag100Set();
    void SetFlag100(bool);
};

class Rec
{
  public:
    Rec();
    void* form;
    BSSoundHandle snd;
    BSSoundHandle snd2;
    unsigned char active;
    unsigned char f1d;
    unsigned char f1e;
    unsigned char f1f;
};

struct RecList
{
    void SetItem(Rec*& r);
};

struct Sta
{
    void* form;
    RadioStationConversationView sound;
    RecList receivers;
};

class Form2
{
  public:
    int GetFormType();
};

class Ref
{
  public:
    Form2* GetObjectReference();
};





Rec* __cdecl FalloutRadio_GetActiveReceiver(Ref*);
Sta* __cdecl FalloutRadio_GetActiveStation(TESSound*);
Sta* __cdecl FalloutRadio_InitStation(Ref*, bool);
void __cdecl FalloutRadio_ClearInactiveReceivers(bool);

class Shell
{
  public:
    static void FalloutRadio_ActivateRadio(Ref* apRadio, bool abOn);
};

// Enables or disables the bolt sound for a reference, creating or releasing its sound record and updating the sound state.
// @fnv 0x008325b0
// src: XBOX_PDB 0x008325b0
// pdb: FalloutRadio::ActivateRadio | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apRadio, abOn
// pdb locals: pstation, pemitter, iseekTime, baddToList, prequestedStation
void Shell::FalloutRadio_ActivateRadio(Ref* apRadio, bool abOn)
{
    if (FalloutRadio_bShutdown)
    {
        return;
    }
    TESSound* pSound8 = 0;
    Rec* rec = FalloutRadio_GetActiveReceiver(apRadio);
    int iUnused = 0;
    bool bNewRec = false;
    if (rec != 0 && ((abOn && rec->active) || (!abOn && !rec->active)))
    {
        return;
    }
    if (apRadio != 0 && apRadio->GetObjectReference()->GetFormType() == 0x15)
    {
        pSound8 = ((EffectSetting*)apRadio->GetObjectReference())->GetBoltSound();
    }
    if (pSound8 == 0)
    {
        return;
    }
    Sta* sta = FalloutRadio_GetActiveStation(pSound8);
    if (abOn)
    {
        if (sta == 0)
        {
            sta = FalloutRadio_InitStation(apRadio, 0);
            if (sta == 0)
            {
                return;
            }
        }
        if (rec == 0)
        {
            rec = new Rec();
            bNewRec = true;
        }
        rec->form = apRadio;
        rec->active = 1;
        rec->f1d = 1;
        rec->f1f = 0;
        if (bNewRec)
        {
            ((RecList*)&DAT_011dd58c)->SetItem(rec);
        }
        sta->receivers.SetItem(rec);
        sta->sound.FalloutRadio_StationState_SetShouldBePlaying(1);
        if (sta->sound.IsFlag100Set())
        {
            sta->sound.nextUpdate = BSAudio::GetSingleton()->GetSynchTime() + 0x32;
            sta->sound.SetFlag100(0);
        }
    }
    else
    {
        if (rec != 0)
        {
            rec->snd.Stop();
            rec->snd.Release();
            rec->snd2.Stop();
            rec->snd2.Release();
            rec->active = 0;
            FalloutRadio_ClearInactiveReceivers(0);
        }
    }
}

namespace fnv_00832cb0 {
class P01ObjA
{
  public:
    TESForm* GetNext();
};

class FUN_00475120_shell
{
  public:
    int GetFormType();
};



class FalloutRadio_FORadioStation_View3 // src: XBOX_DEBUG_PDB 0x82b57248 (old: FUN_00832160)
{
  public:
    ~FalloutRadio_FORadioStation_View3();
};

class FUN_00833100_shell
{
  public:
    void FalloutRadio_StationState_SetContBroadcast(bool);
};

class FalloutRadio_StationState // src: XBOX_DEBUG_PDB 0x82b585b8 (confidence: medium) (old: FUN_00833040_shell)
{
  public:
    bool IsFlag20Set();
};

class FUN_008330b0_shell
{
  public:
    void SetFlag(bool);
};

class FUN_00833060_shell
{
  public:
    void FalloutRadio_StationState_SetJustTurnedOn(bool);
};



extern "C" unsigned int __cdecl GetRandomNumberInRange(int, int);

class G2
{
  public:
    void AddHead(int*&);
};

extern "C" void* __cdecl FalloutRadio_GetRadioRefrForStation(void*, TESObjectREFR*);

class FalloutRadio_FORadioStation_View4 : public FalloutRadio::RadioStationState // src: XBOX_DEBUG_PDB 0x82b58718 (old: FUN_00833150)
{
  public:
    FalloutRadio_FORadioStation_View4();
};





struct StationData
{
    void* form;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    unsigned char unk14;
    unsigned char unk15;
};

// Builds a new radio station state from a1 (and a2), resolving the station form via sound or activator, initialising timing fields and adding it to the list.
// @fnv 0x00832cb0
// src: XBOX_RETAIL_PDB 0x825e7940
// pdb: FalloutRadio::InitStation | FalloutRadio.obj | retail, call graph, medium
// pdb params: pWorldRadio, apTargetStation
// pdb locals: pstation, breceiver, btransmitter, presult, ptunedStation
FalloutRadio::RadioStationState* FalloutRadio_InitStation(TESObjectREFR* a1, TESObjectREFR* a2)
{
    FalloutRadio::RadioStationState* state3;
    bool isTalkingActivator;
    bool isStation3;
    void* stationForm3;
    TESSound* sound;
    void* space5;

    if (!a1)
        return 0;

    isStation3 = false;
    isTalkingActivator = false;
    stationForm3 = 0;

    state3 = new FalloutRadio_FORadioStation_View4();

    if (((FUN_00475120_shell*)((P01ObjA*)a1)->GetNext())->GetFormType() == 0x15 ||
        ((FUN_00475120_shell*)((P01ObjA*)a1)->GetNext())->GetFormType() == 0x2a ||
        ((FUN_00475120_shell*)((P01ObjA*)a1)->GetNext())->GetFormType() == 0x2b ||
        ((FUN_00475120_shell*)((P01ObjA*)a1)->GetNext())->GetFormType() == 0x2c ||
        ((FUN_00475120_shell*)((P01ObjA*)a1)->GetNext())->GetFormType() == 0x2d)
    {
        isStation3 = true;
    }

    if (((FUN_00475120_shell*)((P01ObjA*)a1)->GetNext())->GetFormType() == 0x16)
    {
        isTalkingActivator = true;
    }

    if (isStation3 && !a1->IsActor())
    {
        sound = ((EffectSetting*)((P01ObjA*)a1)->GetNext())->GetBoltSound();
        if (!sound)
        {
            delete ((FalloutRadio_FORadioStation_View3*)state3);
            return 0;
        }
        stationForm3 = FalloutRadio_GetRadioRefrForStation(sound, a1);
        if (!stationForm3)
        {
            delete ((FalloutRadio_FORadioStation_View3*)state3);
            return 0;
        }
    }
    else if (isStation3 && a1->IsActor() && a2)
    {
        space5 = ((P01ObjA*)a2)->GetNext();
        if (!space5)
        {
            delete ((FalloutRadio_FORadioStation_View3*)state3);
            return 0;
        }
        stationForm3 = FalloutRadio_GetRadioRefrForStation(space5, a1);
        if (!stationForm3)
        {
            delete ((FalloutRadio_FORadioStation_View3*)state3);
            return 0;
        }
    }
    else if (isTalkingActivator)
    {
        stationForm3 = a1;
    }

    if (!stationForm3)
    {
        delete ((FalloutRadio_FORadioStation_View3*)state3);
        return 0;
    }

    ((StationData*)state3)->form = stationForm3;
    ((StationData*)state3)->unk04 = 0;
    ((StationData*)state3)->unk08 = 0;

    ((StationData*)state3)->unk0C = BSAudio::GetSingleton()->GetSynchTime() - GetRandomNumberInRange(0, 30000);
    ((StationData*)state3)->unk10 = 1;

    ((FUN_00833100_shell*)((char*)state3 + 4))
        ->FalloutRadio_StationState_SetContBroadcast(((P01ObjA*)((StationData*)state3)->form)->GetNext()->Unk_2D());
    ((FUN_008330b0_shell*)((char*)state3 + 4))->SetFlag(((FalloutRadio_StationState*)((char*)state3 + 4))->IsFlag20Set());
    ((FUN_00833060_shell*)((char*)state3 + 4))->FalloutRadio_StationState_SetJustTurnedOn(true);

    ((StationData*)state3)->unk14 = 0x64;
    ((StationData*)state3)->unk15 = 0x64;

    ((G2*)&FalloutRadio_ActiveStationList)->AddHead((int*&)state3);

    return state3;
}
}  // namespace fnv_00832cb0

namespace fnv_008366e0 {
extern unsigned int FalloutRadio_iAvailableStationCount; // src: XBOX_RETAIL_PDB 0x830766c8 (confidence: medium) (old: DAT_011dd428)

extern unsigned int DAT_011dd448;

struct LoadBuffer : BGSLoadGameBuffer
{

    void __thiscall BGSSaveGameBuffer_SaveData(void*, unsigned int, unsigned int);

    void __thiscall SaveString(void*, unsigned int);

    unsigned int __thiscall StartVariableSizedValue();

    void __thiscall BGSSaveGameBuffer_SaveVariableSizedValue(unsigned int, unsigned int);

    void __thiscall BGSSaveGameBuffer_SaveFormID_2(unsigned int, unsigned int);
};

struct RadioStationSaveView : FalloutRadio::RadioStationState
{
    void __thiscall RadioEntry_Save(BGSLoadGameBuffer*);
};

struct RadioForm
{

    unsigned int __thiscall BGSSaveFormBuffer_GetForm();
};

// Reads radio receiver, station, and form data from a load buffer, initializing each item and writing back the counts.
// @fnv 0x008366e0
// src: COMMUNITY 0x008366e0
// pdb: FalloutRadio::SaveGame | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apSaveGameBuffer
// pdb locals: plostPipboyStationObject, pcurrentPipboyStationObject, plist, isaveGameBufferPos, isaveGameCount, preceiver, pstation, pForm
void __cdecl FalloutRadio_SaveGame(LoadBuffer* apSaveGameBuffer)

{

    unsigned int secondID5;

    unsigned int receiverNode4;

    FalloutRadio::RadioReceiver* formID;

    unsigned int formCount;

    BSSimpleList<FalloutRadio::RadioReceiver*>* stationPosition4;

    unsigned int firstID2;

    unsigned int receiverCount;

    unsigned int stationCount;

    BSSimpleList<FalloutRadio::RadioStationState*>* formNode2;

    FalloutRadio::RadioStationState* receiverPosition;

    unsigned int station_2;

    unsigned int formPosition4;

    BSSimpleList<unsigned int>* stationNode;

    unsigned int receiver5;

    apSaveGameBuffer->BGSSaveGameBuffer_SaveData(&FalloutRadio_iAvailableStationCount, 4, 0);

    apSaveGameBuffer->BGSSaveGameBuffer_SaveData(&DAT_011dd434, 1, 0);

    apSaveGameBuffer->SaveString(&DAT_011dd448, 0);

    firstID2 = 0;

    formCount = apSaveGameBuffer->StartVariableSizedValue();

    stationPosition4 = &DAT_011dd58c;

    while (stationPosition4)
    {

        formID = stationPosition4->GetItem();

        if (formID)
        {

            formID->InitLoadGame(apSaveGameBuffer);

            ++firstID2;
        }

        stationPosition4 = stationPosition4->GetNext();
    }

    apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(firstID2, formCount);

    stationCount = 0;

    receiverCount = apSaveGameBuffer->StartVariableSizedValue();

    formNode2 = &FalloutRadio_ActiveStationList;

    while (formNode2)
    {

        receiverPosition = formNode2->GetItem();

        if (receiverPosition)
        {

            ((RadioStationSaveView*)receiverPosition)->RadioEntry_Save(apSaveGameBuffer);

            ++stationCount;
        }

        formNode2 = formNode2->GetNext();
    }

    apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(stationCount, receiverCount);

    secondID5 = 0;

    if (FalloutRadio_pCurrentPipboyStation)

        secondID5 = (*(RadioForm**)FalloutRadio_pCurrentPipboyStation)->BGSSaveFormBuffer_GetForm();

    apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID_2(secondID5, 0);

    receiverNode4 = 0;

    if (FalloutRadio_pLostPipboyStation)

        receiverNode4 = (*(RadioForm**)FalloutRadio_pLostPipboyStation)->BGSSaveFormBuffer_GetForm();

    apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID_2(receiverNode4, 0);

    station_2 = 0;

    formPosition4 = apSaveGameBuffer->StartVariableSizedValue();

    stationNode = &FalloutRadio_DiscoveredStationList;

    while (stationNode)
    {

        receiver5 = stationNode->GetItem();

        if (receiver5)
        {

            apSaveGameBuffer->BGSSaveGameBuffer_SaveFormID_2(receiver5, 0);

            ++station_2;
        }

        stationNode = stationNode->GetNext();
    }

    apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(station_2, formPosition4);
}
}  // namespace fnv_008366e0

static const char radioUpdateProfile[] = "FalloutRadio::UpdateStation";
static const char radioUpdateStaticSound[] = "UIRadioStaticLP";
static const char radioUpdateMonoSuffix[] = "_mono.";

struct RadioUpdateVec3
{
    float x, y, z;
    RadioUpdateVec3 operator-(const RadioUpdateVec3& o) const;
    float FUN_00457990() const;
};


class RadioUpdateSnd
{
  public:
    unsigned char GetField45();
};





class RadioUpdateBoundName
{
  public:
    const char* TESSound_GetFilename();
};



class RadioUpdateActivator
{
  public:
    RadioUpdateSnd* FUN_00407840();
};

class RadioUpdateObj
{
  public:
    RadioUpdateObj* DialogueItem_GetCurrentResponse();
    TESBoundObject* BGSSaveFormBuffer_GetForm();
    RadioUpdateObj* TESForm_GetFormID();
    bool TESTopicInfo_IsRunImmediately();
    void TESTopicInfo_RunResult(int, RadioUpdateObj*);
    bool DialogueItem_FirstResponse();
    bool DialogueItem_NextResponse();
    bool Conversation_NextItem();
    void Conversation_PrecacheSounds();
    void Conversation_FirstItem();
    bool FUN_00440da0();
    RadioUpdateSnd* FUN_00407840();
    RadioUpdateObj* FUN_006815c0();
    RadioUpdateObj* TESDataHandler_GetWorldSpaceList();
    const char* TESSound_GetFilename();
    const char* Modelloader_GetReferencedThis();
    void* TESObjectREFR_GetWorldSpace();
    TESObjectCELL* FUN_008d6f30();
    int FUN_004181e0();
    int FUN_00639b40();
    void* FUN_00441110();
    void* NiAVObject_GetParent();
    void* FUN_0044ddc0();
    ~RadioUpdateObj();
};

class RadioUpdateRefObj
{
  public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void SetMapName();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void PrintInfo();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void NiBlendAccumTransformInterpolator_GetValue();
    virtual void vf60();
    virtual void NiBSplineInterpolator_GetAllocatedSize();
    virtual void vf62();
    virtual void vf63();
    virtual bool v100();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual RadioUpdateVec3* v1f4();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual bool v21c();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual float v284(char*, BSSoundHandle*, void*, RadioUpdateObj*, int, void*, void*, RadioUpdateRefObj*, int,
                       int, int, int, int);
    void* TESObjectREFR_GetWorldSpace();
    TESObjectCELL* FUN_008d6f30();
    int FUN_004181e0();
};

struct RadioUpdateReceiver
{
    RadioUpdateRefObj* ref;
    BSSoundHandle snd4;
    BSSoundHandle snd10;
    unsigned char active;
    unsigned char b1d;
};

class RadioUpdateRList
{
  public:
    RadioUpdateReceiver* m_item;
    RadioUpdateRList* m_next;
    bool FUN_008256d0();
    RadioUpdateReceiver** FUN_006815c0();
    RadioUpdateRList* FUN_00726070();
};

class RadioUpdateSub4
{
  public:
    RadioUpdateObj* ptr;
    void SetFlag100(int);
    bool IsFlag80Set();
    void SetFlag80(int);
    bool IsFlag20Set();
    void FUN_008330b0(int);
    bool GetByteAtOffset17();
    void RadioEntry_Data_SetLastSignalStrength(bool);
    unsigned char ActiveEffect_IsActive();
    bool RadioEntry_Data_GetFlags1();
    bool IsFlag8Set();
    void FalloutRadio_StationState_SetPlayingSong(int);
};

struct RadioUpdateState
{
    RadioUpdateObj* form;
    RadioUpdateSub4 sub;
    int f8;
    unsigned int fc;
    int f10;
    int f14;
    int f18;
    RadioUpdateRList list;
};

class RadioUpdateTimer
{
  public:
    unsigned int BSAudio_GetSynchTime();
};

class RadioUpdateAudio
{
  public:
    void BSAudio_GetListenerPosition(RadioUpdateVec3*);
    unsigned int BSAudio_GetSynchTime();
    BSSoundHandle BSAudio_GetSoundHandleByEditorName(const char*, unsigned int);
    BSSoundHandle BSAudio_GetSoundHandleByFilename(const char*, unsigned int, RadioUpdateSnd*);
};

class RadioUpdateProf
{
  public:
    void BSCriticalSection_Enter(const char*);
    void BSCriticalSection_Leave();
};

class RadioUpdateFSetting
{
  public:
    float* Setting_Float_2();
};

int __cdecl FalloutAudioMedia_MediaGetDuration(int);
void __cdecl FalloutRadio_PipboyRadioEnable(int);
void __cdecl FalloutAudioMedia_MediaPause();
void __cdecl FalloutAudioMedia_MediaUnPause();
unsigned char __cdecl FalloutRadio_GetIsDialogueOnlyRadio();
void __cdecl FalloutAudioMedia_MediaClose();
void __cdecl FalloutAudioMedia_MediaSetRadio(int);
void __cdecl FalloutAudioMedia_MediaOpen(int, const char*, unsigned int, bool, bool, float, unsigned int);
void __cdecl FalloutAudioMedia_MediaPlay();
void __cdecl FalloutRadio_GetNextConversation(RadioUpdateState*, int);
void __cdecl FalloutRadio_PipboyUpdate(int);
float __cdecl powf_004dd150(float, float);
unsigned int __cdecl BSstrlen(RadioUpdateObj*);
void __cdecl BSstrcpy(char*, unsigned int, const char*);
void __cdecl FUN_00406d50(char*, unsigned int, const char*);
int __cdecl FUN_004812f0(const char*, const char*);
char* __cdecl FUN_0043b9d0(const char*, int);
void* __cdecl DynCast(void*, int, void*, void*, int);
void Callback57e0(void*);

extern RadioUpdateProf FalloutRadio_RadioUpdateCriticalSection_View; // src: XBOX_RETAIL_PDB 0x83076840 (old: DAT_011dd5e8)
extern RadioUpdateVec3 DAT_011f426c;
extern RadioUpdateFSetting fCreatureRadioMax; // src: XBOX_RETAIL_PDB 0x83027c70 (old: DAT_011dd62c)
extern RadioUpdateFSetting fCreatureRadioMin; // src: XBOX_RETAIL_PDB 0x83027c64 (old: DAT_011dd5b0)
extern char DAT_01183108;
extern char DAT_01186584;

// @fnv 0x00834260
// src: EXE 0x00834260
// pdb: FalloutRadio::UpdateStation | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: pStation
// pdb locals: pcurrentItem, pusers, bstaticPlaying, bpipboyStation, bleadIn, isignalStrength, bsystemUnPausing, bhasVoice, ivoiceTextLength, bforcePipboyChange, bdisabledStation, pTemplate, fmaxUpdateDistance, listenerLocation, bpipboyUpdated, icurrentTime, bsong, bsystemPausing, pact, puser, bisNext, loc, filename, bcreatureRadio ...
void __cdecl FalloutRadio_UpdateStation(FalloutRadio::RadioStationState* pStation)
{
    bool aEnabled = false;
    bool aFlag = false;
    bool aSame = false;
    bool bFound = false;
    unsigned int aCont = 0;
    unsigned char aTmp = 100;
    bool aState = false;
    bool aCur = false;

    if (!((RadioUpdateState*)pStation) || !((RadioUpdateState*)pStation)->form)
        return;

    bool aDone = ((RadioUpdateState*)pStation)->form->FUN_00440da0();
    bool aTag = (FalloutRadio_iRadioState & 1) != 0;
    bool bVal = (FalloutRadio_iRadioState & 2) != 0;
    bool bCurrentVal = ((RadioUpdateState*)pStation) == ((RadioUpdateState*)FalloutRadio_pCurrentPipboyStation);
    float aBound = 3000.0f;
    RadioUpdateVec3 aLight;
    ((RadioUpdateAudio*)::BSAudio_QInstance())->BSAudio_GetListenerPosition(&aLight);
    FalloutRadio_RadioUpdateCriticalSection_View.BSCriticalSection_Enter(radioUpdateProfile);
    RadioUpdateObj* aActor =
        ((RadioUpdateState*)pStation)->sub.ptr ? ((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse() : 0;
    RadioUpdateRList* aNext = &((RadioUpdateState*)pStation)->list;

    if (FalloutRadio_bShutdown)
        return;

    if (!bCurrentVal && ((RadioUpdateState*)pStation)->list.FUN_008256d0())
    {
        FalloutRadio_RadioUpdateCriticalSection_View.BSCriticalSection_Leave();
        return;
    }

    RadioUpdateSnd* aData = ((RadioUpdateSnd*)FalloutRadio_pRadioAttenuationModel);
    if (((RadioUpdateState*)pStation) && ((RadioUpdateState*)pStation)->form)
    {
        TESObjectACTI* act = dynamic_cast<TESObjectACTI*>(((RadioUpdateState*)pStation)->form->BGSSaveFormBuffer_GetForm());
        if (act && ((RadioUpdateActivator*)act)->FUN_00407840())
            aData = ((RadioUpdateActivator*)act)->FUN_00407840();
    }

    if (aDone || aTag || bVal)
    {
        RadioUpdateRList* it = &((RadioUpdateState*)pStation)->list;
        while (it && !it->FUN_008256d0())
        {
            if ((*it->FUN_006815c0())->snd4.IsValid())
            {
                if (aDone)
                {
                    (*it->FUN_006815c0())->snd4.Stop();
                    (*it->FUN_006815c0())->snd4.Release();
                    (*it->FUN_006815c0())->snd10.Stop();
                    (*it->FUN_006815c0())->snd10.Release();
                }
                else if (aTag)
                {
                    (*it->FUN_006815c0())->snd4.Pause();
                    (*it->FUN_006815c0())->snd10.Pause();
                }
                else if (bVal && (*it->FUN_006815c0())->active)
                {
                    (*it->FUN_006815c0())->snd4.Play(0);
                    (*it->FUN_006815c0())->snd10.Play(0);
                }
            }
            it = it->FUN_00726070();
        }
        if (bCurrentVal)
        {
            if (aDone)
                FalloutRadio_PipboyRadioEnable(0);
            if (((RadioUpdateState*)FalloutRadio_pCurrentPipboyStation) && ((RadioUpdateState*)FalloutRadio_pCurrentPipboyStation)->sub.IsFlag8Set())
            {
                if (aTag)
                {
                    DAT_011dd638.Pause();
                    FalloutAudioMedia_MediaPause();
                }
                else if (bVal)
                {
                    DAT_011dd638.Play(0);
                    FalloutAudioMedia_MediaUnPause();
                }
            }
            else if (aTag)
            {
                DAT_011dd638.Pause();
                DAT_011dd5bc.Pause();
            }
            else if (bVal)
            {
                DAT_011dd638.Play(0);
                DAT_011dd5bc.Play(0);
            }
        }
        FalloutRadio_RadioUpdateCriticalSection_View.BSCriticalSection_Leave();
        return;
    }

    if (((RadioUpdateState*)pStation)->f10 <= 0 && ((RadioUpdateState*)pStation) == ((RadioUpdateState*)FalloutRadio_pCurrentPipboyStation))
    {
        if (DAT_011dd5bc.IsValid())
            ((RadioUpdateState*)pStation)->f10 = DAT_011dd5bc.GetDuration();
        else if (aActor && aActor->DialogueItem_GetCurrentResponse()->BGSSaveFormBuffer_GetForm() && FalloutAudioMedia_MediaGetDuration(7))
            ((RadioUpdateState*)pStation)->f10 = FalloutAudioMedia_MediaGetDuration(7);
    }

    unsigned int aIndex = ((RadioUpdateAudio*)::BSAudio_QInstance())->BSAudio_GetSynchTime();
    if (((RadioUpdateState*)pStation)->fc > aIndex + 100)
        ((RadioUpdateState*)pStation)->fc = aIndex;

    if (((RadioUpdateState*)pStation) && ((RadioUpdateState*)pStation)->f10 > 0 &&
        ((RadioUpdateState*)pStation)->fc + ((RadioUpdateState*)pStation)->f10 < aIndex)
    {
        bool b4d = false;
        if (((RadioUpdateState*)pStation)->sub.ptr && ((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse())
        {
            if (((RadioUpdateState*)pStation)->sub.ptr->Conversation_NextItem())
            {
                b4d = true;
                if (((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse()->TESForm_GetFormID() &&
                    !((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse()->TESForm_GetFormID()->TESTopicInfo_IsRunImmediately())
                    ((RadioUpdateState*)pStation)
                        ->sub.ptr->DialogueItem_GetCurrentResponse()
                        ->TESForm_GetFormID()
                        ->TESTopicInfo_RunResult(0, ((RadioUpdateState*)pStation)->form);
                ((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse()->DialogueItem_FirstResponse();
                ((RadioUpdateState*)pStation)->fc = ((RadioUpdateAudio*)::BSAudio_QInstance())->BSAudio_GetSynchTime() + 50;
                ((RadioUpdateState*)pStation)->f10 = 0;
                if (((RadioUpdateState*)pStation)->list.FUN_008256d0() && !((RadioUpdateState*)FalloutRadio_pCurrentPipboyStation))
                    ((RadioUpdateState*)pStation)->sub.SetFlag100(1);
            }
            else
            {
                delete ((RadioUpdateState*)pStation)->sub.ptr;
                ((RadioUpdateState*)pStation)->sub.ptr = 0;
                aActor = 0;
                ((RadioUpdateState*)pStation)->fc = 0;
                ((RadioUpdateState*)pStation)->f10 = 0;
                if (((RadioUpdateState*)pStation)->sub.IsFlag80Set())
                    ((RadioUpdateState*)pStation)->sub.SetFlag80(0);
            }
            aNext = &((RadioUpdateState*)pStation)->list;
            while (aNext && !aNext->FUN_008256d0())
            {
                (*aNext->FUN_006815c0())->snd4.Stop();
                (*aNext->FUN_006815c0())->snd4.Release();
                aNext = aNext->FUN_00726070();
            }
            if (((RadioUpdateState*)pStation) == ((RadioUpdateState*)FalloutRadio_pCurrentPipboyStation))
            {
                DAT_011dd5bc.Stop();
                DAT_011dd5bc.Release();
                if (!FalloutRadio_GetIsDialogueOnlyRadio())
                {
                    FalloutAudioMedia_MediaClose();
                    FalloutAudioMedia_MediaSetRadio(1);
                    FalloutAudioMedia_MediaOpen(7, 0, 1000, 0, 0, 0.0f, 0);
                    FalloutAudioMedia_MediaPlay();
                }
            }
        }
        if (!((RadioUpdateState*)pStation)->sub.ptr || !((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse())
        {
            if (((RadioUpdateState*)pStation)->sub.IsFlag20Set())
            {
                ((RadioUpdateState*)pStation)->sub.FUN_008330b0(1);
                FalloutRadio_GetNextConversation(((RadioUpdateState*)pStation), 0);
                ((RadioUpdateState*)pStation)->sub.ptr->Conversation_PrecacheSounds();
                ((RadioUpdateState*)pStation)->sub.ptr->Conversation_FirstItem();
                if (((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse())
                {
                    aActor = ((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse();
                    if (((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse()->TESForm_GetFormID() &&
                        !((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse()->TESForm_GetFormID()->TESTopicInfo_IsRunImmediately())
                        ((RadioUpdateState*)pStation)
                            ->sub.ptr->DialogueItem_GetCurrentResponse()
                            ->TESForm_GetFormID()
                            ->TESTopicInfo_RunResult(0, ((RadioUpdateState*)pStation)->form);
                    ((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse()->DialogueItem_FirstResponse();
                    ((RadioUpdateState*)pStation)->fc = ((RadioUpdateAudio*)::BSAudio_QInstance())->BSAudio_GetSynchTime() + 50;
                    ((RadioUpdateState*)pStation)->f10 = 0;
                    aNext = &((RadioUpdateState*)pStation)->list;
                    while (aNext && !aNext->FUN_008256d0())
                    {
                        (*aNext->FUN_006815c0())->snd4.Stop();
                        (*aNext->FUN_006815c0())->snd4.Release();
                        aNext = aNext->FUN_00726070();
                    }
                    if (((RadioUpdateState*)pStation) == ((RadioUpdateState*)FalloutRadio_pCurrentPipboyStation))
                    {
                        DAT_011dd5bc.Stop();
                        DAT_011dd5bc.Release();
                    }
                }
            }
            else
            {
                ((RadioUpdateState*)pStation)->sub.FUN_008330b0(0);
            }
        }
    }

    if (((RadioUpdateState*)pStation)->sub.ptr && ((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse())
    {
        aActor = ((RadioUpdateState*)pStation)->sub.ptr->DialogueItem_GetCurrentResponse();
        if (!aActor->DialogueItem_GetCurrentResponse() && !aActor->DialogueItem_NextResponse())
        {
            ((RadioUpdateState*)pStation)->fc = ((RadioUpdateAudio*)::BSAudio_QInstance())->BSAudio_GetSynchTime() + 50;
            ((RadioUpdateState*)pStation)->f10 = 1;
        }
    }

    ((RadioUpdateState*)pStation)->sub.RadioEntry_Data_SetLastSignalStrength(((RadioUpdateState*)pStation)->sub.GetByteAtOffset17());
    aTmp = ((RadioUpdateState*)pStation)->sub.ActiveEffect_IsActive();
    if (aTmp < 100)
        bFound = true;

    aNext = &((RadioUpdateState*)pStation)->list;
    while (aNext && !aNext->FUN_008256d0())
    {
        if (!(*aNext->FUN_006815c0())->active)
        {
            aNext = aNext->FUN_00726070();
            continue;
        }
        if (((RadioUpdateState*)pStation)->f10 <= 0 && (*aNext->FUN_006815c0())->snd4.IsValid() &&
            (*aNext->FUN_006815c0())->snd4.GetDuration())
            ((RadioUpdateState*)pStation)->f10 = (*aNext->FUN_006815c0())->snd4.GetDuration();

        RadioUpdateVec3 pos = DAT_011f426c;
        pos.x = 3.402823466e+38F;
        pos.y = 3.402823466e+38F;
        pos.z = 3.402823466e+38F;
        if (*aNext->FUN_006815c0() && (*aNext->FUN_006815c0())->ref)
        {
            pos = *(*aNext->FUN_006815c0())->ref->v1f4();
        }
        else if (*aNext->FUN_006815c0() && !(*aNext->FUN_006815c0())->ref)
        {
            (*aNext->FUN_006815c0())->active = 0;
            aNext = aNext->FUN_00726070();
            continue;
        }

        if ((((RadioUpdateObj*)::crt_pPlayer)->TESObjectREFR_GetWorldSpace() &&
             ((RadioUpdateObj*)::crt_pPlayer)->TESObjectREFR_GetWorldSpace() != (*aNext->FUN_006815c0())->ref->TESObjectREFR_GetWorldSpace()) ||
            (((RadioUpdateObj*)::crt_pPlayer)->FUN_008d6f30()->IsInterior() &&
             (*aNext->FUN_006815c0())->ref->FUN_008d6f30() != ((RadioUpdateObj*)::crt_pPlayer)->FUN_008d6f30()))
        {
            (*aNext->FUN_006815c0())->snd4.SetVolume(0.0f);
            (*aNext->FUN_006815c0())->active = 0;
        }

        if (*aNext->FUN_006815c0() && (*aNext->FUN_006815c0())->snd4.IsValid())
            (*aNext->FUN_006815c0())->snd4.SetPosition(pos.x, pos.y, pos.z);

        if (bFound && !(*aNext->FUN_006815c0())->snd10.IsValid())
        {
            (*aNext->FUN_006815c0())->snd10.Stop();
            (*aNext->FUN_006815c0())->snd10.Release();
            (*aNext->FUN_006815c0())->snd10 =
                ((RadioUpdateAudio*)::BSAudio_QInstance())->BSAudio_GetSoundHandleByEditorName(radioUpdateStaticSound, 0x100012);
            (*aNext->FUN_006815c0())->snd10.SetAssumeSuccess(1);
            (*aNext->FUN_006815c0())->snd10.SetPosition(pos.x, pos.y, pos.z);
            (*aNext->FUN_006815c0())->snd10.SetVolume(powf_004dd150((float)(100 - aTmp) / 100.0, 0.75f));
            (*aNext->FUN_006815c0())->snd10.Play(0);
        }
        else if (bFound)
        {
            (*aNext->FUN_006815c0())->snd10.SetVolume(powf_004dd150((float)(100 - aTmp) / 100.0, 0.75f));
            (*aNext->FUN_006815c0())->snd10.SetPosition(pos.x, pos.y, pos.z);
        }
        else if (!bFound && (*aNext->FUN_006815c0())->snd10.IsValid())
        {
            (*aNext->FUN_006815c0())->snd10.Stop();
            (*aNext->FUN_006815c0())->snd10.Release();
        }

        if (aActor && !(*aNext->FUN_006815c0())->snd4.IsValid() &&
            ((RadioUpdateState*)pStation)->sub.RadioEntry_Data_GetFlags1() && (*aNext->FUN_006815c0())->active &&
            (*aNext->FUN_006815c0())->ref)
        {
            if (aActor && aActor->DialogueItem_GetCurrentResponse())
            {
                char buf[0x104];
                if (aActor->DialogueItem_GetCurrentResponse()->BGSSaveFormBuffer_GetForm())
                    aEnabled = true;
                if (aActor->DialogueItem_GetCurrentResponse() && aActor->DialogueItem_GetCurrentResponse()->FUN_006815c0()->Modelloader_GetReferencedThis())
                {
                    aCont = BSstrlen((RadioUpdateObj*)aActor->DialogueItem_GetCurrentResponse()->FUN_006815c0()->Modelloader_GetReferencedThis());
                    aSame = aCont > 1 && aActor->DialogueItem_GetCurrentResponse()->TESDataHandler_GetWorldSpaceList()->Modelloader_GetReferencedThis();
                }
                if (aEnabled)
                {
                    BSstrcpy(buf, 0x104,
                                 ((RadioUpdateBoundName*)aActor->DialogueItem_GetCurrentResponse()->BGSSaveFormBuffer_GetForm())->TESSound_GetFilename());
                    if (!FUN_004812f0(buf, radioUpdateMonoSuffix))
                    {
                        char* dot = FUN_0043b9d0(buf, '.');
                        if (dot)
                        {
                            char ext[4];
                            BSstrcpy(ext, 4, dot + 1);
                            *dot = 0;
                            FUN_00406d50(buf, 0x104, radioUpdateMonoSuffix);
                            FUN_00406d50(buf, 0x104, ext);
                        }
                    }
                    ((RadioUpdateState*)pStation)->sub.FalloutRadio_StationState_SetPlayingSong(1);
                }
                else if (aSame)
                {
                    BSstrcpy(buf, 0x104, aActor->DialogueItem_GetCurrentResponse()->TESDataHandler_GetWorldSpaceList()->Modelloader_GetReferencedThis());
                    ((RadioUpdateState*)pStation)->sub.FalloutRadio_StationState_SetPlayingSong(0);
                }
                else
                {
                    ((RadioUpdateState*)pStation)->f10 = 1;
                    aNext = aNext->FUN_00726070();
                    ((RadioUpdateState*)pStation)->sub.FalloutRadio_StationState_SetPlayingSong(0);
                    continue;
                }

                bool bSame = false;
                bool bNpcVal = false;
                RadioUpdateRefObj* aRec = 0;
                if ((*aNext->FUN_006815c0())->ref && (*aNext->FUN_006815c0())->ref->v100())
                {
                    aRec = (*aNext->FUN_006815c0())->ref;
                    if (aActor->TESForm_GetFormID() && aRec->FUN_004181e0() == aActor->TESForm_GetFormID()->FUN_00639b40())
                        bSame = true;
                    if (aRec->v21c())
                        bNpcVal = true;
                }
                if (aData && !bNpcVal)
                    aBound = aData->GetField45() * 110.0;
                else if (bNpcVal)
                    aBound = *fCreatureRadioMax.Setting_Float_2() * 1.100000023841858;

                if (aBound < (aLight - pos).FUN_00457990())
                {
                    aNext = aNext->FUN_00726070();
                    continue;
                }
                int elapsed = ((RadioUpdateAudio*)::BSAudio_QInstance())->BSAudio_GetSynchTime() - ((RadioUpdateState*)pStation)->fc;
                if (aRec && bSame)
                {
                    aRec->v284(buf, &(*aNext->FUN_006815c0())->snd4, aActor->DialogueItem_GetCurrentResponse()->FUN_0044ddc0(),
                               aActor->DialogueItem_GetCurrentResponse()->TESForm_GetFormID(), 0x96, aActor->DialogueItem_GetCurrentResponse()->NiAVObject_GetParent(),
                               aActor->DialogueItem_GetCurrentResponse()->FUN_00441110(), (*aNext->FUN_006815c0())->ref, 0, 0, 0, 1, 1);
                }
                else
                {
                    unsigned int flags = 0;
                    if (bNpcVal)
                    {
                        (*aNext->FUN_006815c0())->snd4 =
                            ((RadioUpdateAudio*)::BSAudio_QInstance())->BSAudio_GetSoundHandleByFilename(buf, flags | 0x500102, 0);
                        (*aNext->FUN_006815c0())
                            ->snd4.SetMinMax(*fCreatureRadioMin.Setting_Float_2(), *fCreatureRadioMax.Setting_Float_2());
                    }
                    else
                    {
                        (*aNext->FUN_006815c0())->snd4 =
                            ((RadioUpdateAudio*)::BSAudio_QInstance())->BSAudio_GetSoundHandleByFilename(buf, flags | 0x500102, aData);
                    }
                    (*aNext->FUN_006815c0())->snd4.SetCompletionCallback(
                        reinterpret_cast<BSSoundHandle::CompletionCallback>(Callback57e0), ((RadioUpdateState*)pStation));
                    (*aNext->FUN_006815c0())->snd4.SetSynchStartTime(((RadioUpdateState*)pStation)->fc);
                    (*aNext->FUN_006815c0())->snd4.SetPosition(pos.x, pos.y, pos.z);
                    (*aNext->FUN_006815c0())->snd4.SetVolume((float)aTmp / 100.0);
                    (*aNext->FUN_006815c0())->snd4.Play(0);
                }
                if (bCurrentVal && !(*aNext->FUN_006815c0())->b1d && !aState)
                {
                    aState = true;
                    FalloutRadio_PipboyUpdate(1);
                }
                if ((*aNext->FUN_006815c0())->b1d)
                    (*aNext->FUN_006815c0())->b1d = 0;
            }
            else if (aActor && !aActor->DialogueItem_NextResponse() && !aActor->DialogueItem_FirstResponse())
            {
                ((RadioUpdateState*)pStation)->fc = ((RadioUpdateAudio*)::BSAudio_QInstance())->BSAudio_GetSynchTime() + 50;
                ((RadioUpdateState*)pStation)->f10 = 1;
            }
        }
        else if (!(*aNext->FUN_006815c0())->ref)
        {
            (*aNext->FUN_006815c0())->active = 0;
        }
        aNext = aNext->FUN_00726070();
    }

    if (((RadioUpdateState*)pStation) == ((RadioUpdateState*)FalloutRadio_pCurrentPipboyStation) && !aState)
        FalloutRadio_PipboyUpdate(0);
    FalloutRadio_RadioUpdateCriticalSection_View.BSCriticalSection_Leave();
}

class RadioLoadBufferView : public BGSLoadGameBuffer
{
  public:
    void LoadData(void* apDest, unsigned int auiSize);
    char* BGSLoadGameBuffer_LoadString(char* apDest);
    unsigned int BGSLoadGameBuffer_LoadVariableSizedValue();
    unsigned int BGSLoadGameBuffer_LoadFormID();
    void BGSLoadGameBuffer_LoadFormID_2(unsigned int* apID);
};

struct RadioLoadReceiverEntry : public ::radio_detail::FalloutRadio_FORadioReceiver_View4
{
    __forceinline RadioLoadReceiverEntry() : ::radio_detail::FalloutRadio_FORadioReceiver_View4()
    {}
};

template <class T> struct RadioLoadListView : public BSSimpleList<T>
{
    void FUN_005ae3d0(T* item);
};

TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int);

struct RadioLoadStationEntry : public ::fnv_00832cb0::FalloutRadio_FORadioStation_View4
{
    __forceinline RadioLoadStationEntry() : ::fnv_00832cb0::FalloutRadio_FORadioStation_View4()
    {}
};

struct RadioLoadReceiverView : public FalloutRadio::RadioReceiver
{
    void FalloutRadio_FORadioReceiver_LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};

struct RadioLoadStationView : public FalloutRadio::RadioStationState
{
    void FalloutRadio_FORadioStation_LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};

// @fnv 0x008368b0
// src: XBOX_PDB 0x008368b0
// pdb: FalloutRadio::LoadGame | FalloutRadio.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
// pdb locals: plostPipboyStationObject, pcurrentPipboyStationObject, isaveGameCount, iloop, preceiver, pstation, pForm
void FalloutRadio_LoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    ::TESBoundObject* f;
    ::TESBoundObject* eb;
    unsigned int cf;
    unsigned int q;
    FalloutRadio::RadioReceiver* b;
    unsigned int ba;
    unsigned int k;
    FalloutRadio::RadioStationState* l;
    unsigned int c;
    unsigned int e;
    unsigned int j;

    ((RadioLoadBufferView*)apLoadGameBuffer)->LoadData(&::fnv_008366e0::FalloutRadio_iAvailableStationCount, 4);
    ((RadioLoadBufferView*)apLoadGameBuffer)->LoadData(&DAT_011dd434, 1);
    ((RadioLoadBufferView*)apLoadGameBuffer)->BGSLoadGameBuffer_LoadString(::fnv_00832240::DAT_011dd448);

    cf = ((RadioLoadBufferView*)apLoadGameBuffer)->BGSLoadGameBuffer_LoadVariableSizedValue();
    for (q = 0; q < cf; ++q)
    {
        b = (FalloutRadio::RadioReceiver*)new RadioLoadReceiverEntry();
        ((RadioLoadReceiverView*)b)->FalloutRadio_FORadioReceiver_LoadGame(apLoadGameBuffer);
        ((RadioLoadListView<FalloutRadio::RadioReceiver*>*)&DAT_011dd58c)->FUN_005ae3d0(&b);
    }

    ba = ((RadioLoadBufferView*)apLoadGameBuffer)->BGSLoadGameBuffer_LoadVariableSizedValue();
    for (k = 0; k < ba; ++k)
    {
        l = (FalloutRadio::RadioStationState*)new RadioLoadStationEntry();
        ((RadioLoadStationView*)l)->FalloutRadio_FORadioStation_LoadGame(apLoadGameBuffer);
        ((RadioLoadListView<FalloutRadio::RadioStationState*>*)&FalloutRadio_ActiveStationList)->FUN_005ae3d0(&l);
    }

    f = 0;
    f = dynamic_cast< ::TESBoundObject*>(TESForm_GetFormByNumericID(((RadioLoadBufferView*)apLoadGameBuffer)->BGSLoadGameBuffer_LoadFormID()));
    FalloutRadio_pCurrentPipboyStation = (unsigned int)f;

    eb = 0;
    eb = dynamic_cast< ::TESBoundObject*>(TESForm_GetFormByNumericID(((RadioLoadBufferView*)apLoadGameBuffer)->BGSLoadGameBuffer_LoadFormID()));
    FalloutRadio_pLostPipboyStation = (unsigned int)eb;

    if (apLoadGameBuffer->GetVersion() >= 10)
    {
        c = ((RadioLoadBufferView*)apLoadGameBuffer)->BGSLoadGameBuffer_LoadVariableSizedValue();
        for (e = 0; e < c; ++e)
        {
            j = 0;
            ((RadioLoadBufferView*)apLoadGameBuffer)->BGSLoadGameBuffer_LoadFormID_2(&j);
            ((RadioLoadListView<unsigned int>*)&FalloutRadio_DiscoveredStationList)->FUN_005ae3d0(&j);
        }
    }
}
