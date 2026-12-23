// fallout_shared/decaldata.cpp: DecalData (6 functions)

#include "decaldata_decls.h"
#include "TESFile.h"
// @fnv 0x005932b0
// pdb: DecalData::Copy | DecalData.obj | debug, upstream name already matches, high
// pdb params: apCopy
void DecalData::Copy(DecalData* apCopy)
{
    if (apCopy)
        memcpy(this, apCopy, sizeof(DecalData::DataRecordView));
}

// @fnv 0x00593450
// pdb: DecalData::Load | DecalData.obj | retail, upstream name already matches, high
// pdb params: apFile
void DecalData::Load(TESFile* apFile)
{
    apFile->GetChunkData(this, sizeof(DecalData::DataRecordView));
    if (apFile->IsEndianConversionRequired())
        DECAL_DATA_DATA_Endian();
}

// @fnv 0x00593240
DecalData::DecalData()
{
    Data.m_fDecalMinHeight = 8.0f;
    Data.m_fDecalMaxHeight = 32.0f;
    Data.m_fDecalMinWidth = 8.0f;
    Data.m_fDecalMaxWidth = 32.0f;
    Data.m_ucParallaxPasses = 4;
    Data.m_fParallaxScale = 1.0f;
    Data.m_fProjectionDepth = 32.0f;
    Data.m_fShininess = 4.0f;
    Data.iColor = 0xFFFFFFFF;
}

struct DecalData_View3 // src: XBOX_DEBUG_PDB 0x827364e8 (old: FUN_005932e0_shell)
{
    bool __thiscall DecalData_Compare(void* apCompare);
};

extern int __cdecl _memcmp(const void*, const void*, int);

// Returns true if apCompare is null or the first 0x24 bytes differ from this; otherwise returns false.
// @fnv 0x005932e0
// src: XBOX_DEBUG_PDB 0x005932e0
// pdb: DecalData::Compare | DecalData.obj | debug, call graph (shared callers), high
// pdb params: apCompare
bool __thiscall DecalData_View3::DecalData_Compare(void* apCompare)
{
    if (apCompare == 0)
        return true;
    if (_memcmp(this, apCompare, 0x24) != 0)
        return true;
    return false;
}

template <int N> struct EndianSizeTag
{
};

void __cdecl BSEndian(int*, EndianSizeTag<4>);

struct DECAL_DATA_DATA // src: XBOX_DEBUG_PDB 0x827365b0 (old: FUN_00593370_shell)
{
    void DECAL_DATA_DATA_Endian();
};

// Byte-swaps eight 4-byte fields of this object via BSEndian, in the order 0,1,2,3,6,4,5,8.
// @fnv 0x00593370
// src: XBOX_DEBUG_PDB 0x00593370
// pdb: DECAL_DATA_DATA::Endian | DecalData.obj | debug, call graph (shared callers), high
void DECAL_DATA_DATA::DECAL_DATA_DATA_Endian()
{
    BSEndian((int*)this, EndianSizeTag<4>());
    BSEndian((int*)this + 1, EndianSizeTag<4>());
    BSEndian((int*)this + 2, EndianSizeTag<4>());
    BSEndian((int*)this + 3, EndianSizeTag<4>());
    BSEndian((int*)this + 6, EndianSizeTag<4>());
    BSEndian((int*)this + 4, EndianSizeTag<4>());
    BSEndian((int*)this + 5, EndianSizeTag<4>());
    BSEndian((int*)this + 8, EndianSizeTag<4>());
}

bool __cdecl TESForm_QEndianSwapOnSave();
void __cdecl AppendChunk(void*, void*, unsigned int);
struct DecalData_View4 // src: XBOX_RETAIL_PDB 0x823ac448 (old: FUN_00593320_shell)
{
    void DecalData_Save(void*);
};
// @fnv 0x00593320
// src: XBOX_RETAIL_PDB 0x00593320
// pdb: DecalData::Save | DecalData.obj | retail, call graph (shared callers), high
// pdb params: aeChunk
void DecalData_View4::DecalData_Save(void* aeChunk)
{
    if (TESForm_QEndianSwapOnSave())
        ((DecalData*)this)->DECAL_DATA_DATA_Endian();
    AppendChunk(aeChunk, this, 0x24);
    if (TESForm_QEndianSwapOnSave())
        ((DecalData*)this)->DECAL_DATA_DATA_Endian();
}
