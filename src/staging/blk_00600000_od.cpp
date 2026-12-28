
// src/staging/blk_00600000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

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

extern "C" void __cdecl ConstructIdleAnimRootMap_Class(int, int);

struct BSTCaseInsensitiveStringMap_IDLE_ANIM_ROOT_BSTCaseInsensitiveStringMap_Class
{
    const char* v;
    void __thiscall ConstructIdleAnimRootMap_Class(int, int);
    BSTCaseInsensitiveStringMap_IDLE_ANIM_ROOT_BSTCaseInsensitiveStringMap_Class* __thiscall BSTCaseInsensitiveStringMap_IDLE_ANIM_ROOT_BSTCaseInsensitiveStringMap(int a, bool b);
};

// Calls ConstructIdleAnimRootMap_Class with the two arguments, sets v to a string literal, and returns this.
// @fnv 0x00600ad0
// src: EXE 0x00600ad0
// pdb: NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *>::ClearValue | TESIdleManager.obj | debug, object-file run extension, low
// pdb params: pkItem
BSTCaseInsensitiveStringMap_IDLE_ANIM_ROOT_BSTCaseInsensitiveStringMap_Class* __thiscall BSTCaseInsensitiveStringMap_IDLE_ANIM_ROOT_BSTCaseInsensitiveStringMap_Class::BSTCaseInsensitiveStringMap_IDLE_ANIM_ROOT_BSTCaseInsensitiveStringMap(int a, bool b)
{
    ConstructIdleAnimRootMap_Class(a, b);
    v = "@\r`";
    return this;
}

struct NiTStringMap_IDLE_ANIM_ROOT_View
{
    void NiTStringMap_IDLE_ANIM_ROOT_dtor();
};

struct NiTStringMap_IDLE_ANIM_ROOT
{
    const char* m_p;
    void NiTStringMap_IDLE_ANIM_ROOT_dtor();
    ~NiTStringMap_IDLE_ANIM_ROOT();
};

// @fnv 0x00600b00
// src: XBOX_DEBUG_PDB 0x00600b00
// pdb: BSTCaseInsensitiveStringMap<IDLE_ANIM_ROOT *>::~BSTCaseInsensitiveStringMap<IDLE_ANIM_ROOT *> | TESIdleManager.obj | debug, call graph, medium
NiTStringMap_IDLE_ANIM_ROOT::~NiTStringMap_IDLE_ANIM_ROOT()
{
    m_p = "@\r`";
    NiTStringMap_IDLE_ANIM_ROOT_dtor();
}

extern int NiTPrimitiveArray_PAVTESIdleForm_vtable;
struct ConstructIdleFormArray_Class
{
    int m_vft;
    void ConstructIdleFormArrayBase_Class(int a, int b);
    ConstructIdleFormArray_Class(int a, int b);
};
// Calls ConstructIdleFormArrayBase_Class with the two arguments, then stores the address of NiTPrimitiveArray_PAVTESIdleForm_vtable into m_vft.
// @fnv 0x00600d10
// src: GUESS 0x00600d10 (confidence: high)
ConstructIdleFormArray_Class::ConstructIdleFormArray_Class(int aiArg1, int aiArg2)
{
    ConstructIdleFormArrayBase_Class(aiArg1, aiArg2);
    m_vft = (int)&NiTPrimitiveArray_PAVTESIdleForm_vtable;
}

extern "C" void __cdecl NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init(int);
extern int _NiTMap_PBDPAVIDLE_ANIM_ROOT_vtable;

struct InitializeWithGlobal_Class
{
    int m_field_0;
    int __thiscall NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init(int);
    int __thiscall InitializeWithGlobal(int param);
};

// Calls NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init with param, stores the address of _NiTMap_PBDPAVIDLE_ANIM_ROOT_vtable in m_field_0, and returns this.
// @fnv 0x006010d0
int __thiscall InitializeWithGlobal_Class::InitializeWithGlobal(int param)
{
    NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init(param);
    m_field_0 = (int)&_NiTMap_PBDPAVIDLE_ANIM_ROOT_vtable;
    return (int)this;
}

struct TESNPC_SetWeight_Class
{
    void TESNPC_SetWeight(float value);
};

// @fnv 0x006053f0
// src: COMMUNITY 0x006053f0
void TESNPC_SetWeight_Class::TESNPC_SetWeight(float value)
{
    *(float*)((char*)this + 0x1f8) = value;
}

struct ConstructBoolSetting_GlobalObject
{
    unsigned char* Bool();
};

ConstructBoolSetting_GlobalObject bFaceGenTexturing;

// @fnv 0x00605d50
// src: COMMUNITY 0x00605d50
unsigned char General_bFaceGenTexturing_Get()
{
    return bFaceGenTexturing.Bool()[0];
}

extern int BSSimpleArray_PAVBGSHeadPart_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
    void Reset();
};
// @fnv 0x0060bac0
// pdb: BSSimpleArray<BGSHeadPart *,1024>::~BSSimpleArray<BGSHeadPart *,1024> | TESNPC.obj | debug, call graph (shared callers), low
void ConstructNavMeshArray_GlobalObject::Reset()
{
    *(int*)this = (int)&BSSimpleArray_PAVBGSHeadPart_vtable;
    this->Clear(true);
}

extern "C" void __cdecl UninitializedCopyElements(void*, void*, void*, void*);

struct UninitializedCopyWithAllocator_Class
{
    void __thiscall UninitializedCopyWithAllocator(void* a, void* b, void* c);
};

// @fnv 0x0060bb40
// src: GUESS 0x0060bb40 (confidence: medium)
void __thiscall UninitializedCopyWithAllocator_Class::UninitializedCopyWithAllocator(void* apArg1, void* apArg2, void* apArg3)
{
    UninitializedCopyElements(apArg1, apArg2, apArg3, (char*)this + 8);
}

namespace fnv_ConstructHeadPartArray {
extern void* BSSimpleArray_PAVBGSHeadPart_vtable;
struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
    AX* BSSimpleArray_BGSHeadPart_1024_BSSimpleArray_BGSHeadPart_1024();
};
// @fnv 0x0060bdd0
// src: GUESS 0x0060bdd0 (confidence: high)
AX* AX::BSSimpleArray_BGSHeadPart_1024_BSSimpleArray_BGSHeadPart_1024()
{
    *reinterpret_cast<void**>(this) = &BSSimpleArray_PAVBGSHeadPart_vtable;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}
}  // namespace fnv_ConstructHeadPartArray

// @fnv 0x0060be50
// src: GUESS 0x0060be50 (confidence: high)
void FillFloatRange(int start, int end, const float* apfSrc)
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
void __cdecl C60BE00UninitCopy_0060c270(int aiArg1, int aiArg2, int aiArg3, int aiArg4)
{
    UninitCopyChecked(aiArg1, aiArg2, aiArg3, aiArg4);
}

struct TESQuest_Data_Init_Class
{
    TESQuest_Data_Init_Class* TESQuest_Data_Init();
};

// Clears the two leading bytes and the float at offset 4 of this object, then returns this.
// @fnv 0x0060c5c0
// src: COMMUNITY 0x0060c5c0
TESQuest_Data_Init_Class* TESQuest_Data_Init_Class::TESQuest_Data_Init()
{
    *(char*)this = 0;
    *((char*)this + 1) = 0;
    *(float*)((char*)this + 4) = 0.0f;
    return this;
}

struct IsFlag2Set_Class
{
    bool __thiscall IsFlag2Set();
};
// @fnv 0x0060fd90
bool __thiscall IsFlag2Set_Class::IsFlag2Set()
{
    return (((unsigned char*)this)[0] & 2) != 0;
}

struct IsFlagSet_Class
{
    bool IsFlagSet();
};

// @fnv 0x00610190
bool IsFlagSet_Class::IsFlagSet()
{
    if (*(unsigned char*)this & 1)
        return true;
    return false;
}

struct GetSkillBonus_Class
{
    void* TESRace_GetSkillBonus(int index);
};

// @fnv 0x006130c0
// src: COMMUNITY 0x006130c0
void* GetSkillBonus_Class::TESRace_GetSkillBonus(int index)
{
    return &((char*)this)[0x50 + index * 2];
}

struct TESRace_GetDefaultHair_Class
{
    int TESRace_GetDefaultHair(int index);
};

// @fnv 0x00613870
// src: COMMUNITY 0x00613870
int TESRace_GetDefaultHair_Class::TESRace_GetDefaultHair(int index)
{
    return *(int*)((char*)this + 0x94 + index * 4);
}

struct SetIndexedInt_Class
{
    void __thiscall SetIndexedInt(int index, int value);
};

// @fnv 0x00613890
void __thiscall SetIndexedInt_Class::SetIndexedInt(int index, int value)
{
    *(int*)((char*)this + 0x94 + index * 4) = value;
}

void __fastcall ForwardToStateUpdate(void*);

// @fnv 0x00618920
// src: GUESS 0x00618920 (confidence: medium)
// pdb: TopicInfoArray::~TopicInfoArray | TESTopic.obj | debug, object-file run extension, low
void __fastcall DestroyTopicInfoArray(void* self)
{
    ForwardToStateUpdate(self);
}

// @fnv 0x0061bbf0
// src: COMMUNITY 0x0061bbf0
char TESTopic_IsFormTypeDialogueChild(unsigned char a)
{
    if (a == 0x46)
        return 1;
    return 0;
}

extern int NiTLargePrimitiveArray_PAVTESTopicInfo_vtable;
struct NiTLargePrimitiveArray_TESTopicInfo
{
    void* vtbl;
    void __thiscall ConstructTopicInfoLargeArray_Class(void* a, void* b);
    NiTLargePrimitiveArray_TESTopicInfo(void* a, void* b);
};
// Calls ConstructTopicInfoLargeArray_Class with the two arguments, then sets the object's vtbl to &NiTLargePrimitiveArray_PAVTESTopicInfo_vtable.
// @fnv 0x0061bef0
// src: XBOX_DEBUG_PDB 0x0061bef0
// pdb: NiTLargePrimitiveArray<TESTopicInfo *>::NiTLargePrimitiveArray<TESTopicInfo *> | TESTopic.obj | debug, object-file gap fill, medium
// pdb params: uiMaxSize, uiGrowBy
NiTLargePrimitiveArray_TESTopicInfo::NiTLargePrimitiveArray_TESTopicInfo(void* apArg1, void* apArg2)
{
    ConstructTopicInfoLargeArray_Class(apArg1, apArg2);
    vtbl = &NiTLargePrimitiveArray_PAVTESTopicInfo_vtable;
}

namespace fnv_InitAndClear {
extern int BSSimpleArray_UINFO_LINK_ELEMENT_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct InitAndClear_Class
{
    void InitAndClear();
};
// @fnv 0x0061bf50
// pdb: BSSimpleArray<INFO_LINK_ELEMENT,1024>::~BSSimpleArray<INFO_LINK_ELEMENT,1024> | TESTopic.obj | debug, object-file run extension, low
void __thiscall InitAndClear_Class::InitAndClear()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_UINFO_LINK_ELEMENT_vtable;
    reinterpret_cast<ConstructNavMeshArray_GlobalObject*>(this)->Clear(true);
}
}  // namespace fnv_InitAndClear

// @fnv 0x0061f420
// src: GUESS 0x0061f420 (confidence: high)
bool IsLessUnsigned(unsigned int auiValue, unsigned int auiOther)
{
    if (auiValue < auiOther)
        return true;
    return false;
}


struct ResponseListWrapper : TESResponseList
{
    void ResponseListWrapper_dtor();
};

// @fnv 0x0061f440
// src: XBOX_DEBUG_PDB 0x0061f440
// pdb: ResponseListWrapper::~ResponseListWrapper | TESTopicInfo.obj | debug, call graph, high
void ResponseListWrapper::ResponseListWrapper_dtor()
{
    TESResponseList::ResponseListWrapper_ClearResponseList();
}

extern int _NiTMap_PAVTESObjectREFR_vtable;
struct NiTMap_TESObjectREFR_int_View
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase(int);
    int __thiscall NiTMap_TESObjectREFR_int_NiTMap(int a);
};
// Calls NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase with a, stores the address of _NiTMap_PAVTESObjectREFR_vtable at this, and returns this.
// @fnv 0x0061fa10
// src: XBOX_DEBUG_PDB 0x0061fa10
// pdb: NiTMap<TESObjectREFR *,int>::NiTMap<TESObjectREFR *,int> | BGSAcousticSpaceListener.obj | debug, call graph, medium
// pdb params: uiHashSize
int __thiscall NiTMap_TESObjectREFR_int_View::NiTMap_TESObjectREFR_int_NiTMap(int a)
{
    NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase(a);
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&_NiTMap_PAVTESObjectREFR_vtable);
    return reinterpret_cast<int>(this);
}

extern void NiFreeAlias(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PBDPAVIDLE_ANIM_ROOT_vtable;

struct NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_View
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
void NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_View::NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_dtor()
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_V_DFALL_V_NiTMapItem_PBDPAVIDLE_ANIM_ROOT_vtable;
    RemoveAll();
    NiFreeAlias(b);
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable;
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
    *(int**)this = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable;
    RemoveAll();
    NiFreeAlias(*(void**)((char*)this + 8));
}

extern int NiTArray_PAVTESIdleForm_vtable;
void __cdecl MyDeallocate(void*);
struct NiTArray_TESIdleForm_NiTMallocInterface_TESIdleForm_View
{
    void* m0;
    void* m4;
    void __thiscall ReleaseMemberStorage();
};
// Sets m0 to the address of NiTArray_PAVTESIdleForm_vtable and frees the m4 pointer via MyDeallocate.
// @fnv 0x00600b90
// src: XBOX_DEBUG_PDB 0x00600b90
// pdb: NiTArray<TESIdleForm *,NiTMallocInterface<TESIdleForm *> >::~NiTArray<TESIdleForm *,NiTMallocInterface<TESIdleForm *> > | TESIdleManager.obj | debug, call graph (shared callers), medium
void __thiscall NiTArray_TESIdleForm_NiTMallocInterface_TESIdleForm_View::ReleaseMemberStorage()
{
    m0 = (void*)&NiTArray_PAVTESIdleForm_vtable;
    MyDeallocate(m4);
}

void __cdecl Deallocate(void*);

struct ScalarDeletingDestructor_Class
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT::~NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT on this, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00600ee0
// src: EXE 0x00600ee0
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,IDLE_ANIM_ROOT *> >,char const *,IDLE_ANIM_ROOT *>::`scalar deleting destructor' | TESIdleManager.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_View*)this)->NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);

struct NiTMap_char_const_IDLE_ANIM_ROOT_Class
{
    void __thiscall NiTMap_char_const_IDLE_ANIM_ROOT();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_char_const_IDLE_ANIM_ROOT, frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00600f10
// src: EXE 0x00600f10
// pdb: NiTMap<char const *,IDLE_ANIM_ROOT *>::`scalar deleting destructor' | TESIdleManager.obj | retail, vtable slot, high
void* NiTMap_char_const_IDLE_ANIM_ROOT_Class::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_char_const_IDLE_ANIM_ROOT();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_View
{
    void NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00600f40
// src: EXE 0x00600f40
// pdb: NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *>::`scalar deleting destructor' | TESIdleManager.obj | retail, vtable slot, high
void* NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTArray_TESIdleForm_NiTMallocInterface_TESIdleForm
{
    void ReleaseMemberStorage();
};
void __cdecl Deallocate(void*);
struct ScalarDeletingDestructor_Class_00600f70
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00600f70
// src: EXE 0x00600f70
// pdb: NiTArray<TESIdleForm *,NiTMallocInterface<TESIdleForm *> >::`scalar deleting destructor' | TESIdleManager.obj | debug, vtable slot, medium
void* ScalarDeletingDestructor_Class_00600f70::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTArray_TESIdleForm_NiTMallocInterface_TESIdleForm*)this)->ReleaseMemberStorage();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {
struct NiTArray_TESIdleForm_NiTMallocInterface_TESIdleForm
{
    void NiTPrimitiveArray_TESIdleForm_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*);
// Calls NiTPrimitiveArray_TESIdleForm::~NiTPrimitiveArray_TESIdleForm, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x00600fa0
// src: EXE 0x00600fa0
// pdb: NiTPrimitiveArray<TESIdleForm *>::`scalar deleting destructor' | TESIdleManager.obj | debug, vtable slot, medium
void* __thiscall NiTArray_TESIdleForm_NiTMallocInterface_TESIdleForm::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPrimitiveArray_TESIdleForm_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

extern int NiTStringMap_PAVIDLE_ANIM_ROOT_vtable;
struct NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap_holder
{
    void __thiscall NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap(int, bool);
};
struct ConstructIdleAnimRootMap_Class : NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap_holder
{
    ConstructIdleAnimRootMap_Class(int, bool);
};
// @fnv 0x00600fd0
// src: GUESS 0x00600fd0 (confidence: medium)
// pdb: DFALL<NiTMapItem<char const *,IDLE_ANIM_ROOT *> >::Allocate | TESIdleManager.obj | debug, object-file run extension, low
ConstructIdleAnimRootMap_Class::ConstructIdleAnimRootMap_Class(int a, bool b)
{
    NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap(a, b);
    *(void**)this = (void*)&NiTStringMap_PAVIDLE_ANIM_ROOT_vtable;
}

struct ScalarDeletingDestructor_Class_00601070 : NiTStringMap_IDLE_ANIM_ROOT
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTStringMap_IDLE_ANIM_ROOT::~NiTStringMap_IDLE_ANIM_ROOT, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x00601070
// src: EXE 0x00601070
// pdb: NiTStringMap<IDLE_ANIM_ROOT *>::`scalar deleting destructor' | TESIdleManager.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class_00601070::ScalarDeletingDestructor(unsigned int flags)
{
    NiTStringMap_IDLE_ANIM_ROOT_dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int _NiTStringTemplateMap_V_NiTMap_PBDPAVIDLE_ANIM_ROOT_vtable;
struct NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap_Class
{
    int* m_vft;
    int m_field_4;
    int m_field_8;
    int m_field_c;
    unsigned char m_field_10;
    NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap_Class* __thiscall NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap(int a, unsigned char b);
};
// Calls InitializeWithGlobal on this, sets the vtable to _NiTStringTemplateMap_V_NiTMap_PBDPAVIDLE_ANIM_ROOT_vtable, stores b in m_field_10 and returns this.
// @fnv 0x006010a0
// src: EXE 0x006010a0
// pdb: NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *>::NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *> | TESIdleManager.obj | debug, object-file run extension, low
// pdb params: uiHashSize, bCopy
NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap_Class* __thiscall NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap_Class::NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_NiTStringTemplateMap(int a, unsigned char b)
{
    ((InitializeWithGlobal_Class*)this)->InitializeWithGlobal(a);
    m_vft = &_NiTStringTemplateMap_V_NiTMap_PBDPAVIDLE_ANIM_ROOT_vtable;
    m_field_10 = b;
    return this;
}

void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dest, int c, unsigned int count);
struct NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init_Class
{
    void* vtbl;
    int a;
    void* b;
    int c;
    NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init(int size);
};
// Sets the vtable, stores size, allocates size*4 bytes, zeroes them into b, and returns this.
// @fnv 0x00601100
// src: COMMUNITY 0x00601100
NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init_Class::NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_Init(int size)
{
    int n;
    vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PBDPAVIDLE_ANIM_ROOT_vtable;
    a = size;
    c = 0;
    n = a * 4;
    b = (void*)NiMalloc(n);
    memset(b, 0, a * 4);
    return this;
}

extern "C" void* __cdecl g_apHeadPartNodeNames[];

// @fnv 0x00605d40
// src: XBOX_PDB 0x00605d40
void* __cdecl TESRace_GetHeadPartNodeName(int index)
{
    return g_apHeadPartNodeNames[index];
}

int __cdecl CallWithFlag(int*);
// Computes a value from a and b via CallWithFlag and passes both results with c to FillFloatRange.
// @fnv 0x0060bb70
// src: GUESS 0x0060bb70 (confidence: low)
void __cdecl Runtime_ProcessRangeWithCallFlags(int a, int b, float const* c)
{
    FillFloatRange(CallWithFlag(&a), CallWithFlag(&b), c);
}

namespace fnv_ScalarDeletingDestructor_0060bc60 {
extern "C" void __cdecl Deallocate(void*);

struct NiTArray_FaceGenUndo_NiTMallocInterface_FaceGenUndo
{
    void NiTArray_FaceGenUndo_NiTMallocInterface_FaceGenUndo_Destruct();
    void* __thiscall ScalarDeletingDestructor(int flags);
};

// Calls NiTArray_FaceGenUndo_NiTMallocInterface_FaceGenUndo::~NiTArray_FaceGenUndo_NiTMallocInterface_FaceGenUndo, frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0060bc60
// src: EXE 0x0060bc60
// pdb: NiTArray<FaceGenUndo *,NiTMallocInterface<FaceGenUndo *> >::`scalar deleting destructor' | TESNPC.obj | debug, vtable slot, medium
void* __thiscall NiTArray_FaceGenUndo_NiTMallocInterface_FaceGenUndo::ScalarDeletingDestructor(int flags)
{
    NiTArray_FaceGenUndo_NiTMallocInterface_FaceGenUndo_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_0060bc60

struct NiTArray_FaceGenUndo_NiTMallocInterface_FaceGenUndo
{
    void __thiscall NiTPrimitiveArray_FaceGenUndo_Destruct();
    NiTArray_FaceGenUndo_NiTMallocInterface_FaceGenUndo* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTPrimitiveArray_FaceGenUndo::~NiTPrimitiveArray_FaceGenUndo, deletes this when flags has bit 1 set, and returns this.
// @fnv 0x0060bc90
// src: EXE 0x0060bc90
// pdb: NiTPrimitiveArray<FaceGenUndo *>::`scalar deleting destructor' | TESNPC.obj | debug, vtable slot, medium
NiTArray_FaceGenUndo_NiTMallocInterface_FaceGenUndo* __thiscall NiTArray_FaceGenUndo_NiTMallocInterface_FaceGenUndo::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPrimitiveArray_FaceGenUndo_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl _Deallocate(void*);
struct BSSimpleArray_BGSHeadPart_1024_holder
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls Reset on this, frees this with _Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0060bcc0
// src: EXE 0x0060bcc0
// pdb: BSSimpleArray<BGSHeadPart *,1024>::`scalar deleting destructor' | TESNPC.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_BGSHeadPart_1024_holder::ScalarDeletingDestructor(unsigned int flags)
{
    ((ConstructNavMeshArray_GlobalObject*)this)->Reset();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct BSSimpleArray_BGSHeadPart_1024
{
    void __thiscall DestroyHeadPartScrapArray();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyHeadPartScrapArray, then frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0060bcf0
// src: EXE 0x0060bcf0
// pdb: BSScrapArray<BGSHeadPart *,1024>::`scalar deleting destructor' | TESNPC.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_BGSHeadPart_1024::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyHeadPartScrapArray();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture
{
    char _0[8];
    unsigned short m8;
    char _a[4];
    unsigned short mE;
    void __thiscall NiTObjectArray_NiPointer_NiTexture_SetAt(unsigned int, unsigned int);
    unsigned int __thiscall NiTObjectArray_NiPointer_NiTexture_SetAtGrow(unsigned int, unsigned int);
};
// Grows the array to mE + a when a is at least m8, then calls SetAt(a, b) and returns a.
// @fnv 0x0060bd90
// src: COMMUNITY 0x0060bd90
unsigned int __thiscall NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture::NiTObjectArray_NiPointer_NiTexture_SetAtGrow(unsigned int uiIndex, unsigned int b)
{
    if (uiIndex >= m8)
    {
        ((NiTArray<int, NiTMallocInterface<int> >*)this)->SetSize((unsigned int)(mE + uiIndex));
    }
    NiTObjectArray_NiPointer_NiTexture_SetAt(uiIndex, b);
    return uiIndex;
}

extern "C" void* __cdecl C44E4A0MemMoveS_00ec7ce3(void* dst, unsigned int dstSize, void* src, unsigned int srcSize);

// @fnv 0x0060c290
// src: GUESS 0x0060c290 (confidence: high)
void* __cdecl MoveFloatRangeBackward(char* apSource, char* pDest, char* pEnd)
{
    int nCount = (pDest - apSource) >> 2;
    void* pResult4 = (void*)(pEnd - nCount * 4);
    if (nCount > 0)
        C44E4A0MemMoveS_00ec7ce3(pResult4, nCount * 4, apSource, nCount * 4);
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
struct DeleteListItem_Class
{
    void* __thiscall DeleteListItem(unsigned int flags);
    void __thiscall DestroyQuestStageItem_Class();
};
// Calls DestroyQuestStageItem_Class, then frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0060f410
// src: GUESS 0x0060f410 (confidence: low)
void* __thiscall DeleteListItem_Class::DeleteListItem(unsigned int flags)
{
    DestroyQuestStageItem_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct TESReputation
{
    void __thiscall TESReputation_GetPositiveRatio();
    void __thiscall TESReputation_GetNegativeRatio();
    void __thiscall TESReputation_GetReputationPct(int);
};
// Calls TESReputation_GetPositiveRatio when a equals 1, otherwise calls TESReputation_GetNegativeRatio.
// @fnv 0x00616a60
// src: XBOX_DEBUG_PDB 0x00616a60
// pdb: TESReputation::GetReputationPct | TESReputation.obj | debug, upstream name already matches, high
// pdb params: RepType
void __thiscall TESReputation::TESReputation_GetReputationPct(int a)
{
    if (a == 1)
    {
        TESReputation_GetPositiveRatio();
        return;
        return;
    }
    TESReputation_GetNegativeRatio();
}

struct DeleteQuestInfo_Class
{
    void __thiscall DestroyQuestInfo_Class();
    DeleteQuestInfo_Class* __thiscall DeleteQuestInfo(unsigned int flags);
};
// Calls DestroyQuestInfo_Class, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x00618890
// src: GUESS 0x00618890 (confidence: medium)
// pdb: QUEST_INFO::`scalar deleting destructor' | TESTopic.obj | debug, object-file run extension, low
DeleteQuestInfo_Class* __thiscall DeleteQuestInfo_Class::DeleteQuestInfo(unsigned int flags)
{
    DestroyQuestInfo_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __fastcall DestroyLargeArray(void*);
void __cdecl operator delete(void*);
struct NiTLargeArray_TESTopicInfo_NiTMallocInterface_TESTopicInfo
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0061c090
// src: EXE 0x0061c090
// pdb: NiTLargeArray<TESTopicInfo *,NiTMallocInterface<TESTopicInfo *> >::`scalar deleting destructor' | TESTopic.obj | debug, vtable slot, medium
void* __thiscall NiTLargeArray_TESTopicInfo_NiTMallocInterface_TESTopicInfo::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyLargeArray(this);
    if (flags & 1)
        operator delete(this);
    return this;
}

void __fastcall ForwardToStateUpdate(void*);
void __cdecl operator delete(void*);
struct NiTLargeArray_TESTopicInfo_NiTMallocInterface_TESTopicInfo_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ForwardToStateUpdate on this, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x0061c0c0
// src: EXE 0x0061c0c0
// pdb: NiTLargePrimitiveArray<TESTopicInfo *>::`scalar deleting destructor' | TESTopic.obj | debug, vtable slot, medium
void* __thiscall NiTLargeArray_TESTopicInfo_NiTMallocInterface_TESTopicInfo_View::ScalarDeletingDestructor(unsigned int flags)
{
    ForwardToStateUpdate(this);
    if (flags & 1)
        operator delete(this);
    return this;
}

struct BSSimpleArray_INFO_LINK_ELEMENT_1024
{
    void __thiscall InitAndClear();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls InitAndClear, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x0061c0f0
// src: EXE 0x0061c0f0
// pdb: BSSimpleArray<INFO_LINK_ELEMENT,1024>::`scalar deleting destructor' | TESTopic.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_INFO_LINK_ELEMENT_1024::ScalarDeletingDestructor(unsigned int flags)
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

struct DestroyHavokWindListener_Class
{
    void bhkEntityListener();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls bhkEntityListener, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x0061f550
// src: EXE 0x0061f550
// pdb: bhkEntityListener::`scalar deleting destructor' | BGSAcousticSpaceListener.obj | debug, vtable slot, medium
void* __thiscall DestroyHavokWindListener_Class::ScalarDeletingDestructor(unsigned int flags)
{
    bhkEntityListener();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);

struct ScalarDeletingDestructor_Class_0061fa40
{
    void __thiscall NiTMap_TESObjectREFR_int();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_TESObjectREFR_int, frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0061fa40
// src: EXE 0x0061fa40
// pdb: NiTMap<TESObjectREFR *,int>::`scalar deleting destructor' | BGSAcousticSpaceListener.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_0061fa40::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_TESObjectREFR_int();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase {
extern "C" void* __cdecl NiMalloc(unsigned int size);
extern "C" void* __cdecl memset(void* dst, int c, size_t n);
struct NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase_Class
{
    int __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase(int a);
};
// Sets the vtable, stores the count, allocates count*4 bytes, zeroes them, and returns this.
// @fnv 0x0061fa70
// src: EXE 0x0061fa70
// pdb: BGSAcousticSpaceListener::BGSAcousticSpaceListener | BGSAcousticSpaceListener.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,int> >,TESObjectREFR *,int>::NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,int> >,TESObjectREFR *,int>
int __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase_Class::NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase(int aiCount)
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable;
    reinterpret_cast<int*>(this)[1] = aiCount;
    reinterpret_cast<int*>(this)[3] = 0;
    unsigned int iAllocationSize = (unsigned int)reinterpret_cast<int*>(this)[1] << 2;
    reinterpret_cast<int*>(this)[2] = (int)NiMalloc(iAllocationSize);
    memset((void*)reinterpret_cast<int*>(this)[2], 0, (unsigned int)reinterpret_cast<int*>(this)[1] << 2);
    return (int)this;
}
}  // namespace fnv_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_NiTMapBase

void _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0061fb70
// src: EXE 0x0061fb70
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,int> >,TESObjectREFR *,int>::`scalar deleting destructor' | BGSAcousticSpaceListener.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTPointerMapIntInt*)this)->NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_int_TESObjectREFR_int_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

class ActorCombatGroup;
struct ConstructIdleFormArrayBase_Class
{
    int* vft;
    ActorCombatGroup** p;
    unsigned short a;
    unsigned short c;
    unsigned short b;
    unsigned short d;
    ConstructIdleFormArrayBase_Class(short x, short y);
};
// Sets the vtable, stores x and y, zeroes c and b, and allocates a elements into p when a is positive, otherwise p is null.
// @fnv 0x00601000
// src: GUESS 0x00601000 (confidence: medium)
// pdb: NiTArray<TESIdleForm *,NiTMallocInterface<TESIdleForm *> >::SetAtGrow | TESIdleManager.obj | debug, object-file run extension, low
// pdb params: uiIndex, element
ConstructIdleFormArrayBase_Class::ConstructIdleFormArrayBase_Class(short x, short y)
{
    vft = (int*)&NiTArray_PAVTESIdleForm_vtable;
    a = x;
    d = y;
    c = 0;
    b = 0;
    if (a > 0)
        p = NiTMallocInterface<ActorCombatGroup*>::Allocate(a);
    else
        p = 0;
}

namespace fnv_ConstructFaceGenUndoArray {
extern int NiTArray_PAUFaceGenUndo_vtable;
struct ConstructFaceGenUndoArray_Class
{
    int* m_vft;
    ActorCombatGroup** m_p;
    unsigned short m8;
    unsigned short m_kPointA;
    unsigned short m_iThirdValue;
    unsigned short m_usTrailingValue;
    ConstructFaceGenUndoArray_Class(unsigned short a, unsigned short b);
};
// @fnv 0x0060bd20
// src: GUESS 0x0060bd20 (confidence: high)
ConstructFaceGenUndoArray_Class::ConstructFaceGenUndoArray_Class(unsigned short a, unsigned short b)
{
    m_vft = &NiTArray_PAUFaceGenUndo_vtable;
    m8 = a;
    m_usTrailingValue = b;
    m_kPointA = 0;
    m_iThirdValue = 0;
    if (m8 > 0)
        m_p = NiTMallocInterface<ActorCombatGroup*>::Allocate(m8);
    else
        m_p = 0;
}
}  // namespace fnv_ConstructFaceGenUndoArray

struct TESReputation_View
{
    void __thiscall AddReputationValue(int, float);
};
extern Setting fReputationMajorCrimeNeg;
extern Setting fReputationMinorCrimeNeg;
struct CommitCrime_Class : TESReputation_View
{
    void __thiscall TESReputation_CommitCrime(bool bMajor);
};
// Reads one of two runtime float settings depending on b and passes it to AddReputationValue with index 0.
// @fnv 0x00616c20
// src: XBOX_DEBUG_PDB 0x00616c20
// pdb: TESReputation::CommitCrime | TESReputation.obj | debug, upstream name already matches, high
// pdb params: bMajor
// pdb locals: fNegHit
void __thiscall CommitCrime_Class::TESReputation_CommitCrime(bool bMajor)
{
    float f;
    if (bMajor)
        f = *fReputationMajorCrimeNeg.Float();
    else
        f = *fReputationMinorCrimeNeg.Float();
    AddReputationValue(0, f);
}

struct ProcessTopicInfoList_Class
{
    void ProcessTopicInfoList(int a);
};
struct BSSimpleListShell
{
    ProcessTopicInfoList_Class** GetItem();
    BSSimpleListShell* GetNext();
    bool IsEmpty_008256d0();
};
struct DH
{
    BSSimpleListShell* GetTopicList_004612e0();
};
extern DH* g_dataHandler;
// If a is non-zero, walks the list from g_dataHandler and calls ProcessTopicInfoList(a) on each item until IsEmpty_008256d0 is true.
// @fnv 0x00619b60
// src: XBOX_RETAIL_PDB 0x00619b60
// pdb: TESTopic::ClearAllSaidOnceInfosForQuest | TESTopic.obj | retail, upstream name already matches, high
// pdb params: apQuest
// pdb locals: plist
void TESTopic_ClearAllSaidOnceInfosForQuest(int apQuest)
{
    if (apQuest)
    {
        BSSimpleListShell* list = g_dataHandler->GetTopicList_004612e0();
        while (list && !list->IsEmpty_008256d0())
        {
            (*list->GetItem())->ProcessTopicInfoList(apQuest);
            list = list->GetNext();
        }
    }
}

namespace fnv_ConstructTopicInfoLargeArray {
extern int NiTLargeArray_PAVTESTopicInfo_vtable;
struct ConstructTopicInfoLargeArray_Class
{
    void* vtbl;
    ActorCombatGroup** m_pData;
    unsigned int m_usSize;
    unsigned int m_usAllocSize;
    unsigned int m_uiMaxSize;
    unsigned int m_uiMax;
    ConstructTopicInfoLargeArray_Class(unsigned int size, unsigned int max);
};
// Initialises the array: sets the vtable, stores size and max, zeroes allocation fields, and allocates m_pData when size is non-zero.
// @fnv 0x0061c120
// src: GUESS 0x0061c120 (confidence: high)
// pdb: BSSimpleList<QUEST_INFO *>::`scalar deleting destructor' | TESTopic.obj | debug, object-file run extension, low
ConstructTopicInfoLargeArray_Class::ConstructTopicInfoLargeArray_Class(unsigned int size, unsigned int max)
{
    vtbl = (void*)&NiTLargeArray_PAVTESTopicInfo_vtable;
    m_usSize = size;
    m_uiMax = max;
    m_usAllocSize = 0;
    m_uiMaxSize = 0;
    if (m_usSize > 0)
        m_pData = NiTMallocInterface<ActorCombatGroup*>::Allocate(m_usSize);
    else
        m_pData = 0;
}
}  // namespace fnv_ConstructTopicInfoLargeArray

void* __cdecl C44E4A0MemMoveS_00ec7ce3(void* dst, unsigned int dstSize, void* src, unsigned int srcSize);

// Computes the element count between param_1 and param_2, copies that many 4-byte elements from param_1 to param_3, and returns the end pointer in param_3.
// @fnv 0x0060c3c0
// src: GUESS 0x0060c3c0 (confidence: low)
void* __cdecl UninitCopy60C_0060c3c0(void* pBegin, void* pEnd, void* pDest)
{
    unsigned int count = ((char*)pEnd - (char*)pBegin) >> 2;
    void* result = (char*)pDest + count * 4;
    if (count > 0)
    {
        C44E4A0MemMoveS_00ec7ce3(pDest, count << 2, pBegin, count << 2);
    }
    return result;
}

struct Setting_GlobalObject : public StartMenu
{
    bool __thiscall GetReputationRank(int value);
    char const* TESReputation_GetThresholdIcon();
};

extern Setting_GlobalObject sRepTitlePosOneNegTwoIcon;
extern Setting_GlobalObject sRepTitlePosOneNegOneIcon;
extern Setting_GlobalObject sRepTitlePosTwoNegThreeIcon;
extern Setting_GlobalObject sRepTitlePosOneNegThreeIcon;
extern Setting_GlobalObject sRepTitlePosTwoNegTwoIcon;
extern Setting_GlobalObject g_011cbbaec;
extern Setting_GlobalObject sRepTitlePosNoneNegThreeIcon;
extern Setting_GlobalObject sRepTitlePosTwoNegOneIcon;
extern Setting_GlobalObject sRepTitlePosNoneNegTwoIcon;
extern Setting_GlobalObject sRepTitlePosThreeNegOneIcon;
extern Setting_GlobalObject sRepTitlePosOneNegNoneIcon;
extern Setting_GlobalObject sRepTitlePosNoneNegNoneIcon;
extern Setting_GlobalObject sRepTitlePosNoneNegOneIcon;
extern Setting_GlobalObject sRepTitlePosThreeNegTwoIcon;
extern Setting_GlobalObject sRepTitlePosThreeNegThreeIcon;
extern Setting_GlobalObject sRepTitlePosThreeNegNoneIcon;

// @fnv 0x006167d0
// src: XBOX_DEBUG_PDB 0x006167d0
// pdb: TESReputation::GetReputationIcon | TESReputation.obj | debug, object-file gap fill, medium
// pdb locals: pRepIcons, cPosIndex, cNegIndex
char const* Setting_GlobalObject::TESReputation_GetThresholdIcon()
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

extern int ZoneEntry_vtable[];
struct ClearList_Class
{
    void ClearList();
};
// pdb: class ZoneEntry, size 0x18 (here 0x4), bases: bhkTTNode<TESObjectREFR>, 1 members
struct ZoneEntry : ClearList_Class // src: EXE 0x0104d9cc (vtable; old: ZoneEntry_Destruct)
{
    virtual ~ZoneEntry();
};
// @fnv 0x0061fc50
// src: XBOX_DEBUG_PDB 0x0061fc50
// pdb: ZoneEntry::~ZoneEntry | BGSZoneTargetListener.obj | debug, object-file gap fill, medium
ZoneEntry::~ZoneEntry()
{
    reinterpret_cast<ClearList_Class*>(this)->ClearList();
}

class FNVNode;
class FNVHeap;

FNVHeap* MemoryManager_Instance();

class FNVHeap
{
  public:
    FNVNode* GetThreadScrapHeap();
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

class BGSLoadGameBuffer_View : public FNVBaseObj
{
  public:
    virtual ~BGSLoadGameBuffer_View();
    FNVNode* m_10;
    BGSLoadGameBuffer_View();
    void BSSimpleArray_float_1024_InitialSetup(unsigned int a, unsigned int b);
};

// Initializes m_10 from MemoryManager_Instance()->GetThreadScrapHeap() and calls BSSimpleArray_float_1024_InitialSetup with 0, 0.
// @fnv 0x0060ba40
// src: XBOX_RETAIL_PDB 0x0060ba40
// pdb: BGSLoadGameBuffer::LoadDataEndian | BGSLoadGameBuffer.obj | retail, call graph, medium
// pdb params: apData, aiSize, aiElementSize
// pdb locals: icount, pbuffer, i
BGSLoadGameBuffer_View::BGSLoadGameBuffer_View()
{
    m_10 = MemoryManager_Instance()->GetThreadScrapHeap();
    BSSimpleArray_float_1024_InitialSetup(0, 0);
}

class Reset_base
{
  public:
    virtual void unk00();
    unsigned int unk04;
    unsigned int unk08;
    ~Reset_base();
};

class BSSimpleArray_TESObjectWEAP_1024 : public Reset_base
{
  public:
    virtual void unk00();
    void Clear(int flag);
    ~BSSimpleArray_TESObjectWEAP_1024();
};

// @fnv 0x0060bae0
// src: GUESS 0x0060bae0 (confidence: medium)
// pdb: BSScrapArray<BGSHeadPart *,1024>::~BSScrapArray<BGSHeadPart *,1024> | TESNPC.obj | debug, call graph (shared callers), low
BSSimpleArray_TESObjectWEAP_1024::~BSSimpleArray_TESObjectWEAP_1024()
{
    Clear(1);
}

struct CopyFloatRangeBackward_TagBase
{
};
struct CopyFloatRangeBackward_TagA : CopyFloatRangeBackward_TagBase
{
};
struct CopyFloatRangeBackward_TagB
{
};
struct CopyFloatRangeBackward_TagC
{
};
CopyFloatRangeBackward_TagB std_Move_cat_unsigned_char(int*);
CopyFloatRangeBackward_TagA return_value(int*, int*);
int CallWithFlag(int*);
void CallWithFlagByte(int, int, int, CopyFloatRangeBackward_TagA, CopyFloatRangeBackward_TagB, CopyFloatRangeBackward_TagC);

// Calls CallWithFlagByte with CallWithFlag results for param1 and param2, param3, and return_value/std_Move_cat_unsigned_char results plus a TagC.
// @fnv 0x0060bba0
// src: GUESS 0x0060bba0 (confidence: low)
// pdb: BSSimpleList<TESNPC *>::`scalar deleting destructor' | TESNPC.obj | debug, object-file run extension, low
void __cdecl CopyFloatRangeBackward(int param1, int param2, int param3)
{
    CallWithFlagByte(CallWithFlag(&param1), CallWithFlag(&param2), param3, return_value(&param1, &param3),
                     std_Move_cat_unsigned_char(&param3), CopyFloatRangeBackward_TagC());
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
// src: GUESS 0x0060be00 (confidence: high)
void UninitializedCopyElements(C60BE00Element* _First, C60BE00Element* _Last, C60BE00Element* _Dest, C60BE00Allocator* _Al)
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
extern "C" unsigned char __cdecl std_Move_cat_unsigned_char_standin(void* a, void* b);
extern "C" void __cdecl MoveFloatRangeBackward_standin(void* a, void* b, void* c, unsigned char d, unsigned char e,
                                             unsigned char f);

// Calls std_Move_cat_unsigned_char_standin with &p1 and &p3, then passes p1, p2, p3, p4, the returned byte and a zero flag byte to MoveFloatRangeBackward_standin.
// @fnv 0x0060be80
void CallWithFlagByte(void* p1, void* apArg2, void* apArg3, unsigned char p4)
{
    unsigned char ucResult;
    FNV_Flag1 RunFourthVirtual = {};
    ucResult = std_Move_cat_unsigned_char_standin(&p1, &apArg3);
    MoveFloatRangeBackward_standin(p1, apArg2, apArg3, p4, ucResult, RunFourthVirtual.m_kPointB);
}

struct S__Flag_Flag
{
    unsigned char v;
};

struct S__Flag_Ret
{
    unsigned char v;
    S__Flag_Ret(int);
};

extern "C" S__Flag_Ret __cdecl return_value(void* value);
extern "C" void __cdecl ProcessFloatRange(void* a, void* b, void* c, int d, int e);

// Calls ProcessFloatRange with a1, a2, a3 plus the byte returned by return_value(&a1) and a zero flag byte.
// @fnv 0x0060c2e0
void __cdecl CallWithFlagValues(void* a1, void* a2, void* a3)
{
    ProcessFloatRange(a1, a2, a3, return_value(&a1).v, S__Flag_Flag().v);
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
struct TESReputation_GetNegativeRatio_Class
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
float __thiscall TESReputation_GetNegativeRatio_Class::TESReputation_GetNegativeRatio()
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

extern "C" void __cdecl BSEndian_00401080(void* p, bool flag);

struct Endian_flag
{
    bool m_bValue;
};

struct Endian_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    void InitializeFields();
};

// Initializes the four fields at offsets 0, 4, 8 and 0x10 by calling BSEndian on each with a default flag value.
// @fnv 0x00616c70
// pdb: TESResponse::Copy | TESResponse.obj | retail, object-file run extension, low
// pdb note: debug build links it to RESPONSE_DATA::Endian
// pdb params: apCopy
void Endian_Class::InitializeFields()
{
    Endian_flag a = {};
    BSEndian_00401080(this, a.m_bValue);
    Endian_flag b = {};
    BSEndian_00401080((char*)this + 4, b.m_bValue);
    Endian_flag c5 = {};
    BSEndian_00401080((char*)this + 8, c5.m_bValue);
    Endian_flag d = {};
    BSEndian_00401080((char*)this + 0x10, d.m_bValue);
}

int __cdecl strcat_s_00406d50(char* destination, unsigned int capacity, const char* source);
extern const char kDebugStringDelimiter[];
extern const char kCurrentDirectoryName[];

struct OutputStringDC
{
    void AssignString_00438390(const char* text);
};

struct TESResponse_View
{
    bool TESResponse_TestAudioFullPath(OutputStringDC* aFullPath, const char* apDirPath, const char* apMPFileName, const char* apVoiceTypeName,
                      const char* apFileName, const char* apFileExt);
};

// @fnv 0x00616e20
// src: XBOX_RETAIL_PDB 0x00616e20
// pdb: TESResponse::TestAudioFullPath | TESResponse.obj | retail, upstream name already matches, high
// pdb params: aFullPath, apDirPath, apMPFileName, apVoiceTypeName, apFileName, apFileExt
// pdb locals: bfound, ptempPath, pout
bool TESResponse_View::TESResponse_TestAudioFullPath(OutputStringDC* aFullPath, const char* apDirPath, const char* apMPFileName,
                                      const char* apVoiceTypeName, const char* apFileName, const char* apFileExt)
{
    bool succeeded2;
    char buffer[260];
    char* destination = buffer;
    destination[0] = 0;
    strcat_s_00406d50(destination, 260, apDirPath);
    strcat_s_00406d50(destination, 260, kDebugStringDelimiter);
    strcat_s_00406d50(destination, 260, apMPFileName);
    strcat_s_00406d50(destination, 260, kDebugStringDelimiter);
    strcat_s_00406d50(destination, 260, apVoiceTypeName);
    strcat_s_00406d50(destination, 260, kDebugStringDelimiter);
    strcat_s_00406d50(destination, 260, apFileName);
    strcat_s_00406d50(destination, 260, kCurrentDirectoryName);
    strcat_s_00406d50(destination, 260, apFileExt);
    succeeded2 = true;
    aFullPath->AssignString_00438390(buffer);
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

class ThisBase_b5727
{
  public:
    virtual ~ThisBase_b5727();
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    ThisBase_b5727(int aiFlag);
};

class ThisMember_b5727
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    ThisMember_b5727(int aValue);
    ~ThisMember_b5727();
};

class BGSAcousticSpaceListener : public ThisBase_b5727
{
  public:
    virtual ~BGSAcousticSpaceListener();
    unsigned char m_14;
    ThisMember_b5727 m_18;

    BGSAcousticSpaceListener();
};

// Initializes the base with 0, sets m_14 to 1 and constructs m_18 with 0x25.
// @fnv 0x0061f460
// src: XBOX_DEBUG_PDB 0x0061f460
// pdb: BGSAcousticSpaceListener::BGSAcousticSpaceListener | BGSAcousticSpaceListener.obj | debug, call graph, high
BGSAcousticSpaceListener::BGSAcousticSpaceListener() : ThisBase_b5727(0), m_18(0x25)
{
    m_14 = 1;
}

class F4D0Base
{
  public:
    F4D0Base();
    virtual ~F4D0Base();
};

struct F4D0List
{
    F4D0List();

    int unk00;
    int unk04;
};

class bhkEntityListener_View : public F4D0Base
{
  public:
    bhkEntityListener_View(void* aiFlag);
    virtual ~bhkEntityListener_View();

    void* m_pkOwnerManager;
    bool m_bEnableState;
    F4D0List m_kList;
};

// @fnv 0x0061f4d0
// src: XBOX_DEBUG_PDB 0x0061f4d0
// pdb: bhkEntityListener::bhkEntityListener | BGSAcousticSpaceListener.obj | debug, call graph (shared callers), high
// pdb params: aiFlag
bhkEntityListener_View::bhkEntityListener_View(void* aiFlag)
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

class TESReputation_Setting
{
  public:
    const char* String();
};

extern TESReputation_Setting g_kGetReputationDescA0;
extern TESReputation_Setting g_kGetReputationDescA1;
extern TESReputation_Setting g_kGetReputationDescA2;
extern TESReputation_Setting g_kGetReputationDescA3;
extern TESReputation_Setting g_kGetReputationDescB0;
extern TESReputation_Setting g_kGetReputationDescB1;
extern TESReputation_Setting g_kGetReputationDescB2;
extern TESReputation_Setting g_kGetReputationDescB3;
extern TESReputation_Setting g_kGetReputationDescC0;
extern TESReputation_Setting g_kGetReputationDescC1;
extern TESReputation_Setting g_kGetReputationDescC2;
extern TESReputation_Setting g_kGetReputationDescC3;
extern TESReputation_Setting g_kGetReputationDescD0;
extern TESReputation_Setting g_kGetReputationDescD1;
extern TESReputation_Setting g_kGetReputationDescD2;
extern TESReputation_Setting g_kGetReputationDescD3;

class TESReputation_Menu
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
const char* TESReputation_Menu::TESReputation_GetReputationDesc()
{
    TESReputation_Setting* aapkSettings3[4][4] = {{&g_kGetReputationDescA0, &g_kGetReputationDescA1, &g_kGetReputationDescA2, &g_kGetReputationDescA3},
                                           {&g_kGetReputationDescB0, &g_kGetReputationDescB1, &g_kGetReputationDescB2, &g_kGetReputationDescB3},
                                           {&g_kGetReputationDescC0, &g_kGetReputationDescC1, &g_kGetReputationDescC2, &g_kGetReputationDescC3},
                                           {&g_kGetReputationDescD0, &g_kGetReputationDescD1, &g_kGetReputationDescD2, &g_kGetReputationDescD3}};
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
    void SetInfoIndex_0061f340(unsigned int);
};
struct CleanupArray
{
    unsigned int GetFormID_0084e3a0_2();
    void SetAt(unsigned int, CleanupItem* const&);
};
struct CleanupTopic
{
    ~CleanupTopic();
    CleanupArray* GetPosition_00717e50();
};
struct CleanupList
{
    CleanupTopic** GetItem_Class_006815c0();
    void RemoveHead();
};
CleanupItem* GetTopicInfoByIndex(CleanupTopic*, unsigned int);
struct CleanupBase
{
    virtual ~CleanupBase();
    unsigned int field04, field08, field0c, field10, field14;
    CleanupList* GetDiffuseColor();
    void DoIdle_Class();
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
struct DestroyTopic_Class : CleanupBase, CleanupSecondary
{
    CleanupMember8 field2c;
    CleanupMember12 field34;
    CleanupMember12 field40;
    virtual ~DestroyTopic_Class();
};
// Walks the cleanup list, deletes each topic's items and the topic itself, then calls DoIdle_Class.
// @fnv 0x006186d0
// src: GUESS 0x006186d0 (confidence: medium)
// pdb: TESTopic::~TESTopic | TESTopic.obj | debug, object-file run extension, low
// pdb locals: pList, pQuestInfo, maxSize, i, info
DestroyTopic_Class::~DestroyTopic_Class()
{
    CleanupList* list = GetDiffuseColor();
    while (list && *list->GetItem_Class_006815c0())
    {
        CleanupTopic* topic = *list->GetItem_Class_006815c0();
        unsigned int count = topic->GetPosition_00717e50()->GetFormID_0084e3a0_2();
        for (unsigned int i = 0; i < count; ++i)
        {
            CleanupItem* item = GetTopicInfoByIndex(topic, i);
            if (item)
            {
                CleanupItem* pNullItem = 0;
                topic->GetPosition_00717e50()->SetAt(i, pNullItem);
                item->SetInfoIndex_0061f340(0xffff);
                delete item;
            }
        }
        delete topic;
        topic = 0;
        list->RemoveHead();
    }
    DoIdle_Class();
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
// src: XBOX_DEBUG_PDB 0x00616fa0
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
struct SetCopyMapEntry_Class
{
    char _0[0x18];
    void SetCopyMapEntry(unsigned int a);
};
// @fnv 0x0061f870
// pdb: BGSAcousticSpaceListener::QueueRemoval | BGSAcousticSpaceListener.obj | debug, object-file run extension, low
// pdb params: apRef
void SetCopyMapEntry_Class::SetCopyMapEntry(unsigned int uiKey)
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
struct NiTMap_TESObjectREFR_int : public AHPtrMapBase
{
    virtual ~NiTMap_TESObjectREFR_int();
    void RemoveAll();
};
// Destructor that calls RemoveAll to clear the hash table entries.
// @fnv 0x0061fae0
// src: XBOX_DEBUG_PDB 0x0061fae0
// pdb: NiTMap<TESObjectREFR *,int>::~NiTMap<TESObjectREFR *,int> | BGSAcousticSpaceListener.obj | debug, call graph (shared callers), high
NiTMap_TESObjectREFR_int::~NiTMap_TESObjectREFR_int()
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

// Computes a hash of pcKey by folding lowercased characters through NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar and returns the result modulo m_uiBuckets.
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

struct NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT : NiTStringMap_IDLE_ANIM_ROOT
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT();
};
// @fnv 0x00600d40
// src: EXE 0x00600d40
// pdb: BSTCaseInsensitiveStringMap<IDLE_ANIM_ROOT *>::`scalar deleting destructor' | TESIdleManager.obj | retail, vtable slot, high
NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT::~NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT()
{}

struct NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_node
{
    NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_node* next;
    void* value;
};

void __cdecl NiFree_00aa10f0(void* value);

struct NiTMap_char_const_IDLE_ANIM_ROOT
{
    virtual ~NiTMap_char_const_IDLE_ANIM_ROOT();
    unsigned int bucketCount;
    NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_node** buckets;
    unsigned int reserved;
    unsigned char ownsValues;
};

struct NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT : NiTMap_char_const_IDLE_ANIM_ROOT
{
    virtual ~NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT();
};

// If ownsValues is set, walks every bucket's node list and calls NiFree on each node's value.
// @fnv 0x00600d90
// src: XBOX_DEBUG_PDB 0x00600d90
// pdb: NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *>::~NiTStringTemplateMap<NiTMap<char const *,IDLE_ANIM_ROOT *>,IDLE_ANIM_ROOT *> | TESIdleManager.obj | debug, call graph (shared callers), high
// pdb locals: i, pkItem, pkSave
NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT::~NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT()
{
    if (ownsValues)
    {
        for (unsigned int i = 0; i < bucketCount; ++i)
        {
            NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_node* node = buckets[i];
            while (node != 0)
            {
                NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_node* current = node;
                node = node->next;
                NiFree_00aa10f0(current->value);
            }
        }
    }
}

struct NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_base
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_base();
};

struct NiTMap_char_const_IDLE_ANIM_ROOT_View : public NiTMapBase_DFALL_NiTMapItem_char_const_IDLE_ANIM_ROOT_char_const_IDLE_ANIM_ROOT_base
{
    void RemoveAll_00438af0();
    virtual ~NiTMap_char_const_IDLE_ANIM_ROOT_View();
};

// Destructor that calls RemoveAll_00438af0.
// @fnv 0x00600e50
// src: XBOX_DEBUG_PDB 0x00600e50
// pdb: NiTMap<char const *,IDLE_ANIM_ROOT *>::~NiTMap<char const *,IDLE_ANIM_ROOT *> | TESIdleManager.obj | debug, call graph, medium
NiTMap_char_const_IDLE_ANIM_ROOT_View::~NiTMap_char_const_IDLE_ANIM_ROOT_View()
{
    RemoveAll_00438af0();
}

// Destructor with an empty body; the base array is destroyed implicitly.
// @fnv 0x006197f0
// src: EXE 0x006197f0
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

struct DestroyQuestInfo_Class
{
    int m_iId;
    Path618 m_kPath;
    Queue618 m_kQueue;
    ~DestroyQuestInfo_Class();
};

// Destructor with an empty body; members m_kPath and m_kQueue are destroyed implicitly.
// @fnv 0x006188c0
// src: GUESS 0x006188c0 (confidence: medium)
// pdb: QUEST_INFO::~QUEST_INFO | TESTopic.obj | debug, object-file run extension, low
DestroyQuestInfo_Class::~DestroyQuestInfo_Class()
{}



// Casts the form to TESRaceForm and returns its race via GetFormRace, or null if the cast fails.
// @fnv 0x00617270
// src: XBOX_RETAIL_PDB 0x00617270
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
