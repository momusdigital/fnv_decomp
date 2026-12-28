// fallout_shared/bgsstaticcollection.cpp: BGSStaticCollection, StaticCollectionComparison (8 functions)

#include "bgsstaticcollection_decls.h"
#include <malloc.h>

// Reads the record header and iterates chunks, handling EDID, OBND, model and texture-swap subrecords until no chunk remains, then returns true.
// @fnv 0x004fe390
// src: XBOX_RETAIL_PDB 0x004fe390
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
// src: XBOX_RETAIL_PDB 0x004fe560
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
struct BGSStaticCollection_View : B1_4fe, B2_4fe
{
    BGSStaticCollection_View();
};
// Constructs the object and sets its form type to 0x21 via SetFormType.
// @fnv 0x004fe260
// src: XBOX_RETAIL_PDB 0x004fe260
// pdb: BGSStaticCollection::BGSStaticCollection | BGSStaticCollection.obj | retail, call graph, high
BGSStaticCollection_View::BGSStaticCollection_View()
{
    SetFormType(0x21);
}

struct StartForm_Class
{
    void M(void);
};
struct CloseForm_Class
{
    void M(void);
};
struct TESModelTextureSwap_View
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};

struct Save_Class
{
    void BGSStaticCollection_Save(void);
};

// Calls M on this, then ProcessAndFreeData on the object at offset 0x30 with three tags, then M on this again.
// @fnv 0x004fe520
// src: XBOX_RETAIL_PDB 0x004fe520
// pdb: BGSStaticCollection::Save | BGSStaticCollection.obj | retail, upstream name already matches, high
void __thiscall Save_Class::BGSStaticCollection_Save(void)
{
    ((StartForm_Class*)this)->M();
    ((TESModelTextureSwap_View*)((char*)this + 0x30))->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    ((CloseForm_Class*)this)->M();
}

struct Dummy
{
    void DestroyStaticCollection_Class();
    void* ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls DestroyStaticCollection_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004fe2e0
// src: EXE 0x004fe2e0
// pdb: BGSStaticCollection::`scalar deleting destructor' | BGSStaticCollection.obj | retail, vtable slot, high
void* Dummy::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyStaticCollection_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct Copy_Class_005e78f0
{
    void TESForm_CopyAllComponents(TESForm*);
};
struct Copy_Class
{
    void BGSStaticCollection_Copy(TESForm*);
};
// Casts apCopy to BGSStaticCollection and, if the cast succeeds, forwards it to CopyAllComponents.
// @fnv 0x004fe5a0
// src: XBOX_RETAIL_PDB 0x004fe5a0
// pdb: BGSStaticCollection::Copy | BGSStaticCollection.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: pcopy
void Copy_Class::BGSStaticCollection_Copy(TESForm* apCopy)
{
    BGSStaticCollection* pcopy = dynamic_cast<BGSStaticCollection*>(apCopy);
    if (!pcopy)
        return;
    ((Copy_Class_005e78f0*)this)->TESForm_CopyAllComponents(pcopy);
}

struct DestroyStaticCollection_Class : B1_4fe, B2_4fe
{
    void BGSStaticCollection_ClearData();
    ~DestroyStaticCollection_Class();
};

// @fnv 0x004fe310
// src: GUESS 0x004fe310 (confidence: medium)
// pdb: BGSStaticCollection::~BGSStaticCollection | BGSStaticCollection.obj | debug, object-file run extension, low
DestroyStaticCollection_Class::~DestroyStaticCollection_Class()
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

// Returns true if other is not a BGSStaticCollection or CompareAllComponents returns true for the collection.
// @fnv 0x004fe5e0
// src: XBOX_RETAIL_PDB 0x004fe5e0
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
