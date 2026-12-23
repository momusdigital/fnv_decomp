#pragma once

#include "BaseFormComponent.h"
#include "MagicTarget.h"
#include "FileEntryListCollection.h"

class TESFile;
enum CHUNK_ID;

// pdb: class TESModelList, size 0x14, bases: BaseFormComponent, 2 members
class TESModelList : public BaseFormComponent
{
public:
    TESModelList();
    ~TESModelList();
    TESModelList& operator=(const TESModelList&);

    virtual void Init();
    virtual void Free();
    virtual void CopyFromBase(BaseFormComponent* component);
    virtual bool CompareWithBase(BaseFormComponent* apCompareFC);

    void ClearComponent();
    bool HasModels();
    unsigned int BaseFormRecord(unsigned int type);
    void BaseFormRecord(BaseFormComponent* apCopyFC);
    void CopyModelListToBuffer(void* aeModelListID, unsigned int aeTextureListID);
    void CopyModelListToBuffer(unsigned int aeModelListID, unsigned int aeTextureListID);
    void CopyModelListToBuffer(CHUNK_ID modelChunkID, CHUNK_ID dataChunkID);
    void LoadStringChunk(TESModelList* apModelList, TESFile* file);
    bool ContainsFile(const char* filename);
    void TESModelList_AddNIFFile(const char* apFilename);
    void FUN_00489a60();
    BSSimpleList<const char*>* FOHUDEffectManager_GetPacker();

    BSSimpleList<const char*> nifFilenames; // src: XBOX_RETAIL_PDB +0x4 (old: m_kModelPaths)
    unsigned char TextureListArray[8]; // src: XBOX_RETAIL_PDB +0xc (old: m_kModelData)
};
