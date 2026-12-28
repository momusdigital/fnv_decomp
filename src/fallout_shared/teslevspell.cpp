#include <stddef.h>

#include "../../include/TESFile.h"
#include "../../include/TESLevSpell.h"
#include "../../include/SpellItem.h"
#include "../../include/TESForm.h"
#include "../../include/TESLeveledList.h"

// src/fallout_shared/teslevspell.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/teslevspell.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// Use the shared layout for adapters to component methods missing from the headers.
// A C++ base-pointer cast adds a null check with this unit's original compiler.
static const unsigned int kLeveledListOffset =
    offsetof(TESLevSpell, leveledList) - offsetof(TESLeveledList, leveledList);

// These nonvirtual TESForm helpers are not declared in the shared header yet.
struct FormHelpers
{
    void TESForm_CopyAllComponents(TESForm*);
    bool TESForm_CompareAllComponents(TESForm*);
    void Cleanup();
};
// Casts apCopy to TESLevSpell and, if the cast succeeds, calls CopyAllComponents on apCopy.
// @fnv 0x0050bcd0
// src: XBOX_RETAIL_PDB 0x0050bcd0
// pdb: TESLevSpell::Copy | TESLevSpell.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pllcopy
void TESLevSpell::Copy(TESForm* apCopy)
{
    TESLevSpell* pllcopy = dynamic_cast<TESLevSpell*>(apCopy);
    if (!pllcopy)
        return;
    ((FormHelpers*)this)->TESForm_CopyAllComponents(apCopy);
}

extern "C" void* __cdecl _alloca(size_t);
void* memset(void*, int, unsigned int);
// pdb: class ContainerItemExtra, size 0xc, 5 members
class ContainerItemExtra
{
  public:
    static void* operator new(unsigned int);
    ContainerItemExtra();
    bool Load(TESFile*);
    void* pOwnerForm[3]; // src: XBOX_RETAIL_PDB +0x0 (old: data)
};
class LeveledObject
{
  public:
    void* pad[2];
    ContainerItemExtra* pExtra;
};
struct LeveledFormEntry
{
    unsigned short sLevel;
    TESForm* pForm;
    unsigned short m_sCount;
};
struct TmpEndian
{
    void LEVELED_OBJECT_FILE_Endian();
};
extern LeveledObject* g_pLoadingLevSpellEntry;
// @fnv 0x0050ba30
// src: XBOX_RETAIL_PDB 0x0050ba30
// pdb: TESLevSpell::Load | TESLevSpell.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: formid, pMessage, fileLevObj, pextra, cdata, itempint
bool TESLevSpell::LoadForm(TESFile* apFile)
{
    unsigned char formid = apFile->GetTESForm();
    if (formid != 0x4c)
        return false;
    TESForm_LoadForm(apFile);
    do
    {
        switch ((int)apFile->GetChunkID())
        {
        case 'DIDE': {
            char* pEditorID = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(pEditorID, 0x200);
            SetEditorID_AtRuntime(pEditorID);
            break;
        }
        case 'DNBO':
            readOBNDSubRecord(apFile);
            break;
        case 'OLVL':
        case 'DEOC':
            switch ((int)apFile->GetChunkID())
            {
            case 'OLVL': {
                LeveledFormEntry levObj;
                memset(&levObj, 0, 0xc);
                apFile->GetChunkData(&levObj, 0xc);
                if (apFile->GetChunkData())
                    ((TmpEndian*)&levObj)->LEVELED_OBJECT_FILE_Endian();
                g_pLoadingLevSpellEntry = TESLeveledList::AddLeveledObject(levObj.sLevel, levObj.m_sCount, levObj.pForm, 0);
                break;
            }
            case 'DEOC':
                if (g_pLoadingLevSpellEntry)
                {
                    ContainerItemExtra* pextra = new ContainerItemExtra;
                    pextra->Load(apFile);
                    g_pLoadingLevSpellEntry->pExtra = pextra;
                    g_pLoadingLevSpellEntry = 0;
                }
                break;
            }
            break;
        case 'DLVL': {
            unsigned char cdata = 0;
            apFile->GetChunkData(&cdata, 0);
            TESLeveledList::ExtraWeaponModFlags_SetWeaponModFlags(cdata);
            break;
        }
        case 'FLVL':
            apFile->GetChunkData(&cLLFlags, 0);
            break;
        case 'GLVL': {
            unsigned int itempint = 0;
            apFile->GetChunkData(&itempint);
            pChanceGlobal = (TESGlobal*)itempint;
            break;
        }
        }
    } while (apFile->NextChunk());
    // 0x00484ab0 is TESForm::SetInitializationState, as defined in tesform.cpp.
    SetInitializationState(false);
    return true;
}

// @fnv 0x0050b9b0
// src: XBOX_DEBUG_PDB 0x0050b9b0
// pdb: TESLevSpell::~TESLevSpell | TESLevSpell.obj | debug, upstream name already matches, high
TESLevSpell::~TESLevSpell()
{
    ((FormHelpers*)this)->Cleanup();
}

extern int RTTI_SpellItem;
extern int FNV_RTTI_TESForm;
unsigned int __cdecl FNV_DynamicCast_00ec43fb(unsigned int, int, void*, void*, int);

// @fnv 0x0050bf90
// src: XBOX_RETAIL_PDB 0x0050bf90
// pdb: TESLevSpell::GetLeveledSpell | TESLevSpell.obj | retail, upstream name already matches, high
// pdb params: aeSchool, asLevel
// pdb locals: presultForm, scount, pspell
SpellItem* TESLevSpell::GetLeveledSpell(void* aeSchool, unsigned short asLevel)
{
    unsigned int aa = 0;
    unsigned int zz = 0;
    unsigned short word = 0;
    this->SelectLeveledSpell(aeSchool, asLevel, &zz, &word, 1);
    if (zz != 0)
    {
        aa = FNV_DynamicCast_00ec43fb(zz, 0, &FNV_RTTI_TESForm, &RTTI_SpellItem, 0);
    }
    return (SpellItem*)aa;
}

struct SpellEntry
{
    TESForm* form;
};
struct SpellEntryNode
{
    SpellEntry** GetItem_Class_006815c0();
    SpellEntryNode* BSstrcat_00726070();
};
struct SpellChoices
{
    SpellEntryNode* GetPosition_00717e50();
};
struct BSSimpleList_VATS_COMMAND_View
{
    void* unk00;
    void* unk04;
    BSSimpleList_VATS_COMMAND_View();
    void AddHead_005ae3d0(SpellItem*&);
};
void* operator new(unsigned int);
// Adapter for the list-building member missing from TESLevSpell.h.
struct SpellListBuilder
{
    BSSimpleList_VATS_COMMAND_View* TESLevSpell_GetLeveledSpells(void*, unsigned short);
};
// Builds a spell list from the selector's choices, resolving nested level spells via GetLeveledSpell, or falls back to a single spell; returns the new list or null.
// @fnv 0x0050c000
// src: COMMUNITY 0x0050c000
// pdb: TESLevSpell::GetLeveledSpells | TESLevSpell.obj | retail, object-file run extension, low
// pdb params: aeSchool, asLevel
// pdb locals: plist, pobjects, pobject, pspell, plevSpell
BSSimpleList_VATS_COMMAND_View* SpellListBuilder::TESLevSpell_GetLeveledSpells(void* actor, unsigned short level)
{
    BSSimpleList_VATS_COMMAND_View* result = 0;
    if (((TESLevSpell*)this)->TESLeveledList::GetUseAll_004878a0())
    {
        SpellEntryNode* node = ((SpellChoices*)((char*)this + kLeveledListOffset))->GetPosition_00717e50();
        while (node)
        {
            SpellEntry* entry = *node->GetItem_Class_006815c0();
            if (entry)
            {
                if (!result)
                    result = new BSSimpleList_VATS_COMMAND_View;
                SpellItem* spell = dynamic_cast<SpellItem*>(entry->form);
                if (spell)
                {
                    result->AddHead_005ae3d0(spell);
                }
                else
                {
                    TESLevSpell* nested = dynamic_cast<TESLevSpell*>(entry->form);
                    if (nested)
                    {
                        spell = nested->GetLeveledSpell(actor, level);
                        if (spell)
                            result->AddHead_005ae3d0(spell);
                    }
                }
            }
            node = node->BSstrcat_00726070();
        }
    }
    else
    {
        SpellItem* spell = ((TESLevSpell*)this)->GetLeveledSpell(actor, level);
        if (spell)
        {
            result = new BSSimpleList_VATS_COMMAND_View;
            result->AddHead_005ae3d0(spell);
        }
    }
    return result;
}

class BGSHeadPart;
namespace fnv_CollectHeadParts {
struct DetailedActorPathHandler_List
{
    BGSHeadPart* m_item;
    DetailedActorPathHandler_List* m_pkNext;
    ~DetailedActorPathHandler_List();
    BGSHeadPart*& GetItem_Class_006815c0();
    DetailedActorPathHandler_List* BSstrcat_00726070();
    void RemoveAll();
};
struct BSSimpleList_VATS_COMMAND_View
{
    BGSHeadPart* m_item;
    BSSimpleList_VATS_COMMAND_View* m_pkNext;
    BSSimpleList_VATS_COMMAND_View();
    bool BSSimpleList_TESLevSpell_IsInList(BGSHeadPart*& pkItem);
    void AddHead_005ae3d0(BGSHeadPart*& pkItem);
};
int GetMinusOne(int iIndex);
struct SpellSource
{
    virtual void v0();
    virtual void v1();
    virtual void* GetEntry(int iType);
};
struct SpellOwner
{
    char pad[0xa4];
    SpellSource m_kSource;
};
struct SpellCollectionBuilder
{
    DetailedActorPathHandler_List* TESLevSpell_GetLeveledSpells(int iIndex, void* pkEntry);
    BSSimpleList_VATS_COMMAND_View* CollectHeadParts(SpellOwner* pkOwner);
};
// Iterates six source entries, gathers non-null BGSHeadPart items into a deduplicated BSSimpleList_VATS_COMMAND_View list, frees each temporary list, and returns the result.
// @fnv 0x0050c1d0
// pdb: TESLevSpell::GetLeveledSpells | TESLevSpell.obj | retail, object-file run extension, low
// pdb params: aeSchool, asLevel
// pdb locals: plist, pobjects, pobject, pspell, plevSpell
BSSimpleList_VATS_COMMAND_View* SpellCollectionBuilder::CollectHeadParts(SpellOwner* pkOwner)
{
    BSSimpleList_VATS_COMMAND_View* pkResult = 0;
    for (int i = 0; i < 6; i++)
    {
        DetailedActorPathHandler_List* pkIter = TESLevSpell_GetLeveledSpells(i, pkOwner->m_kSource.GetEntry(GetMinusOne(i)));
        DetailedActorPathHandler_List* pkListCur = pkIter;
        while (pkIter)
        {
            BGSHeadPart* pkItem = pkIter->GetItem_Class_006815c0();
            if (pkItem)
            {
                bool bAppend = true;
                if (!pkResult)
                    pkResult = new BSSimpleList_VATS_COMMAND_View;
                else
                    bAppend = !pkResult->BSSimpleList_TESLevSpell_IsInList(pkItem);
                if (bAppend)
                    pkResult->AddHead_005ae3d0(pkItem);
            }
            pkIter = pkIter->BSstrcat_00726070();
        }
        if (pkListCur)
            pkListCur->RemoveAll();
        delete pkListCur;
    }
    return pkResult;
}
}  // namespace fnv_CollectHeadParts

extern int FNV_RTTI_TESForm;
extern int RTTI_MagicItem;
extern int RTTI_TESLevSpell;
unsigned int __cdecl Random_00487f50();
unsigned int __cdecl FNV_DynamicCast_00ec43fb(unsigned int, int, void*, void*, int);
void* __cdecl GetSix(unsigned int);

struct Entry
{
    unsigned int form;
    unsigned short count;
    unsigned short level;
};
// Exe 0x0050bd60: unit-local ListNode view; declarations and layout are preserved.
struct TeslevspellListNodeView
{
    Entry** GetItem_Class_006815c0();
    TeslevspellListNodeView* BSstrcat_00726070();
};
struct ListData
{
    TeslevspellListNodeView* GetPosition_00717e50();
};
struct FormHandle
{
    unsigned int EffectItemList_GetAssociatedSkill();
};
// @fnv 0x0050bd60
// pdb: TESLevSpell::CalculateCurrentForm | TESLevSpell.obj | retail, object-file run extension, low
// pdb params: aeSchool, asLevel, apOutForm, asOutCount, abRecurse
// pdb locals: plist, chancenone, ilastvalid, pfirstvalid, ivalidcount, rnone, pmagicItem, ithislevel, pdata, plevlist, ishift, soutcount, poutform, psubform, ssubcount
void TESLevSpell::SelectLeveledSpell(void* desiredForm, unsigned short level, unsigned int* outForm,
                                    unsigned short* outCount, unsigned char recurse)
{
    *outForm = 0;
    *outCount = 0;
    unsigned int candidateCount;
    int maxLevel;
    TeslevspellListNodeView* best;
    TeslevspellListNodeView* node;
    unsigned char chanceNone = vfn_10();
    if (chanceNone > 0)
    {
        int chanceRoll = (int)(Random_00487f50() % 100);
        if (chanceRoll < chanceNone)
            return;
    }

    candidateCount = 1;
    maxLevel = 0;
    best = 0;
    node = ((ListData*)((char*)this + kLeveledListOffset))->GetPosition_00717e50();
    while (node != 0 && *node->GetItem_Class_006815c0() != 0)
    {
        Entry* entryLevel = *node->GetItem_Class_006815c0();
        TESForm* mapped =
            (TESForm*)FNV_DynamicCast_00ec43fb(entryLevel->form, 0, &FNV_RTTI_TESForm, &RTTI_MagicItem, 0);
        int entry = entryLevel->level;
        if (entry > level || (mapped != 0 && GetSix(((FormHandle*)&mapped->iFormID)->EffectItemList_GetAssociatedSkill()) != desiredForm))
            break;
        if (entry > maxLevel && (maxLevel == 0 || !TESLeveledList::GetAllBelow_004877e0()))
        {
            candidateCount = 1;
            best = node;
            maxLevel = entry;
        }
        else
        {
            ++candidateCount;
        }
        node = node->BSstrcat_00726070();
    }
    if (best != 0)
    {
        unsigned int skip = Random_00487f50() % candidateCount;
        node = best;
        while (skip != 0)
        {
            node = node->BSstrcat_00726070();
            --skip;
            if (node == 0)
                return;
        }
        unsigned short nestedRecord;
        Entry* chosen = *node->GetItem_Class_006815c0();
        unsigned int foundForm = chosen->form;
        nestedRecord = chosen->count;
        TESLevSpell* selectedEntry =
            (TESLevSpell*)FNV_DynamicCast_00ec43fb(chosen->form, 0, &FNV_RTTI_TESForm, &RTTI_TESLevSpell, 0);
        if (selectedEntry != 0 && recurse != 0)
        {
            unsigned short recursiveCount;
            unsigned int recursiveForm = 0;
            recursiveCount = 0;
            selectedEntry->SelectLeveledSpell(desiredForm, level, &recursiveForm, &recursiveCount, recurse);
            foundForm = recursiveForm;
            nestedRecord *= recursiveCount;
        }
        *outForm = foundForm;
        *outCount = nestedRecord;
    }
}

// Returns true if apCompare is not a TESLevSpell or if CompareAllComponents(pcomp) is true, otherwise false.
// @fnv 0x0050bd10
// src: XBOX_RETAIL_PDB 0x0050bd10
// pdb: TESLevSpell::Compare | TESLevSpell.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool TESLevSpell::TESLevSpell_Compare(TESForm* apCompare)
{
    TESLevSpell* pLevSpell = dynamic_cast<TESLevSpell*>(apCompare);
    if (!pLevSpell)
        return true;
    if (((FormHelpers*)this)->TESForm_CompareAllComponents(pLevSpell))
        return true;
    return false;
}
