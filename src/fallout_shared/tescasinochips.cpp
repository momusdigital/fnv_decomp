#include "../../include/TESTexture.h"
// fallout_shared/tescasinochips.cpp: TESCasinoChips, TESCasino, IntFieldContainer, CasinoAccess and more (24 functions)

#include "tescasinochips_packet.h"
#include "../../include/GO.h"
#include "../../include/EndianConvertibleData.h"
#include <malloc.h>

// Constructor: sets the form type to ENUM_FORM_ID_CHIP_ID and clears the object's data.
// @fnv 0x00503bd0
// src: XBOX_RETAIL_PDB 0x00503bd0
// pdb: TESCasinoChips::TESCasinoChips | TESCasinoChips.obj | retail, upstream name already matches, high
TESCasinoChips::TESCasinoChips()
{
    SetFormType(ENUM_FORM_ID_CHIP_ID);
    ClearData();
}

// @fnv 0x00503e70
// src: XBOX_DEBUG_PDB 0x00503e70
// pdb: TESCasinoChips::ClearData | TESCasinoChips.obj | debug, upstream name already matches, high
void TESCasinoChips::ClearData()
{
    cDesc.Set(0, 0);
}

// If the form is not already initialized, initializes the destructible object, model texture swap and pickup/putdown sounds components, then marks it initialized.
// @fnv 0x00503e90
// src: XBOX_RETAIL_PDB 0x00503e90
// pdb: TESCasinoChips::InitItem | TESCasinoChips.obj | retail, upstream name already matches, high
void TESCasinoChips::InitItem()
{
    if (static_cast<TESFormInitFlag*>(static_cast<TESForm*>(this))->IsFormInitialized())
        return;
    BGSDestructibleObjectForm::InitItem(this);
    TESModelTextureSwap::InitItem(this);
    BGSPickupPutdownSounds::InitItem(this);
    SetInitializationState(true);
}

// Reads a TESFile record: checks form type 108, loads the record header, then dispatches chunk handlers until no more chunks, returning true.
// @fnv 0x00503ef0
// src: XBOX_RETAIL_PDB 0x00503ef0
// pdb: TESCasinoChips::Load | TESCasinoChips.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: chunkid, formid, pMessage, isize, pdata, itempint, ptemp
bool TESCasinoChips::LoadForm(TESFile* apFile)
{
    unsigned char type = apFile->GetTESForm();
    if (type != 108)
        return false;
    LoadRecordHeader(apFile);
    SetInitializationState(false);
    int chunk;
    while (chunk = apFile->GetChunkID())
    {
        switch (chunk)
        {
        case 0x44494445: {
            char* b = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(b, 512);
            SetEditorID_AtRuntime(b);
            break;
        }
        case 0x444e424f:
            readOBNDSubRecord(apFile);
            break;
        case 0x4c4c5546:
            TESFullNameLoader::LoadFullNameChunk(this, apFile);
            break;
        case 0x44444f4d:
        case 0x44534f4d:
        case 0x4c444f4d:
        case 0x54444f4d:
            TESModel::LoadModelData(this, apFile);
            break;
        case 0x53444f4d: {
            char* swapBuffer;
            {
                unsigned int size = apFile->GetChunkSize();
                swapBuffer = (char*)_alloca(size);
                apFile->GetChunkData(swapBuffer, size);
                UnpackTextureSwapChunkData(swapBuffer, size, static_cast<TESFileFormVersion*>(apFile)->GetFormVersion());
            }
            break;
        }
        case 0x4e4f4349:
            TESTextureLoader::ReadTextureData(static_cast<TESIcon*>(this), apFile);
            break;
        case 0x4f43494d:
            BGSMessageIcon::LoadMessageIconChunk(this, apFile);
            break;
        case 0x44545344:
        case 0x54534544:
            BGSDestructibleObjectForm::LoadDestructibleData(this, apFile);
            break;
        case 0x4d414e59: {
            unsigned int id = 0;
            apFile->GetChunkData(&id);
            SetPickupSound((TESSound*)id);
            break;
        }
        case 0x4d414e5a: {
            unsigned int id = 0;
            apFile->GetChunkData(&id);
            SetPutdownSound((TESSound*)id);
            break;
        }
        case 0x4d414e4f: {
            char* b = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(b, 0);
            cDesc.Set(b, 0);
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

// @fnv 0x005048d0
// src: XBOX_RETAIL_PDB 0x005048d0
// pdb: TESCasino::Load | TESCasinoChips.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: chunkid, m_index1, data_index, t_index2, s_index, formid, t_index1, pMessage, pmessage
bool TESCasino::LoadForm(TESFile* apFile)
{
    unsigned char type = apFile->GetTESForm();
    if (type != 109)
        return false;
    LoadRecordHeader(apFile);
    SetInitializationState(false);
    int unused2 = 0;
    int model = 7;
    int icon2 = 0;
    int chunk = 0;
    int unused1 = 0;
    int icon;
    while (icon = apFile->GetChunkID())
    {
        switch (icon)
        {
        case 0x44494445: {
            char* b = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(b, 512);
            SetEditorID_AtRuntime(b);
            break;
        }
        case 0x444e424f:
            readOBNDSubRecord(apFile);
            break;
        case 0x4c4c5546:
            TESFullNameLoader::LoadFullNameChunk(this, apFile);
            break;
        case 0x4c444f4d: {
            char* b = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(b, 0);
            modelArrayList[unused2].SetModelFilePath(b);
            TESModel::LoadTextureSwapData(&modelArrayList[unused2], apFile);
            ++unused2;
            break;
        }
        case 0x32444f4d: {
            char* b = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(b, 0);
            modelArrayList[7].SetModelFilePath(b);
            TESModel::LoadTextureSwapData(&modelArrayList[7], apFile);
            break;
        }
        case 0x33444f4d: {
            char* b = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(b, 0);
            modelArrayList[8].SetModelFilePath(b);
            TESModel::LoadTextureSwapData(&modelArrayList[8], apFile);
            break;
        }
        case 0x34444f4d: {
            char* b = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(b, 0);
            modelArrayList[9].SetModelFilePath(b);
            TESModel::LoadTextureSwapData(&modelArrayList[9], apFile);
            break;
        }
        case 0x4e4f4349:
            TESTextureLoader::ReadTextureData(&textureArrayList[icon2], apFile);
            ++icon2;
            break;
        case 0x324f4349:
            TESTextureLoader::ReadTextureData(&textureArrayList[model], apFile);
            ++model;
            break;
        case 0x41544144:
            reinterpret_cast<BGSImpactData*>(this)->ReadTypedData(apFile, &data, 56);
            if (apFile->IsEndianConversionRequired())
                data.Endian();
            break;
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

struct TESCasino_Class : public TESForm, public TESFullName
{
    TESModelTextureSwap unk24[10];
    TESTexture unk164[11];

    TESCasino_Class();
    virtual ~TESCasino_Class();
};

// Initializes the form by setting its form type to 0x6d.
// @fnv 0x00504480
// src: XBOX_RETAIL_PDB 0x00504480
// pdb: TESCasino::TESCasino | TESCasinoChips.obj | retail, call graph, high
TESCasino_Class::TESCasino_Class()
{
    SetFormType(static_cast<ENUM_FORM_ID>(0x6d));
}

struct TESCasino_InitItem_Class : public TESCasino
{
    void TESCasino_InitItem();
};

// @fnv 0x005046e0
// src: COMMUNITY 0x005046e0
void TESCasino_InitItem_Class::TESCasino_InitItem()
{
    TESForm::RemapFormIDForFile(*(unsigned int*)((char*)this + 0x214), GetFile(-1));
}

void __cdecl Deallocate(void*);

struct TESCasinoChips_shell
{
    void __thiscall TESCasinoChips_Destruct();
    void* __thiscall Destroy(unsigned int flags);
};

// Calls TESCasinoChips_Destruct, then frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00503d10
// pdb: TESCasinoChips::`scalar deleting destructor' | TESCasinoChips.obj | retail, vtable slot, high
void* __thiscall TESCasinoChips_shell::Destroy(unsigned int flags)
{
    TESCasinoChips_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void* __cdecl memset(void* dest, int value, size_t count);

struct ClearData_Class
{
    void __thiscall ClearFields();
};

// Zeroes 0x38 bytes starting at offset 0x1e8 of this object via memset.
// @fnv 0x00504620
// src: XBOX_DEBUG_PDB 0x00504620
// pdb: TESCasino::ClearData | TESCasinoChips.obj | debug, object-file gap fill, medium
void __thiscall ClearData_Class::ClearFields()
{
    memset(this + 0x1e8, 0, 0x38);
}

struct TESCasino_GetModel_Class
{
    void* __thiscall TESCasino_GetModel(int index);
};

// @fnv 0x00504e00
// src: XBOX_PDB 0x00504e00
void* __thiscall TESCasino_GetModel_Class::TESCasino_GetModel(int index)
{
    return (void**)((char*)this + 0x24 + index * 32);
}

struct TESCasino_GetNthSlotReel_Class
{
    unsigned char _pad[0x164];
    unsigned char m_aiIndexedValues[0x200];
    unsigned char* __thiscall TESCasino_GetNthSlotReel(int idx);
};

// @fnv 0x00504e20
// src: COMMUNITY 0x00504e20
unsigned char* __thiscall TESCasino_GetNthSlotReel_Class::TESCasino_GetNthSlotReel(int aiIndex)
{
    return &m_aiIndexedValues[aiIndex * 0xc];
}

extern "C" TESForm* __cdecl GetFormByID(unsigned int);

struct GetQuest_Class
{
    unsigned int m_0218;
    TESForm* __thiscall TESCasino_GetQuest();
};

// @fnv 0x00504e40
// src: XBOX_DEBUG_PDB 0x00504e40
// pdb: TESCasino::GetQuest | TESCasinoChips.obj | debug, upstream name already matches, high
TESForm* __thiscall GetQuest_Class::TESCasino_GetQuest()
{
    return GetFormByID(*(unsigned int*)((char*)this + 0x218));
}

struct TESCasino_GetData_Class
{
    char* TESCasino_GetData();
};

// @fnv 0x00504e60
// src: XBOX_PDB 0x00504e60
char* TESCasino_GetData_Class::TESCasino_GetData()
{
    return reinterpret_cast<char*>(this) + 0x1E8;
}

void __cdecl _Deallocate(void*);
struct TESCasino_View
{
    void TESCasino_Destruct();
    void* DestroyIfFlagged(unsigned int);
};
// @fnv 0x00504540
// pdb: TESCasino::`scalar deleting destructor' | TESCasinoChips.obj | retail, vtable slot, high
void* TESCasino_View::DestroyIfFlagged(unsigned int flags)
{
    TESCasino_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_Copy {
struct TESCasino_ModelSrc
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual const char* GetModelFilePath();
};
struct TESCasino_ModelElem
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void SetModelFilePath(const char*);
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
};
struct FNStub
{
    const char* GetFullName();
};
struct FullNameEx
{
    void SetFullName(const char*);
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
};
struct Copy_Class_005e78f0
{
    void TESForm_CopyAllComponents(TESForm*);
};
struct TESCasino_GetModel_Class
{
    void* TESCasino_GetModel(int);
};
struct TESCasino_GetNthSlotReel_Class
{
    unsigned char* TESCasino_GetNthSlotReel(int);
};
struct GetQuest_Class
{
    TESForm* TESCasino_GetQuest();
};
struct TESCasino_GetData_Class
{
    char* TESCasino_GetData();
};
int __fastcall FNV_GetFormType(TESForm*);
// 0x004f15a0 stores its argument byte at +4 (the form type here); the same folded code is BSSoundHandle::SetAssumeSuccess.
struct SetFormType_FormTypeSetter
{
    void SetFormType(int);
};

struct TESCasino_Casino
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    TESCasino_ModelElem m_kModelTextureSwaps[10];
    FullNameEx m_kIconTextures[11];
    // Casino record at +0x1E8 is 0x38 bytes with its form ID at +0x30, matching EndianConvertibleData.
    EndianConvertibleData data;
    void CopyFromCasino(TESForm* apCopy);
};

// Copies model names, full names and data from a TESCasino into this object, then sets the form type.
// @fnv 0x00504cc0
// src: XBOX_RETAIL_PDB 0x00504cc0
// pdb: TESCasino::Copy | TESCasinoChips.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pCopy, i
void TESCasino_Casino::CopyFromCasino(TESForm* apCopy)
{
    TESCasino* pSourceCasino = dynamic_cast<TESCasino*>(apCopy);
    if (!pSourceCasino)
        return;
    ((Copy_Class_005e78f0*)this)->TESForm_CopyAllComponents(pSourceCasino);
    for (int i = 0; i < 10; i++)
    {
        m_kModelTextureSwaps[i].SetModelFilePath(
            ((TESCasino_ModelSrc*)((TESCasino_GetModel_Class*)pSourceCasino)->TESCasino_GetModel(i))->GetModelFilePath());
    }
    for (int i = 0; i < 11; i++)
    {
        m_kIconTextures[i].SetFullName(((FNStub*)((TESCasino_GetNthSlotReel_Class*)pSourceCasino)->TESCasino_GetNthSlotReel(i))->GetFullName());
    }
    if (((GetQuest_Class*)pSourceCasino)->TESCasino_GetQuest())
        data.uiChunkType = ((GetQuest_Class*)pSourceCasino)->TESCasino_GetQuest()->GetFormID();
    else
        data.uiChunkType = 0;
    data = *(EndianConvertibleData*)((TESCasino_GetData_Class*)pSourceCasino)->TESCasino_GetData();
    ((fnv_Copy::SetFormType_FormTypeSetter*)this)->SetFormType(fnv_Copy::FNV_GetFormType(pSourceCasino));
}
}  // namespace fnv_Copy

extern void* vftable_TESCasinoChips;

struct TESCasinoChips_View : public TESBoundObject,
                            public TESFullName,
                            public TESModelTextureSwap,
                            public TESIcon,
                            public BGSMessageIcon,
                            public TESValueForm,
                            public BGSDestructibleObjectForm,
                            public BGSPickupPutdownSounds
{
    BSStringT<char> m_kPrimaryString;

    ~TESCasinoChips_View();
};

// Destructor that calls TESCasinoChips::ClearData on this object to release its data.
// @fnv 0x00503d40
// src: XBOX_DEBUG_PDB 0x00503d40
// pdb: TESCasinoChips::~TESCasinoChips | TESCasinoChips.obj | debug, object-file gap fill, medium
TESCasinoChips_View::~TESCasinoChips_View()
{
    reinterpret_cast<TESCasinoChips*>(this)->TESCasinoChips::ClearData();
}

struct StartForm_Class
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

struct Save_Class
{
    void TESTexture_Save(unsigned int);
};

struct BGSMessageIcon_View
{
    void BGSMessageIcon_Save(unsigned int);
};

struct DoorPart68
{
    void BGSDestructibleObjectForm_Save();
};

struct BGSPickupPutdownSounds_holder
{
    void BGSPickupPutdownSounds_Save();
};

struct S7010
{
    unsigned int Length();
};

struct CloseForm_Class
{
    void M();
};

struct Save_Class_00504280
{
    void TESCasinoChips_Save();
};

void TESForm_AddChunkArray(unsigned int, void*, unsigned int);

// @fnv 0x00504280
// src: XBOX_RETAIL_PDB 0x00504280
// pdb: TESCasinoChips::Save | TESCasinoChips.obj | retail, upstream name already matches, high
void Save_Class_00504280::TESCasinoChips_Save()
{
    reinterpret_cast<struct StartForm_Class*>(this)->M();
    reinterpret_cast<DoorPart30*>(reinterpret_cast<char*>(this) + 0x30)->SaveName_00487010();
    reinterpret_cast<DoorPart3c*>(reinterpret_cast<char*>(this) + 0x3c)
        ->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    reinterpret_cast<Save_Class*>(reinterpret_cast<char*>(this) + 0x5c)->TESTexture_Save(0x4e4f4349);
    reinterpret_cast<BGSMessageIcon_View*>(reinterpret_cast<char*>(this) + 0x68)->BGSMessageIcon_Save(0x4f43494d);
    reinterpret_cast<DoorPart68*>(reinterpret_cast<char*>(this) + 0x80)->BGSDestructibleObjectForm_Save();
    reinterpret_cast<BGSPickupPutdownSounds_holder*>(reinterpret_cast<char*>(this) + 0x88)->BGSPickupPutdownSounds_Save();

    if (reinterpret_cast<S7010*>(reinterpret_cast<char*>(this) + 0x94)->Length())
    {
        TESForm_AddChunkArray(0x4d414e4f,
                     reinterpret_cast<void*>(
                         reinterpret_cast<const GO*>(reinterpret_cast<char*>(this) + 0x94)->operator unsigned int()),
                     reinterpret_cast<S7010*>(reinterpret_cast<char*>(this) + 0x94)->Length() + 1);
    }

    reinterpret_cast<struct CloseForm_Class*>(this)->M();
}

extern "C" void* __cdecl memset(void* destination, int value, size_t count);

struct InitializeData_Class
{
    struct Model
    {
        virtual void Init()
        {}
        char padding[28];
    };

    struct Texture
    {
        virtual void Init()
        {}
        char padding[8];
    };

    char base[0x24];
    Model m_kModelTextureSwaps[10];
    Texture m_kIconTextures[11];
    char data[0x38];

    void TESCasino_SetDefault();
};

// Zeroes the data block, then calls Init on all 10 Model entries and all 11 Texture entries.
// @fnv 0x00504640
// src: XBOX_RETAIL_PDB 0x00504640
// pdb: TESCasino::InitializeData | TESCasinoChips.obj | retail, vtable slot, high
// pdb locals: i
void InitializeData_Class::TESCasino_SetDefault()
{
    memset(this->data, 0, sizeof(this->data));

    int i;
    for (i = 0; i < 10; i++)
        this->m_kModelTextureSwaps[i].Init();

    {
        int i;
        for (i = 0; i < 11; i++)
            this->m_kIconTextures[i].Init();
    }
}

namespace fnv_Save {
struct StartForm_Class
{
    void M();
};

struct DoorPart30
{
    void SaveName_00487010();
};

struct SaveData_Class
{
    void TESForm___SaveData(int, int);
};

struct DoorPart3c
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};



struct Save_Class
{
    void TESTexture_Save(unsigned int);
};

struct CloseForm_Class
{
    void M();
};

bool TESForm_QEndianSwapOnSave_00401500();

struct Save_Class_00504710 : public TESCasino
{
    void TESCasino_Save();
};

// @fnv 0x00504710
// src: XBOX_RETAIL_PDB 0x00504710
// pdb: TESCasino::Save | TESCasinoChips.obj | retail, upstream name already matches, high
// pdb locals: i
void Save_Class_00504710::TESCasino_Save()
{
    reinterpret_cast<struct StartForm_Class*>(this)->M();
    reinterpret_cast<DoorPart30*>(reinterpret_cast<unsigned char*>(this) + 0x18)->SaveName_00487010();

    if (TESForm_QEndianSwapOnSave_00401500())
    {
        reinterpret_cast<EndianConvertibleData*>(reinterpret_cast<unsigned char*>(this) + 0x1E8)->Endian();
    }

    reinterpret_cast<SaveData_Class*>(this)->TESForm___SaveData(
        reinterpret_cast<int>(reinterpret_cast<EndianConvertibleData*>(reinterpret_cast<unsigned char*>(this) + 0x1E8)),
        0x38);

    if (TESForm_QEndianSwapOnSave_00401500())
    {
        reinterpret_cast<EndianConvertibleData*>(reinterpret_cast<unsigned char*>(this) + 0x1E8)->Endian();
    }

    {
        int i;
        for (i = 0; i < 8; ++i)
        {
            if (reinterpret_cast<TESTexture*>(reinterpret_cast<unsigned char*>(this) + 0x24 + i * 0x20)
                    ->GetTextureNameLength())
            {
                reinterpret_cast<DoorPart3c*>(reinterpret_cast<unsigned char*>(this) + 0x24 + i * 0x20)
                    ->ProcessAndFreeData(0x4C444F4D, 0x54444F4D, 0x53444F4D);
            }
        }
    }

    if (reinterpret_cast<TESTexture*>(reinterpret_cast<unsigned char*>(this) + 0x104)->GetTextureNameLength())
    {
        reinterpret_cast<DoorPart3c*>(reinterpret_cast<unsigned char*>(this) + 0x104)
            ->ProcessAndFreeData(0x32444F4D, 0x54444F4D, 0x53444F4D);
    }

    if (reinterpret_cast<TESTexture*>(reinterpret_cast<unsigned char*>(this) + 0x124)->GetTextureNameLength())
    {
        reinterpret_cast<DoorPart3c*>(reinterpret_cast<unsigned char*>(this) + 0x124)
            ->ProcessAndFreeData(0x33444F4D, 0x54444F4D, 0x53444F4D);
    }

    if (reinterpret_cast<TESTexture*>(reinterpret_cast<unsigned char*>(this) + 0x144)->GetTextureNameLength())
    {
        reinterpret_cast<DoorPart3c*>(reinterpret_cast<unsigned char*>(this) + 0x144)
            ->ProcessAndFreeData(0x34444F4D, 0x54444F4D, 0x53444F4D);
    }

    {
        int i;
        for (i = 0; i < 7; ++i)
        {
            reinterpret_cast<Save_Class*>(reinterpret_cast<unsigned char*>(this) + 0x164 + i * 0x0C)
                ->TESTexture_Save(0x4E4F4349);
        }
    }

    {
        int i;
        for (i = 7; i < 0x0B; ++i)
        {
            reinterpret_cast<Save_Class*>(reinterpret_cast<unsigned char*>(this) + 0x164 + i * 0x0C)
                ->TESTexture_Save(0x324F4349);
        }
    }

    reinterpret_cast<struct CloseForm_Class*>(this)->M();
}
}  // namespace fnv_Save

struct Copy_Class : public TESCasinoChips
{
    void CopyBoundObject(TESForm* pkForm);
    unsigned int GetChipsFormType();
    void SetChipsFormType(unsigned int eType);
    void CopyFromChipsForm(TESForm* apCopy);
};

// @fnv 0x00504340
// src: XBOX_RETAIL_PDB 0x00504340
// pdb: TESCasinoChips::Copy | TESCasinoChips.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pCopy
void Copy_Class::CopyFromChipsForm(TESForm* apCopy)
{
    TESCasinoChips* pkChips = dynamic_cast<TESCasinoChips*>(apCopy);
    if (!pkChips)
        return;
    CopyBoundObject(pkChips);
    SetChipsFormType(static_cast<Copy_Class*>(pkChips)->GetChipsFormType());
    cDesc.Set(pkChips->cDesc.String(), 0);
}

struct EndianFlag
{
    bool b;
};

void __cdecl SwapDword(int*, EndianFlag = EndianFlag());

struct IntFieldContainer
{
    int unk00;
    int unk04;
    int unk08;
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

    void SwapAllFields();
};

// Byte-swaps each of the 13 int fields from unk00 through unk30 by calling SwapDword on each.
// @fnv 0x004faaa0
// pdb: CASINO_DATA::Endian | TESCasinoChips.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BGSExplosionData::Endian
void IntFieldContainer::SwapAllFields()
{
    SwapDword(&unk00);
    SwapDword(&unk04);
    SwapDword(&unk08);
    SwapDword(&unk0c);
    SwapDword(&unk10);
    SwapDword(&unk14);
    SwapDword(&unk18);
    SwapDword(&unk1c);
    SwapDword(&unk20);
    SwapDword(&unk24);
    SwapDword(&unk28);
    SwapDword(&unk2c);
    SwapDword(&unk30);
}

// Structural layout informed by a prior contributor's unverified October 22, 2026 attempt.
// This destructor reconstruction and exact-match check are independently verified.
struct TESCasino_Primary
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    unsigned int a04, a08, a0c, a10, a14;
    void TESForm_View();
    ~TESCasino_Primary()
    {
        TESForm_View();
    }
};
struct TESCasino_Secondary
{
    virtual void v00();
    unsigned int b04;
    void BSStringT_Thunk();
    ~TESCasino_Secondary()
    {
        BSStringT_Thunk();
    }
};
struct TESCasino_Elem32
{
    int a0, a4, a8, ac, a10, a14, a18, a1c;
    void TESModelTextureSwap_View();
    ~TESCasino_Elem32()
    {
        TESModelTextureSwap_View();
    }
};
struct TESCasino_Elem12
{
    int a0, a4, a8;
    void TESTexture_View();
    ~TESCasino_Elem12()
    {
        TESTexture_View();
    }
};
struct TESCasino_Class_00504570 : TESCasino_Primary, TESCasino_Secondary
{
    unsigned int unk20;
    TESCasino_Elem32 models[10];
    TESCasino_Elem12 textures[11];
    void ClearFields();
    ~TESCasino_Class_00504570();
};
// @fnv 0x00504570
// src: XBOX_DEBUG_PDB 0x00504570
// pdb: TESCasino::~TESCasino | TESCasinoChips.obj | debug, object-file gap fill, medium
TESCasino_Class_00504570::~TESCasino_Class_00504570()
{
    ClearFields();
}

#include <string.h>
int BSstrcmp(const char*, const char*);
struct TextureAccess : TESTexture
{
    const char* TESModel_GetModel();
};
struct CasinoAccess : TESCasino
{
    TESTexture* TESCasino_GetNthSlotReel(int);
    TESModelTextureSwap* TESCasino_GetModel(int);
    TESForm* TESCasino_GetQuest();
    void* TESCasino_GetData();
    bool TESForm_CompareAllComponents(TESForm*);
    bool TESCasino_Compare(TESForm* apCompare);
};
// Returns true when the cast fails or any subsequent comparison check returns nonzero.
// @fnv 0x00504e80
// src: XBOX_RETAIL_PDB 0x00504e80
// pdb: TESCasino::Compare | TESCasinoChips.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp, i
bool CasinoAccess::TESCasino_Compare(TESForm* apCompare)
{
    TESCasino* other = dynamic_cast<TESCasino*>(apCompare);
    if (!other)
        return true;
    if (TESForm_CompareAllComponents(other))
        return true;
    for (int i = 0; i < 11; i++)
    {
        if (BSstrcmp(reinterpret_cast<TextureAccess*>(&textureArrayList[i])->TESModel_GetModel(),
                         reinterpret_cast<TextureAccess*>(reinterpret_cast<CasinoAccess*>(other)->TESCasino_GetNthSlotReel(i))
                             ->TESModel_GetModel()))
            return true;
    }
    for (int j = 0; j < 10; j++)
    {
        if (BSstrcmp(modelArrayList[j].GetModelFilePath(),
                         reinterpret_cast<CasinoAccess*>(other)->TESCasino_GetModel(j)->GetModelFilePath()))
            return true;
    }
    if (GetFormByID(data.uiChunkType) != reinterpret_cast<CasinoAccess*>(other)->TESCasino_GetQuest())
        return true;
    if (memcmp(&data, reinterpret_cast<CasinoAccess*>(other)->TESCasino_GetData(), 0x38))
        return true;
    return false;
}

struct CasinoChipFormCompareCall
{
    bool TESForm_CompareAllComponents(::TESForm*);
};
struct CasinoChipStringCompareCall
{
    int CompareString(const ::BSStringT<char>*, bool);
};

struct CasinoChipCompareView : public ::TESCasinoChips
{
    bool TESCasinoChips_Compare(::TESForm* apCompare);
};

// @fnv 0x005043b0
// src: XBOX_RETAIL_PDB 0x005043b0
// pdb: TESCasinoChips::Compare | TESCasinoChips.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool CasinoChipCompareView::TESCasinoChips_Compare(::TESForm* apCompare)
{
    ::TESCasinoChips* chip = dynamic_cast< ::TESCasinoChips*>(apCompare);
    if (!chip)
        return true;
    if (reinterpret_cast<CasinoChipFormCompareCall*>(this)->TESForm_CompareAllComponents(chip))
        return true;
    if (reinterpret_cast<CasinoChipStringCompareCall*>(&cDesc)->CompareString(&chip->cDesc, true))
        return true;
    return false;
}
