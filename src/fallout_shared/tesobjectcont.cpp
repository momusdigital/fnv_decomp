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
// pdb: TESObjectCONT::TESObjectCONT | TESObjectCONT.obj | retail, upstream name already matches, high
TESObjectCONT::TESObjectCONT()
{
    *reinterpret_cast<void**>(this) = &kVtbl_TESObjectCONT;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x30) = &TESObjectCONT_vftable_30;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x3C) = &TESObjectCONT_vftable_3c;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x48) = &TESObjectCONT_vftable_48;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x68) = &TESObjectCONT_vftable_68;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x74) = &TESObjectCONT_vftable_74;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x7C) = &TESObjectCONT_vftable_7c;
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x84) = &TESObjectCONT_vftable_84;
    SetFormType((ENUM_FORM_ID)0x1B);
    ResetFormData();
}

// @fnv 0x00516370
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
                DAT_011c9348 = reinterpret_cast<ContainerItemExtraOwner*>(
                    reinterpret_cast<TESContainer*>(reinterpret_cast<unsigned char*>(this) + 0x30)
                        ->AddContainerObject(&cntoItem));
                break;
            }
            case 0x44454F43:
                if (DAT_011c9348)
                {
                    DAT_011c9348->item = new ContainerItemExtra;
                    DAT_011c9348->item->Load(apFile);
                    DAT_011c9348 = 0;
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
    void TESObjectCONT_Destructor();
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
    ((S1*)this)->TESObjectCONT_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct FUN_00516b60_shell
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
// pdb: TESObjectCONT::Copy | TESObjectCONT.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: cont
void FUN_00516b60_shell::CopyFromContainer(TESForm* apCopy)
{
    TESObjectCONT* cont = dynamic_cast<TESObjectCONT*>(apCopy);
    if (!cont)
        return;
    ((FUN_00516b60_shell*)this)->TESForm_CopyAllComponents(apCopy);
    *(unsigned char*)((char*)this + 0x98) = *((FUN_00516b60_shell*)cont)->GetTESChallengeList();
    ((FUN_00516b60_shell*)this)->SetAreaSound(((FUN_00516b60_shell*)cont)->GetAreaSound());
    ((FUN_00516b60_shell*)this)->SetImpactDataSet_004fb0b0(((FUN_00516b60_shell*)cont)->GetTempRef());
    ((FUN_00516b60_shell*)this)->SetVoiceType(((FUN_00516b60_shell*)cont)->GetActorStateFlags());
}

struct FUN_005e79a0_t
{
    bool TESForm_CompareAllComponents(TESForm*);
};
struct FUN_00516bf0_shell
{
    TESObjectREFR* GetTempRef();
};
struct FUN_008ce390_shell
{
    TESSound* GetAreaSound();
};
struct FUN_00461150_shell
{
    BSSimpleList<TESObjectREFR*>* GetTESChallengeList();
};
struct TESObjectCONT_View3 // src: XBOX_RETAIL_PDB 0x8233d0b0 (old: FUN_00516c10_shell)
{
    signed char c98;
    bool TESObjectCONT_Compare(TESForm* apCompare);
};
// @fnv 0x00516c10
// src: XBOX_RETAIL_PDB 0x8233d0b0
// pdb: TESObjectCONT::Compare | TESObjectCONT.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp
bool TESObjectCONT_View3::TESObjectCONT_Compare(TESForm* apCompare)
{
    TESObjectCONT* pComp = dynamic_cast<TESObjectCONT*>(apCompare);
    if (!pComp)
        return true;
    if (((FUN_005e79a0_t*)this)->TESForm_CompareAllComponents(pComp))
        return true;
    if (*(signed char*)((char*)this + 0x98) != *(signed char*)((FUN_00461150_shell*)pComp)->GetTESChallengeList())
        return true;
    if (((FUN_008ce390_shell*)this)->GetAreaSound() != ((FUN_008ce390_shell*)pComp)->GetAreaSound())
        return true;
    if (((FUN_00516bf0_shell*)this)->GetTempRef() != ((FUN_00516bf0_shell*)pComp)->GetTempRef())
        return true;
    if (((PlayerMover*)this)->GetActorStateFlags() != ((PlayerMover*)pComp)->GetActorStateFlags())
        return true;
    return false;
}

struct TESObjectCONT_View2 // src: XBOX_RETAIL_PDB 0x8233cf60 (old: FUN_00516a20_shell)
{
    void TESObjectCONT_SaveAlt();
};

struct TESContainer_View // src: XBOX_DEBUG_PDB 0x8258edc8 (old: FUN_00481b40_shell)
{
    void TESContainer_Save();
};

struct TESForm_View70 // src: XBOX_RETAIL_PDB 0x822cbdd8 (old: FUN_004855a0)
{
    void M();
};

struct TESForm_View71 // src: XBOX_RETAIL_PDB 0x822cbea8 (old: FUN_00485680)
{
    void M();
};

struct DoorPart30
{
    void TESFullName_Save();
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

struct TESForm_View13 // src: XBOX_DEBUG_PDB 0x825965e0 (old: FUN_00485e00_shell)
{
    void TESForm___SaveData(TESForm*, int);
};

bool TESForm_QEndianSwapOnSave_2();
void _FUN_00485910(unsigned int, unsigned int);

// @fnv 0x00516a20
// src: COMMUNITY 0x00516a20
// pdb: TESObjectCONT::Save | TESObjectCONT.obj | retail, vtable slot, high
// pdb locals: itempint
void TESObjectCONT_View2::TESObjectCONT_SaveAlt()
{
    reinterpret_cast<TESForm_View70*>(this)->M();
    reinterpret_cast<DoorPart30*>(reinterpret_cast<char*>(this) + 0x3c)->TESFullName_Save();
    reinterpret_cast<DoorPart3c*>(reinterpret_cast<char*>(this) + 0x48)
        ->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    reinterpret_cast<DoorPart5c*>(reinterpret_cast<char*>(this) + 0x68)->TESScriptableForm_Save();
    reinterpret_cast<TESContainer_View*>(reinterpret_cast<char*>(this) + 0x30)->TESContainer_Save();
    reinterpret_cast<DoorPart68*>(reinterpret_cast<char*>(this) + 0x7c)->BGSDestructibleObjectForm_Save();

    if (TESForm_QEndianSwapOnSave_2())
    {
        reinterpret_cast<TESForm*>(reinterpret_cast<char*>(this) + 0x98)->TESForm::ClearData();
    }

    reinterpret_cast<TESForm_View13*>(this)->TESForm___SaveData(
        reinterpret_cast<TESForm*>(reinterpret_cast<char*>(this) + 0x98), 1);

    if (TESForm_QEndianSwapOnSave_2())
    {
        reinterpret_cast<TESForm*>(reinterpret_cast<char*>(this) + 0x98)->TESForm::ClearData();
    }

    if (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x8c))
    {
        {
            unsigned int itempint = (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x8c))->GetFormID();
            _FUN_00485910(0x4d414e53, itempint);
        }
    }

    if (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x90))
    {
        {
            unsigned int itempint = (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x90))->GetFormID();
            _FUN_00485910(0x4d414e51, itempint);
        }
    }

    if (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x94))
    {
        {
            unsigned int itempint = (*reinterpret_cast<TESSound**>(reinterpret_cast<char*>(this) + 0x94))->GetFormID();
            _FUN_00485910(0x4d414e52, itempint);
        }
    }

    reinterpret_cast<TESForm_View71*>(this)->M();
}

struct TESBoundAnimObject_View6 // src: XBOX_DEBUG_PDB 0x8266e388 (old: PrimaryBase_b4857)
{
    virtual ~TESBoundAnimObject_View6();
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

struct TESContainer_View3 // src: XBOX_RETAIL_PDB 0x822ca638 (old: SecondaryA_b4857)
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    unsigned int unk08;
    ~TESContainer_View3();
};

struct SecondaryB_b4857
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    unsigned int unk08;
    ~SecondaryB_b4857();
};

struct TESModelTextureSwap_View9 // src: XBOX_RETAIL_PDB 0x822d2340 (old: SecondaryC_b4857)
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
    ~TESModelTextureSwap_View9();
};

struct SecondaryD_b4857
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    unsigned int unk08;
};

struct TESWeightForm_View2 // src: XBOX_RETAIL_PDB 0x822d5d70 (old: SecondaryE_b4857)
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    ~TESWeightForm_View2();
};

struct BGSDestructibleObjectForm_View11 // src: XBOX_RETAIL_PDB 0x822c0940 (old: SecondaryF_b4857)
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    ~BGSDestructibleObjectForm_View11();
};

struct SecondaryG_b4857
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
};

class TESObjectCONT_View : public TESBoundAnimObject_View6, // src: XBOX_RETAIL_PDB 0x8233d828 (old: FUN_00516240)
                     public TESContainer_View3,
                     public SecondaryB_b4857,
                     public TESModelTextureSwap_View9,
                     public SecondaryD_b4857,
                     public TESWeightForm_View2,
                     public BGSDestructibleObjectForm_View11,
                     public SecondaryG_b4857
{
  public:
    virtual ~TESObjectCONT_View();
};

// Empty destructor for a class inheriting from multiple base classes.
// @fnv 0x00516240
// src: XBOX_RETAIL_PDB 0x8233d828
// pdb: TESObjectCONT::~TESObjectCONT | TESObjectCONT.obj | debug, object-file run extension, low
TESObjectCONT_View::~TESObjectCONT_View()
{}
