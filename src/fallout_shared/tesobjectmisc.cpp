// fallout_shared/tesobjectmisc.cpp: TESObjectMISC, TESCaravanMoney, TargetHolder (13 functions)

#include "tesobjectmisc_decls.h"
#include "../../include/TESForm.h"
#include "../../include/TESValueForm.h"
#include <malloc.h>
extern const char DAT_0102b038[];
TESForm* GetFormByID(unsigned int formID);
int Warning(const char* format, ...);

// Legacy TESForm entry points 0x00484c20/0x00484c50/0x00485e00 have no declarations in the shared header; this is an ABI-only record I/O interface.
struct LegacyFormRecordIO
{
    void SaveRecordFlags(unsigned int flags);
    void LoadRecordArguments(unsigned int aiFlags, unsigned int aiCurrentFlags);
    void FinishRecord();
};

// @fnv 0x0051a980
void TESObjectMISC::ResetFormData()
{
    pLoopingSound = 0;
}

// Initializes the scriptable, destructible, model, and pickup sound sub-forms, resolves pLoopingSound by form ID, and marks the object initialized.
// @fnv 0x0051a9a0
// pdb: TESObjectMISC::InitItem | TESObjectMISC.obj | retail, string-set bridge, high
// pdb locals: itempint
void TESObjectMISC::InitItem()
{
    if (GetInitialized())
        return;

    ((TESScriptableForm*)((char*)this + 0x68))->InitItem(this);
    ((BGSDestructibleObjectForm*)((char*)this + 0x84))->InitItem(this);
    ((TESModelTextureSwap*)((char*)this + 0x3C))->InitItem(this);
    ((BGSPickupPutdownSounds*)((char*)this + 0x9C))->InitItem(this);

    unsigned int formID = (unsigned int)pLoopingSound;
    if (formID)
    {
        TESForm::RemapFormIDForFile(formID, GetFile(-1));
        pLoopingSound = dynamic_cast<TESSound*>(GetFormByID(formID));
        if (!pLoopingSound)
            Warning(DAT_0102b038, formID, GetName(), GetFormID());
    }

    SetInitializationState(true);
}

// @fnv 0x0059ae60
// pdb: TESCaravanMoney::TESCaravanMoney | TESCaravan.obj | retail, upstream name already matches, high
TESCaravanMoney::TESCaravanMoney()
{
    SetFormType(ENUM_FORM_ID_CMNY_ID);
    ResetFormData();
}

// @fnv 0x0051aaa0
// pdb: TESObjectMISC::Load | TESObjectMISC.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: chunkid, pMessage, isize, pdata, tempint, itempint
bool TESObjectMISC::Load(TESFile* apFile)
{
    LoadRecordHeader(apFile);
    SetInitializationState(false);
    while (int chunk = apFile->GetChunkID())
    {
        switch (chunk)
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
        case 0x4c4c5546:
            TESFullName::LoadFullNameChunk(this, apFile);
            break;
        case 0x4c444f4d:
        case 0x54444f4d:
        case 0x44444f4d:
        case 0x44534f4d:
            TESModel::LoadModelData(this, apFile);
            break;
        case 0x53444f4d: {
            char* swaps;
            {
                unsigned int size = apFile->GetChunkSize();
                swaps = (char*)_alloca(size);
                apFile->GetChunkData(swaps, size);
                TESModelTextureSwap::UnpackTextureSwapChunkData(swaps, size, apFile->GetFormVersion());
            }
            break;
        }
        case 0x4e4f4349:
            TESTexture::ReadTextureData(this, apFile);
            break;
        case 0x4f43494d:
            BGSMessageIcon::LoadMessageIconChunk(this, apFile);
            break;
        case 0x49524353: {
            unsigned int scriptID = 0;
            apFile->GetChunkData(&scriptID);
            ((CombatProcedure*)((char*)this + 0x68))->Initialize((CombatController*)scriptID);
            TESScriptableForm::InitItem(this);
            break;
        }
        case 0x54534544:
        case 0x44545344:
            BGSDestructibleObjectForm::LoadDestructibleData(this, apFile);
            break;
        case 0x4d414e59: {
            unsigned int pickupID = 0;
            apFile->GetChunkData(&pickupID);
            ((CombatProcedure*)((char*)this + 0x9c))->Initialize((CombatController*)pickupID);
            break;
        }
        case 0x4d414e5a: {
            unsigned int putdownID = 0;
            apFile->GetChunkData(&putdownID);
            ((TESRegionGrassObject*)((char*)this + 0x9c))->AssignLandTexture((TESLandTexture*)putdownID);
            break;
        }
        case 0x41544144:
            ((BGSImpactData*)this)->ReadTypedData(apFile, 0, 0);
            break;
        case 0x4d414e52: {
            unsigned int loopingID = 0;
            apFile->GetChunkData(&loopingID);
            PathingRequest_SetRetryCount(loopingID);
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

struct TESObjectMISC_View // src: XBOX_RETAIL_PDB 0x82340d20 (old: FUN_0051b070_shell)
{
    void TESObjectMISC_SaveGame(unsigned int aiFlags);
};

// Calls FUN_00484c20 with aiFlags, then calls FUN_0048e9e0 with aiFlags on the object at this+0x74.
// @fnv 0x0051b070
// src: XBOX_PDB 0x0051b070
// pdb: TESObjectMISC::SaveGame | TESObjectMISC.obj | retail, vtable slot, high
// pdb params: aiFlags
void TESObjectMISC_View::TESObjectMISC_SaveGame(unsigned int aiFlags)
{
    reinterpret_cast<LegacyFormRecordIO*>(this)->SaveRecordFlags(aiFlags);
    reinterpret_cast<TESValueForm*>(reinterpret_cast<char*>(this) + 0x74)->TESValueForm_SaveGame(aiFlags);
}


struct TESObjectMISC_View6 // src: XBOX_RETAIL_PDB 0x82340ce0 (old: FUN_0051b020_shell)
{
    unsigned short __thiscall TESObjectMISC_GetSaveSize(unsigned int aiFlags);
};

// Returns the sum of GetSaveSize(aiFlags) for this object and the sub-object at offset 0x74.
// @fnv 0x0051b020
// src: XBOX_PDB 0x0051b020
// pdb: TESObjectMISC::GetSaveSize | TESObjectMISC.obj | retail, upstream name already matches, high
// pdb params: aiFlags
// pdb locals: isize
unsigned short __thiscall TESObjectMISC_View6::TESObjectMISC_GetSaveSize(unsigned int aiFlags)
{
    unsigned short isize = 0;
    isize += (unsigned short)((TESForm*)this)->TESForm::GetSaveSize(aiFlags);
    isize += ((TESValueForm*)((char*)this + 0x74))->GetFlaggedDataSize(aiFlags);
    return isize;
}

struct TESObjectMISC_View7 // src: XBOX_RETAIL_PDB 0x82340d68 (old: FUN_0051b0a0_shell)
{
    void LoadForm(unsigned int aiFlags, BGSLoadFormBuffer* aiCurrentFlags);
};

// @fnv 0x0051b0a0
// pdb: TESObjectMISC::LoadGame | TESObjectMISC.obj | retail, vtable slot, high
// pdb params: aiFlags, aiCurrentFlags
void TESObjectMISC_View7::LoadForm(unsigned int aiFlags, BGSLoadFormBuffer* aiCurrentFlags)
{
    reinterpret_cast<LegacyFormRecordIO*>(this)->LoadRecordArguments(
        aiFlags, reinterpret_cast<unsigned int>(aiCurrentFlags));
    reinterpret_cast<TESValueForm*>(reinterpret_cast<char*>(this) + 0x74)
        ->TESValueForm_LoadGame(aiFlags, reinterpret_cast<unsigned int>(aiCurrentFlags));
}

void _Deallocate(void*);
struct CallHelper
{
    void TESObjectMISC_Destructor();
};
struct TargetHolder
{
    void* ReleaseIfFlagged(unsigned int);
};
// @fnv 0x0051a810
// pdb: TESObjectMISC::`scalar deleting destructor' | TESObjectMISC.obj | retail, vtable slot, high
void* TargetHolder::ReleaseIfFlagged(unsigned int flags)
{
    ((CallHelper*)this)->TESObjectMISC_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BGSDestructibleObjectForm_View10 // src: XBOX_RETAIL_PDB 0x822bebf8 (old: S_00477f20)
{
    void BGSDestructibleObjectForm_Save();
};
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
struct BGSMessageIcon_View // src: XBOX_DEBUG_PDB 0x82582538 (old: FUN_0047a240_shell)
{
    void BGSMessageIcon_Save(unsigned int);
};
struct BGSPickupPutdownSounds_View // src: XBOX_RETAIL_PDB 0x822c3a08 (old: FUN_0047b560_holder)
{
    void BGSPickupPutdownSounds_Save();
};
struct TESTexture_View6 // src: XBOX_DEBUG_PDB 0x825a5ce0 (old: FUN_0048e370_obj)
{
    void TESTexture_Save(unsigned int);
};
void TESForm_AddChunk_4(unsigned int, unsigned int);
struct TESObjectMISC_View3 // src: XBOX_RETAIL_PDB 0x82340b28 (old: FUN_0051ae80_shell)
{
    void TESObjectMISC_Save();
};
// @fnv 0x0051ae80
// src: XBOX_PDB 0x0051ae80
// pdb: TESObjectMISC::Save | TESObjectMISC.obj | retail, upstream name already matches, high
// pdb locals: itempint
void TESObjectMISC_View3::TESObjectMISC_Save()
{
    ((TESForm*)this)->BeginFormRecord();
    ((TESFullName_View8*)((char*)this + 0x30))->TESFullName_Save();
    ((TESModelTextureSwap_View7*)((char*)this + 0x3c))->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    ((TESTexture_View6*)((char*)this + 0x5c))->TESTexture_Save(0x4e4f4349);
    ((BGSMessageIcon_View*)((char*)this + 0x8c))->BGSMessageIcon_Save(0x4f43494d);
    ((TESScriptableForm_View3*)((char*)this + 0x68))->TESScriptableForm_Save();
    ((BGSDestructibleObjectForm_View10*)((char*)this + 0x84))->BGSDestructibleObjectForm_Save();
    ((BGSPickupPutdownSounds_View*)((char*)this + 0x9c))->BGSPickupPutdownSounds_Save();
    ((LegacyFormRecordIO*)this)->FinishRecord();
    if (*(unsigned int*)((char*)this + 0xa8))
    {
        unsigned int formID = ((TESForm**)((char*)this + 0xa8))[0]->GetFormID();
        TESForm_AddChunk_4(0x4d414e52, formID);
    }
    ((TESForm*)this)->FinishFormRecord();
}

struct FUN_008cdd90_shell
{
    unsigned int __thiscall DialoguePackage_GetCurrentDialogItem();
};
struct TESObjectMISC_View4 // src: XBOX_RETAIL_PDB 0x82340be0 (old: FUN_0051af50_shell)
{
    void __thiscall TESObjectMISC_Copy(TESForm* apCopy);
};
// @fnv 0x0051af50
// src: XBOX_PDB 0x0051af50
// pdb: TESObjectMISC::Copy | TESObjectMISC.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: pmisc
void __thiscall TESObjectMISC_View4::TESObjectMISC_Copy(TESForm* apCopy)
{
    TESObjectMISC* pmisc = dynamic_cast<TESObjectMISC*>(apCopy);
    if (!pmisc)
        return;
    ((TESObjectMISC*)this)->PathingRequest_SetRetryCount(((FUN_008cdd90_shell*)pmisc)->DialoguePackage_GetCurrentDialogItem());
    ((TESForm*)this)->TESForm::CopyFrom(apCopy);
}

struct TESObjectMISC_View8 // src: XBOX_RETAIL_PDB 0x82340da0 (old: FUN_0051b0d0_holder)
{
    void SaveToBuffer(BGSSaveFormBuffer*);
};
// Saves this object to the buffer by calling the save routine at offset 0 and the one at offset 0x74.
// @fnv 0x0051b0d0
// pdb: TESObjectMISC::SaveGame | TESObjectMISC.obj | retail, vtable slot, high
// pdb params: aiFlags
void TESObjectMISC_View8::SaveToBuffer(BGSSaveFormBuffer* apSaveGameBuffer)
{
    reinterpret_cast<TESForm*>(this)->TESForm::SaveGame(apSaveGameBuffer);
    reinterpret_cast<TESValueForm*>(reinterpret_cast<char*>(this) + 0x74)->TESValueForm_SaveGame_2(apSaveGameBuffer);
}

struct TESObjectMISC_View9 // src: XBOX_RETAIL_PDB 0x82340de8 (old: FUN_0051b100_owner)
{
    void __thiscall TESObjectMISC_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};
// Loads the form from the buffer, then loads the value form at offset 0x74 from the same buffer.
// @fnv 0x0051b100
// src: XBOX_PDB 0x0051b100
// pdb: TESObjectMISC::LoadGame | TESObjectMISC.obj | retail, vtable slot, high
// pdb params: aiFlags, aiCurrentFlags
void __thiscall TESObjectMISC_View9::TESObjectMISC_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    reinterpret_cast<TESForm*>(this)->TESForm::LoadGame(apLoadGameBuffer);
    reinterpret_cast<TESValueForm*>((char*)this + 0x74)->LoadGame(apLoadGameBuffer);
}

struct TESObjectMISC_View5 : public FUN_008cdd90_shell // src: XBOX_RETAIL_PDB 0x82340c50 (old: FUN_0051afb0_shell)
{
    bool TESObjectMISC_Compare(TESForm* apCompare);
};
// @fnv 0x0051afb0
// src: XBOX_PDB 0x0051afb0
// pdb: TESObjectMISC::Compare | TESObjectMISC.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool TESObjectMISC_View5::TESObjectMISC_Compare(TESForm* apCompare)
{
    TESObjectMISC* pcomp = dynamic_cast<TESObjectMISC*>(apCompare);
    if (!pcomp)
        return true;
    if (DialoguePackage_GetCurrentDialogItem() != ((FUN_008cdd90_shell*)pcomp)->DialoguePackage_GetCurrentDialogItem())
        return true;
    if (((TESForm*)this)->TESForm::Compare((TESForm*)pcomp))
        return true;
    return false;
}
