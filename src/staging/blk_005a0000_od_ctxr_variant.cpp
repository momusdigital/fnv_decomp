
// blk_005a0000_od_ctxr_variant.cpp: rename variant for 0x005a7d40 (integration 2026-10-30): the unit's skeleton with FUN_00680890 renamed, whose names are bound elsewhere.
// src/staging/blk_005a0000_od.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"
// layout_support.h already provides BSSimpleList.
#define FNV64_BSSIMPLELIST_DEFINED
#include "../../include/BaseFormComponent.h"
#include "../../include/TESForm.h"
#include "../../include/TESFullName.h"
#include "../../include/TESRecipeCategory.h"
#include "../../include/Script.h"
struct Actor_View91 // src: XBOX_DEBUG_PDB 0x8274d010 (confidence: medium) (old: FUN_005a3740_cls)
{
    unsigned char GetByteAt14C();
};
struct TESForm_View84 // src: XBOX_DEBUG_PDB 0x8274d0b0 (old: FUN_005a3790Class)
{
    bool TESForm_GetIgnoreFriendlyHits();
};
bool __cdecl Script_GetIgnoreFriendlyHitsConditionFunction(void* apRefObject, void* apParam1, void* apParam2, double& afReturnValue);
struct FUN_005a7840_Class
{
    void ClearFlag(unsigned char bFlag);
};
struct FUN_005a8040_class
{
    void SetField54(int param_2);
};
struct FUN_005a8080
{
    void* GetField();
};
extern unsigned char DAT_0118c684;
extern int DAT_011cac64;
void Script_ClearButtonPressed();
extern int g_TES;
struct TES_View29 // src: XBOX_DEBUG_PDB 0x82532298 (old: FUN_00456a60_class)
{
    void __thiscall TES_ToggleCollisionGeometry();
};
bool Cmd_ToggleCollisionGeometry_Execute();
extern int g_TES;
extern char bhkShape_bMaterialColor; // src: XBOX_RETAIL_PDB 0x830fe8f4 (confidence: medium) (old: DAT_012680fc)
struct TES_View28 // src: XBOX_DEBUG_PDB 0x82532298 (old: FUN_00456a60_Class)
{
    void __thiscall TES_ToggleCollisionGeometry();
};
char __cdecl Cmd_ToggleMaterialGeometry_Execute();
struct FUN_005b92e0_class
{
    int __thiscall GetField59C();
};
struct DisplayData // src: XBOX_DEBUG_PDB 0x82752b70 (old: FUN_005a7220_class)
{
    void Initialize();
};
struct LoadScreenType_Data // src: XBOX_DEBUG_PDB 0x82752b10 (old: FUN_005a71d0_class)
{
    void* __thiscall LoadScreenType_Data_Constructor();
};
struct DisplayData_View // src: XBOX_DEBUG_PDB 0x82752b70 (old: FUN_005a7220_cls)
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
struct TESRecipeComponent_View : public BSSimpleListBase // src: XBOX_DEBUG_PDB 0x82753a48 (old: FUN_005a7c00_class)
{
    char __thiscall TESRecipeComponent_Compare(BSSimpleListBase* apCompare);
};
struct ScriptLocals_View // src: XBOX_RETAIL_PDB 0x823c44f8 (old: FUN_005a8e20_cls)
{
    int __thiscall ScriptLocals_GetActionObject(void* param, bool flag);
    void __thiscall AttachScriptLocals(void* apActionForm);
    char __thiscall ScriptLocals_CheckActionFlag(int apActionForm, int aiFlag);
};
char __cdecl ConsumeByteAtE4();
void ShowMessageBox_Callback();
extern unsigned char g_bLimbConditionEffectInitialized;
void SetIsMagicStatsEnabled(unsigned char value);
extern NiPointer<NiNode> g_011dee84;
NiNode* TESMain_GetMenuRoot();
struct NiPointer_View // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: GlobalObject_00633c90)
{
    void* operator->() const;
};
extern NiPointer_View g_011deca4;
void* TESMain_Get3DMenuRoot();
extern int DAT_011c6f18;
void NiTreeCtrl_SetCallback(int value);
struct TESForm_View // src: XBOX_RETAIL_PDB 0x822cdf20 (old: FUN_00483370)
{
    virtual void DestructorEntry();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    TESForm_View();
    ~TESForm_View();
};
struct TESFullName_View // src: XBOX_DEBUG_PDB 0x824a4238 (old: FUN_00402d00)
{
    virtual void DestructorEntry();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    TESFullName_View();
    ~TESFullName_View();
};
struct TESCondition_View3 // src: XBOX_RETAIL_PDB 0x82480eb8 (old: FUN_00680890_r005a7d40)
{
    unsigned int first;
    unsigned int second;
    TESCondition_View3();
    ~TESCondition_View3();
};
struct FUN_0096a2d0
{
    unsigned int first;
    unsigned int second;
    FUN_0096a2d0();
    ~FUN_0096a2d0();
};
struct FUN_005a7c50 : TESForm_View, TESFullName_View
{
    TESCondition_View3 member34;
    FUN_0096a2d0 member3c;
    FUN_0096a2d0 member44;
    FUN_0096a2d0 member4c;
    FUN_005a7c50();
    void TESForm_SetFormType(unsigned int);
};
// FUN_005bd580 : float member getter, returns *m_pIntegerData if present else 0.0f
struct FUN_005bd580_cls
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
struct TESRecipeCategory_View3 : TESForm_View, TESFullName_View // src: XBOX_RETAIL_PDB 0x823c1620 (old: FUN_005a77b0)
{
    virtual void Extra();
    TESRecipeCategory_View3();
};
struct TESRecipeCategory_View4 : TESForm_View, TESFullName_View // src: XBOX_DEBUG_PDB 0x827535e0 (old: FUN_005a78a0)
{
    virtual void Extra();
    virtual ~TESRecipeCategory_View4();
};
struct TESForm_View7 // src: XBOX_RETAIL_PDB 0x822cbdd8 (old: FUN_004855a0_shell)
{
    void BeginFormRecord();
};
struct FUN_00487010_shell
{
    void TESFullName_Save();
};
struct TutorialMenu_View16 // src: XBOX_RETAIL_PDB 0x825a58c0 (old: FUN_00483710_shell)
{
    void FUN_00483710();
};
struct FUN_00485e20_shell
{
    void TESForm___SaveData(int, int);
};
struct TESForm_View72 // src: XBOX_RETAIL_PDB 0x822cbea8 (old: FUN_00485680_shell)
{
    void FinishFormRecord();
};
unsigned char __cdecl TESForm_QEndianSwapOnSave();
struct TESRecipeCategory_View5 // src: XBOX_RETAIL_PDB 0x823c06d8 (old: FUN_005a7a90_shell)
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
struct FUN_005a7b00_Record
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
extern int DAT_01186490;
extern int DAT_01183028;
FUN_005a7b00_Record* __cdecl FUN_00ec43fb(unsigned int id, int unused, const int* descriptor, const int* type,
                                          int flag);
void __cdecl FUN_00401460(unsigned int* destination, unsigned int* source, int flag);
struct TESRecipeCategory_View2 // src: XBOX_RETAIL_PDB 0x823c0728 (old: FUN_005a7b00_Class)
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
struct FUN_008ad910_rd;
class TESObjectREFR_View18 // src: XBOX_DEBUG_PDB 0x824e8748 (old: FUN_008ad910_ref)
{
  public:
    FUN_008ad910_rd* GetData();
};
class FUN_005e79a0_t
{
  public:
    bool TESForm_CompareAllComponents(TESForm* apCompare);
};
class TESRecipeCategory_View6 // src: XBOX_RETAIL_PDB 0x823c0798 (old: FUN_005a7b60_cls)
{
  public:
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    unsigned char m_data;

    bool TESRecipeCategory_Compare(TESForm* apCompare);
};
void __cdecl operator delete(void*);
struct DeletingObject
{
    void TESRecipe_Destructor();
    void* Destroy(unsigned int flags);
};
struct TESRecipeCategory_View // src: XBOX_RETAIL_PDB 0x823c16a0 (old: FUN_005a7870_cls)
{
    virtual ~TESRecipeCategory_View();
};
void* memset(void* destination, int value, unsigned int size);
bool __cdecl Script_ParseString(int unused, char const* data, TESObjectREFR* reference1, TESObjectREFR* reference2,
                          Script* script, ScriptLocals* locals, int unused2, unsigned int& value, char const* format,
                          BSStringT<char>* string);

// Generated address-based names identify the native TESForm base destructor
// and TESRecipe destructor to this checker; layouts/ownership follow native RTTI.
class TESForm_View46 : public BaseFormComponent // src: EXE 0x0101c794 (old: FUN_00483630_holder)
{
  public:
    unsigned char formType;
    unsigned char unk05;
    unsigned short unk06;
    unsigned int flags;
    unsigned int formID;
    unsigned int unk10;
    unsigned int unk14;
    virtual ~TESForm_View46();
};
class TESRecipe_View : public TESForm_View46, public TESFullName // src: XBOX_RETAIL_PDB 0x823c12d8 (old: FUN_005a7d40)
{
  public:
    unsigned int skill;
    unsigned int requiredSkill;
    unsigned int category;
    unsigned int subcategory;
    TESCondition_View3 conditions;
    BSSimpleList<void*> ingredients;
    BSSimpleList<void*> outputs;
    BSSimpleList<void*> unk4c;
    void TESRecipe_ClearData();
    virtual ~TESRecipe_View();
};
// @fnv 0x005a7d40
// src: XBOX_RETAIL_PDB 0x823c12d8
// pdb: TESRecipe::~TESRecipe | TESRecipe.obj | debug, object-file gap fill, medium
TESRecipe_View::~TESRecipe_View()
{
    TESRecipe_ClearData();
}
