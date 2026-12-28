// fallout_shared/tesqueststage.cpp: PlayerQuestData, TESQuest, StageHolder (15 functions)

#include "../../include/MemoryManager.h"
#include "../../include/PerkEntryConditionSet.h"
#include "../../include/PlayerCharacter.h"
#include "../../include/Script.h"
#include "../../include/ScriptHeaderData.h"
#include "../../include/ScriptReferencedObject.h"
#include "../../include/ScriptVariableInfo.h"
#include "../../include/TESAIForm.h"
#include "../../include/TESFile.h"
#include "../../include/TESForm.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESQuest.h"

#include "tesqueststage_decls.h"
#include <malloc.h>

extern "C" void* __cdecl memset(void* destination, int value, size_t size);
extern "C" const char str_QUESTSTryingToResolveAQuestStageItem[];
int __cdecl Warning(const char* format, ...);
bool __cdecl IsConsolePlatform_Class();

// @fnv 0x0060f6a0
bool PlayerQuestData::Load(TESFile* file)
{
    if (!file)
        return false;

    switch (static_cast<int>(file->GetChunkID()))
    {
    case 0x44534c53:
    case 0x52564353:
        if (file->GetChunkID() == 0x44534c53)
        {
            g_pLoadingQuestScriptVariable = new ScriptVariableInfo();
            g_pLoadingQuestScriptVariable->Load(file);
            m_pScript.GetVariableList()->AddTail(g_pLoadingQuestScriptVariable);
        }
        else if (g_pLoadingQuestScriptVariable)
        {
            char* data = static_cast<char*>(_alloca(file->GetChunkSize()));
            file->GetChunkData(data, 0x200);
            g_pLoadingQuestScriptVariable->name.Set(data, 0);
        }
        break;
    case 0x52484353: {
        file->GetChunkData(m_pScript.GetHeader(), 0);
        if (file->IsEndianConversionRequired())
            m_pScript.GetHeader()->Endian();
        break;
    }
    case 0x41444353: {
        unsigned int size = file->GetChunkSize();
        char* data = static_cast<char*>(_alloca(size));
        memset(data, 0, size);
        file->GetChunkData(data, 0);
        m_pScript.SetCompileData(size, data);
        break;
    }
    case 0x4f524353: {
        ScriptReferencedObject* object = new ScriptReferencedObject();
        unsigned int value;
        file->GetChunkData(&value);
        object->pForm = reinterpret_cast<TESForm*>(value);
        m_pScript.GetReferencedObjectList()->AddTail(object);
        break;
    }
    case 0x56524353: {
        ScriptReferencedObject* object = new ScriptReferencedObject();
        unsigned int value;
        file->GetChunkData(&value);
        object->m_uiFormID = value;
        m_pScript.GetReferencedObjectList()->AddTail(object);
        break;
    }
    case 0x54445351:
        m_formID = file->GetOffset();
        file->GetChunkData(this, 1);
        break;
    }

    if (!file->NextChunk())
        return false;
    if (file->GetChunkID() == 0x304d414e)
    {
        unsigned int nameIndex;
        file->GetChunkData(&nameIndex);
        m_nameIndex = nameIndex;
        if (!file->NextChunk())
            return false;
    }
    return true;
}

// Empty destructor for the object; performs no work.
// @fnv 0x0060c840
// pdb: TESQuestStage::`scalar deleting destructor' | TESQuest.obj | debug, object-file gap fill, medium
QuestStage::~QuestStage()
{}

void TriggerTESQuestStageDelete(QuestStage* stage)
{
    delete stage;
}

// Reads a QSTA chunk from the file, applies endian conversion if needed, and stores its two fields into the object.
// @fnv 0x00610120
// pdb: TESQuestTarget::Load | TESQuestTarget.obj | retail, object-file run extension, low
// pdb params: apFile
// pdb locals: filedata
void RegionObjectEntry::Load(TESFile* file)
{
    if (file)
    {
        if (file->GetChunkID() == 0x41545351)
        {
            RegionDataEntry data;
            memset(&data, 0, 8);
            file->GetChunkData(&data, 0);
            if (file->IsEndianConversionRequired())
                data.Endian();
            m_uiEdgeIndex = data.m_ucClipIdentifier;
            m_done = data.m_bCompleted;
        }
    }
}

// @fnv 0x0060fb60
// src: XBOX_RETAIL_PDB 0x0060fb60
// pdb: TESQuestStage::SetDone | TESQuestStage.obj | retail, string-set bridge, high
// pdb params: apQuest, abAllItems
// pdb locals: pList, pItem
void QuestStage::MarkDone(bool done)
{
    if (m_pCompletionDate && m_pSharedOwner && !m_pSharedOwner->GetAllowRepeatStages())
    {
        Warning(str_QUESTSTryingToResolveAQuestStageItem);
        return;
    }
    if (done || reinterpret_cast<PlayerQuestData*>(this)->GetConditions()->ContainsTrait(g_thePlayer, 0))
    {
        m_pCompletionDate = new Date(g_calendar.GetGameHour(), g_calendar.GetCurrentMonth(), g_calendar.Calendar_GetYear());

        if (TESQuestStageItem_GetEndQuest())
        {
            if (m_pSharedOwner)
            {
                m_pSharedOwner->MarkCompleted(true);
                if (m_pSharedOwner == g_thePlayer->PlayerCharacter_GetActiveQuest())
                    g_thePlayer->SetActiveQuest(0);
            }
        }
        if (IsFlag2Set())
        {
            if (m_pSharedOwner)
            {
                m_pSharedOwner->SetQuestCompleted(true);
                if (m_pSharedOwner == g_thePlayer->PlayerCharacter_GetActiveQuest())
                    g_thePlayer->SetActiveQuest(0);
            }
        }
        if (m_bCompleteObjective)
            g_thePlayer->CompleteQuestObjective(reinterpret_cast<PlayerQuestData*>(this));

        Script* script = GetOffsetC();
        if (IsConsolePlatform_Class() && script && script->GetHeader()->dataSize)
        {
            script->GetHeader()->m_bQuest = false;
            script->Run(g_thePlayer, g_thePlayer->BSFile_GetDevice(false, true)->ExtraDataList_GetScriptLocals());
        }
    }
}

// Walks the quest's stage list and returns the entry whose index matches the given index, or null if none matches.
// @fnv 0x0060db40
// src: XBOX_DEBUG_PDB 0x0060db40
// pdb: TESQuest::GetStage | TESQuest.obj | debug, upstream name already matches, high
// pdb params: acIndex
// pdb locals: pstages, pstage
QuestStage* TESQuest::GetStage(unsigned char acIndex)
{
    BSSimpleList<TESFile*>* stage = reinterpret_cast<BSSimpleList<TESFile*>*>(GetStageList());
    while (stage)
    {
        QuestStage* item = reinterpret_cast<QuestStage*>(stage->GetItem());
        if (item && item->GetIndex() == acIndex)
            return item;
        stage = stage->GetNext();
    }
    return 0;
}

// @fnv 0x0060fa10
// src: XBOX_RETAIL_PDB 0x0060fa10
// pdb: TESQuestStage::InitItem | TESQuestStage.obj | retail, string-set bridge, high
// pdb params: apOwner
// pdb locals: iItemCount, pList, pitem
void PlayerQuestData::TESQuestStage_InitItem(TESForm* form, QuestStage* stage)
{
    int iErrorCount;
    unsigned int auiFormId;
    unsigned int iOldCount;
    if (GetConditions())
        GetConditions()->InitItem(form);
    iOldCount = Warning();
    SetWarningState(true);
    BGSMessageWarningAuxiliary(0);
    GetOffsetC()->InitItem(form);
    SetWarningState(false);
    iErrorCount = Warning();
    BGSMessageWarningAuxiliary(iOldCount);
    if (iErrorCount)
        Warning(str_MASTERFILEErrorsWereEncountered, stage->GetIndex(), static_cast<const TESForm*>(form)->GetName(), form->GetDescription());
    m_pSharedOwner = dynamic_cast<TESQuest*>(form);
    auiFormId = m_nameIndex;
    if (auiFormId)
    {
        TESForm::RemapFormIDForFile(auiFormId, form->GetFile(-1));
        TESQuest* next = dynamic_cast<TESQuest*>(TESForm::GetFormByID(auiFormId));
        if (!next)
            Warning(str_MASTERFILEUnableToFindNextQuestOn, auiFormId);
        SetNextQuest(next);
    }
}

void __fastcall ResetFlags(void* pThis);

// The 8-byte item list at quest stage +4 (a BSSimpleList: ctor 0x0096a2d0, dtor 0x0046ffb0 via DestroyQuestStage_Class).
class QuestStageItemList
{
  public:
    QuestStageItemList();
};

// @fnv 0x0060f210
// src: XBOX_DEBUG_PDB 0x0060f210
// pdb: TESQuestStage::TESQuestStage | TESQuestStage.obj | debug, upstream name already matches, high
void* __fastcall TESQuestStage_TESQuestStage(char* pThis)
{
    ResetFlags(pThis);
    ((QuestStageItemList*)(pThis + 4))->QuestStageItemList::QuestStageItemList();
    return pThis;
}

struct IntList
{
    ~IntList();
};
struct DestroyQuestStage_Class
{
    char pad[4];
    IntList list;
    void DeleteAllListItems();
    ~DestroyQuestStage_Class();
};
// @fnv 0x0060f260
// src: GUESS 0x0060f260 (confidence: medium)
// pdb: TESQuestStage::GetStageItem | TESQuestStage.obj | debug, object-file run extension, low
// pdb params: acIndex
// pdb locals: pstageitems, pstageitem
DestroyQuestStage_Class::~DestroyQuestStage_Class()
{
    DeleteAllListItems();
}

struct InitItem_Class : public QuestStage
{
    void TESQuestStage_InitItem(TESForm*);
};

struct StageItemNode;
StageItemNode* __fastcall GetPosition_00717e50(void* p);
PlayerQuestData** __fastcall GetItem_ref_006815c0(StageItemNode* node);
StageItemNode* __fastcall BSstrcat_00726070_2(StageItemNode* node);

// Walks the stage item list, calls InitItem on each non-null item, clears a header byte, and counts the items.
// @fnv 0x0060f320
// src: COMMUNITY 0x0060f320
void InitItem_Class::TESQuestStage_InitItem(TESForm* apOwner)
{
    StageItemNode* pNode = GetPosition_00717e50(this);
    int iCount = 0;
    while (pNode)
    {
        PlayerQuestData* pitem = *GetItem_ref_006815c0(pNode);
        if (pitem)
        {
            pitem->TESQuestStage_InitItem(apOwner, this);
            reinterpret_cast<unsigned char*>(pitem->GetOffsetC()->GetHeader())[0x10] = 0;
            iCount = iCount + 1;
        }
        pNode = BSstrcat_00726070_2(pNode);
    }
}

struct StageHolder
{
    bool GetDone();
    BSSimpleList<QuestStage*>* GetConditions();
    void TESQuestStage_SetDone(TESQuest* quest, bool done);
};
// @fnv 0x0060f4a0
// src: XBOX_PDB 0x0060f4a0
void StageHolder::TESQuestStage_SetDone(TESQuest* quest, bool done)
{
    QuestStage* stage;
    BSSimpleList<QuestStage*>* list;
    if (!GetDone() || (quest && quest->GetAllowRepeatStages()))
    {
        ((char*)this)[1] = 1;
        list = GetConditions();
        while (list)
        {
            stage = list->GetItem();
            list = list->GetNext();
            if (stage)
                stage->MarkDone(done);
        }
    }
}

struct ConstructQuestStageItem_Class
{
    char b0[4];
    PerkEntryConditionSet cond;
    Script script;
    int v60;
    char v64;
    char v65;
    char pad[2];
    int v68;
    int v6c;
    int v70;
    ConstructQuestStageItem_Class();
};
// @fnv 0x0060f520
// src: GUESS 0x0060f520 (confidence: medium)
ConstructQuestStageItem_Class::ConstructQuestStageItem_Class()
{
    memset(this, 0, 1);
    v70 = 0;
    script.SetInitializationState(false);
    script.NotifySaveLoadGameOfFormChange();
    script.GetHeader()->m_bQuest = true;
    v60 = 0;
    v68 = 0;
    v6c = 0;
    v64 = 0;
    v65 = 0;
}

struct TESQuestStageItem_GetEndQuest_Class : public PlayerQuestData
{
    bool TESQuestStageItem_GetEndQuest();
};

// @fnv 0x0060fd70
// src: XBOX_PDB 0x0060fd70
bool TESQuestStageItem_GetEndQuest_Class::TESQuestStageItem_GetEndQuest()
{
    return (*(unsigned char*)this & 1) != 0;
}

namespace fnv_FindItemByDoneFlag {
struct StageItemNode;
StageItemNode* __fastcall GetPosition_00717e50(void*);
const char** __fastcall GetItem_ref_006815c0(void*);
StageItemNode* __fastcall BSstrcat_00726070_2(void*);
char __fastcall BGSBodyPart_GetToHitChance(char const*);
struct FindItemByDoneFlag_Class
{
    const char* FindItemByDoneFlag(unsigned char);
};
// Walks the linked StageItemNode list, returning the first item whose BGSBodyPart_GetToHitChance result equals done, or null.
// @fnv 0x0060f2c0
const char* FindItemByDoneFlag_Class::FindItemByDoneFlag(unsigned char done)
{
    StageItemNode* pNode = GetPosition_00717e50(this);
    while (pNode)
    {
        const char* item = *GetItem_ref_006815c0(pNode);
        if (item && (unsigned char)BGSBodyPart_GetToHitChance(item) == done)
            return item;
        pNode = BSstrcat_00726070_2(pNode);
    }
    return 0;
}
}  // namespace fnv_FindItemByDoneFlag

// Stage reset helper: clears the two flag bytes of the stage object and
// hands the object back to the caller.
class ResetFlags_Class
{
  public:
    unsigned char m_bDone;
    unsigned char m_bHasSomething;
    ResetFlags_Class* ResetFlags();
};

// @fnv 0x0060f240
// pdb: TESQuestStage::~TESQuestStage | TESQuestStage.obj | debug, object-file run extension, low
ResetFlags_Class* ResetFlags_Class::ResetFlags()
{
    m_bDone = 0;
    m_bHasSomething = 0;
    return this;
}

// Destructor: clear the shared current-entry globals and free the owned decal data; the member lists go after.

class F5F0String
{
  public:
    bool Set(const char* apString, unsigned int aiMaxLen);
};

extern int g_iF5F0CurrentEntry;
extern F5F0String g_kF5F0CurrentName;

class F5F0DecalData
{
  public:
    ~F5F0DecalData();
    int unk00;
};

class DestroyQuestStageItem_Class
{
  public:
    ~DestroyQuestStageItem_Class();

    int m_iArrayLength;
    PerkEntryConditionSet m_kConditions;
    Script m_kScript;
    int unk60;
    int unk64;
    F5F0DecalData* m_pkDecalData;
};

// Resets the current entry index and name, then deletes m_pkDecalData if set.
// @fnv 0x0060f5f0
// src: GUESS 0x0060f5f0 (confidence: medium)
DestroyQuestStageItem_Class::~DestroyQuestStageItem_Class()
{
    g_iF5F0CurrentEntry = 0;
    g_kF5F0CurrentName.Set(0, 0);
    if (m_pkDecalData)
        delete m_pkDecalData;
}
