#include "../../include/Pathing.h"
#include "../../include/BSSimpleArray.h"
// fallout_shared/bgstalkingactivator.cpp: BGSTalkingActivator, Pathing, TalkingActivatorComparison, TESObjectACTI and more (23 functions)

#include "layout_support.h"
// The shared actor hierarchy supplies the base form and reference declarations.
#define FNV64_BSSIMPLELIST_DEFINED
#include "../../include/Actor.h"
#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/PlayerMover.h"
// Suppress the companion header's older copies of the shared base classes.
#define FNV_BASEFORMCOMPONENT_H
#define FNV_TESFORM_H
#include "bgstalkingactivator.h"
#include <malloc.h>
#include <float.h>

static const char s_kTalkingVoiceTypeWarning[] =
    "MASTERFILE: Could not find voice type (%08X) for activator '%s' (%08X).";

// @fnv 0x004fe7a0
// pdb: BGSTalkingActivator::InitializeData | BGSTalkingActivator.obj | debug, object-file gap fill, medium
void BGSTalkingActivator::ResetFormData()
{
    pVoiceType = 0;
    TESObjectACTI::ResetFormData();
}

// @fnv 0x004fe7c0
// pdb: BGSTalkingActivator::InitItem | BGSTalkingActivator.obj | retail, string-set bridge, high
// pdb locals: itempint
void BGSTalkingActivator::InitItem()
{
    unsigned int voiceTypeID;
    if (GetInitialized())
        return;
    TESObjectACTI::InitItem();
    pTempRef = 0;
    voiceTypeID = reinterpret_cast<unsigned int>(pVoiceType);
    if (voiceTypeID)
    {
        RemapFormIDForFile(voiceTypeID, GetFile(-1));
        pVoiceType = dynamic_cast<BGSVoiceType*>(TESFormInitFlag::GetFormByID(voiceTypeID));
        if (!pVoiceType)
            Warning(s_kTalkingVoiceTypeWarning, voiceTypeID, GetName(), GetFormID());
    }
    SetInitializationState(true);
}

// Radio path declarations not supplied by the shared actor and mover headers.
class PathingActorData;

#include "../../include/RADIO_RANGE_TYPE.h"


// pdb: structure ParentSpaceNode, size 0xc, 3 members
class ParentSpaceNode
{
  public:
    bool m_bIsWorldspace;
    TESWorldSpace* m_pContainingWorldspace;
    TESObjectCELL* m_pReferenceCell;
};
// pdb: structure TeleportLink, size 0x10, 2 members
class TeleportLink
{
  public:
    TESObjectREFR* pPathNodeDoor;
    NiPoint3 m_kDestinationPosition;
};
// PathingPath with its real members (Spaces, Doors, Start, End); include/PathingPath.h carries placeholder fields
class RadioPathingPath
{
  public:
    BSSimpleArray<ParentSpaceNode, 1024> Spaces;
    BSSimpleArray<TeleportLink, 1024> Doors;
    NiPoint3 Start;
    NiPoint3 End;
    RadioPathingPath();
    ~RadioPathingPath();
};


#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 85
FNV_STATIC_ASSERT(sizeof(PathingLocation) == 40);
FNV_STATIC_ASSERT(sizeof(RadioPathingPath) == 56);
FNV_STATIC_ASSERT(sizeof(ParentSpaceNode) == 12);
#endif
#line 88

// @fnv 0x004ff1a0
// pdb: BGSTalkingActivator::GetRadioStationsInRangeOfRef | BGSTalkingActivator.obj | retail, string-set bridge, high
// pdb params: apListenRef, apOutList, apDistancesList
// pdb locals: plist, plistenint, plistenworld, fdist, badd, pref, pstationworld, pposref, path, isize, i, ptestworld
void BGSTalkingActivator::FindRadioStations(TESObjectREFR* apListenRef, BSSimpleList<TESObjectREFR*>* apOutList,
                                            BSSimpleList<float>* apDistancesList)
{
    if (!apOutList || !apListenRef || !apListenRef->GetParentCell())
        return;
    TESWorldSpace* m_pContainingWorldspace = apListenRef->GetParentWorldSpace();
    TESObjectCELL* m_pReferenceCell = 0;
    if (!m_pContainingWorldspace)
        m_pReferenceCell = apListenRef->GetParentCell();
    float fDistance = FLT_MAX;
    bool bReferencePresent = false;
    BSSimpleList<TESObjectREFR*>* pCurrent = &ms_kRadioStations;
    while (pCurrent && !pCurrent->IsEmpty())
    {
        TESObjectREFR* pCurrentRadioStation = pCurrent->GetItem();
        bReferencePresent = false;
        fDistance = FLT_MAX;
        if (!pCurrentRadioStation->GetDisabled() || !m_pContainingWorldspace)
        {
            switch (pCurrentRadioStation->GetRadioRangeType())
            {
            case RADIO_RANGE_TYPE_RADIO_RANGE_RADIUS: {
                TESObjectREFR* pExteriorRef = pCurrentRadioStation->GetExteriorRadioReference();
                if (!pExteriorRef)
                    pExteriorRef = pCurrentRadioStation;
                TESWorldSpace* pStationWorldSpace = pExteriorRef->GetParentWorldSpace();
                if (!pStationWorldSpace)
                    Warning("DEFAULT: Radio station exterior position ref '%s' (%08X) is not placed in an exterior.",
                            pExteriorRef->GetName(), pExteriorRef->GetFormID());
                else
                {
                    if (m_pContainingWorldspace && m_pContainingWorldspace == pStationWorldSpace)
                        fDistance = apListenRef->GetLightLevelAtPoint(*static_cast<const TESObjectREFR*>(pExteriorRef)->GetPos());
                    else if (!m_pContainingWorldspace)
                        fDistance = Pathing::ComputeTeleportDoorPathLength(
                            PathingLocation(pCurrentRadioStation), PathingLocation(apListenRef),
                            pCurrentRadioStation->GetRadioStationRange(), 0, Pathing::RADIO_LOCKS);
                    if (fDistance < pCurrentRadioStation->GetRadioStationRange())
                        bReferencePresent = true;
                }
            }
            break;
            case RADIO_RANGE_TYPE_RADIO_RANGE_EVERYWHERE:
                bReferencePresent = true;
                fDistance = -1.0f;
                break;
            case RADIO_RANGE_TYPE_RADIO_RANGE_WORLDSPACE: {
                TESWorldSpace* pStationWorldSpace = pCurrentRadioStation->GetParentWorldSpace();
                if (!pStationWorldSpace)
                    Warning(
                        "DEFAULT: Radio station ref '%s' (%08X) is set to worldspace and connected interiors but is not placed in an exterior.",
                        pCurrentRadioStation->GetName(), pCurrentRadioStation->GetFormID());
                else if (m_pContainingWorldspace)
                {
                    if (m_pContainingWorldspace == pStationWorldSpace)
                    {
                        bReferencePresent = true;
                        fDistance = -1.0f;
                    }
                }
                else
                {
                    RadioPathingPath path;
                    if (Pathing::FindRouteBetweenLocations(PathingLocation(pCurrentRadioStation), PathingLocation(apListenRef),
                                                           &path, Pathing::ONE_WORLDSPACE, 0.0f, 0,
                                                           Pathing::IGNORE_LOCKS))
                    {
                        bReferencePresent = true;
                        fDistance = -1.0f;
                        unsigned int count = path.Spaces.GetSize();
                        for (unsigned int i = 0; i < count; ++i)
                        {
                            TESWorldSpace* pathWorld = path.Spaces.GetAt(i).m_pContainingWorldspace;
                            if (pathWorld && pathWorld != pStationWorldSpace)
                            {
                                bReferencePresent = false;
                                break;
                            }
                        }
                    }
                }
            }
            break;
            case RADIO_RANGE_TYPE_RADIO_RANGE_LINKEDINT:
                if (m_pReferenceCell)
                {
                    RadioPathingPath path;
                    if ((apListenRef->GetParentCell() && pCurrentRadioStation->GetParentCell() &&
                         apListenRef->GetParentCell() == pCurrentRadioStation->GetParentCell()) ||
                        Pathing::FindRouteBetweenLocations(PathingLocation(pCurrentRadioStation), PathingLocation(apListenRef),
                                                           &path, Pathing::INTERIOR_ONLY, 0.0f, 0,
                                                           Pathing::IGNORE_LOCKS))
                    {
                        bReferencePresent = true;
                        fDistance = -1.0f;
                        unsigned int count = path.Spaces.GetSize();
                        for (unsigned int i = 0; i < count; ++i)
                        {
                            if (path.Spaces.GetAt(i).m_pContainingWorldspace)
                            {
                                bReferencePresent = false;
                                break;
                            }
                        }
                    }
                }
                break;
            case RADIO_RANGE_TYPE_RADIO_RANGE_CURRENT_CELL:
                if (apListenRef->GetParentCell() && pCurrentRadioStation->GetParentCell() &&
                    apListenRef->GetParentCell() == pCurrentRadioStation->GetParentCell())
                {
                    bReferencePresent = true;
                    fDistance = -1.0f;
                }
                break;
            }
            if (bReferencePresent)
            {
                apOutList->AddHead(pCurrentRadioStation);
                if (apDistancesList)
                    apDistancesList->AddHead(fDistance);
            }
        }
        pCurrent = pCurrent->GetNext();
    }
}

#include "bgstalkingactivator_load.h"

// Reads the record header and iterates chunks, dispatching each to the matching sub-record loader until no chunks remain, then returns true.
// @fnv 0x004fe890
// pdb: BGSTalkingActivator::Load | BGSTalkingActivator.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: chunkid, pMessage, isize, pdata, tempint, itempint
bool BGSTalkingActivator::Load(TESFile* apFile)
{
    LoadRecordHeader(apFile);
    SetInitializationState(false);
    int chunk;
    while ((chunk = apFile->GetChunkID()) != 0)
    {
        switch (chunk)
        {
        case 'DIDE': {
            char* editorID = static_cast<char*>(_alloca(apFile->GetChunkSize()));
            apFile->GetChunkData(editorID, 512);
            SetEditorID_AtRuntime(editorID);
        }
        break;
        case 'DNBO':
            readOBNDSubRecord(apFile);
            break;
        case 'LLUF':
            TESFullNameLoader::LoadFullNameChunk(this, apFile);
            break;
        case 'LDOM':
        case 'TDOM':
        case 'DDOM':
        case 'DSOM':
            TESModel::LoadModelData(this, apFile);
            break;
        case 'SDOM': {
            unsigned int size = apFile->GetChunkSize();
            void* pChunkData = _alloca(size);
            apFile->GetChunkData(pChunkData, size);
            UnpackTextureSwapChunkData(pChunkData, size, static_cast<TESFileFormVersion*>(apFile)->GetFormVersion());
        }
        break;
        case 'IRCS': {
            unsigned int scriptID = 0;
            apFile->GetChunkData(&scriptID);
            SetScript(reinterpret_cast<Script*>(scriptID));
            TESScriptableForm::InitItem(this);
        }
        break;
        case 'TSED':
        case 'DTSD':
            BGSDestructibleObjectForm::LoadDestructibleData(this, apFile);
            break;
        case 'MANS': {
            unsigned int soundID = 0;
            apFile->GetChunkData(&soundID);
            SetLoopingSound(reinterpret_cast<TESSound*>(soundID));
        }
        break;
        case 'MANI': {
            unsigned int templateID = 0;
            apFile->GetChunkData(&templateID);
            // Radio-template setter is folded with this canonical +0x7C setter.
            reinterpret_cast<EffectSetting*>(this)->SetEnchantEffectShader(
                reinterpret_cast<TESEffectShader*>(templateID));
        }
        break;
        case 'MANV': {
            unsigned int voiceID = 0;
            apFile->GetChunkData(&voiceID);
            SetVoiceType(reinterpret_cast<BGSVoiceType*>(voiceID));
        }
        break;
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

// Returns true if form is a talking activator (form type 0x16) whose IsRadioStation check succeeds.
// @fnv 0x004fede0
// pdb: BGSTalkingActivator::IsRadioStation | BGSTalkingActivator.obj | debug, call graph (shared callers), high
// pdb params: apForm, aiData
// pdb locals: bretval, ptact
bool BGSTalkingActivator::IsRadioStation(TESForm* apForm, unsigned int aiData)
{
    bool result = false;
    if (apForm && apForm->GetFormType() == 0x16)
    {
        BGSTalkingActivator* activator = static_cast<BGSTalkingActivator*>(apForm);
        if (activator->IsRadioStation())
            result = true;
    }
    return result;
}

// If ref is non-null and its object reference is a radio station, adds ref to the head of the list.
// @fnv 0x004ff150
// pdb: BGSTalkingActivator::AddRadioStation | BGSTalkingActivator.obj | retail, upstream name already matches, high
// pdb params: apRef
void BGSTalkingActivator::AddRadioStation(TESObjectREFR* apRef)
{
    if (apRef && IsRadioStation(apRef->GetObjectReference(), 0))
        ms_kRadioStations.AddHead(apRef);
}

// @fnv 0x004febf0
void BGSTalkingActivator::SetVoiceType(BGSVoiceType* apVoiceType)
{
    pVoiceType = apVoiceType;
}

// @fnv 0x004febb0
void TESObjectACTI::SetLoopingSound(TESSound* sound)
{
    m_pSoundEffect = sound;
}

// @fnv 0x004febd0
void EffectSetting::SetEnchantEffectShader(TESEffectShader* shader)
{
    data.m_pEnchantEffectShader = shader;
}

// @fnv 0x004fedc0
// pdb: BGSTalkingActivator::IsRadioStation | BGSTalkingActivator.obj | debug, call graph (shared callers), high
bool BGSTalkingActivator::IsRadioStation()
{
    return TESForm::IsRadioStationObject();
}

struct FUN_00516bf0_shell : public BGSTalkingActivator
{
    Actor* BGSExplosion_GetImpactDataSet();
};

// @fnv 0x00516bf0
// src: XBOX_PDB 0x00516bf0
Actor* FUN_00516bf0_shell::BGSExplosion_GetImpactDataSet()
{
    return *(Actor**)((char*)this + 0x90);
}

struct Elem12
{
    int data[3];
};

struct ArrayObj
{
    int unk0;
    Elem12* m_pBase;
};

struct StackIdx
{
    unsigned int i;
};

// @fnv 0x006a1440
// src: GUESS 0x006a1440 (confidence: low)
// pdb: BSSimpleArray<NiPoint3,1024>::operator[] | BGSAutoWater.obj | debug, call graph, medium
// pdb params: aiIndex
Elem12& __fastcall Object_GetIndexedValue_006a1440(ArrayObj* pThis, StackIdx aiIndex)
{
    return pThis->m_pBase[aiIndex.i];
}

// @fnv 0x004ff190
// src: COMMUNITY 0x004ff190
// pdb: BGSTalkingActivator::ClearRadioStationList | BGSTalkingActivator.obj | debug, upstream name already matches, high
void BGSTalkingActivator_ClearRadioStationList()
{
    BGSTalkingActivator::ms_kRadioStations.RemoveAll();
}

void _Deallocate(void*);
struct BGSTalkingActivator_View // src: XBOX_RETAIL_PDB 0x82328e40 (old: FUN_004fe6e0_Class)
{
    void __thiscall BGSTalkingActivator_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls BGSTalkingActivator_Destructor, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x004fe6e0
// src: XBOX_RETAIL_PDB 0x82328e40
// pdb: BGSTalkingActivator::`scalar deleting destructor' | BGSTalkingActivator.obj | retail, vtable slot, high
void* __thiscall BGSTalkingActivator_View::ScalarDeletingDestructor(unsigned int flags)
{
    BGSTalkingActivator_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct TESObjectACTI_View10 // src: XBOX_RETAIL_PDB 0x82338538 (old: Proxy00511120)
{
    void TESObjectACTI_Copy(TESForm*);
};
struct BGSTalkingActivator_View5 : BGSTalkingActivator // src: XBOX_RETAIL_PDB 0x82328780 (old: FUN_004fecf0_)
{
    void CopyVoiceTypeFromActivator(TESForm*);
};
// @fnv 0x004fecf0
// pdb: BGSTalkingActivator::Copy | BGSTalkingActivator.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: acti
void BGSTalkingActivator_View5::CopyVoiceTypeFromActivator(TESForm* apCopy)
{
    BGSTalkingActivator* acti = dynamic_cast<BGSTalkingActivator*>(apCopy);
    if (!acti)
        return;
    ((TESObjectACTI_View10*)this)->TESObjectACTI_Copy(apCopy);
    SetVoiceType((BGSVoiceType*)((PlayerMover*)acti)->GetActorStateFlags());
}

// This call uses the game's trivial flag-result ABI. The shared FormChangeMask
// has a destructor, so retain only this query declaration on a buffer extension.
struct TalkingActivatorChangeMask
{
    unsigned int flags;
    operator bool() const;
};
struct TalkingActivatorSaveBuffer : BGSSaveFormBuffer
{
    TalkingActivatorChangeMask GetChangeFlags(int flags);
};
struct TESObjectACTI_View8 // src: XBOX_RETAIL_PDB 0x82337e28 (old: FUN_00511860_shell)
{
    void TESObjectACTI_SaveGame(void*);
};
struct BGSTalkingActivator_View9 : public TESObjectACTI_View8 // src: XBOX_RETAIL_PDB 0x82328c28 (old: FUN_004ff800_shell)
{
    void BGSTalkingActivator_SaveGame(BGSSaveFormBuffer*);
};
// @fnv 0x004ff800
// src: XBOX_PDB 0x004ff800
// pdb: BGSTalkingActivator::SaveGame | BGSTalkingActivator.obj | retail, upstream name already matches, high
// pdb params: apSaveGameBuffer
void BGSTalkingActivator_View9::BGSTalkingActivator_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    TESObjectACTI_View8::TESObjectACTI_SaveGame(apSaveGameBuffer);
    if (static_cast<TalkingActivatorSaveBuffer*>(apSaveGameBuffer)->GetChangeFlags(0x800000))
        apSaveGameBuffer->SerializeFormData(((void**)this)[36], 0);
}

namespace fnv_004ff850 {
struct TESObjectACTI_View3 // src: XBOX_RETAIL_PDB 0x82337e90 (old: Base005118c0)
{
    void TESObjectACTI_LoadGame(BGSLoadFormBuffer*);
};
struct BGSTalkingActivator_View10 // src: XBOX_RETAIL_PDB 0x82328c80 (old: FUN_004ff850_shell)
{
    char _pad[0x90];
    int _90;
    void LoadForm(BGSLoadFormBuffer*);
};
// @fnv 0x004ff850
// pdb: BGSTalkingActivator::LoadGame | BGSTalkingActivator.obj | retail, vtable slot, high
// pdb params: apLoadGameBuffer
void BGSTalkingActivator_View10::LoadForm(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ((TESObjectACTI_View3*)this)->TESObjectACTI_LoadGame(apLoadGameBuffer);
    if (apLoadGameBuffer->GetChangeFlags(0x800000).operator bool())
    {
        apLoadGameBuffer->ReadFormIdentifier(&_90);
    }
}
}  // namespace fnv_004ff850

namespace fnv_004ff930 {
struct BGSTalkingActivator_View12 : TESForm // src: XBOX_RETAIL_PDB 0x82328d58 (old: FUN_004ff930_shell)
{
    void RevertAndClearField(BGSLoadFormBuffer*);
};
// @fnv 0x004ff930
// pdb: BGSTalkingActivator::Revert | BGSTalkingActivator.obj | retail, vtable slot, high
// pdb params: apLoadGameBuffer
void BGSTalkingActivator_View12::RevertAndClearField(BGSLoadFormBuffer* apLoadGameBuffer)
{
    TESForm::Revert((unsigned int)apLoadGameBuffer);
    if (apLoadGameBuffer->GetOldChangeFlags(0x800000).operator bool())
        *(int*)((char*)this + 0x90) = 0;
}
}  // namespace fnv_004ff930

struct BGSDestructibleObjectForm_View10 // src: XBOX_RETAIL_PDB 0x822bebf8 (old: S_00477f20)
{
    void BGSDestructibleObjectForm_Save();
};
struct TESForm_View70 // src: XBOX_RETAIL_PDB 0x822cbdd8 (old: FUN_004855a0)
{
    void M();
};
struct TESForm_View71 // src: XBOX_RETAIL_PDB 0x822cbea8 (old: FUN_00485680)
{
    void M();
};
struct TESFullName_View8 // src: XBOX_RETAIL_PDB 0x822ce0f0 (old: S_00487010)
{
    void TESFullName_Save();
};
struct TESModelTextureSwap_View7 // src: XBOX_RETAIL_PDB 0x822d1968 (old: S_0048a520)
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESScriptableForm_View3 // src: XBOX_RETAIL_PDB 0x822d39c0 (old: S_0048cca0)
{
    void TESScriptableForm_Save();
};
void TESForm_AddChunk_4(unsigned int, unsigned int);
struct BGSTalkingActivator_View4 // src: XBOX_RETAIL_PDB 0x823286c0 (old: FUN_004fec10_shell)
{
    void BGSTalkingActivator_Save();
};
// @fnv 0x004fec10
// src: XBOX_PDB 0x004fec10
// pdb: BGSTalkingActivator::Save | BGSTalkingActivator.obj | retail, upstream name already matches, high
// pdb locals: itempint
void BGSTalkingActivator_View4::BGSTalkingActivator_Save()
{
    reinterpret_cast<TESForm_View70*>(this)->M();
    reinterpret_cast<TESFullName_View8*>(reinterpret_cast<char*>(this) + 0x30)->TESFullName_Save();
    reinterpret_cast<TESModelTextureSwap_View7*>(reinterpret_cast<char*>(this) + 0x3c)
        ->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    reinterpret_cast<TESScriptableForm_View3*>(reinterpret_cast<char*>(this) + 0x5c)->TESScriptableForm_Save();
    reinterpret_cast<BGSDestructibleObjectForm_View10*>(reinterpret_cast<char*>(this) + 0x68)->BGSDestructibleObjectForm_Save();
    if (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x74))
    {
        unsigned int id =
            reinterpret_cast<TESForm*>(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x74))
                ->GetFormID();
        TESForm_AddChunk_4(0x4d414e53, id);
    }
    if (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x94))
    {
        unsigned int id =
            reinterpret_cast<TESForm*>(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x94))
                ->GetFormID();
        TESForm_AddChunk_4(0x4d414e56, id);
    }
    if (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x7c))
    {
        unsigned int id =
            reinterpret_cast<TESForm*>(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x7c))
                ->GetFormID();
        TESForm_AddChunk_4(0x4d414e49, id);
    }
    reinterpret_cast<TESForm_View71*>(this)->M();
}

extern void* BGSTalkingActivator_vftable_70; // src: EXE 0x01025520 (old: DAT_01025520)

struct BGSTalkingActivator_View2 : public TESObjectACTI // src: XBOX_RETAIL_PDB 0x82328db0 (old: FUN_004fe640)
{
    BGSTalkingActivator_View2();
    virtual ~BGSTalkingActivator_View2();
};

// @fnv 0x004fe640
// src: XBOX_RETAIL_PDB 0x82328db0
// pdb: BGSTalkingActivator::BGSTalkingActivator | BGSTalkingActivator.obj | retail, call graph, high
BGSTalkingActivator_View2::BGSTalkingActivator_View2()
{
    SetFormType((ENUM_FORM_ID)0x16);
    reinterpret_cast<BGSTalkingActivator*>(this)->BGSTalkingActivator::ResetFormData();
}

class C4FE710BoundAnimObject
{
  public:
    virtual ~C4FE710BoundAnimObject();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
};

class C4FE710FullName
{
  public:
    virtual ~C4FE710FullName();
    int unk04;
    int unk08;
};

class C4FE710ModelTextureSwap
{
  public:
    virtual ~C4FE710ModelTextureSwap();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

class C4FE710ScriptableForm
{
  public:
    virtual ~C4FE710ScriptableForm();
    int unk04;
    int unk08;
};

class C4FE710DestructibleObjectForm
{
  public:
    virtual ~C4FE710DestructibleObjectForm();
    int unk04;
};

class C4FE710SoundForm
{
  public:
    virtual ~C4FE710SoundForm();
};

class C4FE710Activator : public C4FE710BoundAnimObject,
                         public C4FE710FullName,
                         public C4FE710ModelTextureSwap,
                         public C4FE710ScriptableForm,
                         public C4FE710DestructibleObjectForm,
                         public C4FE710SoundForm
{
  public:
    virtual ~C4FE710Activator();

    void ClearData();
};

class BGSTalkingActivator_View3 : public C4FE710Activator // src: XBOX_RETAIL_PDB 0x82328290 (old: FUN_004fe710)
{
  public:
    virtual ~BGSTalkingActivator_View3();
};

// @fnv 0x004fe710
// src: XBOX_RETAIL_PDB 0x82328290
// pdb: BSSimpleList<float>::AddHead | BGSTalkingActivator.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSTalkingActivator::~BGSTalkingActivator
// pdb params: item
// pdb locals: pkTmp
BGSTalkingActivator_View3::~BGSTalkingActivator_View3()
{
    ClearData();
}

struct FUN_004534f0_shell
{
    void FUN_004534f0(void* a);
};
TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int a);
struct BGSTalkingActivator_View11 : public BGSTalkingActivator // src: XBOX_RETAIL_PDB 0x82328cd8 (old: FUN_004ff8a0_shell)
{
    void BGSTalkingActivator_InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};
// Calls FUN_004534f0, then conditionally replaces m_pTempRef with an Actor cast of the form returned by FUN_004839c0.
// @fnv 0x004ff8a0
// src: COMMUNITY 0x004ff8a0
// pdb: BGSTalkingActivator::InitLoadGame | BGSTalkingActivator.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
void BGSTalkingActivator_View11::BGSTalkingActivator_InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ((FUN_004534f0_shell*)this)->FUN_004534f0(apLoadGameBuffer);
    if (apLoadGameBuffer->GetChangeFlags(0x800000).operator bool())
    {
        pTempRef =
            (TESObjectREFR*)(pTempRef != 0 ? dynamic_cast<Actor*>(TESForm_GetFormByNumericID((unsigned int)pTempRef)) : 0);
    }
}

struct ActivatorComparison
{
    bool __thiscall TESObjectACTI_Compare(TESForm* apCompare);
};

struct TalkingActivatorComparison : BGSTalkingActivator
{
    BGSVoiceType* __thiscall TrespassPackage_GetWarningMaxLevel();
    bool __thiscall BGSTalkingActivator_Compare(TESForm* apCompare);
};

BGSVoiceType* __thiscall TalkingActivatorComparison::TrespassPackage_GetWarningMaxLevel()
{
    return pVoiceType;
}

// Returns true if form is not a BGSTalkingActivator, FUN_005111e0 returns true, or the two TrespassPackage_GetWarningMaxLevel results differ.
// @fnv 0x004fed50
// src: XBOX_PDB 0x004fed50
// pdb: BGSTalkingActivator::Compare | BGSTalkingActivator.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool __thiscall TalkingActivatorComparison::BGSTalkingActivator_Compare(TESForm* apCompare)
{
    BGSTalkingActivator* activator = dynamic_cast<BGSTalkingActivator*>(apCompare);
    if (!activator)
        return true;
    if (reinterpret_cast<ActivatorComparison*>(this)->TESObjectACTI_Compare(apCompare))
        return true;
    if (TrespassPackage_GetWarningMaxLevel() != static_cast<TalkingActivatorComparison*>(activator)->TrespassPackage_GetWarningMaxLevel())
        return true;
    return false;
}
