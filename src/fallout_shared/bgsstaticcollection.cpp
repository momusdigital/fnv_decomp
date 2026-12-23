// fallout_shared/bgsstaticcollection.cpp: BGSStaticCollection, StaticCollectionComparison (8 functions)

#include "bgsstaticcollection_decls.h"
#include <malloc.h>

// Reads the record header and iterates chunks, handling EDID, OBND, model and texture-swap subrecords until no chunk remains, then returns true.
// @fnv 0x004fe390
// pdb: BGSStaticCollection::Load | BGSStaticCollection.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: chunkid, pMessage, isize, pdata
bool BGSStaticCollection::LoadForm(TESFile* apFile)
{
    LoadRecordHeader(apFile);
    CHUNK_ID chunk;
    while ((chunk = static_cast<CHUNK_ID>(apFile->GetChunkID())) != CHUNK_ID_NO_CHUNK)
    {
        switch (chunk)
        {
        case CHUNK_ID_EDID_ID: {
            char* editorID = static_cast<char*>(_alloca(apFile->GetChunkSize()));
            apFile->GetChunkData(editorID, 512);
            SetEditorID_AtRuntime(editorID);
            break;
        }
        case CHUNK_ID_OBND_ID:
            readOBNDSubRecord(apFile);
            break;
        case CHUNK_ID_MODL_ID:
        case CHUNK_ID_MODD_ID:
        case CHUNK_ID_MOSD_ID:
        case CHUNK_ID_MODT_ID:
            TESModel::LoadModelData(this, apFile);
            break;
        case CHUNK_ID_MODS_ID: {
            struct TextureSwapChunk
            {
                unsigned int size;
                void* data;
            } textureSwapChunk;
            textureSwapChunk.size = apFile->GetChunkSize();
            textureSwapChunk.data = _alloca(textureSwapChunk.size);
            apFile->GetChunkData(textureSwapChunk.data, textureSwapChunk.size);
            UnpackTextureSwapChunkData(textureSwapChunk.data, textureSwapChunk.size,
                                 reinterpret_cast<TESFileFormVersion*>(apFile)->GetFormVersion());
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

// Returns early if the item is already initialized; otherwise calls TESModelTextureSwap::InitItem and marks the item initialized.
// @fnv 0x004fe560
// pdb: BGSStaticCollection::InitItem | BGSStaticCollection.obj | retail, upstream name already matches, high
void BGSStaticCollection::InitItem()
{
    if (IsFormInitialized())
        return;
    TESModelTextureSwap::InitItem(this);
    SetInitializationState(true);
}

struct B1_4fe
{
    char d[0x2c];
    B1_4fe();
    ~B1_4fe();
    virtual void v1();
    void SetFormType(int);
};
struct B2_4fe
{
    char d[0x10];
    B2_4fe();
    ~B2_4fe();
    virtual void v2();
};
struct BGSStaticCollection_View2 : B1_4fe, B2_4fe // src: XBOX_RETAIL_PDB 0x82327ea8 (old: FUN_004fe260)
{
    BGSStaticCollection_View2();
};
// Constructs the object and sets its form type to 0x21 via SetFormType.
// @fnv 0x004fe260
// src: XBOX_RETAIL_PDB 0x82327ea8
// pdb: BGSStaticCollection::BGSStaticCollection | BGSStaticCollection.obj | retail, call graph, high
BGSStaticCollection_View2::BGSStaticCollection_View2()
{
    SetFormType(0x21);
}

struct TESForm_View70 // src: XBOX_RETAIL_PDB 0x822cbdd8 (old: FUN_004855a0)
{
    void M(void);
};
struct TESForm_View71 // src: XBOX_RETAIL_PDB 0x822cbea8 (old: FUN_00485680)
{
    void M(void);
};
struct TESModelTextureSwap_View7 // src: XBOX_RETAIL_PDB 0x822d1968 (old: S_0048a520)
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};

struct BGSStaticCollection_View3 // src: XBOX_RETAIL_PDB 0x82328090 (old: FUN_004fe520_shell)
{
    void BGSStaticCollection_Save(void);
};

// Calls M on this, then ProcessAndFreeData on the object at offset 0x30 with three tags, then M on this again.
// @fnv 0x004fe520
// src: XBOX_PDB 0x004fe520
// pdb: BGSStaticCollection::Save | BGSStaticCollection.obj | retail, upstream name already matches, high
void __thiscall BGSStaticCollection_View3::BGSStaticCollection_Save(void)
{
    ((TESForm_View70*)this)->M();
    ((TESModelTextureSwap_View7*)((char*)this + 0x30))->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    ((TESForm_View71*)this)->M();
}

struct Dummy
{
    void BGSStaticCollection_Destructor();
    void* BGSStaticCollection_ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls BGSStaticCollection_Destructor, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004fe2e0
// src: XBOX_RETAIL_PDB 0x82328220
// pdb: BGSStaticCollection::`scalar deleting destructor' | BGSStaticCollection.obj | retail, vtable slot, high
void* Dummy::BGSStaticCollection_ScalarDeletingDestructor(unsigned int flags)
{
    BGSStaticCollection_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct FUN_005e78f0_t
{
    void TESForm_CopyAllComponents(TESForm*);
};
struct BGSStaticCollection_View4 // src: XBOX_RETAIL_PDB 0x82328138 (old: FUN_004fe5a0_t)
{
    void BGSStaticCollection_Copy(TESForm*);
};
// Casts apCopy to BGSStaticCollection and, if the cast succeeds, forwards it to FUN_004851b0.
// @fnv 0x004fe5a0
// src: XBOX_PDB 0x004fe5a0
// pdb: BGSStaticCollection::Copy | BGSStaticCollection.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: pcopy
void BGSStaticCollection_View4::BGSStaticCollection_Copy(TESForm* apCopy)
{
    BGSStaticCollection* pcopy = dynamic_cast<BGSStaticCollection*>(apCopy);
    if (!pcopy)
        return;
    ((FUN_005e78f0_t*)this)->TESForm_CopyAllComponents(pcopy);
}

struct BGSStaticCollection_View : B1_4fe, B2_4fe // src: XBOX_DEBUG_PDB 0x82654900 (old: FUN_004fe310)
{
    void BGSStaticCollection_ClearData();
    ~BGSStaticCollection_View();
};

// @fnv 0x004fe310
// src: XBOX_DEBUG_PDB 0x82654900
// pdb: BGSStaticCollection::~BGSStaticCollection | BGSStaticCollection.obj | debug, object-file run extension, low
BGSStaticCollection_View::~BGSStaticCollection_View()
{
    BGSStaticCollection_ClearData();
}

class FormComponentComparison : public TESForm
{
  public:
    bool TESForm_CompareAllComponents(TESForm* apCompare);
};

class StaticCollectionComparison : public BGSStaticCollection
{
  public:
    bool BGSStaticCollection_Compare(TESForm* apCompare);
};

// Returns true if other is not a BGSStaticCollection or FUN_00485270 returns true for the collection.
// @fnv 0x004fe5e0
// src: XBOX_PDB 0x004fe5e0
// pdb: BGSStaticCollection::Compare | BGSStaticCollection.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool StaticCollectionComparison::BGSStaticCollection_Compare(TESForm* apCompare)
{
    BGSStaticCollection* collection = dynamic_cast<BGSStaticCollection*>(apCompare);
    if (!collection)
        return true;
    if (static_cast<FormComponentComparison*>(static_cast<TESForm*>(this))->TESForm_CompareAllComponents(collection))
        return true;
    return false;
}
