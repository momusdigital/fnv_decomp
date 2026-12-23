
// Functions of src/fallout_shared/tesobjectcell.cpp, kept apart from it (build/units.json gives the flags they build with)
// against, for verified matches whose own declarations clash with the unit's current types.
#include "tesobjectcell_packet.h"
#include "../../include/BGSLightingTemplate.h"
#include "../../include/NiPoint3.h"
void __cdecl operator delete(void* pointer);
const char kTESObjectCELLCellRefLockEnter[] = "TESObjectCELL::CellRefLockEnter()";
unsigned int TESTerrainLODManager_GetGrassNode();
NiAVObject* TESMain_GetWeatherRoot();

namespace CellLoading {

struct Cell;
struct Reference;
struct Node;
struct Pointer;

struct Name
{
    const char* TESModel_GetModel();
    void TESFullName_SetFullName(int);
    unsigned int unk0, unk4;
};
struct Extra
{
    void ExtraDataList_InitItem(Cell*);
};

struct Extras
{
    void ExtraDataList_SetNorthRotation(float);
};

struct Reference
{

    virtual void slot0();

    virtual void slot4();

    virtual void slot8();

    virtual void slotc();

    virtual void slot10();

    virtual void slot14();

    virtual void slot18();

    virtual void slot1c();

    virtual void slot20();

    virtual void slot24();

    virtual void slot28();

    virtual void slot2c();

    virtual void slot30();

    virtual void slot34();

    virtual void slot38();

    virtual void slot3c();

    virtual void slot40();

    virtual void slot44();

    virtual void slot48();

    virtual void slot4c();

    virtual void slot50();

    virtual void slot54();

    virtual void slot58();

    virtual void slot5c();

    virtual void slot60();

    virtual void slot64();

    virtual void slot68();

    virtual void slot6c();

    virtual void slot70();

    virtual void slot74();

    virtual void slot78();

    virtual void slot7c();

    virtual void slot80();

    virtual void slot84();

    virtual void Load();

    virtual void slot8c();

    virtual void slot90();

    virtual void slot94();

    virtual void slot98();

    virtual void slot9c();

    virtual void slota0();

    virtual void slota4();

    virtual void slota8();

    virtual void slotac();

    virtual void slotb0();

    virtual void slotb4();

    virtual void slotb8();

    virtual void slotbc();

    virtual void slotc0();

    virtual void slotc4();

    virtual void slotc8();

    virtual void slotcc();

    virtual void slotd0();

    virtual void slotd4();

    virtual void slotd8();

    virtual void slotdc();

    virtual void slote0();

    virtual void slote4();

    virtual void slote8();

    virtual void slotec();

    virtual void slotf0();

    virtual void slotf4();

    virtual void slotf8();

    virtual void slotfc();

    virtual void slot100();

    virtual void slot104();

    virtual void slot108();

    virtual void slot10c();

    virtual void slot110();

    virtual void slot114();

    virtual void slot118();

    virtual void slot11c();

    virtual void slot120();

    virtual void slot124();

    virtual void slot128();

    virtual void slot12c();

    virtual const char* Name();

    bool TESForm_GetInitialized();
    unsigned int TESForm_GetFormID();
    void* BGSSaveFormBuffer_GetForm();
    NiPoint3* TESObjectREFR_GetAngleOnReference();
    Cell* FUN_008d6f30();
};

struct Node
{
    bool FUN_008256d0();
    Reference** FUN_006815c0();
    Node* FUN_00726070();
};

struct Pointer
{
    Reference* object;
    Reference* Modelloader_GetReferencedThis();
    Reference* AnimatingText_GetFullText();
    ~Pointer();
};
struct Collection
{
    unsigned int GetReferenceFlags();
    Pointer NavMeshArray_GetNavMeshByIndex(unsigned int);
};

struct World
{
    bool BGSSaveLoadGame_SetThreadAllowChanges(bool);
    void ApplyUnloadedChanges(Reference*);
};
extern World* pSaveLoadGame; // src: XBOX_RETAIL_PDB 0x83077260 (old: DAT_011ddf38)

struct Manager
{
    void TESSaveLoadGame_LoadForm(Reference*);
    bool TESActorBaseData_GetCanBeAllRaces();
    void TESSaveLoadGame_LoadCell(Cell*);
    bool TESSaveLoadGame_GetInitArrayExists();
    void FUN_004534f0(bool);
    void TESSaveLoadGame_InitForms(int, int, int);
    void TESSaveLoadGame_LoadQueuedData(int);
};
extern Manager* pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)
extern void* pNorthMarker; // src: XBOX_RETAIL_PDB 0x8306a338 (old: DAT_011ca254)

extern char DAT_0102ece8, DAT_0102ec58, DAT_0102ebd0, DAT_0102eb60, DAT_0102eb10, DAT_01183028, DAT_0118a8d0;
extern double DAT_0101a6b0;

int MessageHandler_QWarningCount();
void MessageHandler_IncDisableWarningCount(int);
void MessageHandler_SetWarningCount(int);
unsigned int FUN_00ec6130(const char*);
void crt_Warning(const char*, ...);
void TESForm_AddCompileIndex(unsigned int*, int);
TESForm* TESForm_GetFormByNumericID(unsigned int);
extern "C" void* __cdecl __RTDynamicCast(void*, int, void*, void*, int);

struct Cell : Reference
{

    unsigned int unk4, unk8, unkc, unk10, unk14;
    CellLoading::Name editorName;
    unsigned int unk20, unk24;
    Extra extra;

    bool TESObjectCELL_GetInterior();
    void TESForm_SetInitialized(int);
    Cell* TESObjectCELL_GetWorldSpace();
    int TESObjectCELL_GetDataY();
    int TESObjectCELL_GetDataX();
    unsigned int GetLightingTemplate();
    int TESForm_GetFile(int);
    void TESObjectCELL_SetLightingTemplate(void*);
    Node* GetRefList_009604f0();
    Extras* GetExtraDataList();
    bool TESObjectCELL_GetPersistentCell();
    Collection* DetailedActorPathHandler_GetCurrentNodeIndex();
    void TESObjectCELL_InitItem();
};

// @fnv 0x00542d40
// src: XBOX_PDB 0x00542d40
// pdb: TESObjectCELL::InitItem | TESObjectCELL.obj | retail, string-set bridge, high
// pdb locals: plist, brestoreAllowChanges, plastlist, iwarnings, iprevwarnings, pworld, itempint, plt, pref, i, spNavMesh, brestore
void Cell::TESObjectCELL_InitItem()
{

    if (!TESForm_GetInitialized())
    {

        int saved = MessageHandler_QWarningCount();
        MessageHandler_IncDisableWarningCount(1);
        MessageHandler_SetWarningCount(0);
        extra.ExtraDataList_InitItem(this);
        if (!TESObjectCELL_GetInterior())
            editorName.TESFullName_SetFullName(0);
        TESForm_SetInitialized(1);

        if (editorName.TESModel_GetModel() && FUN_00ec6130(editorName.TESModel_GetModel()) > 33)
            crt_Warning(&DAT_0102ece8, editorName.TESModel_GetModel(), Name(), TESForm_GetFormID());

        MessageHandler_IncDisableWarningCount(0);
        int errors = MessageHandler_QWarningCount();
        MessageHandler_SetWarningCount(saved);

        if (errors)
        {
            Cell* other = TESObjectCELL_GetWorldSpace();
            if (!TESObjectCELL_GetInterior())
            {
                if (other)
                    crt_Warning(&DAT_0102ec58, Name(), TESForm_GetFormID(), TESObjectCELL_GetDataX(), TESObjectCELL_GetDataY(), other->Name(),
                                 other->TESForm_GetFormID());
                else
                    crt_Warning(&DAT_0102ebd0, Name(), TESForm_GetFormID(), TESObjectCELL_GetDataX(), TESObjectCELL_GetDataY());
            }
            else
                crt_Warning(&DAT_0102eb60, Name(), TESForm_GetFormID());
        }

        if (GetLightingTemplate())
        {
            unsigned int handle = GetLightingTemplate();
            TESForm_AddCompileIndex(&handle, TESForm_GetFile(-1));
            BGSLightingTemplate* resolved = dynamic_cast<BGSLightingTemplate*>(TESForm_GetFormByNumericID(handle));
            TESObjectCELL_SetLightingTemplate(resolved);
            if (!resolved && handle)
                crt_Warning(&DAT_0102eb10, handle, Name(), TESForm_GetFormID());
        }
    }

    bool oldState = pSaveLoadGame->BGSSaveLoadGame_SetThreadAllowChanges(false);
    Node* node = GetRefList_009604f0();
    Node* previous = 0;

    while (node && !node->FUN_008256d0())
    {
        Reference* reference = *node->FUN_006815c0();
        if (!reference->TESForm_GetInitialized())
        {
            reference->Load();
            pSaveLoadGameOLD->TESSaveLoadGame_LoadForm(reference);
            pSaveLoadGame->ApplyUnloadedChanges(reference);
        }

        if (TESObjectCELL_GetInterior() && reference->BGSSaveFormBuffer_GetForm() == pNorthMarker)
            GetExtraDataList()->ExtraDataList_SetNorthRotation(reference->TESObjectREFR_GetAngleOnReference()->z * DAT_0101a6b0);

        if (!TESObjectCELL_GetPersistentCell() && reference->FUN_008d6f30() != this)
        {
            if (previous)
                node = previous->FUN_00726070();
            else
                node = GetRefList_009604f0();
        }
        else
        {
            previous = node;
            node = node->FUN_00726070();
        }
    }

    if (DetailedActorPathHandler_GetCurrentNodeIndex())
    {
        for (unsigned int i = 0; i < DetailedActorPathHandler_GetCurrentNodeIndex()->GetReferenceFlags(); i++)
        {
            Pointer item = DetailedActorPathHandler_GetCurrentNodeIndex()->NavMeshArray_GetNavMeshByIndex(i);
            item.Modelloader_GetReferencedThis()->Load();
            pSaveLoadGame->ApplyUnloadedChanges(item.AnimatingText_GetFullText());
        }
    }

    pSaveLoadGame->BGSSaveLoadGame_SetThreadAllowChanges(oldState);

    if (pSaveLoadGameOLD->TESActorBaseData_GetCanBeAllRaces())
    {
        pSaveLoadGameOLD->TESSaveLoadGame_LoadCell(this);
        if (!pSaveLoadGameOLD->TESActorBaseData_GetCanBeAllRaces() && pSaveLoadGameOLD->TESSaveLoadGame_GetInitArrayExists())
        {
            bool state = pSaveLoadGameOLD->TESActorBaseData_GetCanBeAllRaces();
            pSaveLoadGameOLD->FUN_004534f0(true);
            pSaveLoadGameOLD->TESSaveLoadGame_InitForms(0, 0, 0);
            pSaveLoadGameOLD->TESSaveLoadGame_LoadQueuedData(0);
            pSaveLoadGameOLD->FUN_004534f0(state);
        }
    }
}

}
