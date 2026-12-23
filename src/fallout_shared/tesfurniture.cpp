// fallout_shared/tesfurniture.cpp: TESFurniture, TESObjectACTI (21 functions)

#include "tesfurniture_tesfurniture.h"
#include "../../include/FurnitureMark.h"

// @fnv 0x00508f70
// pdb: TESFurniture::InitializeData | TESFurniture.obj | debug, object-file gap fill, medium
void TESFurniture::ResetFormData()
{
    m_iMarkerCount = 0;
    TESObjectACTI::ResetFormData();
}

// Skips initialization if the form is already initialized; otherwise initializes the destructible object form, then calls two further setup steps.
// @fnv 0x00508f90
// pdb: TESFurniture::InitItem | TESFurniture.obj | retail, upstream name already matches, high
void TESFurniture::InitItem()
{
    if (static_cast<TESFormInitFlag*>(static_cast<TESForm*>(this))->IsFormInitialized())
        return;
    BGSDestructibleObjectForm::InitItem(this);
    InitializeMarkerFlags();
    SetInitializationState(true);
}

// @fnv 0x005093f0
bool TESFurniture::GetCanSitOn()
{
    if (m_iMarkerCount & 0x40000000)
        return true;
    else
        return false;
}

// @fnv 0x00509420
bool TESFurniture::GetCanSleepOn()
{
    if (m_iMarkerCount & 0x80000000)
        return true;
    else
        return false;
}

// Returns true if the marker bit for aiMarker (below 0x20) is set in the marker mask.
// @fnv 0x00509450
// pdb: TESFurniture::GetMarkerCount | TESFurniture.obj | debug, object-file run extension, low
// pdb params: ap3D
// pdb locals: icount, pmarkdata
bool TESFurniture::IsMarkerEnabled(unsigned int aiMarker)
{
    bool bEnabled = false;
    if (aiMarker < 0x20)
    {
        unsigned int iMask = 1 << aiMarker;
        if (m_iMarkerCount & iMask)
            bEnabled = true;
    }
    return bEnabled;
}

// @fnv 0x005094f0
bool TESFurniture::IsFurnitureSleepMarker(unsigned int auMarker)
{
    bool bSleep = false;
    if (auMarker < 10)
        bSleep = true;
    return bSleep;
}

// Returns true when auMarker is between 10 and 20 inclusive or equals 26, otherwise false.
// @fnv 0x00509510
bool TESFurniture::IsFurnitureSitMarker(unsigned int auMarker)
{
    bool bSit = false;
    if (auMarker >= 10 && auMarker <= 20 || auMarker == 26)
        bSit = true;
    return bSit;
}

// @fnv 0x00508fd0
// pdb: TESFurniture::Load | TESFurniture.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: chunkid, pMessage, isize, pdata, tempint
bool TESFurniture::Load(TESFile* apFile)
{
    CHUNK_ID chunk;
    LoadRecordHeader(apFile);
    SetInitializationState(false);
    while ((chunk = static_cast<CHUNK_ID>(apFile->GetChunkID())) != 0)
    {
        switch (chunk)
        {
        case CHUNK_ID_EDID_ID: {
            char* editorID = static_cast<char*>(_alloca(apFile->GetChunkSize()));
            apFile->GetChunkData(editorID, 0x200);
            SetEditorID_AtRuntime(editorID);
            break;
        }
        case CHUNK_ID_OBND_ID:
            readOBNDSubRecord(apFile);
            break;
        case CHUNK_ID_FULL_ID:
            TESFullNameLoader::LoadFullNameChunk(this, apFile);
            break;
        case CHUNK_ID_MODL_ID:
        case CHUNK_ID_MODD_ID:
        case CHUNK_ID_MODT_ID:
        case CHUNK_ID_MOSD_ID:
            TESModel::LoadModelData(this, apFile);
            break;
        case CHUNK_ID_MODS_ID: {
            void* textureSwapData;
            unsigned int textureSwapSize = apFile->GetChunkSize();
            textureSwapData = _alloca(textureSwapSize);
            apFile->GetChunkData(textureSwapData, textureSwapSize);
            UnpackTextureSwapChunkData(textureSwapData, textureSwapSize,
                                 static_cast<TESFileFormVersion*>(apFile)->GetFormVersion());
            break;
        }
        case CHUNK_ID_SCRI_ID: {
            unsigned int scriptID = 0;
            apFile->GetChunkData(&scriptID);
            SetScript(reinterpret_cast<Script*>(scriptID));
            TESScriptableForm::InitItem(this);
            break;
        }
        case CHUNK_ID_DEST_ID:
        case CHUNK_ID_DSTD_ID:
            BGSDestructibleObjectForm::LoadDestructibleData(this, apFile);
            break;
        case CHUNK_ID_MNAM_ID:
            apFile->GetChunkData(reinterpret_cast<unsigned int*>(&m_iMarkerCount));
            break;
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

// Returns the offset for a marker index (1-40) from the marker table, scaling the z component by afScale - 1.
// @fnv 0x00509920
// pdb: TESFurniture::GetMarkerTargetOffset | TESFurniture.obj | debug, call graph (shared callers), high
// pdb params: aiIndex, afScale
// pdb locals: delta
NiPoint3 TESFurniture::GetMarkerOffset(unsigned int aiIndex, float afScale)
{
    NiPoint3 offset = NiPoint3::ZERO;
    if (aiIndex > 0 && aiIndex <= 40)
    {
        offset.x = *g_ppFurnitureMarkerOffsetSettings[aiIndex - 1][0]->Float();
        offset.y = *g_ppFurnitureMarkerOffsetSettings[aiIndex - 1][1]->Float();
        offset.z = *g_ppFurnitureMarkerOffsetSettings[aiIndex - 1][2]->Float() * (afScale - 1.0f);
    }
    return offset;
}

// @fnv 0x005104f0
// pdb: TESObjectACTI::TESObjectACTI | TESObjectACTI.obj | retail, upstream name already matches, high
TESObjectACTI::TESObjectACTI()
{
    SetFormType(ENUM_FORM_ID_ACTI_ID);
    ResetFormData();
    SetInitializationState(true);
}

// @fnv 0x00509350
// pdb: TESFurniture::VerifyMarkers | TESFurniture.obj | retail, string-set bridge, high
void TESFurniture::InitializeMarkerFlags()
{
    if (IsTemporary())
        return;
    if (m_iMarkerCount == 0)
    {
        if (!BSFurnitureMarker_Find(Clone3DAlt(0)))
            Warning("MODELS: No FurnitureMarkers found in '%s'.", GetModelFilePath());
        else
            Warning("MODELS: You have not selected any FurnitureMarkers for '%s'.", GetName());
        Destroy3DModel(0);
    }
}

int __fastcall NiTArray_char_NiTMallocInterface_char_GetEffectiveSize(void* pThis);

// @fnv 0x00509490
// src: XBOX_PDB 0x00509490
// pdb: BSFurnitureMarker::QNumMarks | TESFurniture.obj | debug, upstream name already matches, high
int __fastcall BSFurnitureMarker_QNumMarks(char* pThis)
{
    return NiTArray_char_NiTMallocInterface_char_GetEffectiveSize(pThis + 0xc);
}

typedef char _sizecheck_FurnitureMark[sizeof(FurnitureMark) == 16 ? 1 : -1];

// @fnv 0x005094b0
unsigned int FurnitureMark::QNumber()
{
    return cNumber;
}

struct DummyArr
{
    void GetElementAddress16(int);
};

struct DummyThis
{
    char pad[0xc];
    DummyArr arr;
};

struct StackArg
{
    int val;
};

// @fnv 0x005094d0
// src: XBOX_PDB 0x005094d0
// pdb: BSFurnitureMarker::QMark | TESFurniture.obj | debug, upstream name already matches, high
// pdb params: aiMark
void __fastcall BSFurnitureMarker_QMark(DummyThis* this_ptr, StackArg param_1)
{
    this_ptr->arr.GetElementAddress16(param_1.val);
}

struct TESFurniture_View7 : public TESFurniture // src: XBOX_DEBUG_PDB 0x826649b0 (old: FUN_005099c0_shell)
{
    float GetFurnitureHeading(unsigned int);
};

struct FurnitureMarkerData
{
    int unk0;
    int unk4;
    SettingT<GameSettingCollection>* pHeadingSetting;
    int unkC;
};
extern FurnitureMarkerData DAT_01189fa4[];

// Returns the heading float from the furniture marker setting at aiIndex-1 when aiIndex is in 1..0x28, otherwise 0.0f.
// @fnv 0x005099c0
// pdb: TESFurniture::GetMarkerHeadingOffset | TESFurniture.obj | debug, call graph (shared callers), high
// pdb params: aiIndex
// pdb locals: fheading
float TESFurniture_View7::GetFurnitureHeading(unsigned int aiIndex)
{
    float fheading = 0.0f;
    if (aiIndex > 0 && aiIndex <= 0x28)
    {
        fheading = *DAT_01189fa4[aiIndex - 1].pHeadingSetting->Float();
    }
    return fheading;
}

struct TESFurniture_View5 : public TESObjectACTI // src: XBOX_RETAIL_PDB 0x823316c8 (old: FUN_00508e00)
{
    TESFurniture_View5();
    virtual ~TESFurniture_View5();
};

// @fnv 0x00508e00
// src: XBOX_RETAIL_PDB 0x823316c8
// pdb: TESFurniture::TESFurniture | TESFurniture.obj | retail, call graph, high
TESFurniture_View5::TESFurniture_View5()
{
    SetFormType((ENUM_FORM_ID)0x27);
    ((TESFurniture*)this)->ResetFormData();
    SetInitializationState(true);
}

void operator delete(void*);

struct TESFurniture_View2 // src: XBOX_RETAIL_PDB 0x82331768 (old: FUN_00508eb0_obj)
{
    void TESFurniture_Destructor();
    void* Destroy(unsigned int flags);
};

// Calls TESFurniture_Destructor, then deletes this object if flags has bit 0 set, and returns this.
// @fnv 0x00508eb0
// pdb: TESFurniture::`scalar deleting destructor' | TESFurniture.obj | retail, vtable slot, high
void* TESFurniture_View2::Destroy(unsigned int flags)
{
    TESFurniture_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct TESFurniture_View6 : public TESObjectACTI // src: XBOX_RETAIL_PDB 0x82330c98 (old: FUN_00508ee0)
{
    virtual ~TESFurniture_View6();
};

// Destructor for this TESObjectACTI subclass that calls ClearData().
// @fnv 0x00508ee0
// src: XBOX_RETAIL_PDB 0x82330c98
// pdb: TESFurniture::~TESFurniture | TESFurniture.obj | debug, object-file gap fill, medium
TESFurniture_View6::~TESFurniture_View6()
{
    ClearData();
}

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
struct BGSDestructibleObjectForm_View10 // src: XBOX_RETAIL_PDB 0x822bebf8 (old: S_00477f20)
{
    void BGSDestructibleObjectForm_Save();
};
void __cdecl TESForm_AddChunk_4(unsigned int, int);

struct TESFurniture_View : public TESFurniture // src: XBOX_RETAIL_PDB 0x82330f90 (old: FUN_00509280_obj)
{
    void BeginFormRecord();
    void FinishFormRecord();
    void TESFurniture_Save();
};

// @fnv 0x00509280
// src: XBOX_PDB 0x00509280
// pdb: TESFurniture::Save | TESFurniture.obj | retail, upstream name already matches, high
void TESFurniture_View::TESFurniture_Save()
{
    BeginFormRecord();
    ((TESFullName_View8*)((char*)this + 0x30))->TESFullName_Save();
    ((TESModelTextureSwap_View7*)((char*)this + 0x3c))->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    ((TESScriptableForm_View3*)((char*)this + 0x5c))->TESScriptableForm_Save();
    ((BGSDestructibleObjectForm_View10*)((char*)this + 0x68))->BGSDestructibleObjectForm_Save();
    TESForm_AddChunk_4(0x4d414e4d, m_iMarkerCount);
    FinishFormRecord();
}

struct TESFurniture_View3 : public TESFurniture // src: XBOX_RETAIL_PDB 0x82331818 (old: FUN_005092f0_obj)
{
    void TESForm_CopyAllComponents(TESForm*);
    void CopyFromFurniture(TESForm* apCopy);
};

// @fnv 0x005092f0
// pdb: TESFurniture::Copy | TESFurniture.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void TESFurniture_View3::CopyFromFurniture(TESForm* apCopy)
{
    TESFurniture* pcopy = dynamic_cast<TESFurniture*>(apCopy);
    if (!pcopy)
        return;
    TESForm_CopyAllComponents(apCopy);
    m_iMarkerCount = pcopy->m_iMarkerCount;
    InitializeMarkerFlags();
}

struct FUN_00509540_obj : public TESFurniture
{
    bool TESForm_CompareAllComponents(TESForm*);
    bool TESFurniture_Compare(TESForm* apCompare);
};

// @fnv 0x00509540
// src: XBOX_PDB 0x00509540
// pdb: TESFurniture::Compare | TESFurniture.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool FUN_00509540_obj::TESFurniture_Compare(TESForm* apCompare)
{
    TESFurniture* pcomp = dynamic_cast<TESFurniture*>(apCompare);
    if (!pcomp)
        return true;
    if (TESForm_CompareAllComponents(pcomp))
        return true;
    if (m_iMarkerCount != pcomp->m_iMarkerCount)
        return true;
    return false;
}
