// fallout_shared/tesglobal.cpp: TESGlobal, TESImageSpace (8 functions)

// Keep the deleting wrapper at 0x005a63c0 distinct from the real
// TESImageSpace wrapper at 0x0052b380; their destructor targets differ.
#define TESImageSpace Destroy_005a63c0
#include "../../include/BSStringT.h"
#include "tesglobal_layout.h"
#include "../../include/TESFile.h"
#include "../../include/TESGlobal.h"
#include "../../include/TESImageSpace.h"
#include "../../include/BSFaceGenModelMap.h"
#include <malloc.h>

#define FNV_FOURCC(a, b, c, d)                                                                                         \
    ((unsigned int)(a) | ((unsigned int)(b) << 8) | ((unsigned int)(c) << 16) | ((unsigned int)(d) << 24))

// Reads a TESGlobal record from the file, handling EDID, OBND, FNAM and FLTV chunks until the chunk list ends.
// @fnv 0x005a64b0
// src: XBOX_RETAIL_PDB 0x005a64b0
// pdb: TESGlobal::Load | TESGlobal.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: chunkid, pMessage
bool TESGlobal::Load(TESFile* apFile)
{
    // This caller compares the full return register, as in the original unsigned-int declaration.
    if ((apFile->*reinterpret_cast<unsigned int (TESFile::*)()>(&TESFile::GetTESForm))() != 6)
        return false;

    LoadRecordHeader(apFile);

    int chunkID;
    while ((chunkID = (int)apFile->GetChunkID()) != 0)
    {
        switch (chunkID)
        {
        case FNV_FOURCC('E', 'D', 'I', 'D'): {
            char* buffer = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(buffer, 0x200);
            SetEditorID_AtRuntime(buffer);
            break;
        }
        case FNV_FOURCC('O', 'B', 'N', 'D'):
            readOBNDSubRecord(apFile);
            break;
        case FNV_FOURCC('F', 'N', 'A', 'M'):
            apFile->GetChunkData(&cType, 1);
            break;
        case FNV_FOURCC('F', 'L', 'T', 'V'):
            apFile->GetChunkData((unsigned int*)&fValue);
            break;
        }
        if (!apFile->NextChunk())
            break;
    }

    return true;
}


// @fnv 0x0052b310
// src: XBOX_RETAIL_PDB 0x0052b310
// pdb: TESImageSpace::TESImageSpace | TESImageSpace.obj | retail, call graph, high
TESImageSpace::TESImageSpace()
{
    SetFormType((ENUM_FORM_ID)0x53);
    TESImageSpace::ResetFormData();
}

// Sets the global's editor ID, then returns true.
// @fnv 0x005a63a0
// src: XBOX_RETAIL_PDB 0x005a63a0
// pdb: TESGlobal::SetFormEditorID | TESGlobal.obj | retail, vtable slot, high
// pdb params: apEditorID
bool TESGlobal::SetEditorID_AtRuntime(char const* apEditorID)
{
    cFormEditorID.Set(apEditorID, 0);
    return 1;
}

void __cdecl TESForm_AddChunk_3(unsigned int, unsigned char);
void __cdecl AddChunk(unsigned int, float);

// Writes the global's type and value chunks.
// @fnv 0x005a6460
// src: XBOX_RETAIL_PDB 0x005a6460
// pdb: TESGlobal::Save | TESGlobal.obj | retail, vtable slot, high
void TESGlobal::SaveForm()
{
    TESForm::BeginFormRecord();
    TESForm_AddChunk_3(0x4D414E46, cType);
    AddChunk(0x56544C46, fValue);
    TESForm::FinishFormRecord();
}

// @fnv 0x005a65e0
// src: XBOX_RETAIL_PDB 0x005a65e0
// pdb: TESGlobal::Copy | TESGlobal.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pCopy
void TESGlobal::CopyFrom(const TESForm* apCopy)
{
    TESGlobal* pCopy = dynamic_cast<TESGlobal*>(const_cast<TESForm*>(apCopy));
    if (!pCopy)
        return;
    TESForm::CopyFrom(apCopy);
    cType = reinterpret_cast<BSFaceGenModelMap*>(pCopy)->HasModels();
    fValue = pCopy->GetValue();
}

// Returns true when the other form is not a global or its base data, type or value differs.
// @fnv 0x005a6640
// src: XBOX_RETAIL_PDB 0x005a6640
// pdb: TESGlobal::Compare | TESGlobal.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool TESGlobal::Compare(TESForm* apCompare)
{
    TESGlobal* pComp = dynamic_cast<TESGlobal*>(apCompare);
    if (!pComp)
        return true;
    if (TESForm::Compare(pComp))
        return true;
    if (((char)((BSFaceGenModelMap*)this)->HasModels()) != ((char)((BSFaceGenModelMap*)pComp)->HasModels()))
        return true;
    if (GetValue() != pComp->GetValue())
        return true;
    return false;
}

// @fnv 0x005a63f0
// src: XBOX_DEBUG_PDB 0x005a63f0
// pdb: TESGlobal::~TESGlobal | TESGlobal.obj | debug, upstream name already matches, high
TESGlobal::~TESGlobal()
{
    TESForm::ClearData();
}
