// fallout/dialogue/conversation.cpp: Conversation and DialogueItem (11 functions)

#include "layout_support.h"

#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/BGSSaveFormBuffer.h"
#include "../../../include/DialogueItem.h"
#include "../../../include/Setting.h"
#include "../../../include/TESForm.h"
#include "../../../include/TESSaveLoadGame.h"

// No shared Conversation header exists yet. Its list prefix and current node are
// shared by the methods bound at 0x0083b850, 0x0083ba50 and 0x0083c8a0.
// pdb: class Conversation, size 0xc, 2 members
class Conversation
{
  public:
    BSSimpleList<DialogueItem*> lDialogueItems; // src: XBOX_RETAIL_PDB +0x0 (old: m_kDialogueItems)
    BSSimpleList<DialogueItem*>* pCurrentItem; // src: XBOX_RETAIL_PDB +0x8 (old: m_pCurrentDialogueNode)

    Conversation(Character*, PlayerCharacter*, TESTopic*);
    short GetDialogueItemIndex(DialogueItem* apDialogueItem);
    DialogueItem* GetDialogueItemByIndex(unsigned short);
    unsigned short GetSaveSize();
    void SaveConversation();
    void LoadFromSave();
    void Conversation_InitLoadGame();
    void SaveGame_0083c270(BGSSaveFormBuffer*);
    void LoadGameBGS(BGSLoadFormBuffer*);
    void InitLoadGame(BGSLoadFormBuffer*);
    void SelectResponse(DialogueItem*);
};

// @fnv 0x0083c7b0
// src: XBOX_DEBUG_PDB 0x0083c7b0
// pdb: DialogueItem::FirstResponse | DialogueItem.obj | debug, call graph, high
bool DialogueItem::SelectDefaultResponseList()
{
    pCurrentResponse = &lResponses;
    return pCurrentResponse->GetItem() != 0;
}

// Methods missing from the shared header use local declarations with the original call ABI.
void __fastcall ResolveDialogueItemSpeaker(DialogueItem*);
// Resolves each dialogue item speaker until the list is empty or ends.
// @fnv 0x0083c220
// src: XBOX_DEBUG_PDB 0x0083c220
// pdb: Conversation::InitLoadGame | Conversation.obj | debug, object-file gap fill, medium
// pdb locals: plist, pdialogueItem
void Conversation::Conversation_InitLoadGame()
{
    BSSimpleList<DialogueItem*>* current = &lDialogueItems;
    while (current && !current->IsEmpty())
    {
        DialogueItem* item = current->GetItem();
        ResolveDialogueItemSpeaker(item);
        current = current->GetNext();
    }
}

// Iterates the dialogue item list and calls each item's load function with the buffer.
// @fnv 0x0083c420
// src: XBOX_RETAIL_PDB 0x0083c420
// pdb: Conversation::InitLoadGame | Conversation.obj | retail, object-file run extension, high
// pdb locals: plist, pdialogueItem
void Conversation::InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    BSSimpleList<DialogueItem*>* pCurrentElementNext = &lDialogueItems;
    while (pCurrentElementNext)
    {
        DialogueItem* pdialogueItem = pCurrentElementNext->GetItem();
        if (pdialogueItem)
        {
            pdialogueItem->RefreshObjectRef(apLoadGameBuffer);
        }
        pCurrentElementNext = pCurrentElementNext->GetNext();
    }
}

void __cdecl _FNV_Warning(const char*);

// Walks the dialogue item list looking for item and returns its index, warning and returning 0 if not found.
// @fnv 0x0083ba50
// src: XBOX_DEBUG_PDB 0x0083ba50
// pdb: Conversation::GetDialogueItemIndex | Conversation.obj | debug, upstream name already matches, high
// pdb params: apDialogueItem
// pdb locals: plist, iindex
short Conversation::GetDialogueItemIndex(DialogueItem* apDialogueItem)
{
    short index = 0;
    BSSimpleList<DialogueItem*>* node = &lDialogueItems;
    while (node && !node->IsEmpty())
    {
        if (apDialogueItem == node->GetItem())
            return index;
        ++index;
        node = node->GetNext();
    }
    _FNV_Warning(
        "DIALOGUE: When trying to get a dialogue item index, the dialogue item was not found in the dialogue items list.");
    return 0;
}

struct FormRecordMetadata
{
    unsigned int iFormID;
    char cUnk4;
    unsigned char iFlags[4];
    unsigned char cVersion;
};
void __fastcall DialogueItem_LoadGame(DialogueItem*);
extern TESSaveLoadGame* g_TESSaveLoadGame;
TESForm* TESForm_GetFormByNumericID(unsigned int);
void FNV_Warning(const char*, ...);

// Reads a save block header and dialogue item count, creates and appends DialogueItem objects, sets the current item, and warns on buffer overrun or underrun.
// @fnv 0x0083bec0
// src: XBOX_RETAIL_PDB 0x0083bec0
// pdb: Conversation::LoadGame | Conversation.obj | retail, string-set bridge, high
// pdb locals: icount, istartBufferPosition, iblockSize, icurrentItem, iblockHeader, pheader, pform, i, pdialogueItem, icurrentBufferPosition
void Conversation::LoadFromSave()
{
    unsigned short usBlockSize = 0;
    unsigned int uiStartBufferPosition = 0;
    if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int uiBlockHeader;
        g_TESSaveLoadGame->ReadTypedData(&uiBlockHeader, 4);
        if (uiBlockHeader != 0x424c4f4b)
        {
            FormRecordMetadata* pheader =
            reinterpret_cast<FormRecordMetadata*>(g_TESSaveLoadGame->BGSProjectile_GetExplosion());
            if (pheader)
            {
                TESForm* pform = TESForm_GetFormByNumericID(pheader->iFormID);
                FNV_Warning(
                    "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Dialogue\\Conversation.cpp", 0xe7,
                    pheader->iFormID, pform->GetName(), pheader->cVersion,
                    *(unsigned int*)pheader->iFlags);
            }
            else
            {
                FNV_Warning(
                    "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Current version is %i",
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Dialogue\\Conversation.cpp", 0xe7,
                    g_TESSaveLoadGame->Version());
            }
        }
        uiStartBufferPosition = g_TESSaveLoadGame->GetTimeStamp();
        g_TESSaveLoadGame->ReadTypedData(&usBlockSize, 2);
    }
    unsigned short icount;
    g_TESSaveLoadGame->ReadTypedData(&icount, 2);
    for (unsigned int i = 0; i < icount; i++)
    {
        DialogueItem* pdialogueItem = new DialogueItem;
        DialogueItem_LoadGame(pdialogueItem);
        lDialogueItems.AddTail(pdialogueItem);
    }
    short sCurrentItemIndex;
    g_TESSaveLoadGame->ReadTypedData(&sCurrentItemIndex, 2);
    if (sCurrentItemIndex != -1)
        SelectResponse(GetDialogueItemByIndex(sCurrentItemIndex));
    else
        pCurrentItem = 0;
    if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int uiCurrentBufferPosition = g_TESSaveLoadGame->GetTimeStamp();
        FormRecordMetadata* pheader =
            reinterpret_cast<FormRecordMetadata*>(g_TESSaveLoadGame->BGSProjectile_GetExplosion());
        if (pheader)
        {
            TESForm* pform = TESForm_GetFormByNumericID(pheader->iFormID);
            if (uiCurrentBufferPosition > usBlockSize + uiStartBufferPosition)
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    uiCurrentBufferPosition - (usBlockSize + uiStartBufferPosition),
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Dialogue\\Conversation.cpp", 0xfd,
                    pheader->iFormID, pform->GetName(), pheader->cVersion,
                    *(unsigned int*)pheader->iFlags);
            else if (uiCurrentBufferPosition < usBlockSize + uiStartBufferPosition)
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    usBlockSize + uiStartBufferPosition - uiCurrentBufferPosition,
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Dialogue\\Conversation.cpp", 0xfd,
                    pheader->iFormID, pform->GetName(), pheader->cVersion,
                    *(unsigned int*)pheader->iFlags);
        }
        else
        {
            if (uiCurrentBufferPosition > usBlockSize + uiStartBufferPosition)
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Current version is %i",
                    uiCurrentBufferPosition - (usBlockSize + uiStartBufferPosition),
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Dialogue\\Conversation.cpp", 0xfd,
                    g_TESSaveLoadGame->Version());
            else if (uiCurrentBufferPosition < usBlockSize + uiStartBufferPosition)
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Current version is %i",
                    usBlockSize + uiStartBufferPosition - uiCurrentBufferPosition,
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Dialogue\\Conversation.cpp", 0xfd,
                    g_TESSaveLoadGame->Version());
        }
    }
}

// Walks the dialogue item list until the entry at aiIndex is found and returns its item, warning and returning 0 if the index is out of range.
// @fnv 0x0083bac0
// src: XBOX_DEBUG_PDB 0x0083bac0
// pdb: Conversation::GetDialogueItemByIndex | Conversation.obj | debug, upstream name already matches, high
// pdb params: aiIndex
// pdb locals: plist, iindex
DialogueItem* Conversation::GetDialogueItemByIndex(unsigned short aiIndex)
{
    short iElementIndex = 0;
    BSSimpleList<DialogueItem*>* pCurrentElementNext = &lDialogueItems;
    while (pCurrentElementNext && !pCurrentElementNext->IsEmpty())
    {
        if (iElementIndex == (short)aiIndex)
            return pCurrentElementNext->GetItem();
        iElementIndex++;
        pCurrentElementNext = pCurrentElementNext->GetNext();
    }
    FNV_Warning(
        "DIALOGUE: When trying to get a dialogue item by its index, the index was larger than the size of the dialogue items list.");
    return 0;
}

// @fnv 0x0083c330
// src: COMMUNITY 0x0083c330
// pdb: Conversation::SaveGame | Conversation.obj | retail, object-file run extension, low
// pdb note: debug build links it to Conversation::LoadGame
// pdb locals: icount, plist, itempStartPosition, iblockSize, pcount, icurrentItem, pblockSize, iblockHeader, pdialogueItem, icurrentBufferPosition, pheader, pform, istartBufferPosition
void Conversation::LoadGameBGS(BGSLoadFormBuffer* buffer)
{
    short count;
    unsigned int currentItem = buffer->ReadElementCount();
    unsigned int index = 0;

    for (; index < currentItem; ++index)
    {
        DialogueItem* item = new DialogueItem;
        item->LoadGame(buffer);
        lDialogueItems.AddTail(item);
    }

    count = -1;
    buffer->ReadTypedData(static_cast<void*>(&count), 2u);

    if (count != -1)
    {
        SelectResponse(
            GetDialogueItemByIndex(static_cast<unsigned short>(count)));
    }
}

void __cdecl TESTopic_CreateConversation(Character*, PlayerCharacter*, Conversation*, TESTopic*);

// @fnv 0x0083b850
// src: XBOX_RETAIL_PDB 0x0083b850
// pdb: Conversation::Conversation | Conversation.obj | retail, upstream name already matches, high
Conversation::Conversation(Character* apSpeaker, PlayerCharacter* apTarget, TESTopic* apStartingTopic)
{
    pCurrentItem = 0;
    TESTopic_CreateConversation(apSpeaker, apTarget, this, apStartingTopic);
}

struct FormIDEntry
{
    unsigned int iFormID;
    char cUnk4;
    unsigned char iFlags;
    unsigned char unk06;
    unsigned char unk07;
    unsigned char unk08;
    unsigned char cVersion;
};
unsigned short __fastcall GetDialogueItemSaveSize(DialogueItem*);
extern Setting bDebugSaveBuffer;
TESForm* LookupFormByID(unsigned int);
void SaveWarning(const char*, ...);
static const char kConversationFile[] = "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Dialogue\\Conversation.cpp";
static const char kSaveSizeFormFormat[] =
    "GetSaveSize(): %-5i for form %08X %s with flags %08X ending at line %i in file %s";
static const char kSaveSizeFormat[] = "GetSaveSize(): %-5i ending at line %i in file %s";

// @fnv 0x0083bb30
// src: XBOX_RETAIL_PDB 0x0083bb30
// pdb: Conversation::GetSaveSize | Conversation.obj | retail, call graph (shared callers), high
// pdb locals: isize, itempStartSize, plist, pdialogueItem, pheader, pform
unsigned short Conversation::GetSaveSize()
{
    unsigned short size3 = 0;
    unsigned short start = size3;
    if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
    {
        size3 += 4;
        size3 += 2;
    }
    size3 += 2;
    BSSimpleList<DialogueItem*>* node5 = &lDialogueItems;
    while (node5 && !node5->IsEmpty())
    {
        DialogueItem* item8 = node5->GetItem();
        size3 += GetDialogueItemSaveSize(item8);
        node5 = node5->GetNext();
    }
    size3 += 2;
    if (*bDebugSaveBuffer.Bool())
    {
        FormIDEntry* header3 = static_cast<FormIDEntry*>(g_TESSaveLoadGame->GetHitSound());
        if (header3)
        {
            TESForm* form = LookupFormByID(header3->iFormID);
            SaveWarning(kSaveSizeFormFormat, size3 - start, header3->iFormID, form->GetName(),
                        *(unsigned int*)&header3->iFlags, 192, kConversationFile);
        }
        else
        {
            SaveWarning(kSaveSizeFormat, size3 - start, 192, kConversationFile);
        }
    }
    return size3;
}

// The shared DialogueItem header does not yet declare its buffer-save method.
// Fastcall passes this pointer in ECX and a value-type buffer argument on the stack,
// preserving the original member call without declaring another DialogueItem class.
struct DialogueSaveBufferArgument
{
    BGSSaveFormBuffer* buffer;
};
void __fastcall DialogueItem_SaveGame(DialogueItem*, DialogueSaveBufferArgument);

// Begins a chunk, saves each non-null item in the node list, ends the chunk, then saves the current node's item index (or -1).
// @fnv 0x0083c270
// src: COMMUNITY 0x0083c270
// pdb: Conversation::InitLoadGame | Conversation.obj | retail, object-file run extension, low
// pdb note: debug build links it to Conversation::SaveGame
// pdb locals: plist, pdialogueItem
void Conversation::SaveGame_0083c270(BGSSaveFormBuffer* pkBuffer)
{
    int iCount7 = 0;
    unsigned int uiChunk = pkBuffer->StartVariableSizedValue();
    BSSimpleList<DialogueItem*>* pkNode4 = &lDialogueItems;
    while (pkNode4)
    {
        DialogueItem* pkItem = pkNode4->GetItem();
        if (pkItem)
        {
            DialogueItem_SaveGame(pkItem, *reinterpret_cast<DialogueSaveBufferArgument*>(&pkBuffer));
            iCount7++;
        }
        pkNode4 = pkNode4->GetNext();
    }
    pkBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(iCount7, uiChunk);
    short sIndex3 = pCurrentItem ? GetDialogueItemIndex(pCurrentItem->GetItem()) : -1;
    pkBuffer->SaveData(&sIndex3, 2, 0);
}

void __fastcall SaveDialogueItemToSave(DialogueItem*);

extern "C" char str_SAVELOADSaveGameBlockInFileOnLineIs;
extern "C" char str_SaveGameEndingAtLineInFile;
extern "C" char str_SaveGameForFormWithFlagsEndingAtLine;
extern "C" char str_DFallout3PlatformsCommonCodeFallout;
void __cdecl ProgramFlow(const char* fmt, ...);
void __cdecl Warning_005b5e40(const char* fmt, const char* file, int line);

// @fnv 0x0083bc80
// src: XBOX_RETAIL_PDB 0x0083bc80
// pdb: Conversation::SaveGame | Conversation.obj | retail, object-file run extension, high
// pdb locals: icount, plist, itempStartPosition, iblockSize, pcount, icurrentItem, pblockSize, iblockHeader, pdialogueItem, icurrentBufferPosition, pheader, pform, istartBufferPosition
void Conversation::SaveConversation()
{
    short sCount_ = 0;                                  // slot -0x10
    short* pSizeTmp = 0;                                // slot -0x04
    unsigned int pCount7 = g_TESSaveLoadGame->GetTimeStamp();  // slot -0x14
    if (*bDebugSaveBuffer.Bool())
        pCount7 = g_TESSaveLoadGame->GetTimeStamp();
    if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int uiBlok9 = 0x424c4f4b;  // slot -0x20
        g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&uiBlok9, 4);
        pSizeTmp = (short*)g_TESSaveLoadGame->GetTimeStamp();
        g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&sCount_, 2);
    }
    short sIndex5 = 0;                                  // slot -0x1c
    short* sVer7 = (short*)g_TESSaveLoadGame->GetTimeStamp();  // slot -0x0c
    g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&sIndex5, 2);
    BSSimpleList<DialogueItem*>* uiStartTime4 = &lDialogueItems;  // slot -0x18
    while (uiStartTime4 && !uiStartTime4->IsEmpty())
    {
        DialogueItem* pItem = uiStartTime4->GetItem();  // slot -0x24
        SaveDialogueItemToSave(pItem);
        sIndex5++;
        uiStartTime4 = uiStartTime4->GetNext();
    }
    *sVer7 = sIndex5;
    short pNode2 = -1;  // slot -0x08
    if (pCurrentItem)
        pNode2 = GetDialogueItemIndex(pCurrentItem->GetItem());
    g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&pNode2, 2);
    if (*bDebugSaveBuffer.Bool())
    {
        unsigned int uiEndTime4 = g_TESSaveLoadGame->GetTimeStamp();  // slot -0x2c
        void* _pWorld = g_TESSaveLoadGame->GetHitSound();             // slot -0x28
        if (_pWorld)
        {
            TESForm* pForm = TESForm_GetFormByNumericID(*(unsigned int*)_pWorld);  // -0x30
            ProgramFlow(&str_SaveGameForFormWithFlagsEndingAtLine, uiEndTime4 - pCount7, *(unsigned int*)_pWorld, pForm->GetName(),
                         *(unsigned int*)((char*)_pWorld + 5), 0xe1, &str_DFallout3PlatformsCommonCodeFallout);
        }
        else
        {
            ProgramFlow(&str_SaveGameEndingAtLineInFile, uiEndTime4 - pCount7, 0xe1, &str_DFallout3PlatformsCommonCodeFallout);
        }
    }
    if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int uiEnd7 = g_TESSaveLoadGame->GetTimeStamp();  // slot -0x34
        unsigned int uiStart2 = (unsigned int)pSizeTmp;    // slot -0x38
        if (uiEnd7 > uiStart2 + 0xffff)
            Warning_005b5e40(&str_SAVELOADSaveGameBlockInFileOnLineIs, &str_DFallout3PlatformsCommonCodeFallout, 0xe1);
        *pSizeTmp = (short)(uiEnd7 - uiStart2);
    }
}
