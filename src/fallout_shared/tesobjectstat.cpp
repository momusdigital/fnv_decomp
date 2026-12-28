// fallout_shared/tesobjectstat.cpp: TESObjectSTAT, TESGlobal, Standin, StatCopy (9 functions)

#include "tesobjectstat_load.h"
#include "../../include/TESGlobal.h"
#include "../../include/TESObjectSTAT.h"
#include "../../include/TESSound.h"

// Initializes a TESGlobal: sets cType to 's', fValue to 0.0f, and the form type to 6.
// @fnv 0x005a6320
// src: XBOX_RETAIL_PDB 0x005a6320
// pdb: TESGlobal::TESGlobal | TESGlobal.obj | retail, upstream name already matches, high
TESGlobal::TESGlobal()
{
    cType = 's';
    fValue = 0.0f;
    SetFormType((ENUM_FORM_ID)6);
}

// Sets the form type to 0x20, initializes a byte field to 0xFF and a second field to 0.
// @fnv 0x0051b140
// src: XBOX_RETAIL_PDB 0x0051b140
// pdb: TESObjectSTAT::TESObjectSTAT | TESObjectSTAT.obj | retail, upstream name already matches, high
TESObjectSTAT::TESObjectSTAT()
{
    SetFormType((ENUM_FORM_ID)0x20);
    cPassThroughSoundIndex = (char)0xFF;
    pRandomSound = 0;
}

// @fnv 0x0051b280
// src: XBOX_RETAIL_PDB 0x0051b280
// pdb: TESObjectSTAT::Load | TESObjectSTAT.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: chunkid, formid, pMessage, isize, pdata, temp, itempint
bool TESObjectSTAT::Load(TESFile* apFile)
{
    unsigned char ucFormType = apFile->GetTESForm();
    LoadRecordHeader(apFile);
    unsigned int uiChunkID;
    while ((uiChunkID = apFile->GetChunkID()) != 0)
    {
        switch ((int)uiChunkID)
        {
        case 0x44494445: {
            char* editorID = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(editorID, 512);
            SetEditorID_AtRuntime(editorID);
            break;
        }
        case 0x444e424f:
            readOBNDSubRecord(apFile);
            break;
        case 0x4c444f4d:
        case 0x54444f4d:
        case 0x44444f4d:
        case 0x44534f4d:
            TESModel::LoadModelData(this, apFile);
            break;
        case 0x53444f4d: {
            void* pChunkData;
            {
                unsigned int uiChunkSize = apFile->GetChunkSize();
                pChunkData = _alloca(uiChunkSize);
                apFile->GetChunkData(pChunkData, uiChunkSize);
                UnpackTextureSwapChunkData(pChunkData, uiChunkSize, ((TESFileFormVersion*)apFile)->GetFormVersion());
            }
            break;
        }
        case 0x53555242: {
            unsigned int soundIndex = 0;
            apFile->GetChunkData(&soundIndex);
            cPassThroughSoundIndex = (char)(soundIndex > 10 ? 255 : soundIndex);
            break;
        }
        case 0x4d414e52: {
            unsigned int sound = 0;
            apFile->GetChunkData(&sound);
            pRandomSound = (TESSound*)sound;
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

void _Deallocate(void*);
struct Standin
{
    void TESObjectSTAT_View();
    void* DestroyIfFlagged(unsigned int);
};
// Calls TESObjectSTAT_View, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0051b1d0
// pdb: TESObjectSTAT::`scalar deleting destructor' | TESObjectSTAT.obj | retail, vtable slot, high
void* Standin::DestroyIfFlagged(unsigned int flags)
{
    TESObjectSTAT_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct StartForm_Class
{
    void M();
    void BeginFormRecord();
};
struct CloseForm_Class
{
    void M();
    void FinishFormRecord();
};
struct TESModelTextureSwap_View
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
void __cdecl TESForm_AddChunk_3(unsigned int, unsigned char);
void __cdecl AddChunk_00485910(unsigned int, unsigned int);

struct Save_Class : public StartForm_Class
{
    void TESObjectSTAT_SaveAlt();
};

// @fnv 0x0051b4b0
// src: XBOX_RETAIL_PDB 0x0051b4b0
// pdb: TESObjectSTAT::Save | TESObjectSTAT.obj | retail, vtable slot, high
// pdb locals: itempint
void Save_Class::TESObjectSTAT_SaveAlt()
{
    ((StartForm_Class*)this)->M();
    ((TESModelTextureSwap_View*)((char*)this + 0x30))->ProcessAndFreeData(0x4C444F4D, 0x54444F4D, 0x53444F4D);
    TESForm_AddChunk_3(0x53555242, *(unsigned char*)((char*)this + 0x50));
    if (*(unsigned int*)((char*)this + 0x54))
    {
        unsigned int id = ((TESForm*)(*(unsigned int*)((char*)this + 0x54)))->GetFormID();
        AddChunk_00485910(0x4D414E52, id);
    }
    ((CloseForm_Class*)this)->M();
}

struct Compare_Class
{
    bool TESForm_CompareAllComponents(TESForm*);
    bool TESObjectSTAT_Compare(TESForm* apCompare);
    char m_cType;
    TESSound* m_pSoundForm;
};
// Casts form to TESObjectSTAT and returns true if it is null, passes CompareAllComponents, or differs in the byte at 0x50 or the TESSound pointer at 0x54.
// @fnv 0x0051b650
// src: XBOX_RETAIL_PDB 0x0051b650
// pdb: TESObjectSTAT::Compare | TESObjectSTAT.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool Compare_Class::TESObjectSTAT_Compare(TESForm* apCompare)
{
    TESObjectSTAT* other = dynamic_cast<TESObjectSTAT*>(apCompare);
    if (!other)
        return true;
    if (TESForm_CompareAllComponents(other))
        return true;
    if (*(char*)((char*)this + 0x50) != *(char*)((char*)other + 0x50))
        return true;
    if (*(TESSound**)((char*)this + 0x54) != *(TESSound**)((char*)other + 0x54))
        return true;
    return false;
}

extern char str_MASTERFILECouldNotFindLoopingRandom[];

void __cdecl _FNV_Warning(char*, unsigned int, char*, unsigned int);

struct TESObjectSTAT_shell : public TESForm
{
    void TESObjectSTAT_InitItem();
    void TESModelTextureSwap_InitItem(TESForm*);
};

// @fnv 0x0051b530
// src: XBOX_RETAIL_PDB 0x0051b530
// pdb: TESObjectSTAT::InitItem | TESObjectSTAT.obj | retail, string-set bridge, high
// pdb locals: itempint
void TESObjectSTAT_shell::TESObjectSTAT_InitItem()
{
    unsigned int itempint;

    if (IsFormInitialized())
        return;

    reinterpret_cast<TESObjectSTAT_shell*>(reinterpret_cast<unsigned char*>(this) + 0x30)->TESModelTextureSwap_InitItem(this);

    itempint =
        reinterpret_cast<unsigned int>(*reinterpret_cast<TESSound**>(reinterpret_cast<unsigned char*>(this) + 0x54));

    if (itempint)
    {
        TESForm::RemapFormIDForFile(itempint, GetFile(-1));

        reinterpret_cast<TESSound**>(reinterpret_cast<unsigned char*>(this) + 0x54)[0] =
            dynamic_cast<TESSound*>(GetFormByID(itempint));

        if (!reinterpret_cast<TESSound**>(reinterpret_cast<unsigned char*>(this) + 0x54)[0])
        {
            _FNV_Warning(str_MASTERFILECouldNotFindLoopingRandom, itempint, GetName(), GetFormID());
        }
    }

    SetInitializationState(true);
}

struct ObjectFormBase
{
    virtual ~ObjectFormBase();
    unsigned int unk04, unk08, unk0c, unk10, unk14, unk18;
    unsigned int unk1c, unk20, unk24, unk28, unk2c;
};
struct ModelTextureBase
{
    virtual ~ModelTextureBase();
};
struct TESObjectSTAT_View : ObjectFormBase, ModelTextureBase
{
    virtual ~TESObjectSTAT_View();
    void DoIdle_Class();
};
// @fnv 0x0051b200
// src: XBOX_RETAIL_PDB 0x0051b200
// pdb: TESObjectSTAT::~TESObjectSTAT | TESObjectSTAT.obj | retail, object-file run extension, high
TESObjectSTAT_View::~TESObjectSTAT_View()
{
    DoIdle_Class();
}

struct Copy_Class_005e78f0
{
    void TESForm_CopyAllComponents(TESForm* apForm);
};

struct StatCopy : public TESObjectSTAT
{
    void __thiscall TESObjectSTAT_Copy(TESForm* apCopy);
};

// @fnv 0x0051b5f0
// src: XBOX_RETAIL_PDB 0x0051b5f0
// pdb: TESObjectSTAT::Copy | TESObjectSTAT.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: pcopy
void __thiscall StatCopy::TESObjectSTAT_Copy(TESForm* apCopy)
{
    TESObjectSTAT* pcopy = dynamic_cast<TESObjectSTAT*>(apCopy);
    if (!pcopy)
    {
        return;
    }
    this->pRandomSound = pcopy->pRandomSound;
    ((Copy_Class_005e78f0*)this)->TESForm_CopyAllComponents(pcopy);
    this->cPassThroughSoundIndex = pcopy->cPassThroughSoundIndex;
}
