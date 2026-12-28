// fallout_shared/tesobjectanio.cpp: TESObjectANIO (6 functions)

#include "tesobjectanio_decls.h"
#include "../../include/TESIdleForm.h"

// @fnv 0x00511a90
// src: XBOX_RETAIL_PDB 0x00511a90
// pdb: TESObjectANIO::InitItem | TESObjectANIO.obj | retail, upstream name already matches, high
// pdb locals: itempint
void TESObjectANIO::InitItem()
{
    if (IsFormInitialized())
        return;
    ((TESModelTextureSwap*)((char*)this + 0x18))->InitItem(this);
    if (pIdleAnim)
    {
        unsigned int formID = (unsigned int)pIdleAnim;
        TESForm::RemapFormIDForFile(formID, GetFile(-1));
        pIdleAnim = dynamic_cast<TESIdleForm*>(TESForm::GetFormByID(formID));
    }
    SetInitializationState(true);
}

// @fnv 0x00511b20
// src: XBOX_RETAIL_PDB 0x00511b20
// pdb: TESObjectANIO::Load | TESObjectANIO.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: echunkid, formid, pMessage, isize, pdata, itempint
bool TESObjectANIO::LoadForm(TESFile* apFile)  // TESForm vslot 8
{
    unsigned char formType = apFile->GetTESForm();
    if (formType != 0x4d)
        return false;
    LoadRecordHeader(apFile);
    int chunk;
    while (chunk = apFile->GetChunkID())
    {
        switch (chunk)
        {
        case 0x44494445: {
            char* editorID = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(editorID, 0x200);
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
            unsigned int size = apFile->GetChunkSize();
            void* textureData = _alloca(size);
            apFile->GetChunkData(textureData, size);
            UnpackTextureSwapChunkData(textureData, size, apFile->GetFormVersion());
            break;
        }
        case 0x41544144: {
            unsigned int formID = 0;
            apFile->GetChunkData(&formID);
            pIdleAnim = (TESIdleForm*)formID;
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

struct SFTX
{
    void SetFormType(int);
};
struct B2_4fe
{
    B2_4fe();
    virtual ~B2_4fe();
    unsigned char pad[0x1c];
};

struct TESObjectANIO_View : public TESForm, public B2_4fe
{
    int pAnim;
    TESObjectANIO_View();
    virtual ~TESObjectANIO_View();
};

// Sets the form type to 0x4d and initializes pAnim to 0.
// @fnv 0x00511950
// src: XBOX_RETAIL_PDB 0x00511950
// pdb: TESObjectANIO::TESObjectANIO | TESObjectANIO.obj | retail, call graph, high
TESObjectANIO_View::TESObjectANIO_View()
{
    ((SFTX*)this)->SetFormType(0x4d);
    pAnim = 0;
}

void operator delete(void*);

struct Destroy_Class
{
    void TESObjectANIO_Destruct();
    void* Destroy(unsigned int flags);
};

// Calls TESObjectANIO_Destruct, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x005119e0
// pdb: TESObjectANIO::`scalar deleting destructor' | TESObjectANIO.obj | retail, vtable slot, high
void* Destroy_Class::Destroy(unsigned int flags)
{
    TESObjectANIO_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct StartForm_Class
{
    void __thiscall M();
};
struct CloseForm_Class
{
    void __thiscall M();
};
struct TESModelTextureSwap_View
{
    void __thiscall ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct GetFormID_ref_t
{
    unsigned int __thiscall GetFormID_0084e3a0();
};
unsigned int __cdecl AddChunk(unsigned int, unsigned int);

struct Save_Class
{
    void __thiscall TESObjectANIO_Save();
};

// @fnv 0x00511d10
// src: XBOX_RETAIL_PDB 0x00511d10
// pdb: TESObjectANIO::Save | TESObjectANIO.obj | retail, upstream name already matches, high
// pdb locals: iid
void __thiscall Save_Class::TESObjectANIO_Save()
{
    ((StartForm_Class*)this)->M();
    ((TESModelTextureSwap_View*)((char*)this + 0x18))->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    if (((int*)this)[0x38 / 4])
    {
        unsigned int iid = ((GetFormID_ref_t*)(((int*)this)[0x38 / 4]))->GetFormID_0084e3a0();
        AddChunk(0x41544144, iid);
    }
    ((CloseForm_Class*)this)->M();
}

class B511A10Form
{
  public:
    virtual ~B511A10Form();

    unsigned char m_cFormType;
    unsigned int m_iFormFlags;
    unsigned int m_iFormID;
    void* m_pkSourceFile;
    void* m_pkNextSourceFile;
};

class B511A10TextureSwap
{
  public:
    virtual ~B511A10TextureSwap();

    const char* m_pcModel;
    unsigned short m_usLength;
    unsigned short m_usMaxLength;
    float m_fBound;
    void* m_pkTextures;
    unsigned int m_uiValue1;
    void* m_pkSwapItem;
    void* m_pkSwapNext;
};

class TESObjectANIO_Class : public B511A10Form, public B511A10TextureSwap
{
  public:
    virtual ~TESObjectANIO_Class();
    void ClearData();
};

// @fnv 0x00511a10
// src: XBOX_DEBUG_PDB 0x00511a10
// pdb: TESObjectANIO::~TESObjectANIO | TESObjectANIO.obj | debug, object-file gap fill, medium
TESObjectANIO_Class::~TESObjectANIO_Class()
{
    ClearData();
}
