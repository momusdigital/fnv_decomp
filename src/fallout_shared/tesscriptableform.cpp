// fallout_shared/tesscriptableform.cpp: TESScriptableForm (6 functions)

#include "../../include/BGSCameraPath.h"
#include "../../include/Script.h"
#include "../../include/TESScriptableForm.h"
#include "../../include/BGSEquipType.h"
#include "../../include/BGSMessageIcon.h"
#include "../../include/TESFullName.h"
#include "../../include/TESIcon.h"
#include "../../include/TESTexture.h"
#include "../../include/TESWeightForm.h"

TESForm* GetFormByID(unsigned int id);
int Warning(const char*, ...);

// Resolves the stored script ID to a Script and warns if it cannot be found, then marks the item as initialized.
// @fnv 0x0048cd90
// src: XBOX_RETAIL_PDB 0x0048cd90
// pdb: TESScriptableForm::InitItem | TESScriptableForm.obj | retail, string-set bridge, high
// pdb params: apOwner
// pdb locals: tempint
void TESScriptableForm::InitItem(TESForm* apOwner)
{
    if (m_bHasScript)
        return;
    if (m_pFormScript)
    {
        unsigned int scriptID = (unsigned int)m_pFormScript;
        TESForm::RemapFormIDForFile(scriptID, apOwner->GetFile(-1));
        m_pFormScript = dynamic_cast<Script*>(GetFormByID(scriptID));
        if (!m_pFormScript)
        {
            if (apOwner)
            {
                if (((BGSCameraPath*)apOwner)->HasNameForWarning())
                    Warning("MASTERFILE: Unable to find script (%08X) on owner object \"%s\".", scriptID,
                            apOwner->GetName());
                else
                    Warning("MASTERFILE: Unable to find script (%08X) on owner object (%08X).", scriptID,
                            apOwner->GetFormID());
            }
            else
                Warning("MASTERFILE: Unable to find script (%08X) on unknown owner.", scriptID);
        }
    }
    m_bHasScript = true;
}

extern int TESScriptableForm_vtable;
void __fastcall TESScriptableForm_InitializeDataComponent(void* pThis);

// Initialises a BaseFormComponent: runs its base constructor, installs the vtable at TESScriptableForm_vtable, calls BaseFormComponent_v0, and returns pThis.
// @fnv 0x0048cc50
// src: XBOX_DEBUG_PDB 0x0048cc50
// pdb: TESScriptableForm::TESScriptableForm | TESScriptableForm.obj | debug, call graph, medium
void* __fastcall TESScriptableForm_InitializeDataComponent_InitializeScriptableFormComponent(BaseFormComponent* apComponent)
{
    apComponent->BaseFormComponent::BaseFormComponent();
    *(int**)apComponent = &TESScriptableForm_vtable;
    TESScriptableForm_InitializeDataComponent(apComponent);
    return apComponent;
}

// @fnv 0x0048cc80
// src: XBOX_PDB 0x0048cc80
void __fastcall TESScriptableForm_InitializeDataComponent(void* pThis)
{
    static_cast<TESScriptableForm*>(pThis)->m_pFormScript = 0;
    static_cast<TESScriptableForm*>(pThis)->m_bHasScript = false;
}

void __cdecl AddChunk_00485910(unsigned int, unsigned int);
// @fnv 0x0048cca0
// src: XBOX_DEBUG_PDB 0x0048cca0
// pdb: TESScriptableForm::Save | TESScriptableForm.obj | debug, call graph, medium
// pdb locals: tempint
void TESScriptableForm::TESScriptableForm_Save()
{
    if (m_pFormScript)
    {
        unsigned int formID = m_pFormScript->GetFormID();
        AddChunk_00485910(0x49524353, formID);
    }
}

// Copies the referenced script from another scriptable form.
// @fnv 0x0048cce0
// src: XBOX_RETAIL_PDB 0x0048cce0
// pdb: TESScriptableForm::CopyComponent | TESScriptableForm.obj | retail, vtable slot, high
// pdb params: apCopyFC
// pdb locals: pCopy
void TESScriptableForm::CopyFromBase(BaseFormComponent* apCopyFC)
{
    TESScriptableForm* pCopy = dynamic_cast<TESScriptableForm*>(apCopyFC);
    if (!pCopy)
        return;
    Initialize((unsigned int)pCopy->BSstrcat_00726070());
}

// Returns true if the component is not scriptable or references a different script.
// @fnv 0x0048cd30
// src: XBOX_RETAIL_PDB 0x0048cd30
// pdb: TESScriptableForm::CompareComponent | TESScriptableForm.obj | retail, vtable slot, high
// pdb params: apCompareFC
// pdb locals: pCompare
bool TESScriptableForm::CompareWithBase(BaseFormComponent* apCompareFC)
{
    TESScriptableForm* b = dynamic_cast<TESScriptableForm*>(apCompareFC);
    if (!b)
        return true;
    if (BSstrcat_00726070() != b->BSstrcat_00726070())
        return true;
    return false;
}
