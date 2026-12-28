#include "../../include/BSStringT.h"
#include "../../include/BSSimpleArray.h"
// fallout_shared/testopic.cpp: TESTopic, NavShell2, TopicFlagStandIn, TopicSaver and more (49 functions)

#include "../../include/BSSimpleList.h"
#include "../../include/NiTLargeArray.h"
#include "../../include/NavMeshTriangleEdgeReference.h"
#include "../../include/TESTopic.h"
#include "TESTopicInfo.h"
#include "TESQuest.h"
#include "QuestDialogueInfo.h"
#include "TESTopicInfoData.h"
#include "DialogueItem.h"
#include "../../include/MobileObject.h"
#include "../../include/PlayerCharacter.h"
#include "game_constants.h"
// INFO_LINK_ELEMENT and DIALOGUE_TYPE as in include/INFO_LINK_ELEMENT.h and include/layout_support.h (no include/ home yet).
#include "../../include/DIALOGUE_TYPE.h"
// pdb: structure INFO_LINK_ELEMENT, size 0xc, 3 members
class INFO_LINK_ELEMENT
{
  public:
    unsigned int nID;     // +0x0
    TESTopicInfo* pInfo;  // +0x4
    int nDesiredIndex;         // +0x8 // src: XBOX_RETAIL_PDB +0x8 (old: m_iIndex)
};
#include "../../include/AutoMemContext.h"
#include "../../include/BSTempEffectDebris.h"
#include "../../include/TESObject.h"
#include "../../include/GridArray.h"
#include "../../include/NavMeshPtr.h"
#include "../../include/StrMem.h"
#include "../../include/SL.h"
extern PlayerCharacter* g_thePlayer;
extern unsigned int DialogueRandom();

// @fnv 0x0061a790
// src: XBOX_DEBUG_PDB 0x0061a790
// pdb: TESTopic::GetMatchingInfo | TESTopic.obj | debug, call graph, high
// pdb params: abDispositionFailure, apSpeaker, apTarget, abIsConversation, apPreviousTopic, apConversationList
TESTopicInfo* TESTopic::GetMatchingInfo(bool& abDispositionFailure, TESObjectREFR* apSpeaker, TESObjectREFR* apTarget,
                                              bool abIsConversation, TESTopic* apPreviousTopic,
                                              BSSimpleList<DialogueItem*>* apConversationList)
{
    return FindMatchingTopicInfo(this, abDispositionFailure, apSpeaker, apTarget, abIsConversation, apPreviousTopic, apConversationList);
}

// Picks a TESTopicInfo from the topic's quest info lists, honoring conditions, history, filters and random selection, and reports deferred info via deferred.
// Scans quest topic info for dialogue candidates, applies link and history checks, and may return a deferred or randomly selected candidate.
// @fnv 0x0061a7d0
// pdb: TESTopic::GetMatchingInfo | TESTopic.obj | debug, object-file run extension, low
// pdb params: apTopic, abDispositionFailure, apSpeaker, apTarget, abIsConversation, apPreviousTopic, apConversationList
// pdb locals: pInfoRefusal, pUsedInfo, matchinginfolist, iinfocount, pchecktopic, pList, bFinished, pQuestInfo, pquest, maxLinkSize, pinfoarray, info, maxinfoSize, BuiltArray, iter, infoiter, infolinkiter, insertIdx, bNotSaidOnce, bDispositionInfoFailure, pmob, bOK, pconvdata, pLinkFromList ...
TESTopicInfo* TESTopic::FindMatchingTopicInfo(const TESTopic* originalTopic, bool& deferred, TESObjectREFR* speaker,
                                              TESObjectREFR* listener, bool filter, TESTopic* previousTopic,
                                              BSSimpleList<DialogueItem*>* history)
{
    const TESTopic* pTopic = originalTopic;
    if (pTopic && pTopic->IsRemappedRumors())
        pTopic = GetAudioBackendData(DIALOGUE_TYPE_DT_CONVERSATION, kRemappedRumorsSubtype);
    deferred = false;
    if (!pTopic || pTopic->IsDeleted())
        return 0;
    TESTopicInfo* usedCandidate = 0;
    BSSimpleList<TESTopicInfo*> listRandomInfos;
    unsigned int randomCount = 0;
    bool bWasPlaying = false;
    BSSimpleList<QuestDialogueInfo*>* pQuestInfoList = pTopic->GetQuestInfoList();
    TESTopicInfo* lastDeferredInfo = 0;
    while (pQuestInfoList && pQuestInfoList->GetItem() && !bWasPlaying)
    {
        QuestDialogueInfo* questInfo = pQuestInfoList->GetItem();
        TESQuest* quest = questInfo->pQuest;
        pQuestInfoList = pQuestInfoList->GetNext();
        if (quest && quest->GetEnabled() && quest->GetConditions()->ContainsTrait(speaker, listener))
        {
            TopicInfoArray sortedArray;
            TopicInfoArray* pSourceArray = questInfo->GetInfoArray();
            unsigned int sourceCount = pSourceArray->GetSize();
            for (unsigned int sourceIndex = 0; sourceIndex < sourceCount; sourceIndex++)
                sortedArray.Add(pSourceArray->GetAt(sourceIndex));
            unsigned int linkSize = questInfo->m_kInfoLinks.GetSize();
            for (unsigned int linkIndex = 0; linkIndex < linkSize; linkIndex++)
            {
                if (questInfo->m_kInfoLinks.GetAt(linkIndex).pInfo)
                {
                    int desiredIndex = questInfo->m_kInfoLinks.GetAt(linkIndex).nDesiredIndex;
                    if (desiredIndex < 0 || static_cast<unsigned int>(desiredIndex) > sortedArray.GetSize())
                        desiredIndex = sortedArray.GetSize();
                    sortedArray.InsertInfoAt(desiredIndex, questInfo->m_kInfoLinks.GetAt(linkIndex).pInfo);
                }
            }
            unsigned int currentIndex = 0;
            TESTopicInfo* pTopicInfo = 0;
            if (sortedArray.GetSize() > currentIndex)
                pTopicInfo = sortedArray.GetAt(currentIndex);
            while (pTopicInfo)
            {
                bool bDeferred = false;
                bool bAllowed = true;
                if (pTopicInfo && pTopicInfo->IsSayOnceADay() && speaker->IsMobileObject())
                {
                    MobileObject* mobileSpeaker = static_cast<MobileObject*>(speaker);
                    if (mobileSpeaker->HasSaidTopicInfo(pTopicInfo))
                        bAllowed = false;
                }
                if (pTopicInfo && bAllowed && pTopicInfo->IsInfoValidForDialogue(bDeferred, 0, speaker, listener))
                {
                    deferred = false;
                    bool select = true;
                    if (filter || (previousTopic && previousTopic->GetDialogueType() == DIALOGUE_TYPE_DT_TOPIC))
                    {
                        TESTopicInfoData* conversationData = pTopicInfo->GetConversationData();
                        if (conversationData)
                        {
                            if (previousTopic)
                            {
                                select = false;
                                BSSimpleList<TESTopic*>* topicNode = conversationData->GetLinkFromList();
                                while (topicNode && !topicNode->IsEmpty())
                                {
                                    if (topicNode->GetItem() == previousTopic ||
                                        topicNode->GetItem()->GetFormID() == kAnyPreviousTopicFormID)
                                    {
                                        select = true;
                                        break;
                                    }
                                    topicNode = topicNode->GetNext();
                                }
                                if (!filter && topicNode && topicNode->IsEmpty())
                                    select = true;
                            }
                            else if (!conversationData->GetLinkFromList()->IsEmpty() && listener != g_thePlayer)
                                select = false;
                        }
                        if (select)
                        {
                            if (pTopicInfo->IsRandomEnd())
                                bWasPlaying = true;
                            BSSimpleList<DialogueItem*>* historyNode = history;
                            while (historyNode && !historyNode->IsEmpty())
                            {
                                DialogueItem* dialogue = historyNode->GetItem();
                                if (dialogue->GetInfo() == pTopicInfo)
                                {
                                    usedCandidate = pTopicInfo;
                                    select = false;
                                    break;
                                }
                                if (!questInfo->pQuest->GetAllowRepeatedTopics() &&
                                    dialogue->GetQuest() == questInfo->pQuest &&
                                    dialogue->GetAudioBackendData() == originalTopic)
                                {
                                    usedCandidate = pTopicInfo;
                                    select = false;
                                    break;
                                }
                                historyNode = historyNode->GetNext();
                            }
                        }
                    }
                    if (select)
                    {
                        if (pTopicInfo->IsRandomEnd())
                            bWasPlaying = true;
                        if (listRandomInfos.IsEmpty() && !pTopicInfo->IsRandom())
                            return pTopicInfo;
                        else
                        {
                            if (!pTopicInfo->IsRandom())
                            {
                                bWasPlaying = true;
                                break;
                            }
                            else
                            {
                                listRandomInfos.AddHead(pTopicInfo);
                                randomCount++;
                            }
                        }
                    }
                }
                if (!filter && bDeferred)
                {
                    lastDeferredInfo = pTopicInfo;
                    deferred = true;
                }
                if (bWasPlaying)
                    break;
                currentIndex++;
                if (currentIndex < sortedArray.GetSize())
                    pTopicInfo = sortedArray.GetAt(currentIndex);
                else
                    pTopicInfo = 0;
            }
        }
    }
    if (listRandomInfos.IsEmpty())
    {
        if (filter)
            return 0;
        else
            return lastDeferredInfo;
    }
    else
    {
        int randomChoice = randomCount ? DialogueRandom() % randomCount + 1 : 0;
        int seen = 0;
        BSSimpleList<TESTopicInfo*>* pCandidate = &listRandomInfos;
        TESTopicInfo* result = 0;
        TESTopicInfo* pSelectedInfo = 0;
        while (seen < randomChoice && pCandidate)
        {
            pSelectedInfo = pCandidate->GetItem();
            if (pSelectedInfo)
            {
                result = pSelectedInfo;
                seen++;
            }
            pCandidate = pCandidate->GetNext();
        }
        listRandomInfos.RemoveAll();
        return result;
    }
}

struct TESResponse_View
{
    bool BuildVoiceFilePath(TESObject* o, int a, int b, int c, int d);
    bool DispatchOnNextFormType(TESObject* obj, int a, int b, int c, int d);
};
// If obj is non-null and its next object's form type is 0x16, 0x2a or 0x2b, forwards that next object to BuildVoiceFilePath; otherwise returns false.
// @fnv 0x00616f40
// src: XBOX_DEBUG_PDB 0x00616f40
// pdb: TESResponse::GetAudioFullPath | TESResponse.obj | debug, object-file gap fill, medium
// pdb params: apSpeaker, apQuest, apOwnerTopic, apOwnerInfo, aFullPath
bool TESResponse_View::DispatchOnNextFormType(TESObject* obj, int a, int b, int c, int d)
{
    if (obj)
    {
        switch (static_cast<int>(obj->GetNext()->_FNV_GetFormType()))
        {
        case 0x16:
        case 0x2a:
        case 0x2b:
            return BuildVoiceFilePath(obj->GetNext(), a, b, c, d);
        }
    }
    return false;
}

struct SetDummyPrompt_Class : public TESTopic
{
    void TESTopic_SetDummyPrompt(char*);
};

// @fnv 0x00619010
// src: XBOX_DEBUG_PDB 0x00619010
// pdb: TESTopic::SetDummyPrompt | TESTopic.obj | debug, call graph, high
// pdb params: apPrompt
void SetDummyPrompt_Class::TESTopic_SetDummyPrompt(char* apPrompt)
{
    cDummyPrompt.Set(apPrompt, 0);
}

// @fnv 0x00619410
// src: COMMUNITY 0x00619410
bool __fastcall TESTopicInfo_IsRandom(const char* pFlags)
{
    return (bool)(pFlags[0x25] & 2);
}

struct InsertQuest_Class : public TESTopic
{
    QuestDialogueInfo* GetOrCreateQuestInfo(TESQuest*, bool);
};

void* __cdecl operator new(unsigned int);
QuestDialogueInfo* __fastcall QUEST_INFO(void*);

struct QuestInfoStub : public QuestDialogueInfo
{
    QuestInfoStub()
    {
        QUEST_INFO(this);
    }
};

// Searches the quest info list for an entry matching apQuest, creating and appending a new entry if none is found.
// @fnv 0x006195d0
// src: XBOX_RETAIL_PDB 0x006195d0
// pdb: TESTopic::InsertQuest | TESTopic.obj | retail, call graph (shared callers), high
// pdb params: apQuest, abReSort
// pdb locals: pQuestInfo, pList
QuestDialogueInfo* InsertQuest_Class::GetOrCreateQuestInfo(TESQuest* apQuest, bool abReSort)
{
    if (!apQuest)
        return 0;

    BSSimpleList<QuestDialogueInfo*>* pList = static_cast<const TESTopic*>(this)->GetQuestInfoList();
    QuestDialogueInfo* pQuestInfo = 0;

    while (pList && pList->GetItem() && !pQuestInfo)
    {
        pQuestInfo = pList->GetItem();
        pList = pList->GetNext();
        if (pQuestInfo->bInitialized)
        {
            if ((!pQuestInfo->pQuest || pQuestInfo->pQuest->GetFormID() != (unsigned int)apQuest) &&
                (!pQuestInfo->m_pAlternateQuest || pQuestInfo->m_pAlternateQuest->GetFormID() != (unsigned int)apQuest))
            {
                pQuestInfo = 0;
            }
        }
        else
        {
            if (pQuestInfo && pQuestInfo->pQuest != apQuest && pQuestInfo->m_pAlternateQuest != apQuest)
            {
                pQuestInfo = 0;
            }
        }
    }

    if (!pQuestInfo)
    {
        pQuestInfo = new QuestDialogueInfo;
        pQuestInfo->pQuest = apQuest;
        static_cast<const TESTopic*>(this)->GetQuestInfoList()->AddTail(pQuestInfo);
    }

    return pQuestInfo;
}

struct GetInfoIndex_Class : public TESTopicInfo
{
    unsigned short TESTopicInfo_GetInfoIndex();
};

// @fnv 0x00619a70
// src: COMMUNITY 0x00619a70
unsigned short GetInfoIndex_Class::TESTopicInfo_GetInfoIndex()
{
    return *(unsigned short*)((char*)this + 0x20);
}

struct TESTopicInfo_IsSayOnce_Class : public TESTopicInfo
{
    bool TESTopicInfo_IsSayOnce();
};

// @fnv 0x00619b20
// src: XBOX_PDB 0x00619b20
bool TESTopicInfo_IsSayOnce_Class::TESTopicInfo_IsSayOnce()
{
    return (bool)(*reinterpret_cast<char*>(reinterpret_cast<char*>(this) + 0x25) & 4);
}

struct GetOwnerQuest_Class : public TESTopic
{
    TESQuest* FindQuestForTopicInfo(TESTopicInfo*);
};

extern TESTopicInfo* __cdecl GetTopicInfoByIndex(QuestDialogueInfo*, unsigned int);
extern BSSimpleList<QuestDialogueInfo*>* __fastcall BSstrcat_00726070_2(const BSSimpleList<QuestDialogueInfo*>*);

// Searches the topic's quest info list for apInfo and returns the owning quest, recursing into the remapped rumor topic when applicable.
// @fnv 0x00619d00
// src: XBOX_DEBUG_PDB 0x00619d00
// pdb: TESTopic::GetOwnerQuest | TESTopic.obj | debug, call graph, medium
// pdb params: apInfo
// pdb locals: pList, maxSize, pQuestInfo, i, pInfo
TESQuest* GetOwnerQuest_Class::FindQuestForTopicInfo(TESTopicInfo* apInfo)
{
    if (!apInfo)
        return 0;

    if (IsRemappedRumors())
        return reinterpret_cast<GetOwnerQuest_Class*>(TESTopic::GetAudioBackendData(DIALOGUE_TYPE_DT_CONVERSATION, 5))
            ->FindQuestForTopicInfo(apInfo);

    const BSSimpleList<QuestDialogueInfo*>* pList = static_cast<const TESTopic*>(this)->GetQuestInfoList();
    unsigned int maxSize = 0;

    while (
        pList &&
        *reinterpret_cast<QuestDialogueInfo**>(
            reinterpret_cast<TESTopicInfoData*>(const_cast<BSSimpleList<QuestDialogueInfo*>*>(pList))->GetLinkFromList()))
    {
        QuestDialogueInfo* pQuestInfo = *reinterpret_cast<QuestDialogueInfo**>(
            reinterpret_cast<TESTopicInfoData*>(const_cast<BSSimpleList<QuestDialogueInfo*>*>(pList))->GetLinkFromList());
        pList = BSstrcat_00726070_2(pList);

        maxSize = reinterpret_cast<TESForm*>(pQuestInfo->GetInfoArray())->GetFormID();
        if (maxSize)
        {
            for (unsigned int i = 0; i < maxSize; ++i)
            {
                TESTopicInfo* pInfo = GetTopicInfoByIndex(pQuestInfo, i);
                if (pInfo == apInfo)
                    return pQuestInfo->pQuest;
            }
        }
    }

    return 0;
}

struct IsRemappedRumors_Class : public TESTopic
{
    bool TESTopic_IsRemappedRumors();
};

// @fnv 0x00619df0
// src: XBOX_PDB 0x00619df0
bool IsRemappedRumors_Class::TESTopic_IsRemappedRumors()
{
    return (*((char*)this + 0x25) & 1) ? true : false;
}

TESTopicInfo* __cdecl GetTopicInfoByIndex(QuestDialogueInfo* apQuestInfo, unsigned int aiIndex);

struct TESTopic_impl : public TESTopic
{
    TESTopicInfo* FindTopicInfoByFormID(unsigned int aiInfoID, bool abReverse);
};

// Scans the quest info list, searching each info array forward or backward for a TESTopicInfo whose FormID equals aiInfoID, and returns it or null.
// @fnv 0x00619e10
// src: XBOX_DEBUG_PDB 0x00619e10
// pdb: TESTopic::GetInfoByID | TESTopic.obj | debug, call graph (shared callers), medium
// pdb params: aiInfoID, abReverse
// pdb locals: pList, maxSize, pQuestInfo, i, pInfo
TESTopicInfo* TESTopic_impl::FindTopicInfoByFormID(unsigned int aiInfoID, bool abReverse)
{
    BSSimpleList<QuestDialogueInfo*>* pList = static_cast<const TESTopic*>(this)->GetQuestInfoList();
    unsigned int maxSize = 0;

    while (pList && pList->GetItem())
    {
        QuestDialogueInfo* pQuestInfo = pList->GetItem();
        pList = pList->GetNext();
        maxSize = pQuestInfo->GetInfoArray()->GetSize();
        if (maxSize != 0)
        {
            if (abReverse)
            {
                for (int i = maxSize - 1; i >= 0; --i)
                {
                    TESTopicInfo* pInfo = GetTopicInfoByIndex(pQuestInfo, i);
                    if (pInfo && pInfo->GetFormID() == aiInfoID)
                    {
                        return pInfo;
                    }
                }
            }
            else
            {
                for (unsigned int i = 0; i < maxSize; ++i)
                {
                    TESTopicInfo* pInfo = GetTopicInfoByIndex(pQuestInfo, i);
                    if (pInfo && pInfo->GetFormID() == aiInfoID)
                    {
                        return pInfo;
                    }
                }
            }
        }
    }
    return 0;
}

// Returns the topic info at aiInfoIndex from apQuestInfo's info array if the index is in range, otherwise returns 0.
// @fnv 0x00619f20
// src: XBOX_DEBUG_PDB 0x00619f20
// pdb: TESTopic::GetInfoByIndex | TESTopic.obj | debug, call graph (shared callers), high
// pdb params: apQuestInfo, aiInfoIndex
TESTopicInfo* __cdecl GetTopicInfoByIndex(QuestDialogueInfo* apQuestInfo, unsigned int aiInfoIndex)
{
    if (!apQuestInfo)
        return 0;

    if (aiInfoIndex >= 0 && aiInfoIndex < ((TESForm*)apQuestInfo->GetInfoArray())->GetFormID())
        return apQuestInfo->GetInfoArray()->GetAt(aiInfoIndex);
    else
        return 0;
}

struct TopicInfoStandin
{
    void SetInfoIndex_0061f340(unsigned short index);
};
// For each entry in apInfoArray up to its form ID, calls SetInfoIndex_0061f340 on the entry with its index as a 16-bit value.
// @fnv 0x00619fe0
// src: XBOX_DEBUG_PDB 0x00619fe0
// pdb: TESTopic::ResetInfoIndexes | TESTopic.obj | debug, call graph, high
// pdb params: apInfoArray
// pdb locals: maxSize, i, pInfo
void TopicInfoArray_SetTopicIndices(TopicInfoArray* apInfoArray)
{
    if (apInfoArray)
    {
        unsigned int maxSize = ((TESForm*)apInfoArray)->GetFormID();
        for (unsigned int i = 0; i < maxSize; i++)
        {
            TopicInfoStandin* pInfo = (TopicInfoStandin*)apInfoArray->GetAt(i);
            if (pInfo)
            {
                pInfo->SetInfoIndex_0061f340((unsigned short)i);
            }
        }
    }
}


class TESGlobal;
class TESGlobalMap
{
  public:
    void SetAt(const char*, TESGlobal*);
};

struct TopicDefaultEntry
{
    TESTopic* topic;
    unsigned int formID;
    const char* editorID;
};

struct DataHandlerEx
{
    void AddTopic(TESTopic* pNewTopic);
};

extern int g_aiDefaultTopicCounts[];
extern TopicDefaultEntry* g_apDefaultTopicTables[];
extern DataHandlerEx* g_dataHandler;
extern TESGlobalMap* ms_pEditorIDMap_011c54c8;
const char* __cdecl PrepareScriptMessage(const char*, bool);

// @fnv 0x0061a040
// src: XBOX_DEBUG_PDB 0x0061a040
// pdb: TESTopic::AddDefaultTopics | TESTopic.obj | debug, call graph, high
// pdb locals: tempMemContext, topic, n
void __cdecl TESTopic_AddDefaultTopics()
{
    AutoMemContext memContext((MEM_CONTEXT)0x35, true,
                              "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESTopic.cpp", 0x1573);
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < g_aiDefaultTopicCounts[i]; j++)
        {
            if (g_apDefaultTopicTables[i][j].topic == 0)
            {
                g_apDefaultTopicTables[i][j].topic = new TESTopic(i);
                g_apDefaultTopicTables[i][j].topic->SetRefID(g_apDefaultTopicTables[i][j].formID, true);
                g_apDefaultTopicTables[i][j].topic->SetEditorID_AtRuntime(g_apDefaultTopicTables[i][j].editorID);
                g_apDefaultTopicTables[i][j].topic->SetFullName(
                    PrepareScriptMessage(g_apDefaultTopicTables[i][j].editorID, false));
                g_dataHandler->AddTopic(g_apDefaultTopicTables[i][j].topic);
                ms_pEditorIDMap_011c54c8->SetAt(g_apDefaultTopicTables[i][j].editorID, (TESGlobal*)g_apDefaultTopicTables[i][j].topic);
            }
        }
    }
}

namespace fnv_GetTopicSubTypeName {
struct TopicSubTypeEntry
{
    const char* name;
    int a;
    int b;
};

extern int g_aiDefaultTopicCounts[];
extern TopicSubTypeEntry* g_apDefaultTopicTables[];

// Returns the name of the topic sub-type entry at index for the given type, or null if index is out of range.
// @fnv 0x0061a2d0
const char* __cdecl GetTopicSubTypeName(int type, int index)
{
    if (index < 0)
        return 0;
    if (index >= g_aiDefaultTopicCounts[type])
        return 0;
    return g_apDefaultTopicTables[type][index].name;
}
}  // namespace fnv_GetTopicSubTypeName

namespace fnv_GetOwnerTopic {
class DataHandler;
extern DataHandler* g_dataHandler;

TESTopicInfoData* __fastcall GetTopicList_004612e0(DataHandler* pThis);
TESTopicInfoData* __fastcall BSstrcat_00726070_2(TESTopicInfoData* pThis);

struct TopicHelper
{
    TESTopicInfo* FindTopicInfoByFormID(unsigned int formID, int arg2);
};

// Walks the data handler's topic list and returns the first TESTopic whose lookup of pInfo's form ID yields pInfo, else null.
// @fnv 0x0061a310
// src: XBOX_DEBUG_PDB 0x0061a310
// pdb: TESTopic::GetOwnerTopic | TESTopic.obj | debug, call graph, medium
// pdb params: pInfo
// pdb locals: pList, pTopic
TESTopic* __cdecl FindTopicByInfo(TESTopicInfo* pTopicInfo)
{
    TESTopicInfoData* pList = GetTopicList_004612e0(g_dataHandler);
    while (pList && *(TESTopic**)pList->GetLinkFromList())
    {
        TESTopic* pTopic = *(TESTopic**)pList->GetLinkFromList();
        pList = BSstrcat_00726070_2(pList);
        if (((TopicHelper*)pTopic)->FindTopicInfoByFormID(pTopicInfo->GetFormID(), 0) == pTopicInfo)
        {
            return pTopic;
        }
    }
    return 0;
}
}  // namespace fnv_GetOwnerTopic

bool __cdecl TESTopic_CompareTopics(TESTopic* pMenuTopicEntry, TESTopic* apTopic, bool abUsePriority);
bool __fastcall IsEmpty_008256d0(void* p);
BSSimpleList<TESTopic*>* __fastcall BSstrcat_00726070_2(void* p);

struct SoundListView
{
    void AddTail(TESTopic*&);
};

// @fnv 0x0061a380
// src: XBOX_DEBUG_PDB 0x0061a380
// pdb: TESTopic::AddTopicToSortedList | TESTopic.obj | debug, call graph (shared callers), high
// pdb params: apTopic, apTopicList, abUsePriority
// pdb locals: plist, ptopic
void __cdecl TESTopic_AddTopicToSortedList(TESTopic* apTopic, BSSimpleList<TESTopic*>* apTopicList, bool abUsePriority)
{
    if (apTopic && apTopicList)
    {
        if (IsEmpty_008256d0(apTopicList))
        {
            ((BSSimpleList<char const*>*)apTopicList)->AddHead((char const*&)apTopic);
        }
        else
        {
            BSSimpleList<TESTopic*>* pCurrentElementNext = apTopicList;
            while (pCurrentElementNext && !IsEmpty_008256d0(pCurrentElementNext))
            {
                TESTopic* pMenuTopicEntry = *(TESTopic**)((TESTopicInfoData*)pCurrentElementNext)->GetLinkFromList();
                if (pMenuTopicEntry == apTopic)
                    break;
                if (TESTopic_CompareTopics(pMenuTopicEntry, apTopic, abUsePriority))
                {
                    ((BSSimpleList<char const*>*)pCurrentElementNext)->AddHead((char const*&)apTopic);
                    break;
                }
                if (!BSstrcat_00726070_2(pCurrentElementNext))
                {
                    ((SoundListView*)pCurrentElementNext)->AddTail(apTopic);
                    break;
                }
                pCurrentElementNext = BSstrcat_00726070_2(pCurrentElementNext);
            }
        }
    }
}

int __cdecl _stricmp(const char*, const char*);
float __fastcall TESTopic_GetPriority_GetUnk28(TESTopic*);
bool __cdecl FloatEQ(float, float, float);
extern double kDouble_0p0001;

// Compares two TESTopic objects by priority (when abUsePriority) or by name, returning whether the first sorts before the second.
// @fnv 0x0061a450
// src: COMMUNITY 0x0061a450
// pdb: TESTopic::AddTopicToSortedList | TESTopic.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESTopic::CompareTopics
// pdb params: apTopic, apTopicList, abUsePriority
// pdb locals: plist, ptopic
bool __cdecl TESTopic_CompareTopics(TESTopic* apTopic1, TESTopic* apTopic2, bool abUsePriority)
{
    if (apTopic1 != 0 && apTopic2 != 0)
    {
        const char* topic1name = apTopic1->GetName();
        const char* topic2name = apTopic2->GetName();
        if (abUsePriority)
        {
            float fPriorityDiff = TESTopic_GetPriority_GetUnk28(apTopic2) - TESTopic_GetPriority_GetUnk28(apTopic1);
            if (fPriorityDiff > kDouble_0p0001)
                return true;
            else if (FloatEQ(fPriorityDiff, 0.0f, 0.001f))
            {
                if (*topic1name < *topic2name)
                    return true;
                else
                    return _stricmp(apTopic1->GetName(), apTopic2->GetName()) > 0;
            }
        }
        else
        {
            if (*topic1name < *topic2name)
                return true;
            else
                return _stricmp(apTopic1->GetName(), apTopic2->GetName()) > 0;
        }
    }
    return false;
}

struct GetMatchingInfo_Class_0061a760 : public TESTopic
{
    TESTopicInfo* GetTopicInfo(bool& abDispositionFailure, TESObjectREFR* apSpeaker, TESObjectREFR* apTarget);
};
// Returns the topic info for the given speaker and listener by delegating to the topic info lookup with deferred output and no extra filters.
// @fnv 0x0061a760
// src: XBOX_DEBUG_PDB 0x0061a760
// pdb: TESTopic::GetMatchingInfo | TESTopic.obj | debug, call graph (shared callers), high
// pdb params: abDispositionFailure, apSpeaker, apTarget
TESTopicInfo* GetMatchingInfo_Class_0061a760::GetTopicInfo(bool& abDispositionFailure, TESObjectREFR* apSpeaker, TESObjectREFR* apTarget)
{
    return GetMatchingInfo(abDispositionFailure, apSpeaker, apTarget, false, 0, 0);
}

// @fnv 0x0061aed0
bool __fastcall IsFlag20Set(char* pThis)
{
    return (bool)(pThis[0x25] & 0x20);
}

__int64 __cdecl __time64(__int64*);

// @fnv 0x0061b9d0
// src: XBOX_DEBUG_PDB 0x0061b9d0
// pdb: time | PlayerCharacter.obj | debug, call graph, medium
// pdb params: _Time
__int64 __cdecl GetTime64(__int64* pTime)
{
    return __time64(pTime);
}

// @fnv 0x0061b9f0
int __fastcall GetSignedByteAtOffset36(signed char* pThis)
{
    return pThis[0x24];
}

namespace fnv_CheckTopicsForQuest {
struct DataHandlerStandin
{
    TESTopicInfoData* GetTopicList_004612e0();
};
extern DataHandlerStandin* g_dataHandler;
struct TopicStandin
{
    bool HasInfoForQuest(TESQuest* quest, int flag);
    bool SortList();
};
struct ConvStandin
{
    TESTopicInfoData* BSstrcat_00726070_2();
};
// Walks the data handler's list of topics, testing each against apQuest and calling SortList, returning false as soon as one fails.
// @fnv 0x0061ba10
bool CheckTopicsForQuest(TESQuest* apQuest)
{
    bool result = true;
    TESTopicInfoData* pCurrentElementNext = g_dataHandler->GetTopicList_004612e0();
    while (pCurrentElementNext && *(TopicStandin**)pCurrentElementNext->GetLinkFromList() && result)
    {
        if (!apQuest || (*(TopicStandin**)pCurrentElementNext->GetLinkFromList())->HasInfoForQuest(apQuest, 0))
        {
            result = (*(TopicStandin**)pCurrentElementNext->GetLinkFromList())->SortList();
        }
        pCurrentElementNext = ((ConvStandin*)pCurrentElementNext)->BSstrcat_00726070_2();
    }
    return result;
}
}  // namespace fnv_CheckTopicsForQuest

struct InitializeData_Class : public TESTopic
{
    void TESTopic_InitializeData();
};

extern int g_emptyTopicInfoPrompt_01011584;

struct TESTopic_helper
{
    void TESTopic_SetDummyPrompt(int* pData);
};

// Clears the form's data via TESForm::ClearData, then passes g_emptyTopicInfoPrompt_01011584 to SetDummyPrompt on this object.
// @fnv 0x0061bcd0
// src: XBOX_RETAIL_PDB 0x0061bcd0
// pdb: TESTopic::InitializeData | TESTopic.obj | retail, upstream name already matches, high
void InitializeData_Class::TESTopic_InitializeData()
{
    TESForm::ClearData();
    reinterpret_cast<TESTopic_helper*>(this)->TESTopic_SetDummyPrompt(&g_emptyTopicInfoPrompt_01011584);
}

extern int BSSimpleArray_UINFO_LINK_ELEMENT_vtable;

struct BSSimpleArray_NavMeshSearchLink_1024_Dummy
{
    int* vtable;
    void BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(int, int);
};

// Sets the object's vtable to BSSimpleArray_UINFO_LINK_ELEMENT_vtable, calls InitialSetup(0, 0), and returns the object.
// @fnv 0x0061bf20
// src: XBOX_DEBUG_PDB 0x0061bf20
// pdb: BSSimpleArray<INFO_LINK_ELEMENT,1024>::BSSimpleArray<INFO_LINK_ELEMENT,1024> | TESTopic.obj | debug, call graph, medium
BSSimpleArray_NavMeshSearchLink_1024_Dummy* __fastcall ConstructDummy(BSSimpleArray_NavMeshSearchLink_1024_Dummy* apObject)
{
    apObject->vtable = &BSSimpleArray_UINFO_LINK_ELEMENT_vtable;
    apObject->BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(0, 0);
    return apObject;
}

struct S2f850
{
    unsigned int AppendValue(const NavMeshPtr&);
};
struct NavShell2 : public S2f850
{
    unsigned int NavMeshArray_AddNavMesh(NavMeshPtr apNavMesh);
};
// Calls AppendValue with apNavMesh and returns its result.
// @fnv 0x00469500
// src: XBOX_RETAIL_PDB 0x00469500
// pdb: NavMeshArray::AddNavMesh | TESDataHandler.obj | retail, upstream name already matches, high
// pdb params: apNavMesh
// pdb locals: ireturn
unsigned int NavShell2::NavMeshArray_AddNavMesh(NavMeshPtr apNavMesh)
{
    unsigned int ireturn = AppendValue(apNavMesh);
    return ireturn;
}

struct TopicFlagStandIn
{
    char pad[0x26];
    char flags;
    bool TESTopicInfo_IsSayOnceADay();
};
// @fnv 0x0061aef0
// src: XBOX_PDB 0x0061aef0
bool TopicFlagStandIn::TESTopicInfo_IsSayOnceADay()
{
    return (flags & 1) ? true : false;
}

void* __cdecl memset(void*, int, unsigned int);
struct SFTX
{
    void SetFormType(int);
};
struct DDX
{
    unsigned char type;
    unsigned char flags;
};
struct TESTopic_View : public TESForm, public TESFullName
{
    DDX m_Data;
    float m_fTopicParamB;
    SL m_kQuestInfoList;
    StrMem m_kDummyPrompt;
    int m_iTopicFlags;
    StrMem cPrompt2;
    TESTopic_View(unsigned char aType);
    ~TESTopic_View();
};
// @fnv 0x00618580
// src: XBOX_DEBUG_PDB 0x00618580
// pdb: TESTopic::TESTopic | TESTopic.obj | debug, call graph, high
// pdb params: type
TESTopic_View::TESTopic_View(unsigned char aType)
{
    memset(&m_Data, 0, sizeof(m_Data));
    m_iTopicFlags = 0;
    m_fTopicParamB = 50.0f;
    m_Data.type = aType;
    ((SFTX*)this)->SetFormType(0x45);
}

namespace fnv_Save {
struct FileStub
{
    bool IsMasterFile();
    void RunProbe(void*);
};
struct DHStub
{
    bool GetByteAt618();
    void TESDataHandler_SaveForm(TESTopicInfo*, bool);
};
extern DHStub* g_dataHandler;
struct TopicSaver
{
    bool SaveTopicInfo(FileStub* apFile);
};
// @fnv 0x006189c0
// src: XBOX_RETAIL_PDB 0x006189c0
// pdb: TESTopic::Save | TESTopic.obj | retail, vtable slot, high
bool TopicSaver::SaveTopicInfo(FileStub* apFile)
{
    TESTopicInfo* info;
    unsigned int i4;
    unsigned int aMaxSize;
    TopicInfoArray* pArray;
    QuestDialogueInfo* pQuestInfo;
    bool mastersave;
    BSSimpleList<QuestDialogueInfo*>* pList6;

    ((TESTopic*)this)->SaveForm();
    apFile->RunProbe(this);
    mastersave = g_dataHandler->GetByteAt618();
    pList6 = ((const TESTopic*)this)->GetQuestInfoList();
    while (pList6 && pList6->GetItem())
    {
        pQuestInfo = pList6->GetItem();
        pList6 = pList6->GetNext();
        pArray = pQuestInfo->GetInfoArray();
        aMaxSize = ((TESForm*)pArray)->GetFormID();
        for (i4 = 0; i4 < aMaxSize; ++i4)
        {
            info = pArray->GetAt(i4);
            if (info)
                g_dataHandler->TESDataHandler_SaveForm(info, apFile->IsMasterFile());
        }
    }
    return true;
}
}  // namespace fnv_Save

namespace fnv_ClearTableEntries {
extern int g_aiDefaultTopicCounts[];
extern int* g_apDefaultTopicTables[];

// For each of 8 tables, zeroes the first int of every 12-byte entry up to the table's count in g_aiDefaultTopicCounts.
// @fnv 0x0061a270
void ClearTableEntries()
{
    for (int i = 0; i < 8; ++i)
    {
        for (int j = 0; j < g_aiDefaultTopicCounts[i]; ++j)
        {
            *(int*)((char*)g_apDefaultTopicTables[i] + j * 12) = 0;
        }
    }
}
}  // namespace fnv_ClearTableEntries

struct TESFaction_RankDataView
{
    unsigned char* __thiscall GetRankDataList(void);
};

struct HasFlag4_Class : TESFaction_RankDataView
{
    bool HasFlag4();
};

// @fnv 0x0061af10
// pdb: TESQuest::GetAllowRepeats | TESTopic.obj | debug, object-file run extension, low
bool HasFlag4_Class::HasFlag4()
{
    return (*GetRankDataList() & 4) != 0;
}



unsigned int __cdecl BSStringLength(const char*);
// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char*, unsigned int, const char*);
};
extern "C" void* __cdecl _alloca(size_t);
struct TESTopic_shell
{
    bool SetStringIfDifferent(const char*);
};
// @fnv 0x006184f0
// src: XBOX_RETAIL_PDB 0x006184f0
// pdb: TESTopic::SetFormEditorID | TESTopic.obj | retail, vtable slot, medium
// pdb note: debug build links it to AlphabeticalCompare
// pdb params: apEditorID
bool TESTopic_shell::SetStringIfDifferent(const char* apString)
{
    char* p2;
    unsigned int n = BSStringLength(apString) + 1;
    p2 = (char*)_alloca(n);
    TaskQueueInterface::CopyStringToBuffer(p2, n, apString);
    if (((::BSStringT<char>*)((char*)this + 0x40))->StrCmp(p2, true) == 0)
        return false;
    ((::BSStringT<char>*)((char*)this + 0x40))->Set(p2, 0);
    return true;
}

struct DestroyIfFlagged_Holder
{
    void DestroyTopic_Class();
    void* DestroyIfFlagged(unsigned int);
};
void _Deallocate(void*);
// Calls DestroyTopic_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006186a0
// pdb: TESTopic::`scalar deleting destructor' | TESTopic.obj | retail, vtable slot, high
void* DestroyIfFlagged_Holder::DestroyIfFlagged(unsigned int flags)
{
    DestroyTopic_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct StartForm_Class
{
    void M();
};
struct CloseForm_Class
{
    void M();
};
void __cdecl AddChunk(unsigned int, unsigned int);
extern TESTopic* g_loadingTopic;
struct Save_Class
{
    char _pad[0x3C];
    unsigned int unk3C;
    void InitLoadingTopic();
};
// @fnv 0x00618960
// src: XBOX_RETAIL_PDB 0x00618960
// pdb: TESTopic::Save | TESTopic.obj | retail, vtable slot, high
void Save_Class::InitLoadingTopic()
{
    ((StartForm_Class*)this)->M();
    AddChunk(0x58444958, unk3C);
    g_loadingTopic = (TESTopic*)this;
    ((CloseForm_Class*)this)->M();
}

namespace fnv_ProcessTopicInfoList {
struct FindQuestInfoArray_Class
{
    unsigned int* FindQuestInfoArray(unsigned int);
};
struct TESTopicInfo_View
{
    void ResetSaidOnceFlags();
};
struct TESTopicInfo_IsSayOnce_Class
{
    bool TESTopicInfo_IsSayOnce();
};
struct ProcessTopicInfoList_Class
{
    void ProcessTopicInfoList(unsigned int param);
};

// Retrieves a list for param, then for each entry calls TESTopicInfo_IsSayOnce and, if true and IsNew, calls ResetSaidOnceFlags.
// @fnv 0x00619a90
void __thiscall ProcessTopicInfoList_Class::ProcessTopicInfoList(unsigned int param)
{
    unsigned int* list = ((FindQuestInfoArray_Class*)this)->FindQuestInfoArray(param);
    if (list)
    {
        unsigned int count = ((TESForm*)list)->GetFormID();
        unsigned int i = 0;
        for (; i < count; ++i)
        {
            TESTopicInfo* info = reinterpret_cast<TopicInfoArray*>(list)->GetAt(i);
            if (info && ((TESTopicInfo_IsSayOnce_Class*)info)->TESTopicInfo_IsSayOnce() && ((BSTempEffectDebris*)info)->IsNew())
                ((TESTopicInfo_View*)info)->ResetSaidOnceFlags();
        }
    }
}
}  // namespace fnv_ProcessTopicInfoList

namespace fnv_GetMatchingInfo {
struct GetMatchingInfo_Class_0061a760
{
    TESTopicInfo* GetTopicInfo(bool&, TESObjectREFR*, TESObjectREFR*);
};
struct GetMatchingInfo_Class : GetMatchingInfo_Class_0061a760
{
    TESTopicInfo* TESTopic_GetMatchingInfo(MobileObject*, PlayerCharacter*);
};
// Calls GetTopicInfo with speaker and listener; returns its TESTopicInfo unless the deferred flag was set, in which case returns null.
// @fnv 0x0061a720
// src: XBOX_RETAIL_PDB 0x0061a720
// pdb: TESTopic::GetMatchingInfo | TESTopic.obj | retail, call graph (shared callers), high
// pdb params: apSpeaker, apTarget
// pdb locals: info, bInfoRefusal
TESTopicInfo* GetMatchingInfo_Class::TESTopic_GetMatchingInfo(MobileObject* apSpeaker, PlayerCharacter* apTarget)
{
    bool deferred = false;
    TESTopicInfo* info;
    info = GetTopicInfo(deferred, apSpeaker, apTarget);
    if (deferred)
        return 0;
    else
        return info;
}
}  // namespace fnv_GetMatchingInfo

struct CreateDialogueItem_Class : public TESTopic
{
    DialogueItem* TESTopic_CreateDialogueItem(TESObjectREFR*, TESObjectREFR*, TESTopic*, void*, bool);
};

struct DialogueItem_View
{
    char data[0x1c];
    DialogueItem_View(TESQuest* apQuest, TESTopic* apTopic, TESTopicInfo* apInfo, TESObjectREFR* apSpeaker);
};
struct TopicInfo_Ext
{
    TESQuest* GetParentQuest_006733e0();
    void TESTopicInfo_RunResult(bool, TESObjectREFR*);
    void AddTopicList();
};
bool __fastcall TESTopicInfo_IsRunImmediately(char const*);
// @fnv 0x0061b320
// src: XBOX_RETAIL_PDB 0x0061b320
// pdb: TESTopic::CreateDialogueItem | TESTopic.obj | retail, upstream name already matches, high
// pdb params: apSpeaker, apTarget, apPreviousTopic, apConversationList, abRunImmediate
// pdb locals: bIgnoreMe, info, pConvItem
DialogueItem* CreateDialogueItem_Class::TESTopic_CreateDialogueItem(TESObjectREFR* apSpeaker, TESObjectREFR* apTarget,
                                               TESTopic* apPreviousTopic, void* apConversationList, bool abRunImmediate)
{
    bool bIgnoreMe;
    TESTopicInfo* info = GetMatchingInfo(bIgnoreMe, apSpeaker, apTarget, true, apPreviousTopic,
                                               (BSSimpleList<DialogueItem*>*)apConversationList);
    if (info)
    {
        DialogueItem* pDialogueItem =
            (DialogueItem*)new DialogueItem_View(((TopicInfo_Ext*)info)->GetParentQuest_006733e0(), this, info, apSpeaker);
        if (abRunImmediate && pDialogueItem && pDialogueItem->GetInfo() &&
            TESTopicInfo_IsRunImmediately((char const*)pDialogueItem->GetInfo()))
        {
            ((TopicInfo_Ext*)pDialogueItem->GetInfo())->TESTopicInfo_RunResult(false, apSpeaker);
            ((TopicInfo_Ext*)pDialogueItem->GetInfo())->AddTopicList();
        }
        return pDialogueItem;
    }
    else
    {
        return 0;
    }
}

namespace fnv_Load {
extern "C" void* __cdecl _alloca(size_t);

struct TESFileRef
{
    int GetTESForm_00472660();
    unsigned int GetChunkSize();
    int GetTESChunk();
    bool NextChunk();
    bool GetChunkData(void*);
    bool TESFile_GetChunkData(void*, unsigned int);
};
void __cdecl TESFullName_LoadFullNameChunk(void*, ::TESFile*);

// Exe 0x00618aa0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct TestopicOffset08View
{
    unsigned int GetFlags();
};
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct ArrX
{
    void RemoveAt(int, int);
};
struct TopicDefaultEntryX
{
    void* pTopic;
    int unk;
    const char* pName;
};

struct ParentSpaceNode
{
    int a;
    int b;
    int c;
};

extern int g_aiDefaultTopicCounts[];
extern void* g_apDefaultTopicTables[];
typedef BSSimpleArray<ParentSpaceNode, 1024> PSNArr;
BSSimpleList<QuestDialogueInfo*>* __fastcall BSstrcat_00726070_2(const BSSimpleList<QuestDialogueInfo*>*);
struct InsertQuest_Class : public TESTopic
{
    QuestDialogueInfo* GetOrCreateQuestInfo(TESQuest*, bool);
};
struct SetDummyPrompt_Class : public TESTopic
{
    void TESTopic_SetDummyPrompt(char*);
};

extern TESTopic* g_loadingTopic;

struct Load_Class : public TESTopic
{
    bool TESTopic_Load(::TESFile* pFile);
};

// @fnv 0x00618aa0
// src: XBOX_RETAIL_PDB 0x00618aa0
// pdb: TESTopic::Load | TESTopic.obj | retail, upstream name already matches, high
// pdb params: pFile
// pdb locals: chunkid, pLastQuestInfo, pQIList, formid, pQuestInfo, pMessage, questID, iOldMax, infoID, infolink, nDesiredIndex, IdxJustAdded, size, iter, szBuf, i, j
bool Load_Class::TESTopic_Load(::TESFile* pFile)
{
    unsigned char formid = (unsigned char)((TESFileRef*)pFile)->GetTESForm_00472660();
    QuestDialogueInfo* pLastQuestInfo = 0;
    if (formid != 0x45)
        return false;

    LoadRecordHeader(pFile);

    BSSimpleList<QuestDialogueInfo*>* pQuestInfoList = static_cast<const TESTopic*>(this)->GetQuestInfoList();
    while (pQuestInfoList && *(int*)((TESTopicInfoData*)pQuestInfoList)->GetLinkFromList() != 0)
    {
        QuestDialogueInfo* pQuestInfo = *(QuestDialogueInfo**)((TESTopicInfoData*)pQuestInfoList)->GetLinkFromList();
        if (pQuestInfo)
        {
            ((ConstructNavMeshArray_GlobalObject*)((char*)pQuestInfo + 0x1c))->Clear(true);
        }
        pQuestInfoList = (BSstrcat_00726070_2)(pQuestInfoList);
    }

    int chunkid;
    while ((chunkid = ((TESFileRef*)pFile)->GetTESChunk()) != 0)
    {
        switch (chunkid)
        {
        case 0x44494445: {
            char* pEditorID = (char*)_alloca(((TESFileRef*)pFile)->GetChunkSize());
            ((TESFileRef*)pFile)->TESFile_GetChunkData(pEditorID, 0x200);
            SetEditorID_AtRuntime(pEditorID);
            break;
        }
        case 0x444e424f:
            readOBNDSubRecord(pFile);
            break;
        case 0x4c4c5546:
            TESFullName_LoadFullNameChunk((void*)static_cast<TESFullName*>(this), pFile);
            break;
        case 0x49545351: {
            unsigned int uiChunkType = 0;
            ((TESFileRef*)pFile)->GetChunkData(&uiChunkType);
            TESForm::RemapFormIDForFile(uiChunkType, GetFile(-1));
            QuestDialogueInfo* pQuestInfo = ((InsertQuest_Class*)this)->GetOrCreateQuestInfo((TESQuest*)uiChunkType, false);
            if (pQuestInfo)
            {
                pLastQuestInfo = pQuestInfo;
                unsigned int uiOldSize = ((TestopicOffset08View*)pQuestInfo->GetInfoArray())->GetFlags();
                pQuestInfo->GetInfoArray()->SetSize(uiOldSize + 100);
                pQuestInfo->GetInfoArray()->SetGrowBy(10);
            }
            break;
        }
        case 0x43464e49: {
            unsigned int infoID = 0;
            ((TESFileRef*)pFile)->GetChunkData(&infoID);
            TESForm::RemapFormIDForFile(infoID, GetFile(-1));
            if (pLastQuestInfo)
            {
                INFO_LINK_ELEMENT infolink;
                infolink.pInfo = 0;
                infolink.nID = infoID;
                infolink.nDesiredIndex = -1;
                ((BSSimpleArray<NavMeshTriangleEdgeReference, 1024>*)((char*)pLastQuestInfo + 0x1c))
                    ->Add(*(NavMeshTriangleEdgeReference*)&infolink);
            }
            break;
        }
        case 0x58464e49: {
            int m_iIndex = -1;
            ((TESFileRef*)pFile)->GetChunkData(&m_iIndex);
            if (pLastQuestInfo)
            {
                int IdxJustAdded;
                if ((IdxJustAdded = ((TestopicOffset08View*)((char*)pLastQuestInfo + 0x1c))->GetFlags() - 1) >= 0)
                {
                    *(int*)((char*)&((PSNArr*)((char*)pLastQuestInfo + 0x1c))->GetAt(IdxJustAdded) + 8) = m_iIndex;
                    int size = ((TestopicOffset08View*)((char*)pLastQuestInfo + 0x1c))->GetFlags();
                    for (int iter = 0; iter < IdxJustAdded; iter++)
                    {
                        if (*(int*)&((PSNArr*)((char*)pLastQuestInfo + 0x1c))->GetAt(iter) ==
                            *(int*)&((PSNArr*)((char*)pLastQuestInfo + 0x1c))->GetAt(IdxJustAdded))
                        {
                            *(int*)((char*)&((PSNArr*)((char*)pLastQuestInfo + 0x1c))->GetAt(iter) + 8) = m_iIndex;
                            ((ArrX*)((char*)pLastQuestInfo + 0x1c))->RemoveAt(IdxJustAdded, 1);
                            break;
                        }
                    }
                }
            }
            break;
        }
        case 0x4d414e50:
            ((TESFileRef*)pFile)->GetChunkData(&m_fPriority);
            break;
        case 0x4d554454: {
            char szBuffer[256];
            ((TESFileRef*)pFile)->TESFile_GetChunkData(szBuffer, 0x100);
            ((SetDummyPrompt_Class*)this)->TESTopic_SetDummyPrompt(szBuffer);
            break;
        }
        case 0x41544144:
            ((TESFileRef*)pFile)->TESFile_GetChunkData(&m_Data, 2);
            break;
        case 0x58444958:
            ((TESFileRef*)pFile)->GetChunkData(&m_iJournalIndex);
            break;
        }
        if (!((TESFileRef*)pFile)->NextChunk())
            break;
    }

    if (GetFormID() <= 0x7ff)
    {
        for (unsigned int i = 0; i < 8; i++)
        {
            for (unsigned int j = 0; j < (unsigned int)g_aiDefaultTopicCounts[i]; j++)
            {
                if (((TopicDefaultEntryX*)g_apDefaultTopicTables[i])[j].pTopic == this)
                {
                    m_Data.type = (char)i;
                    SetEditorID_AtRuntime(((TopicDefaultEntryX*)g_apDefaultTopicTables[i])[j].pName);
                }
            }
        }
    }

    SetInitializationState(false);
    g_loadingTopic = this;
    return true;
}
}  // namespace fnv_Load

struct TESForm_View
{
    bool IsLessThan(TESForm*);
};
int __fastcall FNV_GetFormType(TESForm*);
struct SavesBefore_Class : TESTopic
{
    bool TESTopic_SavesBefore(TESForm* apForm);
};
// @fnv 0x00619430
// src: XBOX_RETAIL_PDB 0x00619430
// pdb: TESTopic::SavesBefore | TESTopic.obj | retail, upstream name already matches, high
// pdb params: apForm
// pdb locals: bretval, pinfo, ptopic, pothertopic
bool SavesBefore_Class::TESTopic_SavesBefore(TESForm* apForm)
{
    bool bResult = false;
    switch (::FNV_GetFormType(apForm))
    {
    case 0x46: {
        TESTopicInfo* pTopicInfo = dynamic_cast<TESTopicInfo*>(apForm);
        if (pTopicInfo)
        {
            TESTopic* pMenuTopicEntry = TESTopic::GetTopicFromInfo(pTopicInfo);
            if (pMenuTopicEntry)
            {
                if (pMenuTopicEntry == this)
                    bResult = true;
                else
                    bResult = Sort(pMenuTopicEntry);
            }
        }
    }
    break;
    case 0x45: {
        TESTopic* pothertopic = dynamic_cast<TESTopic*>(apForm);
        if (pothertopic && GetFormID() < pothertopic->GetFormID())
            bResult = true;
    }
    break;
    default:
        bResult = ((TESForm_View*)this)->IsLessThan(apForm);
        break;
    }
    return bResult;
}

TESTopicInfo* __cdecl GetTopicInfoByIndex(QuestDialogueInfo* info, unsigned int index);

struct FindTopicByInfoID_Class : TESTopic
{
    TESTopic* FindTopicByInfoID(unsigned int topicID);
};

// @fnv 0x00619c50
TESTopic* FindTopicByInfoID_Class::FindTopicByInfoID(unsigned int topicID)
{
    BSSimpleList<QuestDialogueInfo*>* pList = static_cast<const TESTopic*>(this)->GetQuestInfoList();
    unsigned int count_2 = 0;
    while (pList && pList->GetItem())
    {
        QuestDialogueInfo* pInfo = pList->GetItem();
        pList = pList->GetNext();
        count_2 = reinterpret_cast<TESForm*>(pInfo->GetInfoArray())->GetFormID();
        if (count_2)
        {
            for (unsigned int i = 0; i < count_2; ++i)
            {
                TESTopicInfo* result = GetTopicInfoByIndex(pInfo, i);
                if (result == reinterpret_cast<TESTopicInfo*>(topicID))
                    return reinterpret_cast<TESTopic*>(pInfo);
            }
        }
    }
    return 0;
}

namespace fnv_SortTopics {
struct DH;
extern DH* g_dataHandler;
struct GetTopicList_Class
{
    void* GetTopicList_004612e0();
};
bool __fastcall IsEmpty_008256d0(void*);
struct TESTopic_TopicSort
{
    static bool __cdecl TESTopic_CompareTopics(TESTopic*, TESTopic*, bool);
    static void __cdecl TESTopic_AddTopicToSortedList(TESTopic*, BSSimpleList<TESTopic*>*, bool);
};

// Sorts the topic list by priority, moving out-of-order topics into a temporary list and reinserting them via AddTopicToList.
// @fnv 0x0061a5a0
// src: XBOX_RETAIL_PDB 0x0061a5a0
// pdb: TESTopic::SortTopics | TESTopic.obj | retail, call graph, high
// pdb params: abSortByPriority, apTopicList
// pdb locals: plist, sortlist, pBaseList, plastlist, badvanced, ptopic2, ptopic1, ptopic
void SortTopicList(bool abSortByPriority, BSSimpleList<TESTopic*>* apTopicList)
{
    BSSimpleList<TESTopic*>* pBaseList = apTopicList;
    if (!pBaseList)
        pBaseList = (BSSimpleList<TESTopic*>*)((GetTopicList_Class*)g_dataHandler)->GetTopicList_004612e0();
    SL sortlist;
    BSSimpleList<TESTopic*>* pCurrentElementNext = pBaseList;
    BSSimpleList<TESTopic*>* plastlist = 0;
    while (pCurrentElementNext && (*(TESTopic**)((TESTopicInfoData*)(pCurrentElementNext))->GetLinkFromList()))
    {
        bool badvanced = false;
        if (((BSSimpleList<TESTopic*>*)((GridArray*)(pCurrentElementNext))->GetCenterX()))
        {
            TESTopic* ptopic1 = (*(TESTopic**)((TESTopicInfoData*)(pCurrentElementNext))->GetLinkFromList());
            TESTopic* ptopic2 =
                (*(TESTopic**)((TESTopicInfoData*)(((BSSimpleList<TESTopic*>*)((GridArray*)(pCurrentElementNext))->GetCenterX())))
                      ->GetLinkFromList());
            if (TESTopic_TopicSort::TESTopic_CompareTopics(ptopic1, ptopic2, abSortByPriority))
            {
                if (plastlist)
                {
                    ((SL*)plastlist)->RemoveMatchingItem((Actor* const&)ptopic1);
                    pCurrentElementNext = ((BSSimpleList<TESTopic*>*)((GridArray*)(plastlist))->GetCenterX());
                }
                else
                {
                    ((SL*)pCurrentElementNext)->RemoveHead();
                }
                sortlist.AddHead((SkySoundObj**)&ptopic1);
                badvanced = true;
            }
        }
        if (!badvanced)
        {
            plastlist = pCurrentElementNext;
            pCurrentElementNext = ((BSSimpleList<TESTopic*>*)((GridArray*)(pCurrentElementNext))->GetCenterX());
        }
    }
    while (!fnv_SortTopics::IsEmpty_008256d0(&sortlist))
    {
        TESTopic* pMenuTopicEntry = (*(TESTopic**)((TESTopicInfoData*)(&sortlist))->GetLinkFromList());
        sortlist.RemoveHead();
        TESTopic_TopicSort::TESTopic_AddTopicToSortedList(pMenuTopicEntry, pBaseList, abSortByPriority);
    }
}
}  // namespace fnv_SortTopics

struct HasInfoForQuest_Class : TESTopic
{
    bool HasInfoForQuest(TESQuest* apQuest, bool apCheck);
};

// Scans the quest info list for an entry whose pQuest matches apQuest and returns whether its info array form ID is positive, or true when apCheck is false.
// @fnv 0x00619bc0
bool HasInfoForQuest_Class::HasInfoForQuest(TESQuest* apQuest, bool apCheck)
{
    if (!apQuest)
        return false;
    BSSimpleList<QuestDialogueInfo*>* pList = static_cast<const TESTopic*>(this)->GetQuestInfoList();
    while (pList && pList->GetItem())
    {
        QuestDialogueInfo* pInfo = pList->GetItem();
        pList = pList->GetNext();
        if (pInfo->pQuest == apQuest)
        {
            return reinterpret_cast<TESForm*>(pInfo->GetInfoArray())->GetFormID() > 0 || !apCheck;
        }
    }
    return false;
}

struct FindQuestInfoArray_Class : public TESTopic
{
    TopicInfoArray* FindQuestInfoArray(TESTopicInfo* apInfo);
};

// @fnv 0x00619f70
// pdb: TESTopic::GetInfoArray | TESTopic.obj | debug, object-file run extension, low
// pdb params: apQuest
// pdb locals: pList, pQuestInfo
TopicInfoArray* FindQuestInfoArray_Class::FindQuestInfoArray(TESTopicInfo* apInfo)
{
    BSSimpleList<QuestDialogueInfo*>* list = static_cast<const TESTopic*>(this)->GetQuestInfoList();
    while (list && list->GetItem())
    {
        QuestDialogueInfo* info = list->GetItem();
        list = list->GetNext();
        if (info->pQuest == (TESQuest*)apInfo && (apInfo || !info->m_pAlternateQuest))
            return info->GetInfoArray();
    }
    return 0;
}

struct TESTopic_target
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void Forward(int a);
};

struct SaveEdit_Class
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void Forward(int a);
    void TESTopic_SaveEdit(int apFile);
};

// @fnv 0x006189a0
// src: XBOX_DEBUG_PDB 0x006189a0
// pdb: TESTopic::SaveEdit | TESTopic.obj | debug, upstream name already matches, high
// pdb params: apFile
void SaveEdit_Class::TESTopic_SaveEdit(int apFile)
{
    Forward(apFile);
}

class ExtraDataList_View
{
  public:
    int unk00;
    int unk04;
    int unk08;
    ExtraDataList_View* m_pFirstNode;

    bool MobileObject_IsTalkingActivator();
    ExtraDataList_View* GetProgressValue_005e3fa0();
    ExtraDataList_View* BSFile_GetDevice();
    ExtraDataList_View* ExtraDataList_GetExtraSayTopicInfoOnceADayExtra();
    ExtraDataList_View* BSstrcat_00726070();
    ExtraDataList_View** GetItem_Class_006815c0();

    bool HasEntryWithKey(int key);
};

// Walks the entry list reached through MobileObject_IsTalkingActivator/GetProgressValue_005e3fa0/GetDevice/GetExtraSayTopicInfoOnceADayExtra and returns true if any entry's unk00 equals key.
// @fnv 0x00935a40
// pdb: MobileObject::HasSaidTopicInfo | MobileObject.obj | debug, object-file run extension, low
// pdb params: apTopicInfo
// pdb locals: pextra, pList, psayonceinfo
bool ExtraDataList_View::HasEntryWithKey(int key)
{
    ExtraDataList_View* res = 0;
    if (this->MobileObject_IsTalkingActivator())
    {
        res = this->GetProgressValue_005e3fa0()->BSFile_GetDevice()->ExtraDataList_GetExtraSayTopicInfoOnceADayExtra();
    }
    else
    {
        res = this->BSFile_GetDevice()->ExtraDataList_GetExtraSayTopicInfoOnceADayExtra();
    }
    if (res != 0)
    {
        ExtraDataList_View* cur = res->m_pFirstNode;
        while (cur != 0 && *cur->GetItem_Class_006815c0() != 0)
        {
            ExtraDataList_View* item = *cur->GetItem_Class_006815c0();
            if (item->unk00 == key)
            {
                return true;
            }
            cur = cur->BSstrcat_00726070();
        }
    }
    return false;
}

namespace fnv_InitItem {
extern PlayerCharacter* g_thePlayer;

extern TESForm* TESForm_GetFormByNumericID(unsigned int formID);
extern void ResolveFormID(unsigned int* formID, TESFile* file);
extern void FNV_Warning(const char* fmt, ...);

struct BSSimpleArray_Helper
{
    void RemoveAt(int index, bool flag = true);
};

struct TopicInfoStandin : public TESTopicInfo
{
    void SetOwnerQuest(TESQuest* quest);
    void SetInfoIndex_0061f340(unsigned short index);
};

struct PlayerCharacter_Helper : public PlayerCharacter
{
    void NotifyTopic(TESTopic* apNewTopic, int abResort, int abDisplayMessage);
};

struct TESTopic_Shell : public TESTopic
{
    void InitializeTopic();
    bool IsRandom();
};

// Initializes the topic's quest info entries, resolves their quests and infos, compacts the info arrays, and notifies the player if the topic is random.
// @fnv 0x00619030
// src: XBOX_RETAIL_PDB 0x00619030
// pdb: TESTopic::InitItem | TESTopic.obj | retail, string-set bridge, high
// pdb locals: pList, pLastList, pQuestInfo, pInfoArray, icount, i, pNewInfo, childID, bFound, search, pQuest, tempID, ibadcount, pinfo, maxSize, info
void TESTopic_Shell::InitializeTopic()
{
    if (GetInitialized())
        return;

    BSSimpleList<QuestDialogueInfo*>* pIter = static_cast<const TESTopic*>(this)->GetQuestInfoList();
    BSSimpleList<QuestDialogueInfo*>* prev = 0;
    while (pIter && pIter->GetItem())
    {
        QuestDialogueInfo* questInfo = pIter->GetItem();
        TopicInfoArray* array;
        if (questInfo)
        {
            if (!questInfo->bInitialized)
            {
                int count = questInfo->m_kInfoLinks.GetSize();
                for (int i = 0; i < count; i++)
                {
                    unsigned int formID = questInfo->m_kInfoLinks.GetAt(i).nID;
                    TESTopicInfo* pTopicInfo = dynamic_cast<TESTopicInfo*>(TESForm_GetFormByNumericID(formID));
                    questInfo->m_kInfoLinks.GetAt(i).pInfo = pTopicInfo;
                    if (pTopicInfo)
                    {
                        unsigned int index;
                        bool bFound = false;
                        for (index = 0; index < questInfo->GetInfoArray()->GetSize(); index++)
                        {
                            if (questInfo->GetInfoArray()->GetAt(index) == pTopicInfo)
                            {
                                bFound = true;
                                break;
                            }
                        }
                        if (bFound)
                        {
                            ((BSSimpleArray_Helper*)&questInfo->m_kInfoLinks)->RemoveAt(i, true);
                            count--;
                            i--;
                        }
                    }
                    else
                    {
                        unsigned int uiChunkType = (unsigned int)questInfo->pQuest;
                        TESQuest* quest = dynamic_cast<TESQuest*>(TESForm_GetFormByNumericID(uiChunkType));
                        ((BSSimpleArray_Helper*)&questInfo->m_kInfoLinks)->RemoveAt(i, true);
                        count--;
                        i--;
                    }
                }

                if (questInfo->pQuest)
                {
                    unsigned int uiChunkType = (unsigned int)questInfo->pQuest;
                    questInfo->pQuest = dynamic_cast<TESQuest*>(TESForm_GetFormByNumericID(uiChunkType));
                }
                else if (questInfo->m_pAlternateQuest)
                {
                    unsigned int formID = (unsigned int)questInfo->m_pAlternateQuest;
                    ResolveFormID(&formID, GetFile(-1));
                    questInfo->m_pAlternateQuest = dynamic_cast<TESQuest*>(TESForm_GetFormByNumericID(formID));
                }
                else
                {
                    int size = 0;
                    if (questInfo->GetInfoArray())
                        size = questInfo->GetInfoArray()->GetSize();
                    int nonDeletedCount = 0;
                    if (size)
                    {
                        for (int k = 0; k < size; k++)
                        {
                            TESTopicInfo* info = questInfo->GetInfoArray()->GetAt(k);
                            if (!info->GetDeleted())
                                nonDeletedCount++;
                        }
                    }
                    if (nonDeletedCount > 0)
                    {
                        FNV_Warning(
                            "MASTERFILE: No Quest Reference on Topic \"%s\" (%d non-deleted infos attached to this quest).",
                            GetName(), nonDeletedCount);
                    }
                }
                questInfo->bInitialized = true;
            }

            array = questInfo->GetInfoArray();
            if (array)
            {
                array->Compact();
                array->SetSize(array->GetSize());
                unsigned int infoCount = array->GetSize();
                for (unsigned int i = 0; i < infoCount; i++)
                {
                    TESTopicInfo* curInfo = array->GetAt(i);
                    if (curInfo)
                    {
                        ((TopicInfoStandin*)curInfo)->SetOwnerQuest(questInfo->pQuest);
                        curInfo->InitItem();
                        ((TopicInfoStandin*)curInfo)->SetInfoIndex_0061f340((unsigned short)i);
                    }
                }
            }
        }
        prev = pIter;
        pIter = pIter->GetNext();
    }

    if (IsRandom())
    {
        ((PlayerCharacter_Helper*)g_thePlayer)->NotifyTopic(this, 0, 0);
    }
    SetInitializationState(true);
}
}  // namespace fnv_InitItem

class TopicInfoMethods : public TESTopicInfo
{
  public:
    void SetInfoIndex_0061f340(unsigned short index);
};
class TopicMethods : public TESTopic
{
  public:
    QuestDialogueInfo* GetOrCreateQuestInfo(TESQuest* quest, bool create);
    TESTopicInfo* FindTopicInfoByFormID(unsigned int formID, bool searchAll);
    bool AddTopicInfo(TESQuest* apQuest, TESTopicInfo* apInfo, unsigned int auiPrevInfoID);
};
extern TESTopic* g_loadingTopic;
void FNV_Warning(const char* format, ...);
TESTopicInfo* GetTopicInfoByIndex(QuestDialogueInfo* questInfo, int index);
void TopicInfoArray_SetTopicIndices(TopicInfoArray* array);

// @fnv 0x00619820
// src: XBOX_RETAIL_PDB 0x00619820
// pdb: TESTopic::InsertInfo | TESTopic.obj | retail, string-set bridge, high
// pdb params: apQuest, apInfo, auiPrevInfoID
// pdb locals: pQuestInfo, pPrevInfo, iinsertindex, iindex, lastspot
bool TopicMethods::AddTopicInfo(TESQuest* apQuest, TESTopicInfo* apInfo, unsigned int auiPrevInfoID)
{
    if (!apQuest || !apInfo)
        return false;
    QuestDialogueInfo* questInfo = GetOrCreateQuestInfo(apQuest, false);
    if (auiPrevInfoID)
    {
        TESTopicInfo* previousInfo;
        {
            unsigned int insertionIndex;
            {
                unsigned int i;
                {
                    int lastIndex;
                    if (auiPrevInfoID != 0xffffffffu && apInfo->GetInfoIndex() != 0xffff)
                    {
                        TESTopicInfo* empty = 0;
                        questInfo->GetInfoArray()->SetAt(apInfo->GetInfoIndex(), empty);
                    }
                    if (auiPrevInfoID != 0xffffffffu)
                    {
                        previousInfo = FindTopicInfoByFormID(auiPrevInfoID, true);
                        if (previousInfo && auiPrevInfoID)
                        {
                            insertionIndex = 0xffffffffu;
                            if (previousInfo->GetInfoIndex() == 0xffff)
                            {
                                for (i = 0; i < questInfo->GetInfoArray()->GetSize(); i++)
                                {
                                    if (questInfo->GetInfoArray()->GetAt(i) == previousInfo)
                                    {
                                        insertionIndex = i + 1;
                                        break;
                                    }
                                }
                            }
                            else
                            {
                                insertionIndex = previousInfo->GetInfoIndex() + 1;
                            }
                            questInfo->GetInfoArray()->InsertInfoAt(insertionIndex, apInfo);
                        }
                        else
                        {
                            FNV_Warning(
                                "QUESTS: Could not find previous info (%08X) for TopicInfo (%08X) in Topic \"%s\" (%08X).",
                                auiPrevInfoID, apInfo->GetFormID(), g_loadingTopic->GetName(),
                                g_loadingTopic->GetFormID());
                            questInfo->GetInfoArray()->InsertInfoAt(0, apInfo);
                        }
                    }
                    else if (apInfo->GetInfoIndex() == 0xffff)
                    {
                        lastIndex = questInfo->GetInfoArray()->GetSize() - 1;
                        while (lastIndex > 0 && !GetTopicInfoByIndex(questInfo, lastIndex))
                            lastIndex--;
                        lastIndex++;
                        static_cast<TopicInfoMethods*>(apInfo)->SetInfoIndex_0061f340((unsigned short)lastIndex);
                        questInfo->GetInfoArray()->SetAtGrow(lastIndex, apInfo);
                    }
                }
            }
        }
    }
    else
    {
        questInfo->GetInfoArray()->InsertInfoAt(0, apInfo);
    }
    questInfo->GetInfoArray()->Compact();
    TopicInfoArray_SetTopicIndices(questInfo->GetInfoArray());
    return true;
}

struct SettingFloat
{
    float* Float();
};

extern SettingFloat fSpeechChallengeFailureBase;
extern SettingFloat fSpeechChallengeFailureMultiplier;

// Returns the negated fSpeechChallengeFailureBase value minus fSpeechChallengeFailureMultiplier multiplied by (1.0f minus iValue / 100.0f).
// @fnv 0x00648f60
// src: XBOX_DEBUG_PDB 0x00648f60
// pdb: GamePlayFormulas::GetSpeechFailPenalty | GamePlayFormulas.obj | debug, upstream name already matches, high
// pdb params: aiSuccessChance
float GamePlayFormulas_GetSpeechFailPenalty(int aiSuccessChance)
{
    return -*fSpeechChallengeFailureBase.Float() - *fSpeechChallengeFailureMultiplier.Float() * (1.0f - aiSuccessChance / 100.0f);
}

#include <stdlib.h>
struct DeleteDialogueItem_Class
{
    ~DeleteDialogueItem_Class();
};
struct DialogueList;

struct FormTypeView
{
    int GetFormType_00401170();
};
unsigned int __cdecl GetTime64(int);
struct DialogueList
{
    DialogueItem*& GetItem_Class_006815c0();
    bool IsEmpty_Class_008256d0();
    void RemoveHead();
    unsigned int srand_005ae380();
    DialogueList* BSstrcat_00726070();
    void AddTail(DialogueItem*&);
};
struct TopicList
{
    TESTopic*& GetItem_Class_006815c0();
    bool IsEmpty_Class_008256d0();
    unsigned int srand_005ae380();
    TopicList* BSstrcat_00726070();
};
struct ConversationDataView
{
    TopicList* GetName_Class();
};
struct InfoView
{
    bool TESTopicInfo_IsRunImmediately();
    void TESTopicInfo_RunResult(bool, TESObjectREFR*);
    void AddTopicList();
    ConversationDataView* GetField38();
    int GetSignedByteAtOffset36();
};
struct ItemView
{
    InfoView* GetFormID_0084e3a0_2();
    bool FirstResponse();
    ItemView* GetCurrentResponse();
    BSStringT<char>* GetItem_Class_006815c0();
    TESForm* NiAVObject_GetParent();
};
struct DataHandlerView
{
    CreateDialogueItem_Class* TESDataHandler_GetTopic(int);
};
struct AIView
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual int GetDisposition();
};
struct ActorBaseView : TESForm
{
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    AIView ai;
};
extern unsigned char g_bConversationStatsEnabled;
void __cdecl DebugLog(const char*, ...);
void __cdecl ourMemset(void*, int, unsigned int);
// Adds dialogue items to history by selecting topics for speaker and listener, with random selection among available topic links.
// @fnv 0x0061b440
// src: XBOX_RETAIL_PDB 0x0061b440
// pdb: TESTopic::CreateConversation | TESTopic.obj | retail, string-set bridge, high
// pdb params: apSpeaker, apTarget, apConversationList, apStartingTopic
// pdb locals: pNextTopic, tempAutoEvent, iNextTopic, pCurrentTarget, pspeakerForm, pLastTopic, pConvItem, pCurrentSpeaker, iTopicsUsed, pValidDiagItem, abTriedAll, iCount, iTotal, pList, pOldSpeaker, i, pItem
unsigned int __cdecl TESTopic_CreateConversation(TESObjectREFR* apSpeaker, TESObjectREFR* apTarget, DialogueList* apConversationList,
                                          CreateDialogueItem_Class* apStartingTopic)
{
    int used[500];
    DialogueItem* choice;
    bool item;
    if (!apConversationList)
        return 0;
    while (apConversationList && !apConversationList->IsEmpty_Class_008256d0())
    {
        delete (DeleteDialogueItem_Class*)apConversationList->GetItem_Class_006815c0();
        apConversationList->RemoveHead();
    }
    if (!apSpeaker || !apTarget)
        return 0;
    TESObjectREFR* previous = apSpeaker;
    TESObjectREFR* currentSpeaker = apTarget;
    CreateDialogueItem_Class* nextItem = 0;
    TESTopic* currentListener = 0;
    TESBoundObject* topic = previous->GetObjectReference();
    if (topic && ((FormTypeView*)topic)->GetFormType_00401170() == 43 && !((ActorBaseView*)topic)->ai.GetDisposition())
        return 0;
    nextItem = apStartingTopic;
    if (!nextItem)
        nextItem = ((DataHandlerView*)g_dataHandler)->TESDataHandler_GetTopic(210);
    DialogueItem* base = 0;
    int exhausted = -1;
    srand((unsigned int)GetTime64(0));
    while (nextItem && apConversationList->srand_005ae380() < 100)
    {
        TopicList* topics;
        base = nextItem->TESTopic_CreateDialogueItem(previous, currentSpeaker, currentListener, apConversationList, false);
        if (!base)
        {
            if (!apStartingTopic || ((InfoView*)apStartingTopic)->GetSignedByteAtOffset36() == 1)
            {
                nextItem = ((DataHandlerView*)g_dataHandler)->TESDataHandler_GetTopic(212);
                base = nextItem->TESTopic_CreateDialogueItem(previous, currentSpeaker, currentListener, apConversationList, false);
            }
            if (!base)
                break;
        }
        if (base && ((ItemView*)base)->GetFormID_0084e3a0_2() && ((ItemView*)base)->GetFormID_0084e3a0_2()->TESTopicInfo_IsRunImmediately())
        {
            ((ItemView*)base)->GetFormID_0084e3a0_2()->TESTopicInfo_RunResult(false, apSpeaker);
            ((ItemView*)base)->GetFormID_0084e3a0_2()->TESTopicInfo_RunResult(true, apSpeaker);
            ((ItemView*)base)->GetFormID_0084e3a0_2()->AddTopicList();
        }
        apConversationList->AddTail(base);
        currentListener = (TESTopic*)nextItem;
        nextItem = 0;
        choice = 0;
        item = false;
        ourMemset(used, 0, 2000);
        exhausted = -1;
        while (!choice && !item)
        {
            int count;
            if (((ItemView*)base)->GetFormID_0084e3a0_2() && ((ItemView*)base)->GetFormID_0084e3a0_2()->GetField38())
            {
                topics = ((ItemView*)base)->GetFormID_0084e3a0_2()->GetField38()->GetName_Class();
                count = topics->srand_005ae380();
                if (count)
                {
                    if (exhausted == -1)
                        exhausted = rand() % count + 1;
                    else
                        while (used[exhausted - 1])
                            exhausted = rand() % count + 1;
                }
                if (exhausted > 0)
                    used[exhausted - 1] = 1;
                int n = 0;
                while (n < exhausted && topics && !topics->IsEmpty_Class_008256d0())
                {
                    nextItem = (CreateDialogueItem_Class*)topics->GetItem_Class_006815c0();
                    topics = topics->BSstrcat_00726070();
                    n++;
                }
                switch (((ItemView*)base)->GetFormID_0084e3a0_2()->GetSignedByteAtOffset36())
                {
                case 2:
                    if (rand() % 2 != 0)
                        break;
                case 0: {
                    TESObjectREFR* temp = previous;
                    previous = currentSpeaker;
                    currentSpeaker = temp;
                    break;
                }
                }
                item = true;
                for (unsigned int i = 0; i < (unsigned int)count && item; i++)
                    if (!used[i])
                        item = false;
                choice = nextItem->TESTopic_CreateDialogueItem(previous, currentSpeaker, currentListener, apConversationList, false);
            }
            else
                item = true;
        }
    }
    if (g_bConversationStatsEnabled)
    {
        DebugLog("------NEW CONVERSATION CREATED---------------------");
        DialogueList* node = apConversationList;
        {
            int index = 1;
            while (node && node->GetItem_Class_006815c0())
            {
                ItemView* entry = (ItemView*)node->GetItem_Class_006815c0();
                node = node->BSstrcat_00726070();
                if (entry)
                {
                    if (entry->FirstResponse())
                    {
                        DebugLog("Item %d: %s says '%s'", index, entry->NiAVObject_GetParent()->GetName(),
                                 entry->GetCurrentResponse()->GetItem_Class_006815c0()->String());
                    }
                    else
                    {
                        DebugLog("Item %d: %s has no response!", index, entry->NiAVObject_GetParent()->GetName());
                    }
                }
                index++;
            }
        }
    }
    return apConversationList->srand_005ae380();
}
