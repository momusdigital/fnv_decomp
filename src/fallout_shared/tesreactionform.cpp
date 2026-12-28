// fallout_shared/tesreactionform.cpp: TESReactionForm and reaction map storage (21 functions)

#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/BaseProcess.h"
#include "../../include/BSSimpleList.h"
#include "../../include/TESForm.h"
#include "../../include/TESReactionForm.h"
#include "tesreactionform_decls.h"

// Reaction entries are 12 bytes: form at 0, reaction at 4, fight reaction at 8; no shared header exists yet.
// pdb: structure GROUP_REACTION, size 0xc, 3 members
struct GROUP_REACTION
{
    TESForm* pForm;
    int iReaction;
    int iFightReaction;
    void Endian();
};

void __cdecl operator delete(void* pointer);

static const int kInitializeDataComponentValue1 = 8;

// @fnv 0x0048bad0
void TESReactionForm::InitializeComponent()
{
    m_ucReactionFlags = kInitializeDataComponentValue1;
}

// @fnv 0x0048baf0
// src: XBOX_DEBUG_PDB 0x0048baf0
// pdb: TESReactionForm::ClearDataComponent | TESReactionForm.obj | debug, vtable slot, medium
void TESReactionForm::ClearComponent()
{
    FreeReactionList();
}

// @fnv 0x0048bb10
// src: XBOX_RETAIL_PDB 0x0048bb10
// pdb: TESReactionForm::FreeReactionList | TESReactionForm.obj | retail, call graph (shared callers), high
// pdb locals: reaction
void TESReactionForm::FreeReactionList()
{
    while (reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(GetReactionList())
               ->GetItem() != 0)
    {
        GROUP_REACTION* pToFree =
            reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(GetReactionList())
                ->GetItem();
        GROUP_REACTION* pItem = pToFree;
        ::operator delete(pItem);
        reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(GetReactionList())
            ->RemoveHead();
    }
}

// Constructs the map base by forwarding the given size to the TESReactionMapStorage base constructor.
// Constructs a BSMapBase<int, DistantTreeTextureInfo*> with the given size, delegating to TESReactionMapStorage.
// @fnv 0x0048b380
// src: XBOX_DEBUG_PDB 0x0048b380
// pdb: BSMap<int,TEX_SWAP *>::BSMap<int,TEX_SWAP *> | TESModelTextureSwap.obj | debug, object-file gap fill, medium
// pdb params: uiHashSize
template <> BSMapBase<int, DistantTreeTextureInfo*>::BSMapBase(unsigned int size) : TESReactionMapStorage(size)
{}

// On load, walks the reaction list and drops entries whose formID no longer resolves, unlinking them from the list.
// @fnv 0x0048cb40
// pdb: TESReactionForm::InitLoadGame | TESReactionForm.obj | debug, object-file run extension, low
// pdb params: apLoadGameBuffer
// pdb locals: plist, plastList, preaction, bremove
void TESReactionForm::InitLoadGame(BGSLoadFormBuffer* buffer)
{
    if (static_cast<const FormChangeMask&>(buffer->GetChangeFlags(4u)))
    {
        BSSimpleList<GROUP_REACTION*>* current = reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(&m_kReactionList);
        BSSimpleList<GROUP_REACTION*>* previous = 0;
        while (current && !current->IsEmpty())
        {
            GROUP_REACTION* reaction = current->GetItem();
            bool remove = false;
            if (reaction)
            {
                reaction->pForm = reaction->pForm
                                       ? TESForm::GetFormByID(reinterpret_cast<unsigned int>(reaction->pForm))
                                       : 0;
                if (!reaction->pForm)
                {
                    delete reaction;
                    remove = true;
                }
            }
            else
            {
                remove = true;
            }
            if (remove)
            {
                if (previous)
                {
                    previous->Remove(current->GetItem());
                    current = previous->GetNext();
                }
                else
                {
                    current->RemoveHead();
                }
            }
            else
            {
                previous = current;
                current = current->GetNext();
            }
        }
    }
}

// Resolves each reaction entry's formID against the given form's file, warns and removes entries whose form cannot be found.
// @fnv 0x0048bc30
// src: XBOX_RETAIL_PDB 0x0048bc30
// pdb: TESReactionForm::InitItem | TESReactionForm.obj | retail, string-set bridge, high
// pdb params: apOwner
// pdb locals: pList, pLastList, pownerFile, reaction, tempID
void TESReactionForm::InitItem(TESForm* apOwner)
{
    // Local names preserve the original MSVC9 stack allocation.
    TESFile* pPrev;
    BSSimpleList<GROUP_REACTION*>* pList =
        reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(GetReactionList());
    BSSimpleList<GROUP_REACTION*>* pFile = 0;
    pPrev = apOwner ? apOwner->GetFile(-1) : 0;
    while (pList && pList->GetItem())
    {
        GROUP_REACTION* reaction = pList->GetItem();
        unsigned int formID = reinterpret_cast<unsigned int>(reaction->pForm);
        TESForm::RemapFormIDForFile(formID, pPrev);
        reaction->pForm = TESForm::GetFormByID(formID);
        if (reaction->pForm)
        {
            pList = pList->GetNext();
        }
        else
        {
            Warning("MASTERFILE: Form (%08X) not found for reaction of pForm (%08X) '%s'.\r\n", formID,
                    apOwner->GetFormID(), apOwner->GetName());
            if (pList->GetNext() || !pFile)
            {
                pList->RemoveHead();
            }
            else
            {
                pFile->Remove(reaction);
                pList = pFile->GetNext();
            }
            delete reaction;
        }
    }
}

// Searches the reaction list for a matching form and returns its fight reaction, or 0 if not found.
// @fnv 0x0048c1b0
// src: XBOX_DEBUG_PDB 0x0048c1b0
// pdb: TESReactionForm::GetFactionCombatRelation | TESReactionForm.obj | debug, upstream name already matches, high
// pdb params: apForm
// pdb locals: pList, fr
int TESReactionForm::GetFactionCombatRelation(TESForm* apForm)
{
    if (apForm != 0)
    {
        void* pList = GetReactionList();
        while (pList != 0 && static_cast<BSSimpleList<GROUP_REACTION*>*>(pList)->GetItem() != 0)
        {
            GROUP_REACTION* fr = static_cast<BSSimpleList<GROUP_REACTION*>*>(pList)->GetItem();
            if (fr->pForm == apForm)
                return fr->iFightReaction;
            pList = static_cast<BSSimpleList<GROUP_REACTION*>*>(pList)->GetNext();
        }
    }
    return 0;
}

// @fnv 0x0048bfc0
// src: XBOX_RETAIL_PDB 0x0048bfc0
// pdb: TESReactionForm::SetReaction | TESReactionForm.obj | retail, call graph (shared callers), high
// pdb params: apForm, aiReaction
// pdb locals: foundit, pList, fr
void TESReactionForm::SetReactionValue(TESForm* apForm, int aiReaction)
{
    if (!apForm)
        return;
    bool bFound = false;
    void* pList = GetReactionList();
    while (pList && static_cast<BSSimpleList<GROUP_REACTION*>*>(pList)->GetItem())
    {
        GROUP_REACTION* fr = static_cast<BSSimpleList<GROUP_REACTION*>*>(pList)->GetItem();
        if (fr->pForm == apForm)
        {
            if (aiReaction == 0 && fr->iFightReaction == 0)
            {
                ((BSSimpleList<GROUP_REACTION*>*)((char*)this + 4))->Remove(fr);
                delete fr;
            }
            else
            {
                fr->iReaction = aiReaction;
            }
            bFound = true;
            break;
        }
        pList = static_cast<BSSimpleList<GROUP_REACTION*>*>(pList)->GetNext();
    }
    if (!bFound && aiReaction)
    {
        GROUP_REACTION* fr = new GROUP_REACTION;
        fr->pForm = apForm;
        fr->iReaction = aiReaction;
        ((BSSimpleList<GROUP_REACTION*>*)GetReactionList())->AddTail(fr);
    }
}

// @fnv 0x0048ba00
// src: XBOX_DEBUG_PDB 0x0048ba00
// pdb: TESReactionForm::TESReactionForm | TESReactionForm.obj | debug, upstream name already matches, high
TESReactionForm::TESReactionForm()
{
    InitializeComponent();
}

// @fnv 0x0048ba70
// src: XBOX_RETAIL_PDB 0x0048ba70
// pdb: TESReactionForm::~TESReactionForm | TESReactionForm.obj | retail, upstream name already matches, high
TESReactionForm::~TESReactionForm()
{
    ClearComponent();
}

void __cdecl operator delete(void*);
void* __cdecl operator new(unsigned int);
// @fnv 0x0048ca90
// pdb: TESReactionForm::InitLoadGame | TESReactionForm.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESReactionForm::LoadGame
// pdb params: aiFlags, aiOldFlags
// pdb locals: plist, plastList, preaction, iformID
void TESReactionForm::LoadGame(BGSLoadFormBuffer* buffer)
{
    if (static_cast<const FormChangeMask&>(buffer->GetChangeFlags(4u)))
    {
        FreeReactionList();
        unsigned int count = buffer->ReadElementCount();
        for (unsigned int i = 0; i < count; ++i)
        {
            GROUP_REACTION* entry = new GROUP_REACTION;
            buffer->ReadFormIdentifier(static_cast<void*>(&entry->pForm));
            buffer->ReadTypedData(static_cast<void*>(&entry->iReaction), 4u);
            buffer->ReadTypedData(static_cast<void*>(&entry->iFightReaction), 4u);
            ((BSSimpleList<GROUP_REACTION*>*)((char*)this + 4))->AddHead(entry);
        }
    }
}

bool TESForm_QEndianSwapOnSave();
void AppendChunk(unsigned int, void*, unsigned int);

// @fnv 0x0048bb70
// src: XBOX_RETAIL_PDB 0x0048bb70
// pdb: TESReactionForm::Save | TESReactionForm.obj | retail, upstream name already matches, high
// pdb locals: pList, fr, fileReact
void TESReactionForm::Save()
{
    BSSimpleList<GROUP_REACTION*>* current = (BSSimpleList<GROUP_REACTION*>*)GetReactionList();
    GROUP_REACTION* shot;
    GROUP_REACTION data;

    while (current && current->GetItem())
    {
        shot = current->GetItem();

        if (!(*reinterpret_cast<const TESForm**>(shot))->IsDeleted())
        {
            data.pForm = reinterpret_cast<TESForm*>((*reinterpret_cast<const TESForm**>(shot))->GetFormID());
            data.iReaction = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(shot) + 4);
            data.iFightReaction = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(shot) + 8);

            if (TESForm_QEndianSwapOnSave())
                data.Endian();

            AppendChunk(0x4d414e58, &data, 0xc);

            if (TESForm_QEndianSwapOnSave())
                data.Endian();
        }

        current = (BSSimpleList<GROUP_REACTION*>*)current->GetNext();
    }
}

extern int RTTI_BaseFormComponent;
extern int RTTI_TESReactionForm;
void* __cdecl FNV_DynamicCast_00ec43fb(TESForm* form, unsigned int a, void* b, void* c, unsigned int d);

// @fnv 0x0048bd50
// src: XBOX_RETAIL_PDB 0x0048bd50
// pdb: TESReactionForm::CopyComponent | TESReactionForm.obj | retail, vtable slot, high
// pdb params: apCopyFC
// pdb locals: reaction, pReactionList, pCopyReactionList, pCopy, newreaction
void TESReactionForm::BaseFormRecord(BaseFormComponent* apCopyFC)
{
    TESReactionForm* p = (TESReactionForm*)FNV_DynamicCast_00ec43fb(reinterpret_cast<TESForm*>(apCopyFC), 0, &RTTI_BaseFormComponent, &RTTI_TESReactionForm, 0);
    if (p == 0)
    {
        return;
    }
    this->FreeReactionList();
    BSSimpleList<GROUP_REACTION*>* cur5;
    BSSimpleList<GROUP_REACTION*>* dst;
    dst = reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(GetReactionList());
    cur5 = reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(p->GetReactionList());
    while (cur5 != 0 && cur5->GetItem() != 0)
    {
        GROUP_REACTION* src2 = cur5->GetItem();
        GROUP_REACTION* item = new GROUP_REACTION;
        item->pForm = src2->pForm;
        item->iReaction = src2->iReaction;
        item->iFightReaction = src2->iFightReaction;
        dst->AddTail(item);
        if (dst->GetNext() != 0)
        {
            dst = dst->GetNext();
        }
        cur5 = cur5->GetNext();
    }
}

// Compares this reaction form's list against another TESReactionForm's list entry by entry, returning true when they differ or the other list is longer.
// @fnv 0x0048be40
// src: XBOX_RETAIL_PDB 0x0048be40
// pdb: TESReactionForm::CompareComponent | TESReactionForm.obj | retail, vtable slot, high
// pdb params: apCompareFC
// pdb locals: pCompare, pCompList, pList, reaction, compReaction
bool TESReactionForm::IsEqualToBase(BaseFormComponent* apCompareFC)
{
    TESReactionForm* right = dynamic_cast<TESReactionForm*>(apCompareFC);
    if (!right)
        return true;
    BSSimpleList<GROUP_REACTION*>* other = reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(GetReactionList());
    BSSimpleList<GROUP_REACTION*>* left = reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(right->GetReactionList());
    while (other)
    {
        if (!left)
            return true;
        GROUP_REACTION* rhs = other->GetItem();
        GROUP_REACTION* lhs = left->GetItem();
        if (rhs && lhs)
        {
            if (rhs->pForm != lhs->pForm)
                return true;
            if (rhs->iReaction != lhs->iReaction)
                return true;
            if (rhs->iFightReaction != lhs->iFightReaction)
                return true;
        }
        else if (rhs || lhs)
            return true;
        left = left->GetNext();
        other = other->GetNext();
    }
    if (left && !left->IsEmpty())
        return true;
    return false;
}

// Adjust the stored count for a form: add a new entry if missing, remove the entry when its count reaches zero.

// @fnv 0x0048c0b0
// src: XBOX_RETAIL_PDB 0x0048c0b0
// pdb: TESReactionForm::ModReaction | TESReactionForm.obj | retail, upstream name already matches, high
// pdb params: apForm, aiReaction
// pdb locals: bFound, fr, pList
void TESReactionForm::ModReaction(TESForm* apForm, int aiReaction)
{
    if (!apForm || !aiReaction)
        return;

    GROUP_REACTION* pkEntry = 0;
    BSSimpleList<GROUP_REACTION*>* pkIter = reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(GetReactionList());
    bool bFound = false;
    while (pkIter && pkIter->GetItem())
    {
        pkEntry = pkIter->GetItem();
        if (pkEntry->pForm == apForm)
        {
            bFound = true;
            break;
        }
        pkIter = pkIter->GetNext();
    }

    if (!bFound)
    {
        pkEntry = new GROUP_REACTION;
        pkEntry->pForm = apForm;
        pkEntry->iReaction = aiReaction;
        reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(GetReactionList())->AddTail(pkEntry);
    }
    else
    {
        pkEntry->iReaction += aiReaction;
        if (!pkEntry->iReaction)
        {
            reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(GetReactionList())->Remove(pkEntry);
            delete pkEntry;
        }
    }
}

// If apForm is non-null, updates the matching list entry's reaction or appends a new entry when aiReaction is non-zero.
// @fnv 0x0048c220
// src: XBOX_RETAIL_PDB 0x0048c220
// pdb: TESReactionForm::SetFightReaction | TESReactionForm.obj | retail, upstream name already matches, high
// pdb params: apForm, aiFightReaction
// pdb locals: foundit, pList, fr
void TESReactionForm::SetFightReaction(TESForm* apForm, int aiFightReaction)
{
    if (apForm == 0)
    {
        return;
    }
    bool bFound = false;
    void* pNode = GetReactionList();
    while (pNode != 0 && static_cast<BSSimpleList<GROUP_REACTION*>*>(pNode)->GetItem() != 0)
    {
        GROUP_REACTION* pItem = static_cast<BSSimpleList<GROUP_REACTION*>*>(pNode)->GetItem();
        if (pItem->pForm == apForm)
        {
            pItem->iFightReaction = aiFightReaction;
            bFound = true;
            break;
        }
        pNode = static_cast<BSSimpleList<GROUP_REACTION*>*>(pNode)->GetNext();
    }
    if (!bFound && aiFightReaction != 0)
    {
        GROUP_REACTION* newItem = new GROUP_REACTION;
        newItem->pForm = apForm;
        newItem->iReaction = 0;
        newItem->iFightReaction = aiFightReaction;
        static_cast<BSSimpleList<GROUP_REACTION*>*>(GetReactionList())->AddTail(newItem);
    }
}

namespace fnv_GetSaveSize {
extern "C" char str_GetSaveSizeEndingAtLineInFile[];
extern "C" char str_DFallout3PlatformsCommonCodeFallout[];
extern "C" char str_GetSaveSizeForFormWithFlagsEndingAt[];
extern void* g_TESSaveLoadGame_011de45c_2;
extern unsigned char bDebugSaveBuffer_011de4e8;
struct TESSaveLoadGame_Global
{
    bool TESSaveLoadGame_UseSaveGameBlocks();
    unsigned int* GetHitSound_004fd3e0();
};
struct bDebugSaveBuffer_Global
{
    const unsigned char* Bool_00408d60();
};
// The shared context has no declaration for the entry-count routine at this address.
int __fastcall srand_005ae380_2(ActorPackageContext* context);
void __cdecl ProgramFlow(const char*, ...);
}  // namespace fnv_GetSaveSize

// Computes the serialized size of the reaction data when flag bit 4 is set.
// @fnv 0x0048c2e0
// src: XBOX_RETAIL_PDB 0x0048c2e0
// pdb: TESReactionForm::GetSaveSize | TESReactionForm.obj | retail, upstream name already matches, high
// pdb params: aiFlags
// pdb locals: isize, itempStartSize, plist, pheader, pform
unsigned short TESReactionForm::GetSaveSize(unsigned int aiFlags)
{
    unsigned short count = 0;
    if ((aiFlags & 4) != 0)
    {
        unsigned short start = count;
        if (((fnv_GetSaveSize::TESSaveLoadGame_Global*)fnv_GetSaveSize::g_TESSaveLoadGame_011de45c_2)->TESSaveLoadGame_UseSaveGameBlocks())
        {
            count += 4;
            count += 2;
        }
        ActorPackageContext* package = reinterpret_cast<ActorPackageContext*>(GetReactionList());
        count += 2;
        count += fnv_GetSaveSize::srand_005ae380_2(package) * 8;
        if (*((fnv_GetSaveSize::bDebugSaveBuffer_Global*)&fnv_GetSaveSize::bDebugSaveBuffer_011de4e8)->Bool_00408d60() != 0)
        {
            unsigned int* formID = ((fnv_GetSaveSize::TESSaveLoadGame_Global*)fnv_GetSaveSize::g_TESSaveLoadGame_011de45c_2)->GetHitSound_004fd3e0();
            if (formID != 0)
            {
                TESForm* form = TESForm::GetFormByID(*formID);
                fnv_GetSaveSize::ProgramFlow(fnv_GetSaveSize::str_GetSaveSizeForFormWithFlagsEndingAt, count - start, *formID, form->GetName(),
                             *(unsigned int*)((unsigned char*)formID + 5), 0x557, fnv_GetSaveSize::str_DFallout3PlatformsCommonCodeFallout);
            }
            else
            {
                fnv_GetSaveSize::ProgramFlow(fnv_GetSaveSize::str_GetSaveSizeEndingAtLineInFile, count - start, 0x557, fnv_GetSaveSize::str_DFallout3PlatformsCommonCodeFallout);
            }
        }
    }
    return count;
}

struct ObjC400
{
    unsigned int formID;
    char flag4;
    int field5;
};
struct SaveC400
{
    unsigned int GetSection_00825c00();
    bool TESSaveLoadGame_UseSaveGameBlocks();
    void TESSaveLoadGame_SaveGameDataOLD(void*, int);
    void TESSaveLoadGame_SaveNumericID(void*, int);
    ObjC400* GetHitSound_004fd3e0();
};
struct ConstructBoolSetting_GlobalObject
{
    unsigned char* Bool();
};
extern SaveC400* g_TESSaveLoadGame_011de45c_2;
extern ConstructBoolSetting_GlobalObject bDebugSaveBuffer_011de4e8;
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C" const char str_DFallout3PlatformsCommonCodeFallout[];
#else
extern const char str_DFallout3PlatformsCommonCodeFallout[];
#endif
extern const char str_SaveGameForFormWithFlagsEndingAtLine[];
extern const char str_SaveGameEndingAtLineInFile[];
extern const char str_SAVELOADSaveGameBlockInFileOnLineIs[];
TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int);
void __cdecl ProgramFlow(const char*, ...);
int Warning(const char*, ...);

// @fnv 0x0048c400
// src: XBOX_RETAIL_PDB 0x0048c400
// pdb: TESReactionForm::SaveGame | TESReactionForm.obj | retail, object-file run extension, high
// pdb params: aiFlags
// pdb locals: icount, plist, itempStartPosition, iblockSize, pcount, pblockSize, iblockHeader, preaction, iformID, icurrentBufferPosition, pheader, pform, istartBufferPosition
void TESReactionForm::SaveGame(unsigned int aiFlags)
{
    if (aiFlags & 4)
    {
        unsigned short sizeWord = 0;
        unsigned int posSize4 = 0;
        unsigned int startPos = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
        if (*bDebugSaveBuffer_011de4e8.Bool())
        {
            startPos = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
        }
        if (g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_UseSaveGameBlocks())
        {
            int tag = 0x424c4f4b;
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&tag, 4);
            posSize4 = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&sizeWord, 2);
        }
        unsigned short kCount = 0;
        unsigned int posCountC = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&kCount, 2);
        BSSimpleList<GROUP_REACTION*>* node = reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(GetReactionList());
        while (node)
        {
            GROUP_REACTION* item = node->GetItem();
            if (item)
            {
                unsigned int formID = item->pForm->GetFormID();
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveNumericID(&formID, 4);
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&item->iReaction, 4);
                kCount++;
            }
            node = node->GetNext();
        }
        *(unsigned short*)posCountC = kCount;
        if (*bDebugSaveBuffer_011de4e8.Bool())
        {
            unsigned int endPos2 = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
            ObjC400* kObj = g_TESSaveLoadGame_011de45c_2->GetHitSound_004fd3e0();
            if (kObj)
            {
                TESForm* form = TESForm_GetFormByNumericID(kObj->formID);
                ProgramFlow(str_SaveGameForFormWithFlagsEndingAtLine, endPos2 - startPos, kObj->formID, form->GetName(),
                             *(int*)((char*)kObj + 5), 1403, str_DFallout3PlatformsCommonCodeFallout);
            }
            else
            {
                ProgramFlow(str_SaveGameEndingAtLineInFile, endPos2 - startPos, 1403, str_DFallout3PlatformsCommonCodeFallout);
            }
        }
        if (g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_UseSaveGameBlocks())
        {
            unsigned int endPos = g_TESSaveLoadGame_011de45c_2->GetSection_00825c00();
            unsigned int blockStart = posSize4;
            if (endPos > blockStart + 0xffff)
            {
                Warning(str_SAVELOADSaveGameBlockInFileOnLineIs, str_DFallout3PlatformsCommonCodeFallout, 1403);
            }
            *(unsigned short*)posSize4 = (unsigned short)(endPos - blockStart);
        }
    }
}

struct SaveLoadFormInfo
{
    unsigned int formID;
    unsigned char unk04;
    unsigned char flagsByte0;
    unsigned char flagsByte1;
    unsigned char flagsByte2;
    unsigned char flagsByte3;
    unsigned char version;
};

struct SaveLoadGameStub
{
    bool TESSaveLoadGame_UseSaveGameBlocks();
    void ReadTypedData(void* apData, unsigned int aiSize);
    void ReadFormIdentifier(unsigned int* apID, int aiSize);
    SaveLoadFormInfo* GetCurrentFormInfo();
    unsigned int GetBufferPosition();
    unsigned char GetVersion();
};
extern SaveLoadGameStub* g_TESSaveLoadGame;

TESForm* LookupFormByID(unsigned int auiFormID);

// @fnv 0x0048c640
// src: XBOX_RETAIL_PDB 0x0048c640
// pdb: TESReactionForm::LoadGame | TESReactionForm.obj | retail, string-set bridge, high
// pdb params: aiFlags, aiCurrentFlags
// pdb locals: icount, istartBufferPosition, iblockSize, iblockHeader, pheader, pform, i, iformID, ireaction, icurrentBufferPosition
void TESReactionForm::LoadGame(unsigned int aiFlags, unsigned int aiCurrentFlags)
{
    if (aiFlags & 4)
    {
        unsigned short usLength = 0;
        unsigned int dwStart = 0;
        unsigned short usNum;
        if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
        {
            unsigned int uiMarker;
            g_TESSaveLoadGame->ReadTypedData(&uiMarker, 4);
            if (uiMarker != 0x424C4F4B)
            {
                SaveLoadFormInfo* pInfo = g_TESSaveLoadGame->GetCurrentFormInfo();
                if (pInfo)
                {
                    TESForm* pForm = LookupFormByID(pInfo->formID);
                    Warning(
                        "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESReactionForm.cpp", 1415,
                        pInfo->formID, pForm->GetName(), pInfo->version, *(unsigned int*)&pInfo->flagsByte0);
                }
                else
                {
                    Warning(
                        "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Current version is %i",
                        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESReactionForm.cpp", 1415,
                        g_TESSaveLoadGame->GetVersion());
                }
            }
            dwStart = g_TESSaveLoadGame->GetBufferPosition();
            g_TESSaveLoadGame->ReadTypedData(&usLength, 2);
        }
        FreeReactionList();
        g_TESSaveLoadGame->ReadTypedData(&usNum, 2);
        for (unsigned int i = 0; i < usNum; i++)
        {
            unsigned int auiFormId;
            g_TESSaveLoadGame->ReadFormIdentifier(&auiFormId, 4);
            int iFactionReaction;
            g_TESSaveLoadGame->ReadTypedData(&iFactionReaction, 4);
            SetReactionValue(reinterpret_cast<TESForm*>(auiFormId), iFactionReaction);
        }
        if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
        {
            unsigned int endPos = g_TESSaveLoadGame->GetBufferPosition();
            SaveLoadFormInfo* pEndInfo = g_TESSaveLoadGame->GetCurrentFormInfo();
            if (pEndInfo)
            {
                TESForm* pEndForm = LookupFormByID(pEndInfo->formID);
                if (endPos > usLength + dwStart)
                {
                    Warning(
                        "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                        endPos - (usLength + dwStart),
                        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESReactionForm.cpp", 1433,
                        pEndInfo->formID, pEndForm->GetName(), pEndInfo->version,
                        *(unsigned int*)&pEndInfo->flagsByte0);
                }
                else if (endPos < usLength + dwStart)
                {
                    Warning(
                        "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                        (usLength + dwStart) - endPos,
                        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESReactionForm.cpp", 1433,
                        pEndInfo->formID, pEndForm->GetName(), pEndInfo->version,
                        *(unsigned int*)&pEndInfo->flagsByte0);
                }
            }
            else
            {
                if (endPos > usLength + dwStart)
                {
                    Warning(
                        "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Current version is %i",
                        endPos - (usLength + dwStart),
                        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESReactionForm.cpp", 1433,
                        g_TESSaveLoadGame->GetVersion());
                }
                else if (endPos < usLength + dwStart)
                {
                    Warning(
                        "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Current version is %i",
                        (usLength + dwStart) - endPos,
                        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESReactionForm.cpp", 1433,
                        g_TESSaveLoadGame->GetVersion());
                }
            }
        }
    }
}

void* __fastcall GetPosition_00717e50_2(void* pList);
void __fastcall RemoveHead_0063f7b0(void* pList);
unsigned int __cdecl GetFormByNumericID_004839c0(unsigned int aFormID);

// When flags has bit 4, walks the list, resolves each entry's pForm via GetFormByNumericID_004839c0, and deletes entries whose form resolves to null.
// @fnv 0x0048c930
// pdb: TESReactionForm::InitLoadGame | TESReactionForm.obj | retail, object-file run extension, low
// pdb params: aiFlags, aiOldFlags
// pdb locals: plist, plastList, preaction, iformID
void TESReactionForm::InitLoadGame(unsigned int flags, unsigned int unused)
{
    if (flags & 4)
    {
        void* iter = GetPosition_00717e50_2(this);
        int count = 0;
        while (iter != 0)
        {
            GROUP_REACTION* entry = static_cast<BSSimpleList<GROUP_REACTION*>*>(iter)->GetItem();
            if (entry != 0)
            {
                unsigned int formID = (unsigned int)entry->pForm;
                entry->pForm = (TESForm*)GetFormByNumericID_004839c0(formID);
                if (entry->pForm == 0)
                {
                    RemoveHead_0063f7b0(iter);
                    GROUP_REACTION* dead = entry;
                    operator delete(dead);
                }
                else
                {
                    iter = static_cast<BSSimpleList<GROUP_REACTION*>*>(iter)->GetNext();
                }
            }
            else
            {
                iter = static_cast<BSSimpleList<GROUP_REACTION*>*>(iter)->GetNext();
            }
        }
    }
}

struct SaveGame_ChangeFlags
{
    bool Test_004280f0();
};

struct BGSSaveGameBuffer_SaveBuffer
{
    SaveGame_ChangeFlags* GetChangeFlags_00428110(int* value, int size);
    unsigned int StartVariableSizedValue();
    void BGSSaveGameBuffer_SaveFormID(int value, int flag);
    void SaveData_00865e50(void* data, unsigned int size, int flag);
    void BGSSaveGameBuffer_SaveVariableSizedValue(int aiVariableValue, unsigned int aiPosition);
};

// @fnv 0x0048c9d0
// pdb: TESReactionForm::LoadGame | TESReactionForm.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESReactionForm::SaveGame
// pdb params: aiFlags, aiCurrentFlags
// pdb locals: icount, istartBufferPosition, iblockSize, iblockHeader, pheader, pform, i, iformID, ireaction, icurrentBufferPosition
void TESReactionForm::SaveGame(BGSSaveFormBuffer* apBuffer)
{
    void* item;
    BSSimpleList<GROUP_REACTION*>* cursor;
    unsigned int value;
    int count;

    {
        int temp;
        if (reinterpret_cast<BGSSaveGameBuffer_SaveBuffer*>(apBuffer)->GetChangeFlags_00428110(&temp, 4)->Test_004280f0())
        {
            count = 0;
            value = reinterpret_cast<BGSSaveGameBuffer_SaveBuffer*>(apBuffer)->StartVariableSizedValue();
            cursor = reinterpret_cast<BSSimpleList<GROUP_REACTION*>*>(&m_kReactionList);
            while (cursor != 0)
            {
                item = cursor->GetItem();
                if (item != 0)
                {
                    reinterpret_cast<BGSSaveGameBuffer_SaveBuffer*>(apBuffer)->BGSSaveGameBuffer_SaveFormID(*(int*)item, 0);
                    reinterpret_cast<BGSSaveGameBuffer_SaveBuffer*>(apBuffer)->SaveData_00865e50((char*)item + 4, 4, 0);
                    reinterpret_cast<BGSSaveGameBuffer_SaveBuffer*>(apBuffer)->SaveData_00865e50((char*)item + 8, 4, 0);
                    count = count + 1;
                }
                cursor = cursor->GetNext();
            }
            reinterpret_cast<BGSSaveGameBuffer_SaveBuffer*>(apBuffer)->BGSSaveGameBuffer_SaveVariableSizedValue(count, value);
        }
    }
}
