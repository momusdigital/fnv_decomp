// fallout_shared/tesquesttarget.cpp: free functions (5 functions)

#include "tesquesttarget_decls.h"

// Resolves the stored reference form ID against the quest's file, warns if it is missing, then initializes the conditions.
// @fnv 0x00610040
// src: XBOX_RETAIL_PDB 0x00610040
// pdb: TESQuestTarget::InitItem | TESQuestTarget.obj | retail, string-set bridge, high
// pdb params: apOwner
// pdb locals: tempID
void RegionObjectEntry::InitItem(TESForm* apOwner)
{
    if (m_pReference)
    {
        unsigned int formID = reinterpret_cast<unsigned int>(m_pReference);
        TESForm::RemapFormIDForFile(formID, apOwner->GetFile(-1));
        m_pReference = dynamic_cast<TESObjectREFR*>(TESForm::GetFormByID(formID));
        if (!m_pReference)
            Warning("MASTERFILE: Could not find target reference (%08X) on quest (%08X) '%s'.", formID,
                    apOwner->GetFormID(), apOwner->GetName());
    }
    else
    {
        Warning("MASTERFILE: No reference on target for quest (%08X) '%s'.", apOwner->GetFormID(), apOwner->GetName());
    }
    if (GetConditions())
        GetConditions()->InitItem(apOwner);
}

// @fnv 0x0060f440
void QuestStage::Load(TESFile* file)
{
    if (file && file->GetChunkID() == 0x58444e49)
    {
        if (file->GetChunkSize() == 8)
        {
            TESQuestStageLegacyData legacy;
            file->GetChunkData(&legacy, sizeof(legacy));
            m_Data.m_bCompleted = legacy.data.m_bCompleted;
            m_Data.m_ucClipIdentifier = legacy.data.m_ucClipIdentifier;
        }
        else
        {
            file->GetChunkData(&m_Data, sizeof(m_Data));
        }
    }
}

// Returns the stored reference, replacing it with its extra-data replacement when it is deleted and resolveDeleted is set.
// @fnv 0x006101b0
// src: XBOX_RETAIL_PDB 0x006101b0
// pdb: TESQuestTarget::GetReference | TESQuestTarget.obj | retail, call graph (shared callers), high
// pdb params: abAllowPickUpActor
// pdb locals: pretref, pactor
TESObjectREFR* RegionObjectEntry::GetReference(bool abAllowPickUpActor)
{
    TESObjectREFR* reference = m_pReference;
    if (reference && reference->TESForm::IsDeleted() && abAllowPickUpActor)
    {
        TESObjectREFR* replacement = reference->GetExtraData()->GetReplacementReference();
        if (replacement)
            reference = replacement;
    }
    return reference;
}

#include "../../include/PathingPath.h"
struct ConstructQuestTarget_Class
{
    unsigned char cFlags;
    PerkEntryConditionSet m_kInfoConditions;
    void* m_pReference;
    PathingPath m_auiData;
    ConstructQuestTarget_Class();
};

// @fnv 0x0060ff70
// src: GUESS 0x0060ff70 (confidence: medium)
// pdb: TESQuestTarget::TESQuestTarget | TESQuestTarget.obj | retail, object-file run extension, low
ConstructQuestTarget_Class::ConstructQuestTarget_Class()
{
    m_pReference = 0;
    cFlags = 0;
}

struct TeleportPathHelper
{
    char _pad[0x10];
    ~TeleportPathHelper();
};
struct DestroyQuestTarget_Class
{
    unsigned char cFlags;
    PerkEntryConditionSet mCond;
    void* m_pReference;
    TeleportPathHelper mPath;
    ~DestroyQuestTarget_Class();
};
// Destructor for the object; the body is empty, so member destruction is handled by the compiler-generated code.
// @fnv 0x0060ffe0
// src: GUESS 0x0060ffe0 (confidence: medium)
// pdb: TESQuestTarget::~TESQuestTarget | TESQuestTarget.obj | retail, object-file run extension, low
DestroyQuestTarget_Class::~DestroyQuestTarget_Class()
{}
