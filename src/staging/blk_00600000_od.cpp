
// src/staging/blk_00600000_od.cpp: functions whose original source file is not known yet

#include "../../include/NiTMallocInterface.h"
#include "../../include/Setting.h"
#include "../../include/NiTArray.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/BaseFormComponent.h"
#include "../../include/TESForm.h"
#include "../../include/TESResponseList.h"
#include "../../include/TESRaceForm.h"
#include "../../include/TESTopicInfo.h"
#include "../../include/TopicInfoArray.h"
#include "../../include/StartMenu.h"

extern "C" void __cdecl NiTStringMap_Constructor(int, int);

struct NiTStringMap_View // src: XBOX_DEBUG_PDB 0x827d8df0 (old: FUN_00600ad0_cls)
{
    const char* v;
    void __thiscall NiTStringMap_Constructor(int, int);
    NiTStringMap_View* __thiscall BSTCaseInsensitiveStringMap_IDLE_ANIM_ROOT_BSTCaseInsensitiveStringMap(int a, bool b);
};

// Calls NiTStringMap_Constructor with the two arguments, sets v to a string literal, and returns this.
// @fnv 0x00600ad0
// src: EXE 0x00600ad0
// pdb: NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *>::ClearValue | TESIdleManager.obj | debug, object-file run extension, low
// pdb params: pkItem
NiTStringMap_View* __thiscall NiTStringMap_View::BSTCaseInsensitiveStringMap_IDLE_ANIM_ROOT_BSTCaseInsensitiveStringMap(int a, bool b)
{
    NiTStringMap_Constructor(a, b);
    v = "@\r`";
    return this;
}

struct NiTStringMap_View7 // src: XBOX_DEBUG_PDB 0x827d88d0 (old: FUN_00600d70_shell)
{
    void NiTStringMap_IDLE_ANIM_ROOT_dtor();
};

struct BSTCaseInsensitiveStringMap_View3 // src: XBOX_DEBUG_PDB 0x827d8278 (old: FUN_00600b00_shell)
{
    const char* m_p;
    void NiTStringMap_IDLE_ANIM_ROOT_dtor();
    ~BSTCaseInsensitiveStringMap_View3();
};

// @fnv 0x00600b00
// src: XBOX_DEBUG_PDB 0x827d8278
// pdb: BSTCaseInsensitiveStringMap<IDLE_ANIM_ROOT *>::~BSTCaseInsensitiveStringMap<IDLE_ANIM_ROOT *> | TESIdleManager.obj | debug, call graph, medium
BSTCaseInsensitiveStringMap_View3::~BSTCaseInsensitiveStringMap_View3()
{
    m_p = "@\r`";
    NiTStringMap_IDLE_ANIM_ROOT_dtor();
}

extern int NiTPrimitiveArray_vftable_10; // src: EXE 0x0104a068 (old: DAT_0104a068)
struct NiTPrimitiveArray_View20 // src: XBOX_RETAIL_PDB 0x82412610 (old: FUN_00600d10_class)
{
    int m_vft;
    void NiTArray_Constructor_10(int a, int b);
    NiTPrimitiveArray_View20(int a, int b);
};
// Calls NiTArray_Constructor_10 with the two arguments, then stores the address of NiTPrimitiveArray_vftable_10 into m_vft.
// @fnv 0x00600d10
// src: XBOX_RETAIL_PDB 0x82412610
NiTPrimitiveArray_View20::NiTPrimitiveArray_View20(int aiArg1, int aiArg2)
{
    NiTArray_Constructor_10(aiArg1, aiArg2);
    m_vft = (int)&NiTPrimitiveArray_vftable_10;
}

extern "C" void __cdecl NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init(int);
extern int NiTMap_vftable_20; // src: EXE 0x0104a090 (old: DAT_0104a090)

struct FUN_006010d0_Class
{
    int m_field_0;
    int __thiscall NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init(int);
    int __thiscall InitializeWithGlobal(int param);
};

// Calls FUN_00601100 with param, stores the address of NiTMap_vftable_20 in m_field_0, and returns this.
// @fnv 0x006010d0
int __thiscall FUN_006010d0_Class::InitializeWithGlobal(int param)
{
    NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init(param);
    m_field_0 = (int)&NiTMap_vftable_20;
    return (int)this;
}

struct FUN_006053f0_class
{
    void TESNPC_SetWeight(float value);
};

// @fnv 0x006053f0
// src: COMMUNITY 0x006053f0
void FUN_006053f0_class::TESNPC_SetWeight(float value)
{
    *(float*)((char*)this + 0x1f8) = value;
}

struct SettingT_View // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0045cf30)
{
    unsigned char* Bool();
};

SettingT_View TESRace_bFaceGenTexturing;

// @fnv 0x00605d50
// src: COMMUNITY 0x00605d50
unsigned char General_bFaceGenTexturing_Get()
{
    return TESRace_bFaceGenTexturing.Bool()[0];
}

extern int BSSimpleArray_vftable_14; // src: EXE 0x0104ab04 (old: DAT_0104ab04)
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool);
    void Reset();
};
// @fnv 0x0060bac0
// pdb: BSSimpleArray<BGSHeadPart *,1024>::~BSSimpleArray<BGSHeadPart *,1024> | TESNPC.obj | debug, call graph (shared callers), low
void BSSimpleArray_View::Reset()
{
    *(int*)this = (int)&BSSimpleArray_vftable_14;
    this->Clear(true);
}

extern "C" void __cdecl stdext__Unchecked_uninitialized_move(void*, void*, void*, void*);

struct FUN_0060bb40_class
{
    void __thiscall std_vector__Umove(void* a, void* b, void* c);
};

// @fnv 0x0060bb40
// src: GUESS 0x0060bb40 (confidence: medium)
void __thiscall FUN_0060bb40_class::std_vector__Umove(void* apArg1, void* apArg2, void* apArg3)
{
    stdext__Unchecked_uninitialized_move(apArg1, apArg2, apArg3, (char*)this + 8);
}

namespace fnv_0060bdd0 {
extern void* BSSimpleArray_vftable_14; // src: EXE 0x0104ab04 (old: DAT_0104ab04)
struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
    AX* BSSimpleArray_BGSHeadPart_1024_BSSimpleArray_BGSHeadPart_1024();
};
// @fnv 0x0060bdd0
// src: COMMUNITY 0x0060bdd0
AX* AX::BSSimpleArray_BGSHeadPart_1024_BSSimpleArray_BGSHeadPart_1024()
{
    *reinterpret_cast<void**>(this) = &BSSimpleArray_vftable_14;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}
}  // namespace fnv_0060bdd0

// @fnv 0x0060be50
// src: GUESS 0x0060be50 (confidence: medium)
void std__Fill(int start, int end, const float* apfSrc)
{
    for (; start != end; start += 4)
        *(float*)start = *apfSrc;
}

extern "C" void __cdecl CallWithFlagValues(void*, void*, void*);

// @fnv 0x0060bed0
// src: GUESS 0x0060bed0 (confidence: medium)
void __cdecl Runtime_CallWithFlagValues_Thunk(void* apArg1, void* apArg2, void* apArg3)
{
    CallWithFlagValues(apArg1, apArg2, apArg3);
}

extern "C" void __cdecl UninitCopyChecked(int, int, int, int);

// @fnv 0x0060c270
// src: GUESS 0x0060c270 (confidence: low)
void __cdecl Runtime_ForwardCall_0060c270(int aiArg1, int aiArg2, int aiArg3, int aiArg4)
{
    UninitCopyChecked(aiArg1, aiArg2, aiArg3, aiArg4);
}

struct QUEST_DATA // src: XBOX_DEBUG_PDB 0x827eb338 (old: FUN_0060c5c0_class)
{
    QUEST_DATA* TESQuest_Data_Init();
};

// Clears the two leading bytes and the float at offset 4 of this object, then returns this.
// @fnv 0x0060c5c0
// src: COMMUNITY 0x0060c5c0
QUEST_DATA* QUEST_DATA::TESQuest_Data_Init()
{
    *(char*)this = 0;
    *((char*)this + 1) = 0;
    *(float*)((char*)this + 4) = 0.0f;
    return this;
}

struct FUN_0060fd90_Class
{
    bool __thiscall IsFlag2Set();
};
// @fnv 0x0060fd90
bool __thiscall FUN_0060fd90_Class::IsFlag2Set()
{
    return (((unsigned char*)this)[0] & 2) != 0;
}

struct TESQuestTarget_View3 // src: XBOX_RETAIL_PDB 0x8241f500 (old: FUN_00610190_cls)
{
    bool IsFlagSet();
};

// @fnv 0x00610190
bool TESQuestTarget_View3::IsFlagSet()
{
    if (*(unsigned char*)this & 1)
        return true;
    return false;
}

struct FUN_006130c0_Class
{
    void* TESRace_GetSkillBonus(int index);
};

// @fnv 0x006130c0
// src: COMMUNITY 0x006130c0
void* FUN_006130c0_Class::TESRace_GetSkillBonus(int index)
{
    return &((char*)this)[0x50 + index * 2];
}

struct TESRace_View7 // src: XBOX_RETAIL_PDB 0x8241f980 (old: FUN_00613870_Class)
{
    int TESRace_GetDefaultHair(int index);
};

// @fnv 0x00613870
// src: COMMUNITY 0x00613870
int TESRace_View7::TESRace_GetDefaultHair(int index)
{
    return *(int*)((char*)this + 0x94 + index * 4);
}

struct TESRace_View8 // src: XBOX_DEBUG_PDB 0x827f5af8 (old: FUN_00613890_Class)
{
    void __thiscall TESRace_SetDefaultHair(int index, int value);
};

// @fnv 0x00613890
// src: XBOX_DEBUG_PDB 0x827f5af8
void __thiscall TESRace_View8::TESRace_SetDefaultHair(int index, int value)
{
    *(int*)((char*)this + 0x94 + index * 4) = value;
}

void __fastcall Object_ForwardCall_00618940(void*);

// @fnv 0x00618920
// src: GUESS 0x00618920 (confidence: low)
// pdb: TopicInfoArray::~TopicInfoArray | TESTopic.obj | debug, object-file run extension, low
void __fastcall Object_ForwardCall_00618920(void* self)
{
    Object_ForwardCall_00618940(self);
}

// @fnv 0x0061bbf0
// src: COMMUNITY 0x0061bbf0
char TESTopic_IsFormTypeDialogueChild(unsigned char a)
{
    if (a == 0x46)
        return 1;
    return 0;
}

extern int g_NiTLargePrimitiveArray_vftable; // src: EXE 0x0104d450 (old: DAT_0104d450)
struct NiTLargePrimitiveArray_View2 // src: XBOX_DEBUG_PDB 0x82801a70 (old: FUN_0061bef0_class)
{
    void* vtbl;
    void __thiscall NiTLargeArray_Constructor(void* a, void* b);
    NiTLargePrimitiveArray_View2(void* a, void* b);
};
// Calls NiTLargeArray_Constructor with the two arguments, then sets the object's vtbl to &g_NiTLargePrimitiveArray_vftable.
// @fnv 0x0061bef0
// src: XBOX_DEBUG_PDB 0x82801a70
// pdb: NiTLargePrimitiveArray<TESTopicInfo *>::NiTLargePrimitiveArray<TESTopicInfo *> | TESTopic.obj | debug, object-file gap fill, medium
// pdb params: uiMaxSize, uiGrowBy
NiTLargePrimitiveArray_View2::NiTLargePrimitiveArray_View2(void* apArg1, void* apArg2)
{
    NiTLargeArray_Constructor(apArg1, apArg2);
    vtbl = &g_NiTLargePrimitiveArray_vftable;
}

namespace fnv_0061bf50 {
extern int BSSimpleArray_vftable_15; // src: EXE 0x0104d458 (old: DAT_0104d458)
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool);
};
struct BSSimpleArray_View254 // src: XBOX_DEBUG_PDB 0x82801b08 (confidence: medium) (old: FUN_0061bf50_Class)
{
    void InitAndClear();
};
// @fnv 0x0061bf50
// pdb: BSSimpleArray<INFO_LINK_ELEMENT,1024>::~BSSimpleArray<INFO_LINK_ELEMENT,1024> | TESTopic.obj | debug, object-file run extension, low
void __thiscall BSSimpleArray_View254::InitAndClear()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_vftable_15;
    reinterpret_cast<BSSimpleArray_View*>(this)->Clear(true);
}
}  // namespace fnv_0061bf50

// @fnv 0x0061f420
// src: GUESS 0x0061f420 (confidence: low)
bool Object_ComputeValue_0061f420(unsigned int auiValue, unsigned int auiOther)
{
    if (auiValue < auiOther)
        return true;
    return false;
}


struct ResponseListWrapper_View : TESResponseList // src: XBOX_DEBUG_PDB 0x82807480 (old: FUN_0061f440)
{
    void ResponseListWrapper_dtor();
};

// @fnv 0x0061f440
// src: XBOX_DEBUG_PDB 0x0061f440
// pdb: ResponseListWrapper::~ResponseListWrapper | TESTopicInfo.obj | debug, call graph, high
void ResponseListWrapper_View::ResponseListWrapper_dtor()
{
    TESResponseList::ResponseListWrapper_ClearResponseList();
}

extern int NiTMap_vftable_21; // src: EXE 0x0104d948 (old: DAT_0104d948)
struct NiTMap_View50 // src: XBOX_DEBUG_PDB 0x82807cd0 (old: FUN_0061fa10_class)
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase(int);
    int __thiscall NiTMap_TESObjectREFR_int_NiTMap(int a);
};
// Calls FUN_0061fa70 with a, stores the address of NiTMap_vftable_21 at this, and returns this.
// @fnv 0x0061fa10
// src: EXE 0x0061fa10
// pdb: NiTMap<TESObjectREFR *,int>::NiTMap<TESObjectREFR *,int> | BGSAcousticSpaceListener.obj | debug, call graph, medium
// pdb params: uiHashSize
int __thiscall NiTMap_View50::NiTMap_TESObjectREFR_int_NiTMap(int a)
{
    NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase(a);
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&NiTMap_vftable_21);
    return reinterpret_cast<int>(this);
}

extern void NiFreeAlias(void*);
extern int NiTMapBase_vftable_34; // src: EXE 0x0104a0b0 (old: DAT_0104a0b0)

struct NiTMapBase_View37 // src: XBOX_DEBUG_PDB 0x827d89f8 (old: FUN_00600eb0_cls)
{
    void* vtbl;
    int a;
    void* b;
    void RemoveAll();
    void NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_dtor();
};

// Sets the vtable pointer, calls RemoveAll, then frees the b pointer via NiFreeAlias.
// @fnv 0x00600eb0
// src: XBOX_DEBUG_PDB 0x00600eb0
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,IDLE_ANIM_ROOT *> >,char const *,IDLE_ANIM_ROOT *>::~NiTMapBase<DFALL<NiTMapItem<char const *,IDLE_ANIM_ROOT *> >,char const *,IDLE_ANIM_ROOT *> | TESIdleManager.obj | debug, call graph (shared callers), high
void NiTMapBase_View37::NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_dtor()
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_vftable_34;
    RemoveAll();
    NiFreeAlias(b);
}

extern int NiTMapBase_vftable_35; // src: EXE 0x0104d968 (old: DAT_0104d968)
void NiFreeAlias(void*);

struct NiTPointerMapIntInt : public NiTPointerMap<int, int>
{
    void NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_dtor();
};

// Resets the vtable pointer, removes all entries, then frees the pointer stored at offset 8.
// @fnv 0x0061fb40
// src: XBOX_DEBUG_PDB 0x0061fb40
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,int> >,TESObjectREFR *,int>::~NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,int> >,TESObjectREFR *,int> | BGSAcousticSpaceListener.obj | debug, call graph (shared callers), high
void NiTPointerMapIntInt::NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_dtor()
{
    *(int**)this = &NiTMapBase_vftable_35;
    RemoveAll();
    NiFreeAlias(*(void**)((char*)this + 8));
}

extern int NiTArray_vftable_14; // src: EXE 0x0104a060 (old: DAT_0104a060)
void __cdecl MyDeallocate(void*);
struct FUN_00600b90_Cls
{
    void* m0;
    void* m4;
    void __thiscall ReleaseMemberStorage();
};
// Sets m0 to the address of NiTArray_vftable_14 and frees the m4 pointer via MyDeallocate.
// @fnv 0x00600b90
// src: GUESS 0x00600b90 (confidence: medium)
// pdb: NiTArray<TESIdleForm *,NiTMallocInterface<TESIdleForm *> >::~NiTArray<TESIdleForm *,NiTMallocInterface<TESIdleForm *> > | TESIdleManager.obj | debug, call graph (shared callers), medium
void __thiscall FUN_00600b90_Cls::ReleaseMemberStorage()
{
    m0 = (void*)&NiTArray_vftable_14;
    MyDeallocate(m4);
}

void __cdecl Deallocate(void*);

struct NiTMapBase_View155 // src: XBOX_RETAIL_PDB 0x82412688 (old: FUN_00600ee0_cls)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls FUN_00600eb0 on this, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00600ee0
// src: XBOX_RETAIL_PDB 0x82412688
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,IDLE_ANIM_ROOT *> >,char const *,IDLE_ANIM_ROOT *>::`scalar deleting destructor' | TESIdleManager.obj | retail, vtable slot, high
void* NiTMapBase_View155::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_View37*)this)->NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);

struct NiTMap_View48 // src: XBOX_DEBUG_PDB 0x827d89b8 (old: FUN_00600e50_class)
{
    void __thiscall NiTMap_Destructor_15();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_Destructor_15, frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00600f10
// src: XBOX_RETAIL_PDB 0x824126f8
// pdb: NiTMap<char const *,IDLE_ANIM_ROOT *>::`scalar deleting destructor' | TESIdleManager.obj | retail, vtable slot, high
void* NiTMap_View48::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_Destructor_15();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTStringTemplateMap_View4 // src: XBOX_DEBUG_PDB 0x827d88f8 (old: FUN_00600d90_shell)
{
    void NiTStringTemplateMap_Destructor_3();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00600f40
// src: XBOX_RETAIL_PDB 0x82412778
// pdb: NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *>::`scalar deleting destructor' | TESIdleManager.obj | retail, vtable slot, high
void* NiTStringTemplateMap_View4::ScalarDeletingDestructor(unsigned int flags)
{
    NiTStringTemplateMap_Destructor_3();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTPrimitiveArray_View8 // src: XBOX_DEBUG_PDB 0x827d8cb8 (old: FUN_005ffbd0_cls)
{
    void ReleaseMemberStorage();
};
void __cdecl Deallocate(void*);
struct NiTArray_View86 // src: XBOX_DEBUG_PDB 0x827d8c70 (old: FUN_00600f70_cls)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00600f70
// src: XBOX_DEBUG_PDB 0x827d8c70
// pdb: NiTArray<TESIdleForm *,NiTMallocInterface<TESIdleForm *> >::`scalar deleting destructor' | TESIdleManager.obj | debug, vtable slot, medium
void* NiTArray_View86::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTPrimitiveArray_View8*)this)->ReleaseMemberStorage();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_00600fa0 {
struct NiTPrimitiveArray_View8 // src: XBOX_DEBUG_PDB 0x827d8cb8 (old: FUN_005ffbd0_cls)
{
    void ForwardCall_005ffbd0();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*);
// Calls FUN_005ffbd0, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x00600fa0
// src: XBOX_DEBUG_PDB 0x827d8cb8
// pdb: NiTPrimitiveArray<TESIdleForm *>::`scalar deleting destructor' | TESIdleManager.obj | debug, vtable slot, medium
void* __thiscall NiTPrimitiveArray_View8::ScalarDeletingDestructor(unsigned int flags)
{
    ForwardCall_005ffbd0();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_00600fa0

extern int NiTStringMap_vftable_2; // src: EXE 0x0104a0d0 (old: DAT_0104a0d0)
struct FUN_006010a0_holder
{
    void __thiscall NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap(int, bool);
};
struct NiTStringMap_View8 : FUN_006010a0_holder // src: XBOX_DEBUG_PDB 0x827d8df0 (old: FUN_00600fd0)
{
    NiTStringMap_View8(int, bool);
};
// @fnv 0x00600fd0
// src: XBOX_DEBUG_PDB 0x827d8df0
// pdb: DFALL<NiTMapItem<char const *,IDLE_ANIM_ROOT *> >::Allocate | TESIdleManager.obj | debug, object-file run extension, low
NiTStringMap_View8::NiTStringMap_View8(int a, bool b)
{
    NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap(a, b);
    *(void**)this = (void*)&NiTStringMap_vftable_2;
}

struct NiTStringMap_View9 : BSTCaseInsensitiveStringMap_View3 // src: XBOX_DEBUG_PDB 0x827d8fe8 (old: FUN_00601070_shell)
{
    void* __thiscall NiTStringMap_ScalarDeletingDestructor_3(unsigned int flags);
};

// Calls FUN_00600d70, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x00601070
// src: XBOX_DEBUG_PDB 0x827d8fe8
// pdb: NiTStringMap<IDLE_ANIM_ROOT *>::`scalar deleting destructor' | TESIdleManager.obj | debug, vtable slot, medium
void* __thiscall NiTStringMap_View9::NiTStringMap_ScalarDeletingDestructor_3(unsigned int flags)
{
    NiTStringMap_IDLE_ANIM_ROOT_dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int NiTStringTemplateMap_vftable_2; // src: EXE 0x0104a070 (old: DAT_0104a070)
struct FUN_006010a0_Class
{
    int* m_vft;
    int m_field_4;
    int m_field_8;
    int m_field_c;
    unsigned char m_field_10;
    FUN_006010a0_Class* __thiscall NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap(int a, unsigned char b);
};
// Calls InitializeWithGlobal on this, sets the vtable to NiTStringTemplateMap_vftable_2, stores b in m_field_10 and returns this.
// @fnv 0x006010a0
// src: EXE 0x006010a0
// pdb: NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *>::NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *> | TESIdleManager.obj | debug, object-file run extension, low
// pdb params: uiHashSize, bCopy
FUN_006010a0_Class* __thiscall FUN_006010a0_Class::NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap(int a, unsigned char b)
{
    ((FUN_006010d0_Class*)this)->InitializeWithGlobal(a);
    m_vft = &NiTStringTemplateMap_vftable_2;
    m_field_10 = b;
    return this;
}

void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dest, int c, unsigned int count);
struct FUN_00601100_cls
{
    void* vtbl;
    int a;
    void* b;
    int c;
    FUN_00601100_cls* __thiscall NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init(int size);
};
// Sets the vtable, stores size, allocates size*4 bytes, zeroes them into b, and returns this.
// @fnv 0x00601100
// src: COMMUNITY 0x00601100
FUN_00601100_cls* __thiscall FUN_00601100_cls::NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init(int size)
{
    int n;
    vtbl = &NiTMapBase_vftable_34;
    a = size;
    c = 0;
    n = a * 4;
    b = (void*)NiMalloc(n);
    memset(b, 0, a * 4);
    return this;
}

extern "C" void* __cdecl DAT_01199fc4[];

// @fnv 0x00605d40
// src: XBOX_PDB 0x00605d40
void* __cdecl TESRace_GetHeadPartNodeName(int index)
{
    return DAT_01199fc4[index];
}

int __cdecl CallWithFlag(int*);
// Computes a value from a and b via CallWithFlag and passes both results with c to FUN_0060be50.
// @fnv 0x0060bb70
// src: GUESS 0x0060bb70 (confidence: low)
void __cdecl Runtime_ProcessRangeWithCallFlags(int a, int b, float const* c)
{
    std__Fill(CallWithFlag(&a), CallWithFlag(&b), c);
}

namespace fnv_0060bc60 {
extern "C" void __cdecl Deallocate(void*);

struct FUN_006013a0_shell
{
    void NiTArray_Destructor_9();
    void* __thiscall NiTArray_ScalarDeletingDestructor_16(int flags);
};

// Calls FUN_0060b9b0, frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0060bc60
// src: XBOX_DEBUG_PDB 0x827e8a90
// pdb: NiTArray<FaceGenUndo *,NiTMallocInterface<FaceGenUndo *> >::`scalar deleting destructor' | TESNPC.obj | debug, vtable slot, medium
void* __thiscall FUN_006013a0_shell::NiTArray_ScalarDeletingDestructor_16(int flags)
{
    NiTArray_Destructor_9();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_0060bc60

struct FUN_006013a0_shell
{
    void __thiscall ForwardCall_006013a0();
    FUN_006013a0_shell* __thiscall NiTPrimitiveArray_ScalarDeletingDestructor_10(unsigned int flags);
};

// Calls FUN_006013a0, deletes this when flags has bit 1 set, and returns this.
// @fnv 0x0060bc90
// src: XBOX_DEBUG_PDB 0x827e8ad8
// pdb: NiTPrimitiveArray<FaceGenUndo *>::`scalar deleting destructor' | TESNPC.obj | debug, vtable slot, medium
FUN_006013a0_shell* __thiscall FUN_006013a0_shell::NiTPrimitiveArray_ScalarDeletingDestructor_10(unsigned int flags)
{
    ForwardCall_006013a0();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl _Deallocate(void*);
struct BSSimpleArray_View253 // src: XBOX_RETAIL_PDB 0x82417ed0 (old: FUN_0060bcc0_holder)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls Reset on this, frees this with _Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0060bcc0
// src: XBOX_RETAIL_PDB 0x82417ed0
// pdb: BSSimpleArray<BGSHeadPart *,1024>::`scalar deleting destructor' | TESNPC.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_View253::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSSimpleArray_View*)this)->Reset();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct BSScrapArray_View14 // src: XBOX_DEBUG_PDB 0x827e84e8 (old: FUN_0060bcf0_class)
{
    void __thiscall BSScrapArray_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSScrapArray_Destructor, then frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0060bcf0
// src: XBOX_RETAIL_PDB 0x82417f38
// pdb: BSScrapArray<BGSHeadPart *,1024>::`scalar deleting destructor' | TESNPC.obj | retail, vtable slot, high
void* __thiscall BSScrapArray_View14::ScalarDeletingDestructor(unsigned int flags)
{
    BSScrapArray_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTArray_View22 // src: XBOX_RETAIL_PDB 0x82416be0 (confidence: medium) (old: FUN_0060bd90_cls)
{
    char _0[8];
    unsigned short m8;
    char _a[4];
    unsigned short mE;
    void __thiscall NiTObjectArray_NiPointer_NiTexture_SetAt(unsigned int, unsigned int);
    unsigned int __thiscall NiTObjectArray_NiPointer_NiTexture_SetAtGrow(unsigned int, unsigned int);
};
// Grows the array to mE + a when a is at least m8, then calls FUN_0060c120(a, b) and returns a.
// @fnv 0x0060bd90
// src: COMMUNITY 0x0060bd90
unsigned int __thiscall NiTArray_View22::NiTObjectArray_NiPointer_NiTexture_SetAtGrow(unsigned int uiIndex, unsigned int b)
{
    if (uiIndex >= m8)
    {
        ((NiTArray<int, NiTMallocInterface<int> >*)this)->SetSize((unsigned int)(mE + uiIndex));
    }
    NiTObjectArray_NiPointer_NiTexture_SetAt(uiIndex, b);
    return uiIndex;
}

extern "C" void* __cdecl FUN_00ec7ce3(void* dst, unsigned int dstSize, void* src, unsigned int srcSize);

// @fnv 0x0060c290
// src: GUESS 0x0060c290 (confidence: medium)
void* __cdecl std__Copy_backward_opt(char* apSource, char* pDest, char* pEnd)
{
    int nCount = (pDest - apSource) >> 2;
    void* pResult4 = (void*)(pEnd - nCount * 4);
    if (nCount > 0)
        FUN_00ec7ce3(pResult4, nCount * 4, apSource, nCount * 4);
    return pResult4;
}

// Copies the float value pointed to by param_3 into param_2 consecutive floats starting at param_1.
// @fnv 0x0060c410
// src: GUESS 0x0060c410 (confidence: high)
void __cdecl Runtime_FillFloatRange(float* afDest, unsigned int auiCount, float* afValue)
{
    for (; auiCount > 0; auiCount--, afDest++)
    {
        *afDest = *afValue;
    }
}

void Deallocate(void*);
struct TESQuestStageItem_View // src: XBOX_DEBUG_PDB 0x827f0160 (old: FUN_0060f410_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall TESQuestStageItem_Destructor();
};
// Calls TESQuestStageItem_Destructor, then frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0060f410
// src: XBOX_DEBUG_PDB 0x827f0160
void* __thiscall TESQuestStageItem_View::ScalarDeletingDestructor(unsigned int flags)
{
    TESQuestStageItem_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct TESReputation_View // src: XBOX_DEBUG_PDB 0x827f9af8 (old: S_00616a60)
{
    void __thiscall TESReputation_GetPositiveRatio();
    void __thiscall TESReputation_GetNegativeRatio();
    void __thiscall TESReputation_GetReputationPct(int);
};
// Calls FUN_00616a20 when a equals 1, otherwise calls FUN_00616a40.
// @fnv 0x00616a60
// src: COMMUNITY 0x00616a60
// pdb: TESReputation::GetReputationPct | TESReputation.obj | debug, upstream name already matches, high
// pdb params: RepType
void __thiscall TESReputation_View::TESReputation_GetReputationPct(int a)
{
    if (a == 1)
    {
        TESReputation_GetPositiveRatio();
        return;
        return;
    }
    TESReputation_GetNegativeRatio();
}

struct QUEST_INFO // src: XBOX_DEBUG_PDB 0x827fc280 (old: FUN_00618890_cls)
{
    void __thiscall QUEST_INFO_Destructor();
    QUEST_INFO* __thiscall QUEST_INFO_ScalarDeletingDestructor(unsigned int flags);
};
// Calls QUEST_INFO_Destructor, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x00618890
// src: XBOX_DEBUG_PDB 0x827fc238 (confidence: medium)
// pdb: QUEST_INFO::`scalar deleting destructor' | TESTopic.obj | debug, object-file run extension, low
QUEST_INFO* __thiscall QUEST_INFO::QUEST_INFO_ScalarDeletingDestructor(unsigned int flags)
{
    QUEST_INFO_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __fastcall NiTLargeArray_Destructor_2(void*);
void __cdecl operator delete(void*);
struct NiTLargeArray_View4 // src: XBOX_DEBUG_PDB 0x82802388 (confidence: medium) (old: FUN_0061c090_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0061c090
// src: XBOX_DEBUG_PDB 0x82802388 (confidence: medium)
// pdb: NiTLargeArray<TESTopicInfo *,NiTMallocInterface<TESTopicInfo *> >::`scalar deleting destructor' | TESTopic.obj | debug, vtable slot, medium
void* __thiscall NiTLargeArray_View4::ScalarDeletingDestructor(unsigned int flags)
{
    NiTLargeArray_Destructor_2(this);
    if (flags & 1)
        operator delete(this);
    return this;
}

void __fastcall Object_ForwardCall_00618940(void*);
void __cdecl operator delete(void*);
struct NiTLargePrimitiveArray_View7 // src: XBOX_DEBUG_PDB 0x828023d0 (old: FUN_0061c0c0_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00618940 on this, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x0061c0c0
// src: XBOX_DEBUG_PDB 0x828023d0
// pdb: NiTLargePrimitiveArray<TESTopicInfo *>::`scalar deleting destructor' | TESTopic.obj | debug, vtable slot, medium
void* __thiscall NiTLargePrimitiveArray_View7::ScalarDeletingDestructor(unsigned int flags)
{
    Object_ForwardCall_00618940(this);
    if (flags & 1)
        operator delete(this);
    return this;
}

struct BSSimpleArray_View70 // src: XBOX_RETAIL_PDB 0x82427fc8 (old: FUN_0061bf50_class)
{
    void __thiscall InitAndClear();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls InitAndClear, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x0061c0f0
// src: XBOX_RETAIL_PDB 0x82427fc8
// pdb: BSSimpleArray<INFO_LINK_ELEMENT,1024>::`scalar deleting destructor' | TESTopic.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_View70::ScalarDeletingDestructor(unsigned int flags)
{
    InitAndClear();
    if (flags & 1)
        operator delete(this);
    return this;
}

// @fnv 0x0061f220
// pdb: TESTopicInfo::SetSaidOnce | TESTopicInfo.obj | debug, object-file run extension, low
void __thiscall TESTopicInfo::MarkAsRefusal()
{
    if (!IsRefusal())
    {
        bSaidOnce = 1;
        MarkAsModified(0x80000000);
    }
}

struct bhkWindListener // src: XBOX_DEBUG_PDB 0x826d5938 (confidence: medium) (old: FUN_005545d0_Class)
{
    void bhkEntityListener_Destructor();
    void* bhkEntityListener_ScalarDeletingDestructor(unsigned int flags);
};
// Calls bhkEntityListener_Destructor, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x0061f550
// src: XBOX_DEBUG_PDB 0x82807570
// pdb: bhkEntityListener::`scalar deleting destructor' | BGSAcousticSpaceListener.obj | debug, vtable slot, medium
void* __thiscall bhkWindListener::bhkEntityListener_ScalarDeletingDestructor(unsigned int flags)
{
    bhkEntityListener_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);

struct NiTMap_View51 // src: XBOX_RETAIL_PDB 0x8242c6e8 (old: FUN_0061fa40_class)
{
    void __thiscall NiTMap_Destructor_16();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_Destructor_16, frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0061fa40
// src: XBOX_RETAIL_PDB 0x8242c6e8
// pdb: NiTMap<TESObjectREFR *,int>::`scalar deleting destructor' | BGSAcousticSpaceListener.obj | retail, vtable slot, high
void* __thiscall NiTMap_View51::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_Destructor_16();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_0061fa70 {
extern "C" void* __cdecl NiMalloc(unsigned int size);
extern "C" void* __cdecl memset(void* dst, int c, size_t n);
struct FUN_0061fa70_class
{
    int __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase(int a);
};
// Sets the vtable, stores the count, allocates count*4 bytes, zeroes them, and returns this.
// @fnv 0x0061fa70
// src: EXE 0x0061fa70
// pdb: BGSAcousticSpaceListener::BGSAcousticSpaceListener | BGSAcousticSpaceListener.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,int> >,TESObjectREFR *,int>::NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,int> >,TESObjectREFR *,int>
int __thiscall FUN_0061fa70_class::NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase(int aiCount)
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_vftable_35;
    reinterpret_cast<int*>(this)[1] = aiCount;
    reinterpret_cast<int*>(this)[3] = 0;
    unsigned int iAllocationSize = (unsigned int)reinterpret_cast<int*>(this)[1] << 2;
    reinterpret_cast<int*>(this)[2] = (int)NiMalloc(iAllocationSize);
    memset((void*)reinterpret_cast<int*>(this)[2], 0, (unsigned int)reinterpret_cast<int*>(this)[1] << 2);
    return (int)this;
}
}  // namespace fnv_0061fa70

void _Deallocate(void*);
struct NiTMapBase_View156 // src: XBOX_RETAIL_PDB 0x8242c510 (old: FUN_0061fb70_Cls)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0061fb70
// src: XBOX_RETAIL_PDB 0x8242c510
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,int> >,TESObjectREFR *,int>::`scalar deleting destructor' | BGSAcousticSpaceListener.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View156::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTPointerMapIntInt*)this)->NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

class ActorCombatGroup;
struct NiTArray_View87 // src: XBOX_DEBUG_PDB 0x827d8e40 (old: FUN_00601000)
{
    int* vft;
    ActorCombatGroup** p;
    unsigned short a;
    unsigned short c;
    unsigned short b;
    unsigned short d;
    NiTArray_View87(short x, short y);
};
// Sets the vtable, stores x and y, zeroes c and b, and allocates a elements into p when a is positive, otherwise p is null.
// @fnv 0x00601000
// src: XBOX_DEBUG_PDB 0x827d8e40
// pdb: NiTArray<TESIdleForm *,NiTMallocInterface<TESIdleForm *> >::SetAtGrow | TESIdleManager.obj | debug, object-file run extension, low
// pdb params: uiIndex, element
NiTArray_View87::NiTArray_View87(short x, short y)
{
    vft = (int*)&NiTArray_vftable_14;
    a = x;
    d = y;
    c = 0;
    b = 0;
    if (a > 0)
        p = NiTMallocInterface<ActorCombatGroup*>::Allocate(a);
    else
        p = 0;
}

namespace fnv_0060bd20 {
extern int NiTArray_vftable_15; // src: EXE 0x0104aae0 (old: DAT_0104aae0)
struct NiTArray_View88 // src: XBOX_DEBUG_PDB 0x827e8d28 (old: FUN_0060bd20_class)
{
    int* m_vft;
    ActorCombatGroup** m_p;
    unsigned short m8;
    unsigned short m_kPointA;
    unsigned short m_iThirdValue;
    unsigned short m_usTrailingValue;
    NiTArray_View88(unsigned short a, unsigned short b);
};
// @fnv 0x0060bd20
// src: XBOX_DEBUG_PDB 0x827e8d28
NiTArray_View88::NiTArray_View88(unsigned short a, unsigned short b)
{
    m_vft = &NiTArray_vftable_15;
    m8 = a;
    m_usTrailingValue = b;
    m_kPointA = 0;
    m_iThirdValue = 0;
    if (m8 > 0)
        m_p = NiTMallocInterface<ActorCombatGroup*>::Allocate(m8);
    else
        m_p = 0;
}
}  // namespace fnv_0060bd20

struct TESReputation_View5 // src: XBOX_RETAIL_PDB 0x824248f0 (old: FUN_00616c20_cls)
{
    void __thiscall AddReputationValue(int, float);
};
extern Setting originalRuntimeFloatSetting51;
extern Setting originalRuntimeFloatSetting50;
struct TESReputation_View6 : TESReputation_View5 // src: XBOX_DEBUG_PDB 0x827f9d78 (old: FUN_00616c20_shell)
{
    void __thiscall TESReputation_CommitCrime(bool bMajor);
};
// Reads one of two runtime float settings depending on b and passes it to FUN_00615730 with index 0.
// @fnv 0x00616c20
// src: XBOX_PDB 0x00616c20
// pdb: TESReputation::CommitCrime | TESReputation.obj | debug, upstream name already matches, high
// pdb params: bMajor
// pdb locals: fNegHit
void __thiscall TESReputation_View6::TESReputation_CommitCrime(bool bMajor)
{
    float f;
    if (bMajor)
        f = *originalRuntimeFloatSetting51.Float();
    else
        f = *originalRuntimeFloatSetting50.Float();
    AddReputationValue(0, f);
}

struct TESTopic_View13 // src: XBOX_RETAIL_PDB 0x82427208 (old: FUN_00619a90_shell)
{
    void ClearSaidOnceInfosForQuest(int a);
};
struct BSSimpleListShell
{
    TESTopic_View13** GetItem();
    BSSimpleListShell* GetNext();
    bool _ref_008256d0();
};
struct DH
{
    BSSimpleListShell* FUN_004612e0();
};
extern DH* g_dataHandler;
// If a is non-zero, walks the list from g_dataHandler and calls ClearSaidOnceInfosForQuest(a) on each item until _ref_008256d0 is true.
// @fnv 0x00619b60
// src: COMMUNITY 0x00619b60
// pdb: TESTopic::ClearAllSaidOnceInfosForQuest | TESTopic.obj | retail, upstream name already matches, high
// pdb params: apQuest
// pdb locals: plist
void TESTopic_ClearAllSaidOnceInfosForQuest(int apQuest)
{
    if (apQuest)
    {
        BSSimpleListShell* list = g_dataHandler->FUN_004612e0();
        while (list && !list->_ref_008256d0())
        {
            (*list->GetItem())->ClearSaidOnceInfosForQuest(apQuest);
            list = list->GetNext();
        }
    }
}

namespace fnv_0061c120 {
extern int g_NiTLargeArray_vftable; // src: EXE 0x0104d448 (old: DAT_0104d448)
struct NiTLargeArray_View5 // src: XBOX_DEBUG_PDB 0x82802648 (old: FUN_0061c120)
{
    void* vtbl;
    ActorCombatGroup** m_pData;
    unsigned int m_usSize;
    unsigned int m_usAllocSize;
    unsigned int m_uiMaxSize;
    unsigned int m_uiMax;
    NiTLargeArray_View5(unsigned int size, unsigned int max);
};
// Initialises the array: sets the vtable, stores size and max, zeroes allocation fields, and allocates m_pData when size is non-zero.
// @fnv 0x0061c120
// src: XBOX_DEBUG_PDB 0x82802648
// pdb: BSSimpleList<QUEST_INFO *>::`scalar deleting destructor' | TESTopic.obj | debug, object-file run extension, low
NiTLargeArray_View5::NiTLargeArray_View5(unsigned int size, unsigned int max)
{
    vtbl = (void*)&g_NiTLargeArray_vftable;
    m_usSize = size;
    m_uiMax = max;
    m_usAllocSize = 0;
    m_uiMaxSize = 0;
    if (m_usSize > 0)
        m_pData = NiTMallocInterface<ActorCombatGroup*>::Allocate(m_usSize);
    else
        m_pData = 0;
}
}  // namespace fnv_0061c120

void* __cdecl FUN_00ec7ce3(void* dst, unsigned int dstSize, void* src, unsigned int srcSize);

// Computes the element count between param_1 and param_2, copies that many 4-byte elements from param_1 to param_3, and returns the end pointer in param_3.
// @fnv 0x0060c3c0
// src: GUESS 0x0060c3c0 (confidence: medium)
void* __cdecl std__Copy_opt(void* pBegin, void* pEnd, void* pDest)
{
    unsigned int count = ((char*)pEnd - (char*)pBegin) >> 2;
    void* result = (char*)pDest + count * 4;
    if (count > 0)
    {
        FUN_00ec7ce3(pDest, count << 2, pBegin, count << 2);
    }
    return result;
}

struct GlobalObject_0040c150 : public StartMenu
{
    bool __thiscall GetReputationRank(int value);
    char const* TESReputation_GetThresholdIcon();
};

extern GlobalObject_0040c150 sRepTitlePosOneNegTwoIcon; // src: XBOX_RETAIL_PDB 0x83013208 (old: g_011cba18)
extern GlobalObject_0040c150 sRepTitlePosOneNegOneIcon; // src: XBOX_RETAIL_PDB 0x83013178 (old: g_011cba4c)
extern GlobalObject_0040c150 sRepTitlePosTwoNegThreeIcon; // src: XBOX_RETAIL_PDB 0x83013220 (old: g_011cba64)
extern GlobalObject_0040c150 sRepTitlePosOneNegThreeIcon; // src: XBOX_RETAIL_PDB 0x83013214 (old: g_011cbaa0)
extern GlobalObject_0040c150 sRepTitlePosTwoNegTwoIcon; // src: XBOX_RETAIL_PDB 0x83013184 (old: g_011cbab0)
extern GlobalObject_0040c150 g_011cbbaec;
extern GlobalObject_0040c150 sRepTitlePosNoneNegThreeIcon; // src: XBOX_RETAIL_PDB 0x830131d8 (old: g_011cbb40)
extern GlobalObject_0040c150 sRepTitlePosTwoNegOneIcon; // src: XBOX_RETAIL_PDB 0x830131e4 (old: g_011cbb4c)
extern GlobalObject_0040c150 sRepTitlePosNoneNegTwoIcon; // src: XBOX_RETAIL_PDB 0x830131cc (old: g_011cbb80)
extern GlobalObject_0040c150 sRepTitlePosThreeNegOneIcon; // src: XBOX_RETAIL_PDB 0x830131f0 (old: g_011cbb8c)
extern GlobalObject_0040c150 sRepTitlePosOneNegNoneIcon; // src: XBOX_RETAIL_PDB 0x8301319c (old: g_011cbbcc)
extern GlobalObject_0040c150 sRepTitlePosNoneNegNoneIcon; // src: XBOX_RETAIL_PDB 0x8301316c (old: g_011cbbfc)
extern GlobalObject_0040c150 sRepTitlePosNoneNegOneIcon; // src: XBOX_RETAIL_PDB 0x830131c0 (old: g_011cbcf0)
extern GlobalObject_0040c150 sRepTitlePosThreeNegTwoIcon; // src: XBOX_RETAIL_PDB 0x830131fc (old: g_011cbd08)
extern GlobalObject_0040c150 sRepTitlePosThreeNegThreeIcon; // src: XBOX_RETAIL_PDB 0x83013190 (old: g_011cbd38)
extern GlobalObject_0040c150 sRepTitlePosThreeNegNoneIcon; // src: XBOX_RETAIL_PDB 0x830131b4 (old: g_011cbd44)

// @fnv 0x006167d0
// src: COMMUNITY 0x006167d0
// pdb: TESReputation::GetReputationIcon | TESReputation.obj | debug, object-file gap fill, medium
// pdb locals: pRepIcons, cPosIndex, cNegIndex
char const* GlobalObject_0040c150::TESReputation_GetThresholdIcon()
{
    const StartMenu* menuTable[4][4] = {{&sRepTitlePosNoneNegNoneIcon, &sRepTitlePosOneNegNoneIcon, &g_011cbbaec, &sRepTitlePosThreeNegNoneIcon},
                                  {&sRepTitlePosNoneNegOneIcon, &sRepTitlePosOneNegOneIcon, &sRepTitlePosTwoNegOneIcon, &sRepTitlePosThreeNegOneIcon},
                                  {&sRepTitlePosNoneNegTwoIcon, &sRepTitlePosOneNegTwoIcon, &sRepTitlePosTwoNegTwoIcon, &sRepTitlePosThreeNegTwoIcon},
                                  {&sRepTitlePosNoneNegThreeIcon, &sRepTitlePosOneNegThreeIcon, &sRepTitlePosTwoNegThreeIcon, &sRepTitlePosThreeNegThreeIcon}};

    char row = 0;
    char column = 0;
    row = this->GetReputationRank(1);
    column = this->GetReputationRank(0);
    return menuTable[column][row]->GetMenuTitle();
}

extern int ZoneEntry_vftable[]; // src: EXE 0x0104d9cc (old: DAT_0104d9cc)
struct FUN_0061fea0_shell
{
    void ClearList();
};
// pdb: class ZoneEntry, size 0x18 (here 0x4), bases: bhkTTNode<TESObjectREFR>, 1 members
struct ZoneEntry : FUN_0061fea0_shell // src: EXE 0x0104d9cc (vtable; old: FUN_0061fc50)
{
    virtual ~ZoneEntry();
};
// @fnv 0x0061fc50
// pdb: ZoneEntry::~ZoneEntry | BGSZoneTargetListener.obj | debug, object-file gap fill, medium
ZoneEntry::~ZoneEntry()
{
    reinterpret_cast<FUN_0061fea0_shell*>(this)->ClearList();
}

class FNVNode;
class FNVHeap;

FNVHeap* MemoryManager_Instance();

class FNVHeap
{
  public:
    FNVNode* MemoryManager_GetThreadScrapHeap();
};

class FNVBaseObj
{
  public:
    virtual ~FNVBaseObj();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    FNVBaseObj();
};

class BSScrapArray_View5 : public FNVBaseObj // src: XBOX_DEBUG_PDB 0x827e8488 (old: FUN_0060ba40_cls)
{
  public:
    virtual ~BSScrapArray_View5();
    FNVNode* m_10;
    BSScrapArray_View5();
    void BSSimpleArray_float_1024_InitialSetup(unsigned int a, unsigned int b);
};

// Initializes m_10 from FUN_00401020()->MemoryManager_GetThreadScrapHeap() and calls FUN_006b3eb0 with 0, 0.
// @fnv 0x0060ba40
// src: XBOX_DEBUG_PDB 0x827e8488
// pdb: BGSLoadGameBuffer::LoadDataEndian | BGSLoadGameBuffer.obj | retail, call graph, medium
// pdb params: apData, aiSize, aiElementSize
// pdb locals: icount, pbuffer, i
BSScrapArray_View5::BSScrapArray_View5()
{
    m_10 = MemoryManager_Instance()->MemoryManager_GetThreadScrapHeap();
    BSSimpleArray_float_1024_InitialSetup(0, 0);
}

class BSSimpleArray_View252 // src: XBOX_DEBUG_PDB 0x827e8530 (confidence: medium) (old: FUN_0060bac0_base)
{
  public:
    virtual void unk00();
    unsigned int unk04;
    unsigned int unk08;
    ~BSSimpleArray_View252();
};

class BSScrapArray_View13 : public BSSimpleArray_View252 // src: XBOX_DEBUG_PDB 0x827e84e8 (old: FUN_0060bae0_cls)
{
  public:
    virtual void unk00();
    void Clear(int flag);
    ~BSScrapArray_View13();
};

// @fnv 0x0060bae0
// src: XBOX_DEBUG_PDB 0x827e84e8
// pdb: BSScrapArray<BGSHeadPart *,1024>::~BSScrapArray<BGSHeadPart *,1024> | TESNPC.obj | debug, call graph (shared callers), low
BSScrapArray_View13::~BSScrapArray_View13()
{
    Clear(1);
}

struct S_0060bba0_TagBase
{
};
struct S_0060bba0_TagA : S_0060bba0_TagBase
{
};
struct S_0060bba0_TagB
{
};
struct S_0060bba0_TagC
{
};
S_0060bba0_TagB std_Move_cat_unsigned_char(int*);
S_0060bba0_TagA return_value(int*, int*);
int CallWithFlag(int*);
void CallWithFlagByte(int, int, int, S_0060bba0_TagA, S_0060bba0_TagB, S_0060bba0_TagC);

// Calls CallWithFlagByte with CallWithFlag results for param1 and param2, param3, and FUN_0065fd70/FUN_0065e750 results plus a TagC.
// @fnv 0x0060bba0
// src: GUESS 0x0060bba0 (confidence: medium)
// pdb: BSSimpleList<TESNPC *>::`scalar deleting destructor' | TESNPC.obj | debug, object-file run extension, low
void __cdecl stdext__Unchecked_move_backward(int param1, int param2, int param3)
{
    CallWithFlagByte(CallWithFlag(&param1), CallWithFlag(&param2), param3, return_value(&param1, &param3),
                     std_Move_cat_unsigned_char(&param3), S_0060bba0_TagC());
}

struct B60BC10PtrCatTag
{
};

struct B60BC10RangeCheckedTag
{
};

B60BC10PtrCatTag __cdecl B60BC10PtrCat(void*& first, void*& dest);
void __cdecl B60BC10FillOpt(void* first, void* last, void* value, void* extra, B60BC10PtrCatTag ptrCat,
                            B60BC10RangeCheckedTag checked);

// Calls B60BC10FillOpt with first, last, value and extra, passing a pointer-category tag built from first and a range-checked tag.
// @fnv 0x0060bc10
// pdb: BSSimpleList<TESNPC *>::~BSSimpleList<TESNPC *> | TESNPC.obj | debug, object-file run extension, low
void __cdecl FillRange(void* first, void* last, void* value, void* extra)
{
    B60BC10FillOpt(first, last, value, extra, B60BC10PtrCat(first, first), B60BC10RangeCheckedTag());
}

struct C60BE00CheckedTag
{
};

struct C60BE00PtrCategory
{
};

struct C60BE00Element;
struct C60BE00Allocator;

C60BE00PtrCategory C60BE00PtrCat(C60BE00Element** ppDest);
C60BE00Element* C60BE00Unchecked(C60BE00Element** ppIter);
void C60BE00UninitCopy(C60BE00Element* pFirst, C60BE00Element* pLast, C60BE00Element* pDest, C60BE00Allocator* pAlloc,
                       C60BE00PtrCategory category, C60BE00CheckedTag tag);

// std::uninitialized_copy
// Copies the element range [_First, _Last) to _Dest using _Al, passing the destination pointer category and a checked tag to C60BE00UninitCopy.
// @fnv 0x0060be00
// src: GUESS 0x0060be00 (confidence: medium)
void stdext__Unchecked_uninitialized_move(C60BE00Element* _First, C60BE00Element* _Last, C60BE00Element* _Dest, C60BE00Allocator* _Al)
{
    C60BE00UninitCopy(C60BE00Unchecked(&_First), C60BE00Unchecked(&_Last), _Dest, _Al, C60BE00PtrCat(&_Dest),
                      C60BE00CheckedTag());
}

// A one-byte class.  Under /Od an empty brace initialiser zero-initialises the
// object in place, which is the "xor eax,eax" + byte store the original shows.
struct FNV_Flag1
{
    unsigned char m_kPointB;
};

// Stand-ins for the two game callees.  The names are not canonical symbols, so
// the checker binds the call targets from the original's own bytes.
extern "C" unsigned char __cdecl FUN_0065e750_standin(void* a, void* b);
extern "C" void __cdecl FUN_0060c290_standin(void* a, void* b, void* c, unsigned char d, unsigned char e,
                                             unsigned char f);

// Calls FUN_0065e750_standin with &p1 and &p3, then passes p1, p2, p3, p4, the returned byte and a zero flag byte to FUN_0060c290_standin.
// @fnv 0x0060be80
void CallWithFlagByte(void* p1, void* apArg2, void* apArg3, unsigned char p4)
{
    unsigned char ucResult;
    FNV_Flag1 RunFourthVirtual = {};
    ucResult = FUN_0065e750_standin(&p1, &apArg3);
    FUN_0060c290_standin(p1, apArg2, apArg3, p4, ucResult, RunFourthVirtual.m_kPointB);
}

struct S_0060c2e0_Flag
{
    unsigned char v;
};

struct S_0060c2e0_Ret
{
    unsigned char v;
    S_0060c2e0_Ret(int);
};

extern "C" S_0060c2e0_Ret __cdecl return_value(void* value);
extern "C" void __cdecl ProcessFloatRange(void* a, void* b, void* c, int d, int e);

// Calls ProcessFloatRange with a1, a2, a3 plus the byte returned by FUN_0065fd70(&a1) and a zero flag byte.
// @fnv 0x0060c2e0
void __cdecl CallWithFlagValues(void* a1, void* a2, void* a3)
{
    ProcessFloatRange(a1, a2, a3, return_value(&a1).v, S_0060c2e0_Flag().v);
}

class B616A20Meter
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    float m_fMaximum;
    float m_fCurrent;

    float TESReputation_GetPositiveRatio();
};

// @fnv 0x00616a20
// src: XBOX_PDB 0x00616a20
float B616A20Meter::TESReputation_GetPositiveRatio()
{
    return m_fCurrent / m_fMaximum;
}

// variant A: direct member expression
struct FUN_00616a40_cls
{
    unsigned int m_i00;
    unsigned int m_i04;
    unsigned int m_i08;
    unsigned int m_i0C;
    unsigned int m_i10;
    unsigned int m_i14;
    unsigned int m_i18;
    unsigned int m_i1C;
    unsigned int m_i20;
    unsigned int m_i24;
    unsigned int m_i28;
    unsigned int m_i2C;
    unsigned int m_i30;
    unsigned int m_i34;
    unsigned int m_i38;
    unsigned int m_i3C;
    float m_f40;
    float m_f44;
    float m_f48;
    float __thiscall TESReputation_GetNegativeRatio();
};

// @fnv 0x00616a40
// src: XBOX_PDB 0x00616a40
float __thiscall FUN_00616a40_cls::TESReputation_GetNegativeRatio()
{
    return m_f48 / m_f40;
}

struct Comparison
{
    char __thiscall GetReputationRank(int);
    char __thiscall TESReputation_GetReputationThreshold(char mode);
};
// Reads two comparison results and maps their combination, depending on mode, to a result code (0-6).
// @fnv 0x00616a90
// src: COMMUNITY 0x00616a90
// pdb: TESReputation::AddReputationValueByLevel | TESReputation.obj | retail, call graph, low
// pdb note: debug build links it to TESReputation::GetReputationThreshold
// pdb params: RepType, iValue
// pdb locals: cLevel, fRepValues, cNewLevel, repGain, bChangeLevel
char Comparison::TESReputation_GetReputationThreshold(char mode)
{
    char second = GetReputationRank(1);
    char first = GetReputationRank(0);
    if (second == 0 && first == 0)
        return 1;
    if (mode == 0)
    {
        if (second == 1 && first == 1)
            return 3;
        if (second == 3)
        {
            if (first == 2)
                return 2;
            if (first == 3)
                return 5;
        }
        if (second == 2)
        {
            if (first == 3)
                return 2;
            else if (first == 2)
                return 4;
        }
    }
    else if (mode == 1)
    {
        if (second == 1 && first == 0)
            return 4;
        if (second == 2)
        {
            if (first == 0)
                return 5;
            if (first == 1)
                return 2;
        }
        if (second == 3)
        {
            if (first == 0)
                return 6;
            else if (first == 1)
                return 3;
        }
    }
    else if (mode == 2)
    {
        if (first == 1 && second == 0)
            return 4;
        if (first == 2)
        {
            if (second == 0)
                return 5;
            if (second == 1)
                return 2;
        }
        if (first == 3)
        {
            if (second == 0)
                return 6;
            else if (second == 1)
                return 3;
        }
    }
    return 0;
}

extern "C" void __cdecl BSEndian_2(void* p, bool flag);

struct FUN_00616c70_flag
{
    bool m_bValue;
};

struct FUN_00616c70_cls
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    void InitializeFields();
};

// Initializes the four fields at offsets 0, 4, 8 and 0x10 by calling FUN_00401080 on each with a default flag value.
// @fnv 0x00616c70
// pdb: TESResponse::Copy | TESResponse.obj | retail, object-file run extension, low
// pdb note: debug build links it to RESPONSE_DATA::Endian
// pdb params: apCopy
void FUN_00616c70_cls::InitializeFields()
{
    FUN_00616c70_flag a = {};
    BSEndian_2(this, a.m_bValue);
    FUN_00616c70_flag b = {};
    BSEndian_2((char*)this + 4, b.m_bValue);
    FUN_00616c70_flag c5 = {};
    BSEndian_2((char*)this + 8, c5.m_bValue);
    FUN_00616c70_flag d = {};
    BSEndian_2((char*)this + 0x10, d.m_bValue);
}

int __cdecl FUN_00406d50(char* destination, unsigned int capacity, const char* source);
extern const char DAT_01013444[];
extern const char DAT_01044c28[];

struct OutputStringDC
{
    void BSStringT_OperatorAssign(const char* text);
};

struct TESResponse_View2 // src: XBOX_RETAIL_PDB 0x824258c0 (old: FUN_00616e20_shell)
{
    bool TESResponse_TestAudioFullPath(OutputStringDC* aFullPath, const char* apDirPath, const char* apMPFileName, const char* apVoiceTypeName,
                      const char* apFileName, const char* apFileExt);
};

// @fnv 0x00616e20
// src: COMMUNITY 0x00616e20
// pdb: TESResponse::TestAudioFullPath | TESResponse.obj | retail, upstream name already matches, high
// pdb params: aFullPath, apDirPath, apMPFileName, apVoiceTypeName, apFileName, apFileExt
// pdb locals: bfound, ptempPath, pout
bool TESResponse_View2::TESResponse_TestAudioFullPath(OutputStringDC* aFullPath, const char* apDirPath, const char* apMPFileName,
                                      const char* apVoiceTypeName, const char* apFileName, const char* apFileExt)
{
    bool succeeded2;
    char buffer[260];
    char* destination = buffer;
    destination[0] = 0;
    FUN_00406d50(destination, 260, apDirPath);
    FUN_00406d50(destination, 260, DAT_01013444);
    FUN_00406d50(destination, 260, apMPFileName);
    FUN_00406d50(destination, 260, DAT_01013444);
    FUN_00406d50(destination, 260, apVoiceTypeName);
    FUN_00406d50(destination, 260, DAT_01013444);
    FUN_00406d50(destination, 260, apFileName);
    FUN_00406d50(destination, 260, DAT_01044c28);
    FUN_00406d50(destination, 260, apFileExt);
    succeeded2 = true;
    aFullPath->BSStringT_OperatorAssign(buffer);
    return succeeded2;
}

struct KeyObj
{
    unsigned int GetKey();
};

struct Entry
{
    KeyObj* key;
};

struct EntryListNode
{
    Entry** Item();
    EntryListNode* Next();
    void SetItem(Entry* const& item);
    int GetSize();
};

struct SortOwner
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    EntryListNode* GetList();
    bool SortList();
};

// Bubble-sorts the linked list by comparing each entry's key and swapping adjacent items when the next key is greater, then returns true.
// @fnv 0x0061ba90
// pdb: TESTopic::ResetTopics | TESTopic.obj | debug, object-file run extension, low
// pdb locals: pList, pQuestInfo, pInfoArray, maxSize, i, ti
bool SortOwner::SortList()
{
    V34();
    int count = GetList()->GetSize();
    for (int i = 0; i < count - 1; i++)
    {
        EntryListNode* nodeB = GetList();
        while (nodeB && *nodeB->Item())
        {
            if (nodeB->Next())
            {
                Entry* first4 = *nodeB->Item();
                Entry* second3 = *nodeB->Next()->Item();
                if (first4 && second3)
                {
                    int firstKey = first4->key ? first4->key->GetKey() : -1;
                    int kSecondKey = second3->key ? second3->key->GetKey() : -1;
                    if (kSecondKey > firstKey)
                    {
                        nodeB->SetItem(second3);
                        nodeB->Next()->SetItem(first4);
                    }
                }
            }
            nodeB = nodeB->Next();
        }
    }
    return true;
}

class bhkEntityListener_View8 // src: XBOX_DEBUG_PDB 0x82807508 (old: ThisBase_b5727)
{
  public:
    virtual ~bhkEntityListener_View8();
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    bhkEntityListener_View8(int aiFlag);
};

class NiTMap_View179 // src: XBOX_DEBUG_PDB 0x82807cd0 (old: ThisMember_b5727)
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    NiTMap_View179(int aValue);
    ~NiTMap_View179();
};

class BGSAcousticSpaceListener_View : public bhkEntityListener_View8 // src: EXE 0x0104d8e8 (old: FUN_0061f460)
{
  public:
    virtual ~BGSAcousticSpaceListener_View();
    unsigned char m_14;
    NiTMap_View179 m_18;

    BGSAcousticSpaceListener_View();
};

// Initializes the base with 0, sets m_14 to 1 and constructs m_18 with 0x25.
// @fnv 0x0061f460
// src: XBOX_DEBUG_PDB 0x828074a8
// pdb: BGSAcousticSpaceListener::BGSAcousticSpaceListener | BGSAcousticSpaceListener.obj | debug, call graph, high
BGSAcousticSpaceListener_View::BGSAcousticSpaceListener_View() : bhkEntityListener_View8(0), m_18(0x25)
{
    m_14 = 1;
}

class hkpEntityListener_View // src: XBOX_DEBUG_PDB 0x828075b8 (confidence: medium) (old: F4D0Base)
{
  public:
    hkpEntityListener_View();
    virtual ~hkpEntityListener_View();
};

struct F4D0List
{
    F4D0List();

    int unk00;
    int unk04;
};

class bhkEntityListener_View6 : public hkpEntityListener_View // src: EXE 0x0104d91c (old: FUN_0061f4d0)
{
  public:
    bhkEntityListener_View6(void* aiFlag);
    virtual ~bhkEntityListener_View6();

    void* m_pkOwnerManager;
    bool m_bEnableState;
    F4D0List m_kList;
};

// @fnv 0x0061f4d0
// src: XBOX_DEBUG_PDB 0x82807508
// pdb: bhkEntityListener::bhkEntityListener | BGSAcousticSpaceListener.obj | debug, call graph (shared callers), high
// pdb params: aiFlag
bhkEntityListener_View6::bhkEntityListener_View6(void* aiFlag)
{
    m_pkOwnerManager = aiFlag;
    m_bEnableState = true;
}

struct RangeCheckedTag60C
{
};

struct ScalarPtrTag60C
{
};

typedef int* Iter60C;
typedef int Alloc60C;

ScalarPtrTag60C __cdecl PtrCat60C(Iter60C& kFirst, Iter60C& kDest);
Iter60C __cdecl CheckedBase60C(Iter60C& kIter);
void __cdecl UninitCopy60C(Iter60C pFirst, Iter60C pLast, Iter60C pDest, Alloc60C kAlloc, ScalarPtrTag60C kPtrCat,
                           RangeCheckedTag60C kTag);

// Copies elements from the checked range [kFirst, kLast) into kDest using UninitCopy60C with a PtrCat60C tag.
// @fnv 0x0060c320
void __cdecl UninitCopyChecked(Iter60C kFirst, Iter60C kLast, Iter60C kDest, Alloc60C kAlloc)
{
    UninitCopy60C(CheckedBase60C(kFirst), CheckedBase60C(kLast), kDest, kAlloc, PtrCat60C(kFirst, kDest),
                  RangeCheckedTag60C());
}

// Range helper: compute the range end, then forward the unwrapped start, count and output with an empty tag.

struct C380Tag
{
};

float* C380Unwrap(float** ppfFirst);
void C380Process(float* pfFirst, unsigned int ItemUpdateArray, float* pfOut, C380Tag kTag);

// @fnv 0x0060c380
void ProcessFloatRange(float* pfFirst, unsigned int ItemUpdateArray, float* pfOut)
{
    float* pfLast = pfFirst + ItemUpdateArray;
    C380Process(C380Unwrap(&pfFirst), ItemUpdateArray, pfOut, C380Tag());
}

// Find the list entry that resolves to the given form and return its key (0 when none).

class F1A0Form
{
  public:
    bool IsReference();
};

class F1A0Entry
{
  public:
    F1A0Form* GetForm(bool bReference);
    unsigned char GetKey();
};

class F1A0Node
{
  public:
    bool IsEmpty();
    F1A0Entry** GetItem();
    F1A0Node* GetNext();
};

class F1A0Owner
{
  public:
    F1A0Node* GetList();
    unsigned char GetKeyForForm(F1A0Form* pkForm);
};

// Walks the owner's list and returns the key of the entry whose form matches pkForm, or 0 if none matches.
// @fnv 0x0060f1a0
// pdb: TESQuest::GetStageIndexForStageItem | TESQuest.obj | debug, object-file run extension, low
// pdb params: apStageItem
// pdb locals: pstages, pstage
unsigned char F1A0Owner::GetKeyForForm(F1A0Form* pkForm)
{
    F1A0Node* pkNode = GetList();
    while (pkNode && !pkNode->IsEmpty())
    {
        F1A0Entry* pkEntry = *pkNode->GetItem();
        if (pkForm == pkEntry->GetForm(pkForm->IsReference()))
            return pkEntry->GetKey();
        pkNode = pkNode->GetNext();
    }
    return 0;
}

class Setting_View5 // src: XBOX_DEBUG_PDB 0x824a60c0 (old: B616890Setting)
{
  public:
    const char* String();
};

extern Setting_View5 g_k616890A0;
extern Setting_View5 g_k616890A1;
extern Setting_View5 g_k616890A2;
extern Setting_View5 g_k616890A3;
extern Setting_View5 g_k616890B0;
extern Setting_View5 g_k616890B1;
extern Setting_View5 g_k616890B2;
extern Setting_View5 g_k616890B3;
extern Setting_View5 g_k616890C0;
extern Setting_View5 g_k616890C1;
extern Setting_View5 g_k616890C2;
extern Setting_View5 g_k616890C3;
extern Setting_View5 g_k616890D0;
extern Setting_View5 g_k616890D1;
extern Setting_View5 g_k616890D2;
extern Setting_View5 g_k616890D3;

class TESReputation_View2 // src: XBOX_DEBUG_PDB 0x827f9870 (old: B616890Menu)
{
  public:
    char GetIndex(bool bFirst);
    const char* TESReputation_GetReputationDesc();
};

// Reads the selected row and column via GetIndex, then returns the String() of the matching entry in the 4x4 settings table.
// @fnv 0x00616890
// src: XBOX_DEBUG_PDB 0x00616890
// pdb: TESReputation::GetReputationDesc | TESReputation.obj | debug, call graph, high
// pdb locals: cPosIndex, pRepDescs, cNegIndex
const char* TESReputation_View2::TESReputation_GetReputationDesc()
{
    Setting_View5* aapkSettings3[4][4] = {{&g_k616890A0, &g_k616890A1, &g_k616890A2, &g_k616890A3},
                                           {&g_k616890B0, &g_k616890B1, &g_k616890B2, &g_k616890B3},
                                           {&g_k616890C0, &g_k616890C1, &g_k616890C2, &g_k616890C3},
                                           {&g_k616890D0, &g_k616890D1, &g_k616890D2, &g_k616890D3}};
    char cColumn = 0;
    char cRow3 = 0;
    cColumn = GetIndex(true);
    cRow3 = GetIndex(false);
    return aapkSettings3[cRow3][cColumn]->String();
}

struct CleanupItem
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual ~CleanupItem();
    void TESTopicInfo_SetInfoIndex(unsigned int);
};
struct CleanupArray
{
    unsigned int TESForm_GetFormID();
    void FUN_0061bd20(unsigned int, CleanupItem* const&);
};
struct CleanupTopic
{
    ~CleanupTopic();
    CleanupArray* FOHUDEffectManager_GetPacker();
};
struct CleanupList
{
    CleanupTopic** FUN_006815c0();
    void FUN_0063f7b0();
};
CleanupItem* TESTopic_GetInfoByIndex(CleanupTopic*, unsigned int);
struct CleanupBase
{
    virtual ~CleanupBase();
    unsigned int field04, field08, field0c, field10, field14;
    CleanupList* FUN_005d8a70();
    void FUN_00483710();
};
struct CleanupSecondary
{
    virtual ~CleanupSecondary();
    unsigned int field04, field08, field0c, field10;
};
struct CleanupMember8
{
    unsigned int field00, field04;
    ~CleanupMember8();
};
struct CleanupMember12
{
    unsigned int field00, field04, field08;
    ~CleanupMember12();
};
struct TESTopic_View5 : CleanupBase, CleanupSecondary // src: XBOX_RETAIL_PDB 0x82429278 (old: FUN_006186d0)
{
    CleanupMember8 field2c;
    CleanupMember12 field34;
    CleanupMember12 field40;
    virtual ~TESTopic_View5();
};
// Walks the cleanup list, deletes each topic's items and the topic itself, then calls FUN_00483710.
// @fnv 0x006186d0
// src: XBOX_RETAIL_PDB 0x82429278
// pdb: TESTopic::~TESTopic | TESTopic.obj | debug, object-file run extension, low
// pdb locals: pList, pQuestInfo, maxSize, i, info
TESTopic_View5::~TESTopic_View5()
{
    CleanupList* list = FUN_005d8a70();
    while (list && *list->FUN_006815c0())
    {
        CleanupTopic* topic = *list->FUN_006815c0();
        unsigned int count = topic->FOHUDEffectManager_GetPacker()->TESForm_GetFormID();
        for (unsigned int i = 0; i < count; ++i)
        {
            CleanupItem* item = TESTopic_GetInfoByIndex(topic, i);
            if (item)
            {
                CleanupItem* pNullItem = 0;
                topic->FOHUDEffectManager_GetPacker()->FUN_0061bd20(i, pNullItem);
                item->TESTopicInfo_SetInfoIndex(0xffff);
                delete item;
            }
        }
        delete topic;
        topic = 0;
        list->FUN_0063f7b0();
    }
    FUN_00483710();
}

struct VFString
{
    char* pString;
    unsigned short usLen;
    unsigned short usMaxLen;

    VFString();
    ~VFString();
    operator const char*() const;
};

struct VFVoiceType
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08C();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual void v0D4();
    virtual void v0D8();
    virtual void v0DC();
    virtual void v0E0();
    virtual void v0E4();
    virtual void v0E8();
    virtual void v0EC();
    virtual void v0F0();
    virtual void v0F4();
    virtual void v0F8();
    virtual void v0FC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual const char* GetEditorID();
};

struct VFBaseData
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual VFVoiceType* GetVoiceType();
};

struct VFForm
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    VFBaseData kBaseData;

    int GetFormType();
    VFVoiceType* GetTalkingActivatorVoice();
};

struct VFFile
{
    const char* GetFilename();
};

struct VFTopicInfo
{
    VFFile* GetFile(int aiIndex);
    VFForm* GetSpeaker();
};

struct VFVoiceOwner
{
    VFVoiceType* GetVoiceType(int aiUnk);
};

struct VFSetting
{
    const char* GetString();
};

VFVoiceOwner* __cdecl VFGetVoiceOwner(VFForm* apForm);

extern VFSetting g_kVoiceExtension;

struct VFDialogue
{
    void GetAudioFilename(void* apOwnerQuest, void* apOwnerTopic, VFTopicInfo* apOwnerInfo, VFString* aFilename);
    bool BuildPath(char* aFullPath, const char* apDirPath, const char* apMPFileName, const char* apVoiceTypeName, const char* apFileName,
                   const char* apFileExt);
    bool BuildVoiceFilePath(VFForm* apSpeaker, void* apTopic, void* apQuest, VFTopicInfo* apInfo, char* apBuffer);
};

// @fnv 0x00616fa0
// pdb: TESResponse::GetAudioFullPath | TESResponse.obj | debug, object-file gap fill, medium
// pdb params: apSpeakerBase, apQuest, apOwnerTopic, apOwnerInfo, aFullPath
// pdb locals: fileName, path, bFound, prootfile, pvoicetype, pmpfileName, pvoiceTypeName, pdirPath, pextension, prace, filename
bool VFDialogue::BuildVoiceFilePath(VFForm* apSpeaker, void* apTopic, void* apQuest, VFTopicInfo* apInfo,
                                    char* apBuffer)
{
    VFString kUnused;
    VFString kName2;
    GetAudioFilename(apTopic, apQuest, apInfo, &kName2);
    VFVoiceType* pVoice4 = 0;
    VFFile* pFile = apInfo->GetFile(0);
    if (!pFile)
        return false;

    const char* pPlugin = 0;
    if (apInfo && apInfo->GetSpeaker())
        pVoice4 = apInfo->GetSpeaker()->kBaseData.GetVoiceType();
    if (!pVoice4)
    {
        if (apSpeaker->GetFormType() == 0x2a)
            pVoice4 = apSpeaker->kBaseData.GetVoiceType();
        else if (apSpeaker->GetFormType() == 0x2b)
            pVoice4 = apSpeaker->kBaseData.GetVoiceType();
        else if (apSpeaker->GetFormType() == 0x16)
            pVoice4 = apSpeaker->GetTalkingActivatorVoice();
        else
        {
            VFVoiceOwner* pOwner4 = VFGetVoiceOwner(apSpeaker);
            if (!pOwner4)
                return false;
            pVoice4 = pOwner4->GetVoiceType(0);
        }
    }
    if (!pVoice4)
        return false;

    const char* pVoiceName2 = pVoice4->GetEditorID();
    if (!pVoiceName2)
        return false;

    const char* pPrefix5 = "Data\\Sound\\Voice";
    if (pFile)
    {
        pPlugin = pFile->GetFilename();
        if (!pPlugin)
            return false;
    }
    const char* pExtension_ = g_kVoiceExtension.GetString();
    bool bResult = BuildPath(apBuffer, pPrefix5, pPlugin, pVoiceName2, kName2, pExtension_);
    if (bResult)
        return true;
    return true;
}

struct CopyMap
{
    void SetAt(unsigned int, unsigned int);
};
struct BGSAcousticSpaceListener_View2 // src: XBOX_DEBUG_PDB 0x82807a70 (old: FUN_0061f870_shell)
{
    char _0[0x18];
    void QueueRemoval(unsigned int a);
};
// @fnv 0x0061f870
// src: XBOX_DEBUG_PDB 0x82807a70
// pdb: BGSAcousticSpaceListener::QueueRemoval | BGSAcousticSpaceListener.obj | debug, object-file run extension, low
// pdb params: apRef
void BGSAcousticSpaceListener_View2::QueueRemoval(unsigned int uiKey)
{
    ((CopyMap*)((char*)this + 0x18))->SetAt(uiKey, 5);
}

struct AHPtrMapBase
{
    virtual ~AHPtrMapBase();
    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};
struct NiTMap_View52 : public AHPtrMapBase // src: XBOX_DEBUG_PDB 0x82808530 (old: FUN_0061fae0)
{
    virtual ~NiTMap_View52();
    void RemoveAll();
};
// Destructor that calls RemoveAll to clear the hash table entries.
// @fnv 0x0061fae0
// src: XBOX_DEBUG_PDB 0x82808530
// pdb: NiTMap<TESObjectREFR *,int>::~NiTMap<TESObjectREFR *,int> | BGSAcousticSpaceListener.obj | debug, call graph (shared callers), high
NiTMap_View52::~NiTMap_View52()
{
    RemoveAll();
}

extern "C" int __cdecl tolower(int);

class StringHashTable
{
  public:
    int unk00;
    unsigned int m_uiBuckets;

    unsigned int NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar(unsigned char ucChar, unsigned int uiHash);
    unsigned int HashKey(const char* pcKey);
};

// Computes a hash of pcKey by folding lowercased characters through FUN_00659210 and returns the result modulo m_uiBuckets.
// @fnv 0x00600b20
unsigned int StringHashTable::HashKey(const char* pcKey)
{
    unsigned int uiHash = 0;
    if (1)
    {
    }
    if (1)
    {
    }
    while (*pcKey)
        uiHash = NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar((unsigned char)tolower(*pcKey++), uiHash);
    return uiHash % m_uiBuckets;
}

struct BSTCaseInsensitiveStringMap_View4 : BSTCaseInsensitiveStringMap_View3 // src: XBOX_DEBUG_PDB 0x827d8278 (old: FUN_00600d40)
{
    virtual ~BSTCaseInsensitiveStringMap_View4();
};
// @fnv 0x00600d40
// src: XBOX_RETAIL_PDB 0x82412c18
// pdb: BSTCaseInsensitiveStringMap<IDLE_ANIM_ROOT *>::`scalar deleting destructor' | TESIdleManager.obj | retail, vtable slot, high
BSTCaseInsensitiveStringMap_View4::~BSTCaseInsensitiveStringMap_View4()
{}

struct FUN_00600d90_node
{
    FUN_00600d90_node* next;
    void* value;
};

void __cdecl _NiFree_2(void* value);

struct NiTMap_View132 // src: XBOX_DEBUG_PDB 0x827d89b8 (old: FUN_00600e50)
{
    virtual ~NiTMap_View132();
    unsigned int bucketCount;
    FUN_00600d90_node** buckets;
    unsigned int reserved;
    unsigned char ownsValues;
};

struct NiTStringTemplateMap_View11 : NiTMap_View132 // src: XBOX_DEBUG_PDB 0x827d88f8 (old: FUN_00600d90)
{
    virtual ~NiTStringTemplateMap_View11();
};

// If ownsValues is set, walks every bucket's node list and calls FUN_00aa10f0 on each node's value.
// @fnv 0x00600d90
// src: XBOX_DEBUG_PDB 0x827d88f8
// pdb: NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *>::~NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *> | TESIdleManager.obj | debug, call graph (shared callers), high
// pdb locals: i, pkItem, pkSave
NiTStringTemplateMap_View11::~NiTStringTemplateMap_View11()
{
    if (ownsValues)
    {
        for (unsigned int i = 0; i < bucketCount; ++i)
        {
            FUN_00600d90_node* node = buckets[i];
            while (node != 0)
            {
                FUN_00600d90_node* current = node;
                node = node->next;
                _NiFree_2(current->value);
            }
        }
    }
}

struct NiTMapBase_View154 // src: XBOX_DEBUG_PDB 0x827d89f8 (old: FUN_00600eb0_base)
{
    virtual ~NiTMapBase_View154();
};

struct NiTMap_View49 : public NiTMapBase_View154 // src: XBOX_DEBUG_PDB 0x827d89b8 (old: FUN_00600e50_cls)
{
    void FUN_00438af0();
    virtual ~NiTMap_View49();
};

// Destructor that calls FUN_00438af0.
// @fnv 0x00600e50
// src: XBOX_DEBUG_PDB 0x827d89b8
// pdb: NiTMap<char const *,IDLE_ANIM_ROOT *>::~NiTMap<char const *,IDLE_ANIM_ROOT *> | TESIdleManager.obj | debug, call graph, medium
NiTMap_View49::~NiTMap_View49()
{
    FUN_00438af0();
}

// Destructor with an empty body; the base array is destroyed implicitly.
// @fnv 0x006197f0
// src: XBOX_DEBUG_PDB 0x827fd8c0
// pdb: TopicInfoArray::`scalar deleting destructor' | TESTopic.obj | debug, vtable slot, medium
TopicInfoArray::~TopicInfoArray()
{}

struct Path618
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    ~Path618();
};

struct Queue618
{
    int unk00;
    int unk04;
    ~Queue618();
};

struct QUEST_INFO_View // src: XBOX_DEBUG_PDB 0x827fc280 (old: FUN_006188c0)
{
    int m_iId;
    Path618 m_kPath;
    Queue618 m_kQueue;
    ~QUEST_INFO_View();
};

// Destructor with an empty body; members m_kPath and m_kQueue are destroyed implicitly.
// @fnv 0x006188c0
// src: XBOX_DEBUG_PDB 0x827fc280
// pdb: QUEST_INFO::~QUEST_INFO | TESTopic.obj | debug, object-file run extension, low
QUEST_INFO_View::~QUEST_INFO_View()
{}



// Casts the form to TESRaceForm and returns its race via GetFormRace, or null if the cast fails.
// @fnv 0x00617270
// src: COMMUNITY 0x00617270
// pdb: TESRaceForm::GetFormRace | TESResponse.obj | retail, upstream name already matches, high
// pdb params: apForm
// pdb locals: pRF
TESRace* __cdecl TESRaceForm_GetFormRace(TESForm* apForm)
{
    TESRaceForm* pRaceForm;
    pRaceForm = dynamic_cast<TESRaceForm*>(apForm);
    {
        TESRace* result;
        if (pRaceForm)
            result = pRaceForm->GetFormRace();
        else
            result = 0;
        return result;
    }
}
