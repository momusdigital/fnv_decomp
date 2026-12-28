// fallout_shared/bgsacousticspace.cpp: BGSAcousticSpace (12 functions)

#include "../../include/BGSAcousticSpace.h"
#include "../../include/BGSCameraPath.h"
#include "../../include/BGSAddonNode.h"
#include "../../include/BSOcclusionPlane.h"
#include "../../include/TESTopicInfo.h"
#include "../../include/TESSound.h"
#include "../../include/TESRegion.h"
#include <malloc.h>
#include "../../include/NiFormArray.h"

int Warning(const char* apFormat, ...);

static const char s_kAcousticDawnSoundWarning[] =
    "MASTERFILE: Could not find pDawnSound (%08X) for activator '%s' (%08X).";
static const char s_kAcousticNoonSoundWarning[] =
    "MASTERFILE: Could not find pNoonSound (%08X) for activator '%s' (%08X).";
static const char s_kAcousticDuskSoundWarning[] =
    "MASTERFILE: Could not find pDuskSound (%08X) for activator '%s' (%08X).";
static const char s_kAcousticNightSoundWarning[] =
    "MASTERFILE: Could not find pNightSound (%08X) for activator '%s' (%08X).";
static const char s_kAcousticRegionWarning[] =
    "MASTERFILE: Could not find sound region (%08X) for activator '%s' (%08X).";
static const char s_kAcousticWallaSoundWarning[] =
    "MASTERFILE: Could not find pWallaSound (%08X) for activator '%s' (%08X).";

// Resets all sound pointers and related fields to zero/default values.
// @fnv 0x00589980
void BGSAcousticSpace::ResetFormData()
{
    pDawnSound = 0;
    pNoonSound = 0;
    pDuskSound = 0;
    pNightSound = 0;
    pWallaSound = 0;
    iWallaPop = 0;
    bIsInterior = true;
    pSoundRegion = 0;
    eEnvType = CELL_ENVIRO_TYPE_CET_DEFAULT;
}

// @fnv 0x005899f0
// src: XBOX_RETAIL_PDB 0x005899f0
// pdb: BGSAcousticSpace::InitItem | BGSAcousticSpace.obj | retail, string-set bridge, high
// pdb locals: itempint
void BGSAcousticSpace::InitItem()
{
    unsigned int formID;
    if (IsFormInitialized())
        return;
    formID = reinterpret_cast<unsigned int>(pDawnSound);
    if (formID)
    {
        RemapFormIDForFile(formID, GetFile(-1));
        pDawnSound = dynamic_cast<TESSound*>(TESForm::GetFormByID(formID));
        if (!pDawnSound)
            Warning(s_kAcousticDawnSoundWarning, formID, GetName(), GetFormID());
    }
    formID = reinterpret_cast<unsigned int>(pNoonSound);
    if (formID)
    {
        RemapFormIDForFile(formID, GetFile(-1));
        pNoonSound = dynamic_cast<TESSound*>(TESForm::GetFormByID(formID));
        if (!pNoonSound)
            Warning(s_kAcousticNoonSoundWarning, formID, GetName(), GetFormID());
    }
    formID = reinterpret_cast<unsigned int>(pDuskSound);
    if (formID)
    {
        RemapFormIDForFile(formID, GetFile(-1));
        pDuskSound = dynamic_cast<TESSound*>(TESForm::GetFormByID(formID));
        if (!pDuskSound)
            Warning(s_kAcousticDuskSoundWarning, formID, GetName(), GetFormID());
    }
    formID = reinterpret_cast<unsigned int>(pNightSound);
    if (formID)
    {
        RemapFormIDForFile(formID, GetFile(-1));
        pNightSound = dynamic_cast<TESSound*>(TESForm::GetFormByID(formID));
        if (!pNightSound)
            Warning(s_kAcousticNightSoundWarning, formID, GetName(), GetFormID());
    }
    formID = reinterpret_cast<unsigned int>(pSoundRegion);
    if (formID)
    {
        RemapFormIDForFile(formID, GetFile(-1));
        pSoundRegion = dynamic_cast<TESRegion*>(TESForm::GetFormByID(formID));
        if (!pSoundRegion)
            Warning(s_kAcousticRegionWarning, formID, GetName(), GetFormID());
    }
    formID = reinterpret_cast<unsigned int>(pWallaSound);
    if (formID)
    {
        RemapFormIDForFile(formID, GetFile(-1));
        pWallaSound = dynamic_cast<TESSound*>(TESForm::GetFormByID(formID));
        if (!pWallaSound)
            Warning(s_kAcousticWallaSoundWarning, formID, GetName(), GetFormID());
    }
    SetInitializationState(true);
}

// Loads an acoustic space record from a TESFile, reading the editor ID, OBND, SNAM sound slots, WNAM, RDAT region, ANAM type and INAM interior flag chunks.
// @fnv 0x00589d30
// src: XBOX_RETAIL_PDB 0x00589d30
// pdb: BGSAcousticSpace::Load | BGSAcousticSpace.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: itempint, chunkid, soundcount, pMessage, iValue
bool BGSAcousticSpace::Load(TESFile* apFile)
{
    unsigned int soundFormID = 0;
    LoadRecordHeader(apFile);
    SetInitializationState(false);
    int m_uiSoundEntryCount = 0;
    int chunk;
    while ((chunk = apFile->GetChunkID()) != 0)
    {
        switch (chunk)
        {
        case 0x44494445:  // EDID
        {
            char* buffer = static_cast<char*>(_alloca(apFile->GetChunkSize()));
            apFile->GetChunkData(buffer, 0x200);
            SetEditorID_AtRuntime(buffer);
            break;
        }
        case 0x444E424F:  // OBND
            readOBNDSubRecord(apFile);
            break;
        case 0x4D414E53:  // SNAM
            soundFormID = 0;
            apFile->GetChunkData(&soundFormID);
            if (m_uiSoundEntryCount == 4)
                SetWallaSound(reinterpret_cast<TESSound*>(soundFormID));
            else if (m_uiSoundEntryCount == 3)
                SetNightSound(reinterpret_cast<TESSound*>(soundFormID));
            else if (m_uiSoundEntryCount == 2)
                SetDuskSound(reinterpret_cast<TESSound*>(soundFormID));
            else if (m_uiSoundEntryCount == 1)
                SetNoonSound(reinterpret_cast<TESSound*>(soundFormID));
            else
                SetDawnSound(reinterpret_cast<TESSound*>(soundFormID));
            m_uiSoundEntryCount++;
            break;
        case 0x4D414E57:  // WNAM
            apFile->GetChunkData(reinterpret_cast<unsigned int*>(&iWallaPop));
            break;
        case 0x54414452:  // RDAT
            soundFormID = 0;
            apFile->GetChunkData(&soundFormID);
            SetRegion(reinterpret_cast<TESRegion*>(soundFormID));
            break;
        case 0x4D414E41:  // ANAM
            apFile->GetChunkData(&soundFormID);
            SetListenerID(static_cast<CELL_ENVIRO_TYPE>(soundFormID));
            break;
        case 0x4D414E49:  // INAM
        {
            unsigned int interiorFlag;
            apFile->GetChunkData(&interiorFlag);
            if (interiorFlag == 0)
                bIsInterior = false;
            else
                bIsInterior = true;
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

// @fnv 0x0058a200
char __fastcall GetByteAtOffset48(void* this_ptr)
{
    return static_cast<char*>(this_ptr)[0x30];
}

struct ExtraDataList_View
{
    void SetSound(void* apSound);
};

// @fnv 0x00589f50
// src: XBOX_RETAIL_PDB 0x00589f50
// pdb: ExtraDataList::SetSound | ExtraDataList.obj | retail, upstream name already matches, high; only the method name matches, on a class other than the PDB class, so its parameter names are not applied
// pdb params (unverified): afSound
// pdb locals (unverified): pSound
void __thiscall ExtraDataList_View::SetSound(void* apSound)
{
    *(int*)((char*)this + 0x4c) = (int)apSound;
}

struct TESForm_View
{
    void DestroyAcousticSpace();
    void* ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls DestroyAcousticSpace, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00589930
// src: EXE 0x00589930
// pdb: BGSAcousticSpace::`scalar deleting destructor' | BGSAcousticSpace.obj | retail, vtable slot, high
void* TESForm_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyAcousticSpace();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// Returns the BGSCameraPath at index idx from the form array, or null if the array is absent or the form is not a camera path.
// @fnv 0x0058b630
// src: XBOX_DEBUG_PDB 0x0058b630
// pdb: BGSCameraPath::GetChildByIndex | BGSCameraPath.obj | debug, call graph, high
// pdb params: aiIndex
// pdb locals: pretpath
BGSCameraPath* BGSCameraPath::GetCameraPathAt(unsigned int aiIndex)
{
    BGSCameraPath* result = 0;
    if (pChildPaths)
        result = dynamic_cast<BGSCameraPath*>(pChildPaths->GetFormAt(aiIndex));
    return result;
}

extern int BGSAcousticSpace_vtable;

void __fastcall TESBoundObject_dtor(void*);

struct DestroyAcousticSpace_Class
{
    void __thiscall DestroyAcousticSpace();
};

// @fnv 0x00589960
// src: GUESS 0x00589960 (confidence: medium)
// pdb: BGSAcousticSpace::~BGSAcousticSpace | BGSAcousticSpace.obj | debug, object-file run extension, low
void __thiscall DestroyAcousticSpace_Class::DestroyAcousticSpace()
{
    *reinterpret_cast<int**>(this) = &BGSAcousticSpace_vtable;
    TESBoundObject_dtor(this);
}

struct Copy_Class : BGSAcousticSpace
{
    void CopyFromAcousticSpace(TESForm* apCopy);
};
struct SetByteAtOffset30_Class
{
    void SetByteAtOffset30(unsigned char);
};
struct Actor_EP
{
    TESSound* GetEntryPoint();
};
struct Actor_Idle
{
    TESSound* GetState();
};
struct Copy_Class_005e78f0
{
    void TESForm_CopyAllComponents(TESForm*);
};
struct GetField4C_Class
{
    int GetField4C();
};
// Casts apCopy to BGSAcousticSpace, copies its sound, index, region and environment fields into this, then calls CopyAllComponents.
// @fnv 0x0058a120
// src: XBOX_RETAIL_PDB 0x0058a120
// pdb: BGSAcousticSpace::Copy | BGSAcousticSpace.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void Copy_Class::CopyFromAcousticSpace(TESForm* apCopy)
{
    BGSAcousticSpace* pcopy = dynamic_cast<BGSAcousticSpace*>(apCopy);
    if (!pcopy)
        return;
    ((SetByteAtOffset30_Class*)this)->SetByteAtOffset30(::GetByteAtOffset48(pcopy));
    SetDawnSound(reinterpret_cast<TESSound*>(((BGSCameraPath*)pcopy)->GetPrevPath()));
    SetNoonSound(reinterpret_cast<TESSound*>(((TESTopicInfo*)pcopy)->GetConversationData()));
    SetDuskSound(((Actor_EP*)pcopy)->GetEntryPoint());
    SetNightSound(reinterpret_cast<TESSound*>(((BSOcclusionPlane*)pcopy)->GetCullResult()));
    SetWallaSound(((Actor_Idle*)pcopy)->GetState());
    ((BGSAddonNode*)this)->SetIndex(((BGSAddonNode*)pcopy)->GetIndex());
    SetRegion(reinterpret_cast<TESRegion*>(((TESTopicInfo*)pcopy)->GetParentQuest()));
    SetListenerID((CELL_ENVIRO_TYPE)((GetField4C_Class*)pcopy)->GetField4C());
    ((Copy_Class_005e78f0*)this)->TESForm_CopyAllComponents(pcopy);
}

struct StartForm_Class
{
    void M();
};

struct CloseForm_Class
{
    void M();
};

struct P09AS
{
    int GetField4C();
};

void AddChunk(int, int);

struct Save_Class
{
    void BGSAcousticSpace_Save();
};

// @fnv 0x00589f70
// src: XBOX_RETAIL_PDB 0x00589f70
// pdb: BGSAcousticSpace::Save | BGSAcousticSpace.obj | retail, upstream name already matches, high
// pdb locals: soundid, itempint
void Save_Class::BGSAcousticSpace_Save()
{
    unsigned int questFormID;
    unsigned int formID;

    reinterpret_cast<StartForm_Class*>(this)->M();

    questFormID = 0;
    if (reinterpret_cast<BGSCameraPath*>(this)->GetPrevPath() != 0)
    {
        questFormID = reinterpret_cast<TESForm*>(reinterpret_cast<BGSCameraPath*>(this)->GetPrevPath())->GetFormID();
    }
    AddChunk(0x4d414e53, questFormID);

    questFormID = 0;
    if (reinterpret_cast<TESTopicInfo*>(this)->GetConversationData() != 0)
    {
        questFormID =
            reinterpret_cast<TESForm*>(reinterpret_cast<TESTopicInfo*>(this)->GetConversationData())->GetFormID();
    }
    AddChunk(0x4d414e53, questFormID);

    questFormID = 0;
    if (reinterpret_cast<Actor_EP*>(this)->GetEntryPoint() != 0)
    {
        questFormID = reinterpret_cast<TESForm*>(reinterpret_cast<Actor_EP*>(this)->GetEntryPoint())->GetFormID();
    }
    AddChunk(0x4d414e53, questFormID);

    questFormID = 0;
    if (reinterpret_cast<BSOcclusionPlane*>(this)->GetCullResult() != 0)
    {
        questFormID =
            reinterpret_cast<TESForm*>(reinterpret_cast<BSOcclusionPlane*>(this)->GetCullResult())->GetFormID();
    }
    AddChunk(0x4d414e53, questFormID);

    questFormID = 0;
    if (reinterpret_cast<Actor_Idle*>(this)->GetState() != 0)
    {
        questFormID = reinterpret_cast<TESForm*>(reinterpret_cast<Actor_Idle*>(this)->GetState())->GetFormID();
    }
    AddChunk(0x4d414e53, questFormID);

    AddChunk(0x4d414e57, *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x50));

    if (reinterpret_cast<TESTopicInfo*>(this)->GetParentQuest() != 0)
    {
        formID = reinterpret_cast<TESForm*>(reinterpret_cast<TESTopicInfo*>(this)->GetParentQuest())->GetFormID();
        AddChunk(0x54414452, formID);
    }

    AddChunk(0x4d414e41, reinterpret_cast<P09AS*>(this)->GetField4C());

    if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x30) != 0)
    {
        AddChunk(0x4d414e49, 1);
    }
    else
    {
        AddChunk(0x4d414e49, 0);
    }

    reinterpret_cast<CloseForm_Class*>(this)->M();
}

namespace fnv_Compare {
struct Compare_Class
{
    bool TESForm_CompareAllComponents(TESForm*);
};

struct P09AS
{
    int GetField4C();
};

struct Compare_Class_0058a220
{
    bool IsNotEqual(TESForm*);
};

// @fnv 0x0058a220
// src: XBOX_RETAIL_PDB 0x0058a220
// pdb: BGSAcousticSpace::Compare | BGSAcousticSpace.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool Compare_Class_0058a220::IsNotEqual(TESForm* apCompare)
{
    BGSAcousticSpace* pcomp = dynamic_cast<BGSAcousticSpace*>(apCompare);
    if (!pcomp)
        return true;

    if (static_cast<unsigned char>(GetByteAtOffset48(this)) != static_cast<unsigned char>(GetByteAtOffset48(pcomp)))
        return true;

    if (reinterpret_cast<Compare_Class*>(this)->TESForm_CompareAllComponents(pcomp))
        return true;

    if (reinterpret_cast<BGSCameraPath*>(this)->GetPrevPath() != reinterpret_cast<BGSCameraPath*>(pcomp)->GetPrevPath())
        return true;

    if (reinterpret_cast<TESTopicInfo*>(this)->GetConversationData() !=
        reinterpret_cast<TESTopicInfo*>(pcomp)->GetConversationData())
        return true;

    if (reinterpret_cast<Actor_EP*>(this)->GetEntryPoint() != reinterpret_cast<Actor_EP*>(pcomp)->GetEntryPoint())
        return true;

    if (reinterpret_cast<BSOcclusionPlane*>(this)->GetCullResult() !=
        reinterpret_cast<BSOcclusionPlane*>(pcomp)->GetCullResult())
        return true;

    if (reinterpret_cast<Actor_Idle*>(this)->GetState() != reinterpret_cast<Actor_Idle*>(pcomp)->GetState())
        return true;

    if (reinterpret_cast<BGSAddonNode*>(this)->GetIndex() != reinterpret_cast<BGSAddonNode*>(pcomp)->GetIndex())
        return true;

    if (reinterpret_cast<TESTopicInfo*>(this)->GetParentQuest() !=
        reinterpret_cast<TESTopicInfo*>(pcomp)->GetParentQuest())
        return true;

    if (reinterpret_cast<P09AS*>(this)->GetField4C() != reinterpret_cast<P09AS*>(pcomp)->GetField4C())
        return true;

    return false;
}
}  // namespace fnv_Compare

class TESBoundObject_View : public TESForm
{
  public:
    TESBoundObject_View();
    virtual ~TESBoundObject_View();
};

class BGSAcousticSpace_View : public TESBoundObject_View
{
  public:
    BGSAcousticSpace_View();
    virtual ~BGSAcousticSpace_View();
    void ResetFormData();
};

// Sets the form type to ASPC and calls ResetFormData.
// @fnv 0x005898c0
// src: XBOX_RETAIL_PDB 0x005898c0
// pdb: BGSAcousticSpace::BGSAcousticSpace | BGSAcousticSpace.obj | retail, call graph, high
BGSAcousticSpace_View::BGSAcousticSpace_View()
{
    SetFormType(static_cast<ENUM_FORM_ID>(14));  // ASPC
    ResetFormData();
}
