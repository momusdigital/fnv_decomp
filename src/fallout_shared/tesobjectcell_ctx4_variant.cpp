
// tesobjectcell_ctx4_variant.cpp: context variant of src/fallout_shared/tesobjectcell.cpp: its stripped skeleton, as these functions were checked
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
    void SetFullName(int);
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

    bool IsFormInitialized();
    unsigned int GetFormID_0084e3a0_2();
    void* BGSSaveFormBuffer_GetForm();
    NiPoint3* GetAngleOnReference_00430830();
    Cell* GetParentCell_008d6f30_2();
};

struct Node
{
    bool IsEmpty_Class_008256d0();
    Reference** GetItem_Class_006815c0();
    Node* BSstrcat_00726070();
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
    Pointer GetNavMeshByIndex(unsigned int);
};

struct World
{
    bool SetThreadAllowChanges(bool);
    void ApplyUnloadedChanges(Reference*);
};
extern World* g_BGSSaveLoadGame_011ddf38;

struct Manager
{
    void TESSaveLoadGame_LoadForm(Reference*);
    bool GetCanBeAllRaces();
    void TESSaveLoadGame_LoadCell(Cell*);
    bool TESSaveLoadGame_GetInitArrayExists();
    void Revert_004534f0(bool);
    void TESSaveLoadGame_InitForms(int, int, int);
    void LoadQueuedData(int);
};
extern Manager* g_TESSaveLoadGame_011de45c_2;
extern void* g_pNorthMarkerStatic;

extern char str_CellNameForCellIsTooLongTheMaximum, str_ErrorsWereEncounteredDuringInitItem_0102ec58, str_ErrorsWereEncounteredDuringInitItem_0102ebd0, str_ErrorsWereEncounteredDuringInitItem, str_MASTERFILEUnableToFindLighting, FNV_RTTI_TESForm, RTTI_BGSLightingTemplate;
extern double b4225_kCompareConst;

int MessageHandler_QWarningCount();
void MessageHandler_IncDisableWarningCount(int);
void MessageHandler_SetWarningCount(int);
unsigned int _strlen_00ec6130(const char*);
void Warning_005b5e40(const char*, ...);
void ResolveFormID(unsigned int*, int);
TESForm* TESForm_GetFormByNumericID(unsigned int);
extern "C" void* __cdecl __RTDynamicCast(void*, int, void*, void*, int);

struct Cell : Reference
{

    unsigned int unk4, unk8, unkc, unk10, unk14;
    CellLoading::Name editorName;
    unsigned int unk20, unk24;
    Extra extra;

    bool GetSeenData();
    void SetInitializationState_00484ab0(int);
    Cell* GetParentWorldSpace_0054ddd0();
    int GetDataY();
    int GetDataX();
    unsigned int GetLightingTemplate();
    int TESForm_GetFile(int);
    void SetLightingTemplate_00558b60(void*);
    Node* GetRefs_009604f0();
    Extras* GetExtraDataList();
    bool GetPersistentCell_Class();
    Collection* DetailedActorPathHandler_GetCurrentNodeIndex();
    void TESObjectCELL_InitItem();
};

// @fnv 0x00542d40
// src: XBOX_RETAIL_PDB 0x00542d40
// pdb: TESObjectCELL::InitItem | TESObjectCELL.obj | retail, string-set bridge, high
// pdb locals: plist, brestoreAllowChanges, plastlist, iwarnings, iprevwarnings, pworld, itempint, plt, pref, i, spNavMesh, brestore
void Cell::TESObjectCELL_InitItem()
{

    if (!IsFormInitialized())
    {

        int saved = MessageHandler_QWarningCount();
        MessageHandler_IncDisableWarningCount(1);
        MessageHandler_SetWarningCount(0);
        extra.ExtraDataList_InitItem(this);
        if (!GetSeenData())
            editorName.SetFullName(0);
        SetInitializationState_00484ab0(1);

        if (editorName.TESModel_GetModel() && _strlen_00ec6130(editorName.TESModel_GetModel()) > 33)
            Warning_005b5e40(&str_CellNameForCellIsTooLongTheMaximum, editorName.TESModel_GetModel(), Name(), GetFormID_0084e3a0_2());

        MessageHandler_IncDisableWarningCount(0);
        int errors = MessageHandler_QWarningCount();
        MessageHandler_SetWarningCount(saved);

        if (errors)
        {
            Cell* other = GetParentWorldSpace_0054ddd0();
            if (!GetSeenData())
            {
                if (other)
                    Warning_005b5e40(&str_ErrorsWereEncounteredDuringInitItem_0102ec58, Name(), GetFormID_0084e3a0_2(), GetDataX(), GetDataY(), other->Name(),
                                 other->GetFormID_0084e3a0_2());
                else
                    Warning_005b5e40(&str_ErrorsWereEncounteredDuringInitItem_0102ebd0, Name(), GetFormID_0084e3a0_2(), GetDataX(), GetDataY());
            }
            else
                Warning_005b5e40(&str_ErrorsWereEncounteredDuringInitItem, Name(), GetFormID_0084e3a0_2());
        }

        if (GetLightingTemplate())
        {
            unsigned int handle = GetLightingTemplate();
            ResolveFormID(&handle, TESForm_GetFile(-1));
            BGSLightingTemplate* resolved = dynamic_cast<BGSLightingTemplate*>(TESForm_GetFormByNumericID(handle));
            SetLightingTemplate_00558b60(resolved);
            if (!resolved && handle)
                Warning_005b5e40(&str_MASTERFILEUnableToFindLighting, handle, Name(), GetFormID_0084e3a0_2());
        }
    }

    bool oldState = g_BGSSaveLoadGame_011ddf38->SetThreadAllowChanges(false);
    Node* node = GetRefs_009604f0();
    Node* previous = 0;

    while (node && !node->IsEmpty_Class_008256d0())
    {
        Reference* reference = *node->GetItem_Class_006815c0();
        if (!reference->IsFormInitialized())
        {
            reference->Load();
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadForm(reference);
            g_BGSSaveLoadGame_011ddf38->ApplyUnloadedChanges(reference);
        }

        if (GetSeenData() && reference->BGSSaveFormBuffer_GetForm() == g_pNorthMarkerStatic)
            GetExtraDataList()->ExtraDataList_SetNorthRotation(reference->GetAngleOnReference_00430830()->z * b4225_kCompareConst);

        if (!GetPersistentCell_Class() && reference->GetParentCell_008d6f30_2() != this)
        {
            if (previous)
                node = previous->BSstrcat_00726070();
            else
                node = GetRefs_009604f0();
        }
        else
        {
            previous = node;
            node = node->BSstrcat_00726070();
        }
    }

    if (DetailedActorPathHandler_GetCurrentNodeIndex())
    {
        for (unsigned int i = 0; i < DetailedActorPathHandler_GetCurrentNodeIndex()->GetReferenceFlags(); i++)
        {
            Pointer item = DetailedActorPathHandler_GetCurrentNodeIndex()->GetNavMeshByIndex(i);
            item.Modelloader_GetReferencedThis()->Load();
            g_BGSSaveLoadGame_011ddf38->ApplyUnloadedChanges(item.AnimatingText_GetFullText());
        }
    }

    g_BGSSaveLoadGame_011ddf38->SetThreadAllowChanges(oldState);

    if (g_TESSaveLoadGame_011de45c_2->GetCanBeAllRaces())
    {
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadCell(this);
        if (!g_TESSaveLoadGame_011de45c_2->GetCanBeAllRaces() && g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_GetInitArrayExists())
        {
            bool state = g_TESSaveLoadGame_011de45c_2->GetCanBeAllRaces();
            g_TESSaveLoadGame_011de45c_2->Revert_004534f0(true);
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_InitForms(0, 0, 0);
            g_TESSaveLoadGame_011de45c_2->LoadQueuedData(0);
            g_TESSaveLoadGame_011de45c_2->Revert_004534f0(state);
        }
    }
}

}
