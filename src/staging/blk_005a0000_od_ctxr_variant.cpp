
// blk_005a0000_od_ctxr_variant.cpp: rename variant for 0x005a7d40 (integration 2026-10-30): the unit's skeleton with TESCondition renamed, whose names are bound elsewhere.
// src/staging/blk_005a0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
// layout_support.h already provides BSSimpleList.
#define FNV64_BSSIMPLELIST_DEFINED
#include "../../include/BaseFormComponent.h"
#include "../../include/TESForm.h"
#include "../../include/TESFullName.h"
#include "../../include/TESRecipeCategory.h"
#include "../../include/Script.h"
struct GetByteAt14C_Class
{
    unsigned char GetByteAt14C();
};
struct TESForm_GetIgnoreFriendlyHits_Class
{
    bool TESForm_GetIgnoreFriendlyHits();
};
bool __cdecl Script_GetIgnoreFriendlyHitsConditionFunction(void* apRefObject, void* apParam1, void* apParam2, double& afReturnValue);
struct ClearFlag_Class
{
    void ClearFlag(unsigned char bFlag);
};
struct SetCategory_Class
{
    void SetField54(int param_2);
};
struct GetRankDataList_Class
{
    void* GetField();
};
extern unsigned char g_cMessageButtonPressed;
extern int g_uiMessageBoxOwnerFormID;
void Script_ClearButtonPressed();
extern int g_TES;
struct TES_View
{
    void __thiscall TES_ToggleCollisionGeometry();
};
bool Cmd_ToggleCollisionGeometry_Execute();
extern int g_TES;
extern char g_bC11F0Debug;
struct TES
{
    void __thiscall TES_ToggleCollisionGeometry();
};
char __cdecl Cmd_ToggleMaterialGeometry_Execute();
struct GetField59C_Class
{
    int __thiscall GetField59C();
};
struct Initialize_Class_005a7220
{
    void Initialize();
};
struct Initialize_Class_005a71d0
{
    void* __thiscall Initialize();
};
struct Initialize_Class
{
    int __thiscall Initialize();
};
struct Flt
{
    operator unsigned int();
};
struct BSSimpleListBase
{
    BSSimpleListBase* GetNext();
};
struct TESRecipeComponent : public BSSimpleListBase
{
    char __thiscall TESRecipeComponent_Compare(BSSimpleListBase* apCompare);
};
struct ScriptLocals_View
{
    int __thiscall ScriptLocals_GetActionObject(void* param, bool flag);
    void __thiscall AttachScriptLocals(void* apActionForm);
    char __thiscall ScriptLocals_CheckActionFlag(int apActionForm, int aiFlag);
};
char __cdecl ConsumeByteAtE4();
void ShowMessageBox_Callback();
extern unsigned char g_bLimbConditionEffectInitialized;
void SetIsMagicStatsEnabled(unsigned char value);
extern NiPointer<NiNode> g_spInterfaceSceneGraph;
NiNode* TESMain_GetMenuRoot();
struct Init_GlobalObject_00633c90
{
    void* operator->() const;
};
extern Init_GlobalObject_00633c90 spMenuSceneGraph;
void* TESMain_Get3DMenuRoot();
extern int g_pfnTreeCtrlCallback;
void NiTreeCtrl_SetCallback(int value);
struct TESForm_Class
{
    virtual void DestructorEntry();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    TESForm_Class();
    ~TESForm_Class();
};
struct TESFullName_Class
{
    virtual void DestructorEntry();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    TESFullName_Class();
    ~TESFullName_Class();
};
struct TESCondition_r005a7d40
{
    unsigned int first;
    unsigned int second;
    TESCondition_r005a7d40();
    ~TESCondition_r005a7d40();
};
struct BSSimpleList_VATS_COMMAND_View
{
    unsigned int first;
    unsigned int second;
    BSSimpleList_VATS_COMMAND_View();
    ~BSSimpleList_VATS_COMMAND_View();
};
struct TESRecipe_View : TESForm_Class, TESFullName_Class
{
    TESCondition_r005a7d40 member34;
    BSSimpleList_VATS_COMMAND_View member3c;
    BSSimpleList_VATS_COMMAND_View member44;
    BSSimpleList_VATS_COMMAND_View member4c;
    TESRecipe_View();
    void SetFormType_004f15a0(unsigned int);
};
// Font_GetFontSize : float member getter, returns *m_pIntegerData if present else 0.0f
struct Font_GetFontSize_Class
{
    int m_i00;
    int m_i01;
    int m_i02;
    int m_i03;
    int m_i04;
    int m_i05;
    int m_i06;
    int m_i07;
    int m_i08;
    int m_i09;
    int m_i10;
    int m_i11;
    int m_i12;
    int m_i13;
    float* m_pIntegerData;
    float Font_GetFontSize();
};
struct TESRecipeCategory_View : TESForm_Class, TESFullName_Class
{
    virtual void Extra();
    TESRecipeCategory_View();
};
struct TESRecipeCategory_Class : TESForm_Class, TESFullName_Class
{
    virtual void Extra();
    virtual ~TESRecipeCategory_Class();
};
struct StartForm_Class
{
    void BeginFormRecord();
};
struct SaveName_Class
{
    void SaveName_00487010();
};
struct TutorialMenu
{
    void DoIdle_Class();
};
struct SaveData_Class
{
    void TESForm___SaveData(int, int);
};
struct CloseForm_Class
{
    void FinishFormRecord();
};
unsigned char __cdecl TESForm_QEndianSwapOnSave();
struct Save_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    void TESRecipeCategory_SaveAlt();
};
struct TESRecipeCategory_Record
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int m_24;
};
extern int RTTI_TESRecipeCategory;
extern int FNV_RTTI_TESForm;
TESRecipeCategory_Record* __cdecl FNV_DynamicCast_00ec43fb(unsigned int id, int unused, const int* descriptor, const int* type,
                                          int flag);
void __cdecl __memcpy_00401460(unsigned int* destination, unsigned int* source, int flag);
struct Copy_Class
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int m_24;
    void TESForm_CopyAllComponents(unsigned int id);
    void InitializeFromRecord(unsigned int apCopy);
};
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned int n);
struct Actor_rd;
class TESObjectREFR_ref
{
  public:
    Actor_rd* GetData();
};
class Compare_Class
{
  public:
    bool TESForm_CompareAllComponents(TESForm* apCompare);
};
class Compare_Class_005a7b60
{
  public:
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    unsigned char m_data;

    bool TESRecipeCategory_Compare(TESForm* apCompare);
};
void __cdecl operator delete(void*);
struct DeletingObject
{
    void TESRecipe_Class();
    void* Destroy(unsigned int flags);
};
struct TESForm_View
{
    virtual ~TESForm_View();
};
void* memset(void* destination, int value, unsigned int size);
bool __cdecl Script_ParseString(int unused, char const* data, TESObjectREFR* reference1, TESObjectREFR* reference2,
                          Script* script, ScriptLocals* locals, int unused2, unsigned int& value, char const* format,
                          BSStringT<char>* string);

// Generated address-based names identify the native TESForm base destructor
// and TESRecipe destructor to this checker; layouts/ownership follow native RTTI.
class TESForm_holder : public BaseFormComponent
{
  public:
    unsigned char formType;
    unsigned char unk05;
    unsigned short unk06;
    unsigned int flags;
    unsigned int formID;
    unsigned int unk10;
    unsigned int unk14;
    virtual ~TESForm_holder();
};
class TESRecipe_Class : public TESForm_holder, public TESFullName
{
  public:
    unsigned int skill;
    unsigned int requiredSkill;
    unsigned int category;
    unsigned int subcategory;
    TESCondition_r005a7d40 conditions;
    BSSimpleList<void*> ingredients;
    BSSimpleList<void*> outputs;
    BSSimpleList<void*> unk4c;
    void TESRecipe_ClearData();
    virtual ~TESRecipe_Class();
};
// @fnv 0x005a7d40
// src: XBOX_DEBUG_PDB 0x005a7d40
// pdb: TESRecipe::~TESRecipe | TESRecipe.obj | debug, object-file gap fill, medium
TESRecipe_Class::~TESRecipe_Class()
{
    TESRecipe_ClearData();
}
