// fallout_shared/tesobjectmisc.cpp: TESObjectMISC, TESCaravanMoney, TargetHolder (13 functions)

#include "tesobjectmisc_decls.h"
#include "../../include/TESForm.h"
#include "../../include/TESValueForm.h"
#include <malloc.h>
extern const char str_MASTERFILECouldNotFindPLoopingSound[];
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
// src: XBOX_RETAIL_PDB 0x0051a9a0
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
            Warning(str_MASTERFILECouldNotFindPLoopingSound, formID, GetName(), GetFormID());
    }

    SetInitializationState(true);
}

// @fnv 0x0059ae60
// src: XBOX_RETAIL_PDB 0x0059ae60
// pdb: TESCaravanMoney::TESCaravanMoney | TESCaravan.obj | retail, upstream name already matches, high
TESCaravanMoney::TESCaravanMoney()
{
    SetFormType(ENUM_FORM_ID_CMNY_ID);
    ResetFormData();
}

// @fnv 0x0051aaa0
// src: XBOX_RETAIL_PDB 0x0051aaa0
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
            SetLoopingSound_009db930(loopingID);
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

struct SaveGame_Class_0051b070
{
    void TESObjectMISC_SaveGame(unsigned int aiFlags);
};

// Calls SaveGame with aiFlags, then calls SaveGame with aiFlags on the object at this+0x74.
// @fnv 0x0051b070
// src: XBOX_RETAIL_PDB 0x0051b070
// pdb: TESObjectMISC::SaveGame | TESObjectMISC.obj | retail, vtable slot, high
// pdb params: aiFlags
void SaveGame_Class_0051b070::TESObjectMISC_SaveGame(unsigned int aiFlags)
{
    reinterpret_cast<LegacyFormRecordIO*>(this)->SaveRecordFlags(aiFlags);
    reinterpret_cast<TESValueForm*>(reinterpret_cast<char*>(this) + 0x74)->TESValueForm_SaveGame(aiFlags);
}


struct GetSaveSize_Class
{
    unsigned short __thiscall TESObjectMISC_GetSaveSize(unsigned int aiFlags);
};

// Returns the sum of GetSaveSize(aiFlags) for this object and the sub-object at offset 0x74.
// @fnv 0x0051b020
// src: XBOX_RETAIL_PDB 0x0051b020
// pdb: TESObjectMISC::GetSaveSize | TESObjectMISC.obj | retail, upstream name already matches, high
// pdb params: aiFlags
// pdb locals: isize
unsigned short __thiscall GetSaveSize_Class::TESObjectMISC_GetSaveSize(unsigned int aiFlags)
{
    unsigned short isize = 0;
    isize += (unsigned short)((TESForm*)this)->TESForm::GetSaveSize(aiFlags);
    isize += ((TESValueForm*)((char*)this + 0x74))->GetFlaggedDataSize(aiFlags);
    return isize;
}

struct LoadGame_Class
{
    void LoadForm(unsigned int aiFlags, BGSLoadFormBuffer* aiCurrentFlags);
};

// @fnv 0x0051b0a0
// src: XBOX_RETAIL_PDB 0x0051b0a0
// pdb: TESObjectMISC::LoadGame | TESObjectMISC.obj | retail, vtable slot, high
// pdb params: aiFlags, aiCurrentFlags
void LoadGame_Class::LoadForm(unsigned int aiFlags, BGSLoadFormBuffer* aiCurrentFlags)
{
    reinterpret_cast<LegacyFormRecordIO*>(this)->LoadRecordArguments(
        aiFlags, reinterpret_cast<unsigned int>(aiCurrentFlags));
    reinterpret_cast<TESValueForm*>(reinterpret_cast<char*>(this) + 0x74)
        ->TESValueForm_LoadGame(aiFlags, reinterpret_cast<unsigned int>(aiCurrentFlags));
}

void _Deallocate(void*);
struct CallHelper
{
    void TESObjectMISC_View();
};
struct TargetHolder
{
    void* ReleaseIfFlagged(unsigned int);
};
// @fnv 0x0051a810
// pdb: TESObjectMISC::`scalar deleting destructor' | TESObjectMISC.obj | retail, vtable slot, high
void* TargetHolder::ReleaseIfFlagged(unsigned int flags)
{
    ((CallHelper*)this)->TESObjectMISC_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BGSDestructibleObjectForm_View
{
    void BGSDestructibleObjectForm_Save();
};
struct SaveName_Class
{
    void SaveName_00487010();
};
struct TESModelTextureSwap_View
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESScriptableForm_View
{
    void TESScriptableForm_Save();
};
struct BGSMessageIcon_View
{
    void BGSMessageIcon_Save(unsigned int);
};
struct BGSPickupPutdownSounds_holder
{
    void BGSPickupPutdownSounds_Save();
};
struct Save_Class
{
    void TESTexture_Save(unsigned int);
};
void AddChunk_00485910(unsigned int, unsigned int);
struct Save_Class_0051ae80
{
    void TESObjectMISC_Save();
};
// @fnv 0x0051ae80
// src: XBOX_RETAIL_PDB 0x0051ae80
// pdb: TESObjectMISC::Save | TESObjectMISC.obj | retail, upstream name already matches, high
// pdb locals: itempint
void Save_Class_0051ae80::TESObjectMISC_Save()
{
    ((TESForm*)this)->BeginFormRecord();
    ((SaveName_Class*)((char*)this + 0x30))->SaveName_00487010();
    ((TESModelTextureSwap_View*)((char*)this + 0x3c))->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    ((Save_Class*)((char*)this + 0x5c))->TESTexture_Save(0x4e4f4349);
    ((BGSMessageIcon_View*)((char*)this + 0x8c))->BGSMessageIcon_Save(0x4f43494d);
    ((TESScriptableForm_View*)((char*)this + 0x68))->TESScriptableForm_Save();
    ((BGSDestructibleObjectForm_View*)((char*)this + 0x84))->BGSDestructibleObjectForm_Save();
    ((BGSPickupPutdownSounds_holder*)((char*)this + 0x9c))->BGSPickupPutdownSounds_Save();
    ((LegacyFormRecordIO*)this)->FinishRecord();
    if (*(unsigned int*)((char*)this + 0xa8))
    {
        unsigned int formID = ((TESForm**)((char*)this + 0xa8))[0]->GetFormID();
        AddChunk_00485910(0x4d414e52, formID);
    }
    ((TESForm*)this)->FinishFormRecord();
}

struct DialoguePackage_GetCurrentDialogItem_Class
{
    unsigned int __thiscall DialoguePackage_GetCurrentDialogItem();
};
struct Copy_Class
{
    void __thiscall TESObjectMISC_Copy(TESForm* apCopy);
};
// @fnv 0x0051af50
// src: XBOX_RETAIL_PDB 0x0051af50
// pdb: TESObjectMISC::Copy | TESObjectMISC.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: pmisc
void __thiscall Copy_Class::TESObjectMISC_Copy(TESForm* apCopy)
{
    TESObjectMISC* pmisc = dynamic_cast<TESObjectMISC*>(apCopy);
    if (!pmisc)
        return;
    ((TESObjectMISC*)this)->SetLoopingSound_009db930(((DialoguePackage_GetCurrentDialogItem_Class*)pmisc)->DialoguePackage_GetCurrentDialogItem());
    ((TESForm*)this)->TESForm::CopyFrom(apCopy);
}

struct TESObjectMISC_holder
{
    void SaveToBuffer(BGSSaveFormBuffer*);
};
// Saves this object to the buffer by calling the save routine at offset 0 and the one at offset 0x74.
// @fnv 0x0051b0d0
// src: XBOX_RETAIL_PDB 0x0051b0d0
// pdb: TESObjectMISC::SaveGame | TESObjectMISC.obj | retail, vtable slot, high
// pdb params: aiFlags
void TESObjectMISC_holder::SaveToBuffer(BGSSaveFormBuffer* apSaveGameBuffer)
{
    reinterpret_cast<TESForm*>(this)->TESForm::SaveGame(apSaveGameBuffer);
    reinterpret_cast<TESValueForm*>(reinterpret_cast<char*>(this) + 0x74)->SaveGame_0048ea40(apSaveGameBuffer);
}

struct TESObjectMISC_owner
{
    void __thiscall TESObjectMISC_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};
// Loads the form from the buffer, then loads the value form at offset 0x74 from the same buffer.
// @fnv 0x0051b100
// src: XBOX_RETAIL_PDB 0x0051b100
// pdb: TESObjectMISC::LoadGame | TESObjectMISC.obj | retail, vtable slot, high
// pdb params: aiFlags, aiCurrentFlags
void __thiscall TESObjectMISC_owner::TESObjectMISC_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    reinterpret_cast<TESForm*>(this)->TESForm::LoadGame(apLoadGameBuffer);
    reinterpret_cast<TESValueForm*>((char*)this + 0x74)->LoadGame(apLoadGameBuffer);
}

struct Compare_Class : public DialoguePackage_GetCurrentDialogItem_Class
{
    bool TESObjectMISC_Compare(TESForm* apCompare);
};
// @fnv 0x0051afb0
// src: XBOX_RETAIL_PDB 0x0051afb0
// pdb: TESObjectMISC::Compare | TESObjectMISC.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool Compare_Class::TESObjectMISC_Compare(TESForm* apCompare)
{
    TESObjectMISC* pcomp = dynamic_cast<TESObjectMISC*>(apCompare);
    if (!pcomp)
        return true;
    if (DialoguePackage_GetCurrentDialogItem() != ((DialoguePackage_GetCurrentDialogItem_Class*)pcomp)->DialoguePackage_GetCurrentDialogItem())
        return true;
    if (((TESForm*)this)->TESForm::Compare((TESForm*)pcomp))
        return true;
    return false;
}
