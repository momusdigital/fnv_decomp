// fallout_shared/tesobjectanio.cpp: TESObjectANIO (6 functions)

#include "tesobjectanio_decls.h"
#include "../../include/TESIdleForm.h"

// @fnv 0x00511a90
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

struct TESObjectANIO_View3 : public TESForm, public B2_4fe // src: XBOX_RETAIL_PDB 0x823388c0 (old: FUN_00511950)
{
    int pAnim;
    TESObjectANIO_View3();
    virtual ~TESObjectANIO_View3();
};

// Sets the form type to 0x4d and initializes pAnim to 0.
// @fnv 0x00511950
// src: XBOX_RETAIL_PDB 0x823388c0
// pdb: TESObjectANIO::TESObjectANIO | TESObjectANIO.obj | retail, call graph, high
TESObjectANIO_View3::TESObjectANIO_View3()
{
    ((SFTX*)this)->SetFormType(0x4d);
    pAnim = 0;
}

void operator delete(void*);

struct TESObjectANIO_View // src: XBOX_RETAIL_PDB 0x82338d18 (old: FUN_005119e0_obj)
{
    void TESObjectANIO_Destructor();
    void* Destroy(unsigned int flags);
};

// Calls TESObjectANIO_Destructor, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x005119e0
// pdb: TESObjectANIO::`scalar deleting destructor' | TESObjectANIO.obj | retail, vtable slot, high
void* TESObjectANIO_View::Destroy(unsigned int flags)
{
    TESObjectANIO_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct TESForm_View70 // src: XBOX_RETAIL_PDB 0x822cbdd8 (old: FUN_004855a0)
{
    void __thiscall M();
};
struct TESForm_View71 // src: XBOX_RETAIL_PDB 0x822cbea8 (old: FUN_00485680)
{
    void __thiscall M();
};
struct TESModelTextureSwap_View7 // src: XBOX_RETAIL_PDB 0x822d1968 (old: S_0048a520)
{
    void __thiscall ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESForm_View126 // src: XBOX_DEBUG_PDB 0x824a09f0 (old: _ref_0084e3a0_t)
{
    unsigned int __thiscall _ref_0084e3a0();
};
unsigned int __cdecl _FUN_00485910(unsigned int, unsigned int);

struct TESObjectANIO_View4 // src: XBOX_RETAIL_PDB 0x82338bb0 (old: FUN_00511d10_shell)
{
    void __thiscall TESObjectANIO_Save();
};

// @fnv 0x00511d10
// src: XBOX_PDB 0x00511d10
// pdb: TESObjectANIO::Save | TESObjectANIO.obj | retail, upstream name already matches, high
// pdb locals: iid
void __thiscall TESObjectANIO_View4::TESObjectANIO_Save()
{
    ((TESForm_View70*)this)->M();
    ((TESModelTextureSwap_View7*)((char*)this + 0x18))->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    if (((int*)this)[0x38 / 4])
    {
        unsigned int iid = ((TESForm_View126*)(((int*)this)[0x38 / 4]))->_ref_0084e3a0();
        _FUN_00485910(0x41544144, iid);
    }
    ((TESForm_View71*)this)->M();
}

class TESForm_View20 // src: XBOX_RETAIL_PDB 0x822cd648 (old: B511A10Form)
{
  public:
    virtual ~TESForm_View20();

    unsigned char m_cFormType;
    unsigned int m_iFormFlags;
    unsigned int m_iFormID;
    void* m_pkSourceFile;
    void* m_pkNextSourceFile;
};

class TESModelTextureSwap_View // src: XBOX_RETAIL_PDB 0x822d2340 (old: B511A10TextureSwap)
{
  public:
    virtual ~TESModelTextureSwap_View();

    const char* m_pcModel;
    unsigned short m_usLength;
    unsigned short m_usMaxLength;
    float m_fBound;
    void* m_pkTextures;
    unsigned int m_uiValue1;
    void* m_pkSwapItem;
    void* m_pkSwapNext;
};

class TESObjectANIO_View2 : public TESForm_View20, public TESModelTextureSwap_View // src: XBOX_DEBUG_PDB 0x82672428 (old: FUN_00511a10_cls)
{
  public:
    virtual ~TESObjectANIO_View2();
    void ClearData();
};

// @fnv 0x00511a10
// src: XBOX_DEBUG_PDB 0x82672428
// pdb: TESObjectANIO::~TESObjectANIO | TESObjectANIO.obj | debug, object-file gap fill, medium
TESObjectANIO_View2::~TESObjectANIO_View2()
{
    ClearData();
}
