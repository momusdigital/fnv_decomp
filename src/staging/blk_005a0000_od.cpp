
// src/staging/blk_005a0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include "../../include/layout_support.h"
#include "../../include/NiTPointerList.h"
#define FNV64_BSSIMPLELIST_DEFINED
#include "../../include/BaseFormComponent.h"
#include "../../include/TESForm.h"
#include "../../include/TESFullName.h"
#include "../../include/TESRecipeCategory.h"
#include "../../include/TESRecipe.h"
#include "../../include/Script.h"
#include "../../include/NiNode.h"

struct GetByteAt14C_Class
{
    unsigned char GetByteAt14C();
};

// @fnv 0x005a3740
unsigned char GetByteAt14C_Class::GetByteAt14C()
{
    return *(unsigned char*)((char*)this + 0x14c);
}

struct TESForm_GetIgnoreFriendlyHits_Class
{
    bool TESForm_GetIgnoreFriendlyHits();
};

// Sets result to 0.0, then to 1.0 if the reference's TESForm_GetIgnoreFriendlyHits check succeeds, and returns true.
// @fnv 0x005a3760
// src: XBOX_DEBUG_PDB 0x005a3760
// pdb: Script::GetIgnoreFriendlyHitsConditionFunction | TESConditionFunctions.obj | debug, upstream name already matches, high
// pdb params: apRefObject, apParam1, apParam2, afReturnValue
bool __cdecl Script_GetIgnoreFriendlyHitsConditionFunction(void* apRefObject, void* apParam1, void* apParam2, double& afReturnValue)
{
    afReturnValue = 0.0;
    if (((TESForm_GetIgnoreFriendlyHits_Class*)apRefObject)->TESForm_GetIgnoreFriendlyHits())
        afReturnValue = 1.0;
    return true;
}

struct ClearFlag_Class
{
    void ClearFlag(unsigned char bFlag);
};

// Clears the bit(s) of bFlag in the byte at offset 0x24 of this object.
// @fnv 0x005a7840
void ClearFlag_Class::ClearFlag(unsigned char bFlag)
{
    *(unsigned char*)((char*)this + 0x24) &= ~bFlag;
}

// @fnv 0x005a8040
void TESRecipe::SetCategory(TESRecipeCategory* apCategory)
{
    pRecipeCat = apCategory;
}

// @fnv 0x005a8080
// src: GUESS 0x005a8080 (confidence: low)
BSSimpleList<RecipeItem*>* TESRecipe::GetRankDataList_005a8080()
{
    return reinterpret_cast<BSSimpleList<RecipeItem*>*>(&ingredientlist);
}

extern unsigned char g_cMessageButtonPressed;
extern int g_uiMessageBoxOwnerFormID;

// @fnv 0x005b4940
// src: COMMUNITY 0x005b4940
void Script_ClearButtonPressed()
{
    g_cMessageButtonPressed = 0xff;
    g_uiMessageBoxOwnerFormID = 0;
}

extern int g_TES;

struct TES_View
{
    void __thiscall TES_ToggleCollisionGeometry();
};

// @fnv 0x005b9220
// src: EXE 0x005b9220
bool Cmd_ToggleCollisionGeometry_Execute()
{
    ((TES_View*)g_TES)->TES_ToggleCollisionGeometry();
    return true;
}

extern int g_TES;
extern char g_bC11F0Debug;
struct TES
{
    void __thiscall TES_ToggleCollisionGeometry();
};
// Sets g_bC11F0Debug to 1, calls ToggleCollisionGeometry on g_TES, resets g_bC11F0Debug to 0 and returns 1.
// @fnv 0x005b9240
// src: EXE 0x005b9240
char __cdecl Cmd_ToggleMaterialGeometry_Execute()
{
    g_bC11F0Debug = 1;
    ((TES*)(int)g_TES)->TES_ToggleCollisionGeometry();
    g_bC11F0Debug = 0;
    return 1;
}

struct GetField59C_Class
{
    int __thiscall GetField59C();
};

// @fnv 0x005b92e0
int __thiscall GetField59C_Class::GetField59C()
{
    return *(int*)((char*)this + 0x59c);
}

struct Initialize_Class_005a7220
{
    void Initialize();
};
struct Initialize_Class_005a71d0
{
    void* __thiscall Initialize();
};
// Calls Initialize on the sub-objects at offsets 4 and 0x2c, then sets the fields at 0, 0x50 and 0x54 and returns this.
// @fnv 0x005a71d0
// src: GUESS 0x005a71d0 (confidence: low)
void* __thiscall Initialize_Class_005a71d0::Initialize()
{
    ((Initialize_Class_005a7220*)((char*)this + 4))->Initialize();
    ((Initialize_Class_005a7220*)((char*)this + 0x2c))->Initialize();
    *(int*)this = 0;
    *(int*)((char*)this + 0x50) = 4;
    *(int*)((char*)this + 0x54) = 3;
    return this;
}

struct Initialize_Class
{
    int __thiscall Initialize();
};
// @fnv 0x005a7220
int __thiscall Initialize_Class::Initialize()
{
    *(int*)this = 0;
    *(int*)(this + 4) = 0;
    *(int*)(this + 8) = 0;
    *(int*)(this + 12) = 0;
    *(float*)(this + 16) = 0.0f;
    *(int*)(this + 20) = 6;
    *(float*)(this + 24) = 255.0f;
    *(float*)(this + 28) = 255.0f;
    *(float*)(this + 32) = 255.0f;
    *(int*)(this + 36) = 1;
    return (int)this;
}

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

// Compares this list node's value and next pointer against another's, returning 1 if either differs, else 0.
// @fnv 0x005a7c00
// src: XBOX_DEBUG_PDB 0x005a7c00
// pdb: TESRecipeComponent::Compare | TESRecipe.obj | debug, upstream name already matches, high
// pdb params: apCompare
char __thiscall TESRecipeComponent::TESRecipeComponent_Compare(BSSimpleListBase* apCompare)
{
    if (reinterpret_cast<Flt*>(this)->operator unsigned int() != reinterpret_cast<Flt*>(apCompare)->operator unsigned int())
        return 1;
    if (this->GetNext() != apCompare->GetNext())
        return 1;
    return 0;
}

struct ScriptLocals_View
{
    int __thiscall ScriptLocals_GetActionObject(void* param, bool flag);
    void __thiscall AttachScriptLocals(void* apActionForm);
    char __thiscall ScriptLocals_CheckActionFlag(int apActionForm, int aiFlag);
};
// @fnv 0x005a8ef0
// src: XBOX_RETAIL_PDB 0x005a8ef0
// pdb: ScriptLocals::CheckActionFlag | TESScript.obj | retail, upstream name already matches, high
// pdb params: apActionForm, aiFlag
// pdb locals: action
char __thiscall ScriptLocals_View::ScriptLocals_CheckActionFlag(int apActionForm, int aiFlag)
{
    int result = ScriptLocals_GetActionObject((void*)apActionForm, false);
    if (!result)
        AttachScriptLocals((void*)apActionForm);
    else if (*(int*)((char*)result + 4) & aiFlag)
        return 1;
    return 0;
}

char __cdecl ConsumeByteAtE4();

// @fnv 0x005b4a70
// src: COMMUNITY 0x005b4a70
void ShowMessageBox_Callback()
{
    g_cMessageButtonPressed = ConsumeByteAtE4();
}

extern unsigned char g_bLimbConditionEffectInitialized;
// @fnv 0x005b9200
// src: COMMUNITY 0x005b9200
void SetIsMagicStatsEnabled(unsigned char value)
{
    g_bLimbConditionEffectInitialized = value;
}

namespace fnv_IsActiveSplatter {
struct Flt
{
    operator unsigned int();
};
extern Flt g_spScreenSplatterRootNode;
// Returns false if g_spScreenSplatterRootNode is null, otherwise returns whether its GetChildCount result is greater than zero.
// @fnv 0x005bac20
// src: XBOX_DEBUG_PDB 0x005bac20
// pdb: ScreenSplatter::IsActiveSplatter | Main.obj | debug, upstream name already matches, high
bool __cdecl ScreenSplatter_IsActiveSplatter()
{
    if ((unsigned int)g_spScreenSplatterRootNode == 0)
        return false;
    return 0 < ((NiNode*)(unsigned int)g_spScreenSplatterRootNode)->NiNode_GetChildCount();
}
}  // namespace fnv_IsActiveSplatter

namespace fnv_GetCurrentRoot {
struct Flt
{
    operator unsigned int() const;
};
extern Flt g_spScreenSplatterRootNode;
// @fnv 0x005bac50
// src: XBOX_DEBUG_PDB 0x005bac50
// pdb: ScreenSplatter::GetCurrentRoot | Main.obj | debug, call graph, medium
unsigned int ScreenSplatter_GetRoot()
{
    return g_spScreenSplatterRootNode;
}
}  // namespace fnv_GetCurrentRoot

extern NiPointer<NiNode> g_spInterfaceSceneGraph;

// @fnv 0x005bac60
// src: XBOX_DEBUG_PDB 0x005bac60
// pdb: Main::MenuRootNode | InterfaceManager.obj | debug, call graph, medium
NiNode* TESMain_GetMenuRoot()
{
    return g_spInterfaceSceneGraph.operator->();
}

struct Init_GlobalObject_00633c90
{
    void* operator->() const;
};
extern Init_GlobalObject_00633c90 spMenuSceneGraph;
// @fnv 0x005bac70
// src: XBOX_DEBUG_PDB 0x005bac70
// pdb: Main::MenuRootNode3D | InterfaceManager.obj | debug, call graph, medium
void* TESMain_Get3DMenuRoot()
{
    return spMenuSceneGraph.operator->();
}

extern int g_pfnTreeCtrlCallback;

// @fnv 0x005bac80
// src: COMMUNITY 0x005bac80
void NiTreeCtrl_SetCallback(int value)
{
    g_pfnTreeCtrlCallback = value;
}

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
// Constructs the object and calls SetFormType_004f15a0 with 0x6a.
// @fnv 0x005a7c50
// src: XBOX_RETAIL_PDB 0x005a7c50
// pdb: TESRecipe::TESRecipe | TESRecipe.obj | retail, upstream name already matches, high
TESRecipe::TESRecipe()
{
    SetFormType_004f15a0(0x6a);
}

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

// @fnv 0x005bd580
// src: COMMUNITY 0x005bd580
float Font_GetFontSize_Class::Font_GetFontSize()
{
    return this->m_pIntegerData != 0 ? *this->m_pIntegerData : 0.0f;
}

struct TESRecipeCategory_View : TESForm_Class, TESFullName_Class
{
    virtual void Extra();
    TESRecipeCategory_View();
};
// Constructor that calls SetFormType_004f15a0 with 0x6b and ClearFlag with 1 on this object.
// @fnv 0x005a77b0
// src: XBOX_RETAIL_PDB 0x005a77b0
// pdb: TESRecipeCategory::TESRecipeCategory | TESRecipe.obj | retail, call graph, medium
TESRecipeCategory_View::TESRecipeCategory_View()
{
    ((TESRecipe*)this)->SetFormType_004f15a0(0x6b);
    ((ClearFlag_Class*)this)->ClearFlag(1);
}

struct TESRecipeCategory_Class : TESForm_Class, TESFullName_Class
{
    virtual void Extra();
    virtual ~TESRecipeCategory_Class();
};
// @fnv 0x005a78a0
// src: XBOX_DEBUG_PDB 0x005a78a0
// pdb: TESRecipeCategory::~TESRecipeCategory | TESRecipe.obj | debug, object-file gap fill, medium
TESRecipeCategory_Class::~TESRecipeCategory_Class()
{}

struct TutorialMenu
{
    void DoIdle_Class();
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

// @fnv 0x005a7a90
// src: XBOX_RETAIL_PDB 0x005a7a90
// pdb: TESRecipeCategory::Save | TESRecipe.obj | retail, vtable slot, high
void Save_Class::TESRecipeCategory_SaveAlt()
{
    ((TESForm*)this)->BeginFormRecord();
    ((TESFullName*)((char*)this + 0x18))->SaveName_00487010();
    if (TESForm_QEndianSwapOnSave())
        ((TutorialMenu*)((char*)this + 0x24))->DoIdle_Class();
    ((TESForm*)this)->TESForm___SaveData((char*)this + 0x24, 1);
    if (TESForm_QEndianSwapOnSave())
        ((TutorialMenu*)((char*)this + 0x24))->DoIdle_Class();
    ((TESForm*)this)->FinishFormRecord();
}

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
// Looks up a record by id, copies its m_24 field into this object's m_24, then calls CopyAllComponents with the id.
// @fnv 0x005a7b00
// src: XBOX_RETAIL_PDB 0x005a7b00
// pdb: TESRecipeCategory::Copy | TESRecipe.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pmisc
void Copy_Class::InitializeFromRecord(unsigned int apCopy)
{
    TESRecipeCategory_Record* record = FNV_DynamicCast_00ec43fb(apCopy, 0, &FNV_RTTI_TESForm, &RTTI_TESRecipeCategory, 0);
    if (record == 0)
        return;
    __memcpy_00401460(&m_24, &record->m_24, 1);
    TESForm_CopyAllComponents(apCopy);
}

namespace fnv_Copy {
extern "C" char RTTI_TESRecipe;
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" char FNV_RTTI_TESForm __asm__("_DAT_01183028");
#else
extern "C" char FNV_RTTI_TESForm;
#endif
struct ImageSpaceManager
{
    int data[2];
    ImageSpaceManager();
    unsigned int Modelloader_GetReferencedThis();
    void* BSstrcat_00726070();
    void SetQuantity_Class(unsigned int);
    void Initialize_006ecd40(void*);
};
struct CopyList
{
    bool IsEmpty_Class_008256d0();
    void RemoveHead();
    ImageSpaceManager** GetItem_Class_006815c0();
    CopyList* BSstrcat_00726070();
    void AddTail_00905820(ImageSpaceManager* const&);
};
struct CopyString
{
    void Copy(CopyString*, int);
};
struct CopyForm
{
    char data[0x34];
    CopyString* NiAVObject_GetLocalTransform();
    CopyList* GetRankDataList_005a8080();
    CopyList* BSFile_GetDevice();
    void TESForm_CopyAllComponents(void*);
    int GetThreadID_0059bb30();
    int GetNext_0045cd60();
    int GetField54();
    int GetThreshold();
    void BGSMenuPacker_RecomputePacking(int);
    void SetSkillLevel_0061cc40(int);
    void SetField54(int);
    void SetPackageObjectType(int);
    void CopyFrom(void*);
};
void* __cdecl FNV_DynamicCast_00ec43fb(void*, int, void*, void*, int);
void* __cdecl memcpy(void*, const void*, unsigned int);
// Copies data from the form returned by FNV_DynamicCast_00ec43fb into this form, cloning its two node lists and copying several fields.
// @fnv 0x005a8660
// src: XBOX_RETAIL_PDB 0x005a8660
// pdb: TESRecipe::Copy | TESRecipe.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: plist, pmisc, pComp, pNew
void CopyForm::CopyFrom(void* apCopy)
{
    CopyForm* source3 = (CopyForm*)FNV_DynamicCast_00ec43fb(apCopy, 0, &FNV_RTTI_TESForm, &RTTI_TESRecipe, 0);
    if (!source3)
        return;
    NiAVObject_GetLocalTransform()->Copy(source3->NiAVObject_GetLocalTransform(), 0);
    memcpy(data + 0x24, source3->data + 0x24, 0x10);
    TESForm_CopyAllComponents(apCopy);
    while (!GetRankDataList_005a8080()->IsEmpty_Class_008256d0())
        GetRankDataList_005a8080()->RemoveHead();
    CopyList* iter = source3->GetRankDataList_005a8080();
    while (iter && !iter->IsEmpty_Class_008256d0())
    {
        ImageSpaceManager* oldNode = *iter->GetItem_Class_006815c0();
        ImageSpaceManager* newNode = new ImageSpaceManager;
        newNode->SetQuantity_Class(oldNode->Modelloader_GetReferencedThis());
        newNode->Initialize_006ecd40(oldNode->BSstrcat_00726070());
        GetRankDataList_005a8080()->AddTail_00905820(newNode);
        iter = iter->BSstrcat_00726070();
    }
    while (!BSFile_GetDevice()->IsEmpty_Class_008256d0())
        BSFile_GetDevice()->RemoveHead();
    iter = source3->BSFile_GetDevice();
    while (iter && !iter->IsEmpty_Class_008256d0())
    {
        ImageSpaceManager* oldNode = *iter->GetItem_Class_006815c0();
        ImageSpaceManager* newNode = new ImageSpaceManager;
        newNode->SetQuantity_Class(oldNode->Modelloader_GetReferencedThis());
        newNode->Initialize_006ecd40(oldNode->BSstrcat_00726070());
        BSFile_GetDevice()->AddTail_00905820(newNode);
        iter = iter->BSstrcat_00726070();
    }
    BGSMenuPacker_RecomputePacking(source3->GetThreadID_0059bb30());
    SetSkillLevel_0061cc40(source3->GetNext_0045cd60());
    SetField54(source3->GetField54());
    SetPackageObjectType(source3->GetThreshold());
}
}  // namespace fnv_Copy

namespace fnv_Compare {
extern "C" char RTTI_TESRecipe;
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" char FNV_RTTI_TESForm __asm__("_DAT_01183028");
#else
extern "C" char FNV_RTTI_TESForm;
#endif
extern "C" void* __cdecl FNV_DynamicCast_00ec43fb(void*, int, void*, void*, int);
struct SubItem
{
    unsigned char TESRecipeComponent_Compare(SubItem*);
};
struct SubList
{
    unsigned int srand_005ae380();
    bool IsEmpty_Class_008256d0();
    SubItem** GetItem_Class_006815c0();
    SubList* BSstrcat_00726070();
};
struct SubString
{
    bool TESCondition_Compare(SubString&);
};
struct SubChallenge
{
    int GetField54();
    int GetThreshold();
    unsigned int GetThreadID_0059bb30();
    int GetNext_0045cd60();
    bool TESForm_CompareAllComponents(SubChallenge*);
    SubString& NiAVObject_GetLocalTransform();
    SubList* GetRankDataList_005a8080();
    SubList* BSFile_GetDevice();
    bool IsNotEqual(void*);
};
// Resolves input to a SubChallenge and returns true if any field, string, list size or list element differs from this object's, false if all match.
// @fnv 0x005a8910
// src: XBOX_RETAIL_PDB 0x005a8910
// pdb: TESRecipe::Compare | TESRecipe.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp, copyoutput, output, ingredients, copyingredients, pRecipeComponent, pRecipeComponentCopy
bool SubChallenge::IsNotEqual(void* apCompare)
{
    SubChallenge* other = (SubChallenge*)FNV_DynamicCast_00ec43fb(apCompare, 0, &FNV_RTTI_TESForm, &RTTI_TESRecipe, 0);
    if (!other)
        return true;
    if (GetField54() != other->GetField54())
        return true;
    if (GetThreshold() != other->GetThreshold())
        return true;
    if (GetThreadID_0059bb30() != other->GetThreadID_0059bb30())
        return true;
    if (GetNext_0045cd60() != other->GetNext_0045cd60())
        return true;
    if (TESForm_CompareAllComponents(other))
        return true;
    if (NiAVObject_GetLocalTransform().TESCondition_Compare(other->NiAVObject_GetLocalTransform()))
        return true;
    if (GetRankDataList_005a8080()->srand_005ae380() != other->GetRankDataList_005a8080()->srand_005ae380())
        return true;
    if (BSFile_GetDevice()->srand_005ae380() != other->BSFile_GetDevice()->srand_005ae380())
        return true;
    SubList* a = GetRankDataList_005a8080();
    SubList* b5 = other->GetRankDataList_005a8080();
    while (b5 && !b5->IsEmpty_Class_008256d0())
    {
        if (!a || a->IsEmpty_Class_008256d0())
            return true;
        SubItem* x = *a->GetItem_Class_006815c0();
        SubItem* y = *b5->GetItem_Class_006815c0();
        if (x->TESRecipeComponent_Compare(y))
            return true;
        b5 = b5->BSstrcat_00726070();
        a = a->BSstrcat_00726070();
    }
    SubList* c3 = BSFile_GetDevice();
    SubList* d2 = other->BSFile_GetDevice();
    while (d2 && !d2->IsEmpty_Class_008256d0())
    {
        if (!c3 || c3->IsEmpty_Class_008256d0())
            return true;
        SubItem* x = *c3->GetItem_Class_006815c0();
        SubItem* y = *d2->GetItem_Class_006815c0();
        if (x->TESRecipeComponent_Compare(y))
            return true;
        d2 = d2->BSstrcat_00726070();
        c3 = c3->BSstrcat_00726070();
    }
    return false;
}
}  // namespace fnv_Compare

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

// Returns true if pkForm is not a TESRecipeCategory, its first data byte differs from m_data, or CompareAllComponents returns true; otherwise false.
// @fnv 0x005a7b60
// src: XBOX_RETAIL_PDB 0x005a7b60
// pdb: TESRecipeCategory::Compare | TESRecipe.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool Compare_Class_005a7b60::TESRecipeCategory_Compare(TESForm* apCompare)
{
    TESRecipeCategory* pkCategory = dynamic_cast<TESRecipeCategory*>(apCompare);
    if (!pkCategory)
        return true;
    if (memcmp(&m_data, reinterpret_cast<TESObjectREFR_ref*>(pkCategory)->GetData(), 1))
        return true;
    if (reinterpret_cast<Compare_Class*>(this)->TESForm_CompareAllComponents(pkCategory))
        return true;
    return false;
}

void __cdecl operator delete(void*);
struct DeletingObject
{
    void TESRecipe_Class();
    void* Destroy(unsigned int flags);
};
// Calls TESRecipe_Class, then frees this via operator delete when the low bit of flags is set, and returns this.
// @fnv 0x005a7d10
// pdb: TESRecipe::`scalar deleting destructor' | TESRecipe.obj | retail, vtable slot, high
void* DeletingObject::Destroy(unsigned int flags)
{
    TESRecipe_Class();
    if (flags & 1)
        ::operator delete(this);
    return this;
}

struct RecipeItem
{
    unsigned int quantity;
    TESForm* form;
    TESForm* BSstrcat_00726070();
    unsigned int Modelloader_GetReferencedThis();
};
struct RecipeItemProcessor
{
    unsigned int unk00;
    unsigned int unk04;
    void Save();
};
struct RecipeData
{
    unsigned int skill;
    unsigned int level;
    TESForm* category;
    TESForm* subcategory;
    void SCRIPT_HEADER_Endian();
};
void AddChunk_00485910(unsigned int type, unsigned int value);
// Stores category and subcategory form IDs, then calls AddChunk with the form ID and count of each ingredient and each output item.
// @fnv 0x005a8490
// src: XBOX_RETAIL_PDB 0x005a8490
// pdb: TESRecipe::Save | TESRecipe.obj | retail, vtable slot, high
// pdb locals: pComponent, pCompList
void TESRecipe::TESRecipe_Save()
{
    BeginFormRecord();
    TESFullName::SaveName_00487010();
    NiAVObject_GetLocalTransform()->Save();
    GetAngleOnReference_00430830()->category = reinterpret_cast<TESForm*>(GetField54() ? GetField54()->GetFormID() : 0);
    GetAngleOnReference_00430830()->subcategory = reinterpret_cast<TESForm*>(GetThreshold() ? GetThreshold()->GetFormID() : 0);
    if (TESForm_QEndianSwapOnSave())
        reinterpret_cast<RecipeData*>(&data)->SCRIPT_HEADER_Endian();
    TESForm___SaveData(&data, 16);
    if (TESForm_QEndianSwapOnSave())
        reinterpret_cast<RecipeData*>(&data)->SCRIPT_HEADER_Endian();
    BSSimpleList<RecipeItem*>* iter = GetRankDataList_005a8080();
    RecipeItem* item = 0;
    while (iter && iter->GetItem())
    {
        item = iter->GetItem();
        iter = iter->GetNext();
        AddChunk_00485910(0x4c494352, item->BSstrcat_00726070()->GetFormID());
        AddChunk_00485910(0x59514352, item->Modelloader_GetReferencedThis());
    }
    iter = BSFile_GetDevice();
    item = 0;
    while (iter && iter->GetItem())
    {
        item = iter->GetItem();
        iter = iter->GetNext();
        AddChunk_00485910(0x444f4352, item->BSstrcat_00726070()->GetFormID());
        AddChunk_00485910(0x59514352, item->Modelloader_GetReferencedThis());
    }
    FinishFormRecord();
}

struct TESForm_View
{
    virtual ~TESForm_View();
};

// @fnv 0x005a7870
// src: EXE 0x005a7870
// pdb: TESRecipeCategory::`scalar deleting destructor' | TESRecipe.obj | retail, vtable slot, high
TESForm_View::~TESForm_View()
{}

void* memset(void* destination, int value, unsigned int size);

// Reads a short count and that many values from data via Script::GetValue, then formats them into string using format; returns false if any read fails.
// @fnv 0x005b4960
// src: COMMUNITY 0x005b4960
bool __cdecl Script_ParseString(int unused, char const* data, TESObjectREFR* reference1, TESObjectREFR* reference2,
                          Script* script, ScriptLocals* locals, int unused2, unsigned int& value, char const* format,
                          BSStringT<char>* string)
{
    double values[10];

    {
        short count = *reinterpret_cast<short const*>(data + value);
        short i;

        value += 2;
        memset(values, 0, sizeof(values));

        for (i = 0; i < count; ++i)
        {
            values[i] = 0.0;
            if (!Script::GetValue(values[i], data, value, reference1, reference2, script, locals, true))
            {
                return false;
            }
        }
    }

    string->PrintfString(format, values[0], values[1], values[2], values[3], values[4], values[5], values[6], values[7],
                    values[8], values[9]);
    return true;
}
