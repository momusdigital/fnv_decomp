// fallout_shared/tesobjectcont.cpp: TESObjectCONT (9 functions)

#include "../../include/PlayerMover.h"
#include "tesobjectcont_decls.h"
#include "tesobjectcont_types_TESObjectCONT.h"
#include "tesobjectcont_match_decls.h"
#include <new>
#include <string.h>

// @fnv 0x00516330
void TESObjectCONT::ResetFormData()
{
    Data.m_cValue = 0;
    m_pOpenSound = 0;
    m_pSecondarySound = 0;
    pLoopingSound = 0;
}

// @fnv 0x005160f0
// src: XBOX_RETAIL_PDB 0x005160f0
// pdb: TESObjectCONT::TESObjectCONT | TESObjectCONT.obj | retail, upstream name already matches, high
TESObjectCONT::TESObjectCONT()
{
    *reinterpret_cast<void**>(this) = &kVtbl_TESObjectCONT;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x30) = &TESObjectCONT_vtable_0102ae9c;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x3C) = &TESObjectCONT_vtable_0102ae88;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x48) = &TESObjectCONT_vtable_0102ae64;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x68) = &TESObjectCONT_vtable_0102ae50;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x74) = &TESObjectCONT_vtable_0102ae3c;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x7C) = &TESObjectCONT_vtable_0102ae28;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x84) = &TESObjectCONT_vtable;
    SetFormType((ENUM_FORM_ID)0x1B);
    ResetFormData();
}

// @fnv 0x00516370
// src: XBOX_RETAIL_PDB 0x00516370
// pdb: TESObjectCONT::InitItem | TESObjectCONT.obj | retail, string-set bridge, high
// pdb locals: itempint
void TESObjectCONT::InitItem()
{
    unsigned int soundFormID;

    if (TESForm::GetInitialized())
        return;

    reinterpret_cast<TESObjectCONT_TESScriptableInitCall*>(reinterpret_cast<unsigned char*>(this) + 0x68)
        ->InitItem(this);
    reinterpret_cast<TESContainer*>(reinterpret_cast<unsigned char*>(this) + 0x30)->InitItem(this);
    reinterpret_cast<BGSDestructibleObjectForm*>(reinterpret_cast<unsigned char*>(this) + 0x7C)->InitItem(this);
    reinterpret_cast<TESModelTextureSwap*>(reinterpret_cast<unsigned char*>(this) + 0x48)->InitItem(this);

    soundFormID = (unsigned int)m_pOpenSound;
    if (soundFormID != 0)
    {
        TESForm::RemapFormIDForFile(soundFormID, GetFile(-1));
        m_pOpenSound = dynamic_cast<TESSound*>(TESForm::GetFormByID(soundFormID));
        if (!m_pOpenSound)
            Warning("MASTERFILE: Could not find open sound (%08X) for container '%s' (%08X).", soundFormID, GetName(),
                    GetFormID());
    }

    soundFormID = (unsigned int)m_pSecondarySound;
    if (soundFormID != 0)
    {
        TESForm::RemapFormIDForFile(soundFormID, GetFile(-1));
        m_pSecondarySound = dynamic_cast<TESSound*>(TESForm::GetFormByID(soundFormID));
        if (!m_pSecondarySound)
            Warning("MASTERFILE: Could not find open sound (%08X) for container '%s' (%08X).", soundFormID, GetName(),
                    GetFormID());
    }

    soundFormID = (unsigned int)pLoopingSound;
    if (soundFormID != 0)
    {
        TESForm::RemapFormIDForFile(soundFormID, GetFile(-1));
        pLoopingSound = dynamic_cast<TESSound*>(TESForm::GetFormByID(soundFormID));
        if (!pLoopingSound)
            Warning("MASTERFILE: Could not find pLoopingSound (%08X) for container '%s' (%08X).", soundFormID,
                    GetName(), GetFormID());
    }

    SetInitializationState(true);
}

// Reads a TESObjectCONT record: checks the form type, loads the record header, then dispatches each chunk to its loader until the chunk list ends.
// @fnv 0x00516580
// src: XBOX_RETAIL_PDB 0x00516580
// pdb: TESObjectCONT::Load | TESObjectCONT.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: chunkid, formid, pMessage, isize, pdata, tempint, cfile, itempint
bool TESObjectCONT::LoadForm(TESFile* apFile)
{
    unsigned char formType;
    int chunkID;

    formType = apFile->GetTESForm();
    if (formType != 0x1B)
        return false;

    LoadRecordHeader(apFile);
    SetInitializationState(false);

    while ((chunkID = apFile->GetChunkID()) != 0)
    {
        switch (chunkID)
        {
        case 0x44494445: {
            char* editorIDData = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(editorIDData, 0x200);
            SetEditorID_AtRuntime(editorIDData);
            break;
        }

        case 0x444E424F:
            readOBNDSubRecord(apFile);
            break;

        case 0x4C4C5546:
            TESFullNameLoader::LoadFullNameChunk(
                this ? reinterpret_cast<TESFullName*>(reinterpret_cast<unsigned char*>(this) + 0x3C) : 0, apFile);
            break;

        case 0x4C444F4D:
        case 0x44444F4D:
        case 0x44534F4D:
        case 0x54444F4D:
            TESModel::LoadModelData(
                this ? reinterpret_cast<TESModel*>(reinterpret_cast<unsigned char*>(this) + 0x48) : 0, apFile);
            break;

        case 0x53444F4D: {
            unsigned int textureSwapSize = apFile->GetChunkSize();
            char* textureSwapData = (char*)_alloca(textureSwapSize);
            apFile->GetChunkData(textureSwapData, textureSwapSize);
            reinterpret_cast<TESModelTextureSwap*>(reinterpret_cast<unsigned char*>(this) + 0x48)
                ->UnpackTextureSwapChunkData(textureSwapData, textureSwapSize,
                                       reinterpret_cast<TESFileFormVersion*>(apFile)->GetFormVersion());
            break;
        }

        case 0x49524353: {
            unsigned int scriptFormID = 0;
            apFile->GetChunkData(&scriptFormID);
            reinterpret_cast<CombatProcedure*>(reinterpret_cast<unsigned char*>(this) + 0x68)
                ->Initialize(reinterpret_cast<CombatController*>(scriptFormID));
            reinterpret_cast<TESObjectCONT_TESScriptableInitCall*>(reinterpret_cast<unsigned char*>(this) + 0x68)
                ->InitItem(this);
            break;
        }

        case 0x44454F43:
        case 0x4F544E43: {
            switch (apFile->GetChunkID())
            {
            case 0x4F544E43: {
                CNTOChunkData cntoItem;
                memset(&cntoItem, 0, 8);
                apFile->GetChunkData(&cntoItem, 8);
                if (apFile->IsEndianConversionRequired())
                    cntoItem.TwoValues_Endian();
                g_pLoadingContainerItem = reinterpret_cast<ContainerItemExtraOwner*>(
                    reinterpret_cast<TESContainer*>(reinterpret_cast<unsigned char*>(this) + 0x30)
                        ->AddContainerObject(&cntoItem));
                break;
            }
            case 0x44454F43:
                if (g_pLoadingContainerItem)
                {
                    g_pLoadingContainerItem->item = new ContainerItemExtra;
                    g_pLoadingContainerItem->item->Load(apFile);
                    g_pLoadingContainerItem = 0;
                }
                break;
            }
            break;
        }

        case 0x41544144:
            ReadTypedData(apFile, &Data, 1);
            break;

        case 0x44545344:
        case 0x54534544:
            BGSDestructibleObjectForm::LoadDestructibleData(
                this ? reinterpret_cast<BGSDestructibleObjectForm*>(reinterpret_cast<unsigned char*>(this) + 0x7C) : 0,
                apFile);
            break;

        case 0x4D414E53: {
            unsigned int snamFormID = 0;
            apFile->GetChunkData(&snamFormID);
            reinterpret_cast<EffectSetting*>(this)->SetAreaSound(reinterpret_cast<TESSound*>(snamFormID));
            break;
        }

        case 0x4D414E51: {
            unsigned int qnamFormID = 0;
            apFile->GetChunkData(&qnamFormID);
            SetImpactDataSet_004fb0b0(qnamFormID);
            break;
        }

        case 0x4D414E52: {
            unsigned int rnamFormID = 0;
            apFile->GetChunkData(&rnamFormID);
            reinterpret_cast<BGSTalkingActivator*>(this)->SetVoiceType(reinterpret_cast<BGSVoiceType*>(rnamFormID));
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }

    return true;
}

struct S1
{
    void TESObjectCONT_View();
};
void _Deallocate(void*);
struct S2
{
    void* DestroyIfFlagged(unsigned int);
};
// @fnv 0x00516210
// pdb: TESObjectCONT::`scalar deleting destructor' | TESObjectCONT.obj | retail, vtable slot, high
void* S2::DestroyIfFlagged(unsigned int flags)
{
    ((S1*)this)->TESObjectCONT_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct Copy_Class
{
    void TESForm_CopyAllComponents(TESForm*);
    unsigned char* GetTESChallengeList();
    TESSound* GetAreaSound();
    void SetAreaSound(TESSound*);
    TESObjectREFR* GetTempRef();
    void SetImpactDataSet_004fb0b0(TESObjectREFR*);
    BGSVoiceType* GetActorStateFlags();
    void SetVoiceType(BGSVoiceType*);
    void CopyFromContainer(TESForm* apCopy);
};
// @fnv 0x00516b60
// src: XBOX_RETAIL_PDB 0x00516b60
// pdb: TESObjectCONT::Copy | TESObjectCONT.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: cont
void Copy_Class::CopyFromContainer(TESForm* apCopy)
{
    TESObjectCONT* cont = dynamic_cast<TESObjectCONT*>(apCopy);
    if (!cont)
        return;
    ((Copy_Class*)this)->TESForm_CopyAllComponents(apCopy);
    *(unsigned char*)((char*)this + 0x98) = *((Copy_Class*)cont)->GetTESChallengeList();
    ((Copy_Class*)this)->SetAreaSound(((Copy_Class*)cont)->GetAreaSound());
    ((Copy_Class*)this)->SetImpactDataSet_004fb0b0(((Copy_Class*)cont)->GetTempRef());
    ((Copy_Class*)this)->SetVoiceType(((Copy_Class*)cont)->GetActorStateFlags());
}

struct Compare_Class
{
    bool TESForm_CompareAllComponents(TESForm*);
};
struct GetTempRef_Class
{
    TESObjectREFR* GetTempRef();
};
struct GetAreaSound_Class
{
    TESSound* GetAreaSound();
};
struct GetTESChallengeList_Class
{
    BSSimpleList<TESObjectREFR*>* GetTESChallengeList();
};
struct Compare_Class_00516c10
{
    signed char c98;
    bool IsNotMatchingContainer(TESForm* apCompare);
};
// @fnv 0x00516c10
// src: XBOX_RETAIL_PDB 0x00516c10
// pdb: TESObjectCONT::Compare | TESObjectCONT.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool Compare_Class_00516c10::IsNotMatchingContainer(TESForm* apCompare)
{
    TESObjectCONT* pComp = dynamic_cast<TESObjectCONT*>(apCompare);
    if (!pComp)
        return true;
    if (((Compare_Class*)this)->TESForm_CompareAllComponents(pComp))
        return true;
    if (*(signed char*)((char*)this + 0x98) != *(signed char*)((GetTESChallengeList_Class*)pComp)->GetTESChallengeList())
        return true;
    if (((GetAreaSound_Class*)this)->GetAreaSound() != ((GetAreaSound_Class*)pComp)->GetAreaSound())
        return true;
    if (((GetTempRef_Class*)this)->GetTempRef() != ((GetTempRef_Class*)pComp)->GetTempRef())
        return true;
    if (((PlayerMover*)this)->GetActorStateFlags() != ((PlayerMover*)pComp)->GetActorStateFlags())
        return true;
    return false;
}

struct Save_Class
{
    void TESObjectCONT_SaveAlt();
};

struct TESContainer_View
{
    void TESContainer_Save();
};

struct StartForm_Class
{
    void M();
};

struct CloseForm_Class
{
    void M();
};

struct DoorPart30
{
    void SaveName_00487010();
};

struct DoorPart3c
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};

struct DoorPart5c
{
    void TESScriptableForm_Save();
};

struct DoorPart68
{
    void BGSDestructibleObjectForm_Save();
};

struct SaveData_Class
{
    void TESForm___SaveData(TESForm*, int);
};

bool TESForm_QEndianSwapOnSave_00401500();
void AddChunk(unsigned int, unsigned int);

// @fnv 0x00516a20
// src: XBOX_RETAIL_PDB 0x00516a20
// pdb: TESObjectCONT::Save | TESObjectCONT.obj | retail, vtable slot, high
// pdb locals: itempint
void Save_Class::TESObjectCONT_SaveAlt()
{
    reinterpret_cast<StartForm_Class*>(this)->M();
    reinterpret_cast<DoorPart30*>(reinterpret_cast<char*>(this) + 0x3c)->SaveName_00487010();
    reinterpret_cast<DoorPart3c*>(reinterpret_cast<char*>(this) + 0x48)
        ->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    reinterpret_cast<DoorPart5c*>(reinterpret_cast<char*>(this) + 0x68)->TESScriptableForm_Save();
    reinterpret_cast<TESContainer_View*>(reinterpret_cast<char*>(this) + 0x30)->TESContainer_Save();
    reinterpret_cast<DoorPart68*>(reinterpret_cast<char*>(this) + 0x7c)->BGSDestructibleObjectForm_Save();

    if (TESForm_QEndianSwapOnSave_00401500())
    {
        reinterpret_cast<TESForm*>(reinterpret_cast<char*>(this) + 0x98)->TESForm::ClearData();
    }

    reinterpret_cast<SaveData_Class*>(this)->TESForm___SaveData(
        reinterpret_cast<TESForm*>(reinterpret_cast<char*>(this) + 0x98), 1);

    if (TESForm_QEndianSwapOnSave_00401500())
    {
        reinterpret_cast<TESForm*>(reinterpret_cast<char*>(this) + 0x98)->TESForm::ClearData();
    }

    if (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x8c))
    {
        {
            unsigned int itempint = (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x8c))->GetFormID();
            AddChunk(0x4d414e53, itempint);
        }
    }

    if (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x90))
    {
        {
            unsigned int itempint = (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x90))->GetFormID();
            AddChunk(0x4d414e51, itempint);
        }
    }

    if (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x94))
    {
        {
            unsigned int itempint = (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x94))->GetFormID();
            AddChunk(0x4d414e52, itempint);
        }
    }

    reinterpret_cast<CloseForm_Class*>(this)->M();
}

struct PrimaryBase_b4857
{
    virtual ~PrimaryBase_b4857();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
};

struct SecondaryA_b4857
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    unsigned int unk08;
    ~SecondaryA_b4857();
};

struct SecondaryB_b4857
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    unsigned int unk08;
    ~SecondaryB_b4857();
};

struct SecondaryC_b4857
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    ~SecondaryC_b4857();
};

struct SecondaryD_b4857
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    unsigned int unk08;
};

struct SecondaryE_b4857
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    ~SecondaryE_b4857();
};

struct SecondaryF_b4857
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    ~SecondaryF_b4857();
};

struct SecondaryG_b4857
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
};

class TESObjectCONT_View : public PrimaryBase_b4857,
                     public SecondaryA_b4857,
                     public SecondaryB_b4857,
                     public SecondaryC_b4857,
                     public SecondaryD_b4857,
                     public SecondaryE_b4857,
                     public SecondaryF_b4857,
                     public SecondaryG_b4857
{
  public:
    virtual ~TESObjectCONT_View();
};

// Empty destructor for a class inheriting from multiple base classes.
// @fnv 0x00516240
// src: GUESS 0x00516240 (confidence: medium)
// pdb: TESObjectCONT::~TESObjectCONT | TESObjectCONT.obj | debug, object-file run extension, low
TESObjectCONT_View::~TESObjectCONT_View()
{}
