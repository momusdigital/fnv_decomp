// fallout_shared/bgsbipedmodellist.cpp: BGSBipedModelList (8 functions)

#include "bgsbipedmodellist_decls.h"
#include "../../include/BaseFormComponent.h"
#include "../../include/TESNPC.h"
#include <stddef.h>
// Returns the biped model list of a TESForm if it is an NPC or armor, otherwise null.
// @fnv 0x00475020
// src: XBOX_DEBUG_PDB 0x00475020
// pdb: BGSBipedModelList::GetFormAsBipedModelList | BGSBipedModelList.obj | debug, call graph (shared callers), high
// pdb params: apForm
// pdb locals: pretval, prepform
BGSBipedModelList* BGSBipedModelList::GetFormAsBipedModelList(TESForm* apForm)
{
    BGSBipedModelList* result = 0;
    if (apForm)
    {
        switch (static_cast<const TESForm*>(apForm)->GetFormType())
        {
        case ENUM_FORM_ID_WEAP_ID: {
            TESNPC* npc = static_cast<TESNPC*>(apForm);
            // Use the shared component view offset without an accessor call in /Od code.
            result = npc ? reinterpret_cast<BGSBipedModelList*>(
                reinterpret_cast<unsigned char*>(npc) + offsetof(TESNPC, data) - 0x34) : 0;
            break;
        }
        case ENUM_FORM_ID_ARMO_ID: {
            TESObjectARMO* armor = static_cast<TESObjectARMO*>(apForm);
            result = static_cast<BGSBipedModelList*>(armor);
            break;
        }
        }
    }
    return result;
}

// Resolves the list form by ID, warns if it is missing or not a BGSListForm, and validates each entry as a biped model.
// @fnv 0x00474da0
// src: XBOX_RETAIL_PDB 0x00474da0
// pdb: BGSBipedModelList::InitItem | BGSBipedModelList.obj | retail, string-set bridge, high
// pdb params: apOwner
// pdb locals: itempint, pownerFile, plist, bbadlist, pbip, pform
void BGSBipedModelList::InitItem(TESForm* apOwner)
{
    unsigned int formID = (unsigned int)pListForm;
    if (formID)
    {
        TESFile* file = apOwner ? apOwner->GetFile(-1) : 0;
        TESForm::RemapFormIDForFile(formID, file);
        pListForm = dynamic_cast<BGSListForm*>(TESForm::GetFormByID(formID));
        bool bad;
        if (!pListForm)
        {
            if (apOwner)
            {
                if (((BGSCameraPath*)apOwner)->HasNameForWarning())
                    Warning(str_MASTERFILEUnableToFindBipedModelList_0101a5f0, formID, apOwner->GetName());
                else
                    Warning(str_MASTERFILEUnableToFindBipedModelList_0101a5a0, formID, apOwner->GetFormID());
            }
            else
                Warning(str_MASTERFILEUnableToFindBipedModelList, formID);
        }
        else
        {
            bad = false;
            BSSimpleList<BGSPerkEntry*>* iter = (BSSimpleList<BGSPerkEntry*>*)((BGSCameraPath*)pListForm)->GetConditions();
            TESForm* entry;
            while (iter && !((BSSimpleList<BGSCameraShot*>*)iter)->IsEmpty())
            {
                TESBipedModelForm* model;
                entry = (TESForm*)iter->GetItem();
                model = TESBipedModelForm::GetFormAsBipedModel(entry);
                if (!model)
                {
                    Warning(str_MASTERFILEFormInFormListIsNotABiped, entry->GetName(), entry->GetFormID(), pListForm->GetName(), pListForm->GetFormID(),
                            apOwner->GetName(), apOwner->GetFormID());
                    pListForm = 0;
                    break;
                }
                else
                    model->TESBipedModelForm_SetAddOnModel(true);
                iter = iter->GetNext();
            }
        }
    }
}

// @fnv 0x00474d10
// src: XBOX_DEBUG_PDB 0x00474d10
// pdb: BGSBipedModelList::BGSBipedModelList | BGSBipedModelList.obj | debug, upstream name already matches, high
BGSBipedModelList::BGSBipedModelList()
{
    BGSBipedModelList::Init();
}

extern "C" void __cdecl AddChunk(unsigned int, unsigned int);

// Save is not declared by the shared component; retain it as a typed helper.
// @fnv 0x00474d60
// src: XBOX_DEBUG_PDB 0x00474d60
// pdb: BGSBipedModelList::Save | BGSBipedModelList.obj | debug, upstream name already matches, high
// pdb locals: tempint
void __fastcall BGSBipedModelList_Save(BGSBipedModelList* component)
{
    if (component->pListForm)
    {
        unsigned int id = component->pListForm->GetFormID();
        AddChunk(0x4c504942, id);
    }
}

void __cdecl AddChunk(unsigned int, unsigned int);
struct Save_Class_00479350
{
    void BGSEquipType_Save();
};
// @fnv 0x00479350
// src: XBOX_DEBUG_PDB 0x00479350
// pdb: BGSEquipType::Save | BGSEquipType.obj | debug, upstream name already matches, high
// pdb locals: itempint
void Save_Class_00479350::BGSEquipType_Save()
{
    unsigned int tempint;
    tempint = *(unsigned int*)((char*)this + 4);
    AddChunk(0x50595445, tempint);
}

// BaseFormComponent's original out-of-line teardown is not declared in its header.
void __fastcall DoIdle_Class(BaseFormComponent* component);

// @fnv 0x00474d40
// src: XBOX_DEBUG_PDB 0x00474d40
// pdb: BGSBipedModelList::~BGSBipedModelList | BGSBipedModelList.obj | debug, upstream name already matches, high
BGSBipedModelList::~BGSBipedModelList()
{
    DoIdle_Class(this);
}

// Returns true if the other component is not a biped model list or references a different list.
// @fnv 0x00474fc0
// src: XBOX_RETAIL_PDB 0x00474fc0
// pdb: BGSBipedModelList::CompareComponent | BGSBipedModelList.obj | retail, vtable slot, high
// pdb params: apCompareFC
// pdb locals: pcomp
bool BGSBipedModelList::CompareWithBase(BaseFormComponent* apCompareFC)
{
    BGSBipedModelList* pcomp = dynamic_cast<BGSBipedModelList*>(apCompareFC);
    if (!pcomp)
        return true;
    if (pcomp->GetList() != this->GetList())
        return true;
    return false;
}

// Copies the list reference from another biped model list component.
// @fnv 0x00474f70
// src: XBOX_RETAIL_PDB 0x00474f70
// pdb: BGSBipedModelList::CopyComponent | BGSBipedModelList.obj | retail, vtable slot, high
// pdb params: apCopyFC
// pdb locals: pcopy
void BGSBipedModelList::CopyFromBase(BaseFormComponent* apCopyFC)
{
    BGSBipedModelList* pCopyFC = dynamic_cast<BGSBipedModelList*>(apCopyFC);
    if (!pCopyFC)
        return;
    SetBipedModelList(pCopyFC->GetList());
}
