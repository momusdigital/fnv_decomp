
// src/staging/blk_00480000_od.cpp: functions whose original source file is not known yet

#include <windows.h>
#include "../../include/BSSimpleArray.h"
#include "../../include/NiPoint3.h"
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/NiTListItem.h"
#include "../../include/NiTPointerListBase.h"
#include "../../include/AnimIdle.h"
#include "../../include/AutoMemContext.h"
#include "../../include/NP.h"
#include "../../include/TESForm.h"
#include "../../include/GO.h"
#include "../../include/Actor.h"
#include "../../include/BaseProcess.h"
#include "../../include/FileEntryList.h"
#include "../../include/FileEntryListCollection.h"
#include "../../include/NiControllerManager.h"
#include "../../include/NiPlane.h"
#include "../../include/PlayerCharacter.h"
#include "../../include/TESActorBase.h"
#include "../../include/TESBipedModelForm.h"
#include "../../include/TESFile.h"
#include "../../include/TESIdleForm.h"
#include "../../include/TESModel.h"
#include "../../include/TESModelList.h"
#include "../../include/TESObject.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESSound.h"
#include "../../include/hkpTypedBroadPhaseHandle.h"

#include "../../include/TESSaveLoadGame.h"

extern TESSaveLoadGame* g_TESSaveLoadGame;

struct TESForm_View63 // src: XBOX_DEBUG_PDB 0x82593d68 (old: FUN_00484d20_Class)
{
    void __thiscall ForwardToSaveLoadGame(int apNumericID, int aiSize);
};

// Calls FUN_00857a10 on g_TESSaveLoadGame, passing both arguments through.
// @fnv 0x00484d20
// pdb: TESForm::SaveNumericID | TESForm.obj | debug, call graph, high
// pdb params: apNumericID, aiSize
void __thiscall TESForm_View63::ForwardToSaveLoadGame(int apNumericID, int aiSize)
{
    g_TESSaveLoadGame->TESSaveLoadGame_SaveNumericID(apNumericID, aiSize);
}

extern int DAT_00ffffff;

struct TESForm_View77 // src: XBOX_DEBUG_PDB 0x82595bb8 (confidence: medium) (old: FUN_00485bc0_class)
{
    int __thiscall TESForm_GetFormIDWithoutIndex();
};

// @fnv 0x00485bc0
// src: XBOX_PDB 0x00485bc0
int __thiscall TESForm_View77::TESForm_GetFormIDWithoutIndex()
{
    return ((int*)this)[3] & (int)&DAT_00ffffff;
}

namespace fnv_string { int __cdecl CompareIgnoreCase(const char*, const char*); }

struct FUN_00486b50_Class
{
    int __thiscall IsStringEqualIgnoreCase(const char* a, const char* b);
};

// Compares two strings case-insensitively and returns whether they are equal.
// @fnv 0x00486b50
int __thiscall FUN_00486b50_Class::IsStringEqualIgnoreCase(const char* pcStringA, const char* pcStringB)
{
    return fnv_string::CompareIgnoreCase(pcStringA, pcStringB) == 0;
}

extern int $SG4908;
struct BSTCaseInsensitiveStringMap_View2 // src: XBOX_DEBUG_PDB 0x825988c0 (old: FUN_00486c60_t)
{
    int* vtbl;
    void ForwardCall_00486c80();
    ~BSTCaseInsensitiveStringMap_View2();
};
// @fnv 0x00486c60
// src: XBOX_DEBUG_PDB 0x825988c0
// pdb: BSTCaseInsensitiveStringMap<TESForm *>::~BSTCaseInsensitiveStringMap<TESForm *> | TESForm.obj | debug, object-file run extension, low
BSTCaseInsensitiveStringMap_View2::~BSTCaseInsensitiveStringMap_View2()
{
    vtbl = (int*)&$SG4908;
    ForwardCall_00486c80();
}

struct NiTStringTemplateMap_View3 // src: XBOX_RETAIL_PDB 0x822cd3e0 (old: FUN_00486c80_class)
{
    void NiTStringTemplateMap_Destructor_2();
    void ForwardCall_00486c80();
};

// @fnv 0x00486c80
// src: GUESS 0x00486c80 (confidence: low)
// pdb: NiTStringMap<TESForm *>::~NiTStringMap<TESForm *> | TESForm.obj | debug, object-file run extension, low
void NiTStringTemplateMap_View3::ForwardCall_00486c80()
{
    NiTStringTemplateMap_Destructor_2();
}

struct NiTMap_View19 // src: XBOX_DEBUG_PDB 0x825989e0 (old: FUN_00486e80_Class)
{
    void NiTMap_Destructor_4();
    void* DestroyIfFlagged(unsigned int flags);
};

// Calls NiTMap_Destructor_4, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x00486e80
// pdb: NiTMap<char const *,TESForm *>::`scalar deleting destructor' | TESForm.obj | retail, vtable slot, high
void* NiTMap_View19::DestroyIfFlagged(unsigned int flags)
{
    NiTMap_Destructor_4();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern "C" void* __cdecl g_NiTStringMap_vftable; // src: EXE 0x0101cb38 (old: DAT_0101cb38)

struct NiTStringTemplateMap_View10 // src: XBOX_DEBUG_PDB 0x82598dc8 (old: FUN_00486f40)
{
    void __thiscall Call(void* a, bool b);
};

struct FUN_00486ee0
{
    void* a;
    void* __thiscall Init(void* a, bool b);
};

// Calls Call with the given arguments, then stores the address of g_NiTStringMap_vftable in this object and returns this.
// @fnv 0x00486ee0
void* __thiscall FUN_00486ee0::Init(void* apArg, bool abFlag)
{
    ((NiTStringTemplateMap_View10*)this)->Call(apArg, abFlag);
    *(void**)this = &g_NiTStringMap_vftable;
    return this;
}

extern "C" void __cdecl NiTMapBase_Constructor(int);
extern int NiTMap_vftable_4; // src: EXE 0x0101caf8 (old: DAT_0101caf8)

struct NiTMapBase_View16 // src: XBOX_DEBUG_PDB 0x82598e68 (old: FUN_00486f70_class)
{
    void __thiscall NiTMapBase_Constructor(int);
    void* m_p;
    void* __thiscall InitializeWithGlobal(int a);
};

// Calls NiTMapBase_Constructor with a, stores the address of NiTMap_vftable_4 in m_p, and returns this.
// @fnv 0x00486f70
// pdb: NiTMap<char const *,TESForm *>::NiTMap<char const *,TESForm *> | TESForm.obj | debug, object-file run extension, low
// pdb params: uiHashSize
void* __thiscall NiTMapBase_View16::InitializeWithGlobal(int a)
{
    NiTMapBase_Constructor(a);
    m_p = &NiTMap_vftable_4;
    return this;
}

void __cdecl Deallocate(void*);

struct ContainerObject_View3 // src: XBOX_DEBUG_PDB 0x8258e360 (old: FUN_00487620)
{
    void* m0;
    void* m1;
    void* m2;
    ~ContainerObject_View3();
};

// Destructor that passes m2 to Deallocate.
// @fnv 0x00487620
// src: XBOX_DEBUG_PDB 0x8258e360
// pdb: LEVELED_OBJECT::~LEVELED_OBJECT | TESLeveledList.obj | debug, object-file run extension, low
ContainerObject_View3::~ContainerObject_View3()
{
    void* p = m2;
    Deallocate(p);
}

// @fnv 0x004893c0
// src: XBOX_DEBUG_PDB 0x8259c770 (was COMMUNITY)
void TESModel::TESModel_SetFlags(unsigned char acFlags)
{
    cFlags = acFlags;
}

struct BFC_s
{
    BFC_s();
};
struct FUN_008c6060_shell
{
    void FUN_008c6060();
};
extern int TESRaceForm_vftable; // src: EXE 0x0101d398 (old: DAT_0101d398)
struct TESRaceForm_View : BFC_s // src: XBOX_DEBUG_PDB 0x825a0fb8 (old: FUN_0048b800)
{
    TESRaceForm_View();
};
// Sets the object's vtable pointer to TESRaceForm_vftable and then calls FUN_008c6060 on this object.
// @fnv 0x0048b800
// src: XBOX_DEBUG_PDB 0x825a0fb8
// pdb: TESRaceForm::TESRaceForm | TESRaceForm.obj | debug, call graph, high
TESRaceForm_View::TESRaceForm_View()
{
    *(int*)this = (int)&TESRaceForm_vftable;
    ((FUN_008c6060_shell*)this)->FUN_008c6060();
}

namespace fnv_0048e7a0 {
extern int TESValueForm_vftable; // src: EXE 0x0101d81c (old: DAT_0101d81c)
struct FUN_008c6060_shell
{
    void FUN_008c6060();
};
struct BFC_s
{
    BFC_s();
};
struct TESValueForm_View : BFC_s // src: XBOX_RETAIL_PDB 0x822d5a90 (old: FUN_0048e7a0)
{
    void FUN_008c6060();
    TESValueForm_View();
};
// Sets the object's first field to point at TESValueForm_vftable, then calls FUN_008c6060.
// @fnv 0x0048e7a0
// src: XBOX_RETAIL_PDB 0x822d5a90
// pdb: TESValueForm::TESValueForm | TESValueForm.obj | debug, call graph, medium
TESValueForm_View::TESValueForm_View()
{
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&TESValueForm_vftable);
    FUN_008c6060();
}
}  // namespace fnv_0048e7a0

struct FUN_0048ee50_Class
{
    float GetFieldB8Float();
};

// @fnv 0x0048ee50
float FUN_0048ee50_Class::GetFieldB8Float()
{
    return *(float*)((char*)this + 0xb8);
}

struct TESObjectWEAP_View15 // src: XBOX_DEBUG_PDB 0x825acdd8 (old: FUN_004938c0_class)
{
    unsigned char TESObjectWEAP_GetIsLoopingReload();
};

// @fnv 0x004938c0
// src: XBOX_DEBUG_PDB 0x825acdd8
unsigned char TESObjectWEAP_View15::TESObjectWEAP_GetIsLoopingReload()
{
    return ((unsigned char*)this)[0x384];
}

struct FUN_0049c4e0_Class
{
    void* m0;
    short m4;
    void* m8;
    void __thiscall SetFields(void* a, short b, void* c);
};

// Stores the short value b and the pointer c into the object's m4 and m8 fields.
// @fnv 0x0049c4e0
// pdb: NiTPointerMap<unsigned short,AnimSequenceBase *>::DeleteItem | Animation.obj | debug, object-file run extension, low
// pdb params: pkItem
void __thiscall FUN_0049c4e0_Class::SetFields(void* pObject, short sValue, void* pValue)
{
    ((FUN_0049c4e0_Class*)pObject)->m4 = sValue;
    ((FUN_0049c4e0_Class*)pObject)->m8 = pValue;
}

struct Flt
{
    operator unsigned int();
};
struct NiGeometry_View8 // src: XBOX_DEBUG_PDB 0x825bdab8 (old: FUN_0049ec60)
{
    unsigned int GetNext();
};
// Returns the next value from the TESObject obtained by converting the float at offset 0xb8 to an unsigned int.
// @fnv 0x0049ec60
// pdb: NiGeometry::GetVertices | BGSAutoWater.obj | debug, call graph, high
unsigned int NiGeometry_View8::GetNext()
{
    return (unsigned int)((TESObject*)((Flt*)((char*)this + 0xb8))->operator unsigned int())->GetNext();
}

extern int DAT_010159d4;

struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    int* p;
    void Clear(bool);
    void BSSimpleArray_Destructor_3();
};

// @fnv 0x0049f1f0
// src: XBOX_DEBUG_PDB 0x825be7f8
// pdb: BSSimpleArray<NiPoint3,1024>::~BSSimpleArray<NiPoint3,1024> | BGSAutoWater.obj | debug, call graph, medium
void BSSimpleArray_View::BSSimpleArray_Destructor_3()
{
    p = &DAT_010159d4;
    Clear(true);
}

extern void* BSSimpleArray_vftable_4; // src: EXE 0x0101e128 (old: DAT_0101e128)
struct BSSimpleArray_View60 // src: XBOX_DEBUG_PDB 0x825bf1c0 (old: FUN_0049f640_class)
{
    void* vtable;
    void UpdateState_0049fbf0(int, int);
    BSSimpleArray_View60* BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_ctor();
};
// Sets the vtable to BSSimpleArray_vftable_4, calls FUN_0049fbf0(0, 0), and returns this.
// @fnv 0x0049f640
// src: XBOX_DEBUG_PDB 0x0049f640
// pdb: BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024>::BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024> | BGSAutoWater.obj | debug, call graph, high
BSSimpleArray_View60* BSSimpleArray_View60::BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_ctor()
{
    vtable = &BSSimpleArray_vftable_4;
    UpdateState_0049fbf0(0, 0);
    return this;
}

namespace fnv_0049f670 {
extern "C" void __cdecl FUN_0049faf0(int);
extern int BSSimpleArray_vftable_4; // src: EXE 0x0101e128 (old: DAT_0101e128)

struct BSSimpleArray_View61 // src: XBOX_DEBUG_PDB 0x825bf208 (old: FUN_0049f670_Class)
{
    int* p;
    void BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_dtor();
};

// @fnv 0x0049f670
// src: XBOX_DEBUG_PDB 0x0049f670
// pdb: BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024>::~BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024> | BGSAutoWater.obj | debug, call graph, high
void BSSimpleArray_View61::BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_dtor()
{
    p = &BSSimpleArray_vftable_4;
    ((void(__thiscall*)(void*, int))FUN_0049faf0)(this, 1);
}
}  // namespace fnv_0049f670

// @fnv 0x0049f830
// src: COMMUNITY 0x0049f830
bool BSSimpleArray_NiPoint3_1024_CompareFunc(NiPlane* self, const NiPlane& other)
{
    return self->HasEqualComponents(other);
}

struct NodePoolView
{
    void* AddHead();
};

struct ScriptPool
{
    int pad0;
    int pad1;
    NodePoolView pool;
    void* NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem();
};

// @fnv 0x0049fa80
// src: XBOX_PDB 0x0049fa80
void* ScriptPool::NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem()
{
    return pool.AddHead();
}

struct FUN_0049fe00_class
{
    void FUN_004a44a0();
    void ForwardCall_0049fe00();
};

// @fnv 0x0049fe00
// src: GUESS 0x0049fe00 (confidence: low)
void FUN_0049fe00_class::ForwardCall_0049fe00()
{
    FUN_004a44a0();
}

extern "C" void* __cdecl NiFreeAlias(void*);

struct NiTMapBase_View104 // src: XBOX_DEBUG_PDB 0x82598a20 (old: FUN_00486dc0_Class)
{
    const char* m_p;
    void* m_auiShapeKeys;
    void* m_data;
    void NiTMapBase_Destructor_6();
};

// Sets m_p to "PnH", clears the pointer map contents, and frees m_data.
// @fnv 0x00486dc0
// src: XBOX_DEBUG_PDB 0x82598a20
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,TESForm *> >,char const *,TESForm *>::~NiTMapBase<DFALL<NiTMapItem<char const *,TESForm *> >,char const *,TESForm *> | TESForm.obj | debug, object-file run extension, low
void NiTMapBase_View104::NiTMapBase_Destructor_6()
{
    m_p = "PnH";
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    NiFreeAlias(m_data);
}

namespace fnv_0048b500 {
extern "C" void __cdecl Deallocate(void*);

struct FUN_0048b500_Class
{
    void __thiscall ResetAndDeallocate(int param_2);
};

// Clears the int at offset 8 of the given object, then passes that object to Deallocate.
// @fnv 0x0048b500
void __thiscall FUN_0048b500_Class::ResetAndDeallocate(int pObject)
{
    *(int*)(pObject + 8) = 0;
    int local = pObject;
    Deallocate((void*)local);
}
}  // namespace fnv_0048b500

namespace fnv_0049c570 {
extern int NiTMapBase_vftable_6; // src: EXE 0x0101def0 (old: DAT_0101def0)
void __cdecl NiFreeAlias(void*);
struct FUN_0049c570 : NiTPointerMap<int, int>
{
    void Reset();
};
// @fnv 0x0049c570
// pdb: BSSimpleList<IDLE_REPLAY_DELAY *>::`scalar deleting destructor' | Animation.obj | debug, object-file run extension, low
void __thiscall FUN_0049c570::Reset()
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_vftable_6;
    NiTPointerMap::RemoveAll();
    NiFreeAlias(reinterpret_cast<void*>(reinterpret_cast<unsigned int*>(this)[2]));
}
}  // namespace fnv_0049c570

struct NiTMapBase_View80 // src: XBOX_DEBUG_PDB 0x82597b30 (old: S_486a60)
{
    void NiTMapBase_Destructor_5();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl Deallocate(void*);
// @fnv 0x00486c00
// src: XBOX_RETAIL_PDB 0x822cd490
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,TESForm *>::`scalar deleting destructor' | TESForm.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View80::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_Destructor_5();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTMapBase_View105 : NiTMapBase_View104 // src: XBOX_RETAIL_PDB 0x822cd500 (old: FUN_00486e50_Class)
{
    void* NiTMapBase_ScalarDeletingDestructor_6(unsigned int flags);
};
// Calls the base cleanup, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00486e50
// src: XBOX_RETAIL_PDB 0x822cd500
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,TESForm *> >,char const *,TESForm *>::`scalar deleting destructor' | TESForm.obj | retail, vtable slot, high
void* NiTMapBase_View105::NiTMapBase_ScalarDeletingDestructor_6(unsigned int flags)
{
    NiTMapBase_Destructor_6();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTStringMap_View6 // src: XBOX_DEBUG_PDB 0x82598d80 (old: FUN_00486f10_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00486c80 on this and, when flags has bit 0 set, deallocates this; returns this.
// @fnv 0x00486f10
// src: XBOX_DEBUG_PDB 0x82598d80
// pdb: NiTStringMap<TESForm *>::`scalar deleting destructor' | TESForm.obj | debug, vtable slot, medium
void* __thiscall NiTStringMap_View6::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSTCaseInsensitiveStringMap_View2*)this)->ForwardCall_00486c80();
    if (flags & 1)
        Deallocate(this);
    return this;
}

// The shared FileEntryList destructor emits the scalar deleting destructor at 0x0048a0a0.

struct Animation_View21 // src: XBOX_DEBUG_PDB 0x825a8058 (old: FUN_0048fb20_Class)
{
    unsigned char flags;
    void __thiscall UpdateFlags(unsigned char a, unsigned char b, unsigned char c);
};
// Clears the bits of flags selected by b, then sets the bits of a shifted left by c.
// @fnv 0x0048fb20
// pdb: NiPointer<AnimIdle>::`default constructor closure' | Animation.obj | debug, object-file gap fill, medium
void __thiscall Animation_View21::UpdateFlags(unsigned char a, unsigned char b, unsigned char c)
{
    flags = (flags & ~b) | (a << c);
}

struct NiTMapBase_View17 // src: XBOX_RETAIL_PDB 0x822d9ea0 (old: FUN_0049c570_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall FUN_0049c570();
};
// Calls FUN_0049c570, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x0049c5a0
// src: XBOX_RETAIL_PDB 0x822d9ea0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned short,AnimSequenceBase *>::`scalar deleting destructor' | Animation.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View17::ScalarDeletingDestructor(unsigned int flags)
{
    FUN_0049c570();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BSPolygon2D_View2 // src: XBOX_DEBUG_PDB 0x825bd320 (old: FUN_0049e3e0_Class)
{
    void __thiscall BSPolygon2D_Destructor();
    void* __thiscall BSPolygon2D_ScalarDtor(unsigned int flags);
};

// @fnv 0x0049e3e0
// src: XBOX_DEBUG_PDB 0x0049e3e0
// pdb: BSPolygon2D::`scalar deleting destructor' | BGSAutoWater.obj | debug, call graph, high
void* __thiscall BSPolygon2D_View2::BSPolygon2D_ScalarDtor(unsigned int flags)
{
    BSPolygon2D_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BSSimpleArray_View61 // src: XBOX_DEBUG_PDB 0x825bf208 (old: FUN_0049f670_Class)
{
    void __thiscall BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x0049f880
// src: XBOX_RETAIL_PDB 0x822e0ca0
// pdb: BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024>::`scalar deleting destructor' | BGSAutoWater.obj | retail, vtable slot, high
void* BSSimpleArray_View61::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BGSDecalManager_View // src: XBOX_RETAIL_PDB 0x822e52e8 (old: FUN_0049fe20_class)
{
    void __thiscall BGSDecalManager_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x0049ffc0
// src: XBOX_DEBUG_PDB 0x825c0f00
// pdb: BGSDecalManager::`scalar deleting destructor' | BGSDecalManager.obj | debug, object-file gap fill, medium
void* BGSDecalManager_View::ScalarDeletingDestructor(unsigned int flags)
{
    BGSDecalManager_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned short*, EndianSizeTag<2>);
bool __cdecl TESForm_QEndianSwapOnSave();
void __cdecl AppendChunk(void*, void*, unsigned int);
// @fnv 0x00485950
// src: XBOX_RETAIL_PDB 0x822cd300 (was XBOX_PDB)
// pdb: TESForm::AddChunk | TESForm.obj | retail, call graph (shared callers), high
// pdb params: aeChunkID
void __cdecl TESForm_AddChunk_5(void* aeChunkID, unsigned short aiData)
{
    if (TESForm_QEndianSwapOnSave())
        BSEndian((unsigned short*)&aiData, EndianSizeTag<2>());
    AppendChunk(aeChunkID, &aiData, 2);
}

void __cdecl _Deallocate(void*);
struct NiTStringTemplateMap_View27 // src: XBOX_RETAIL_PDB 0x822cd5f0 (old: S_486eb0)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTStringTemplateMap_Destructor_2 on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00486eb0
// src: XBOX_RETAIL_PDB 0x822cd5f0
// pdb: NiTStringTemplateMap<NiTMap<char const *,TESForm *>,TESForm *>::`scalar deleting destructor' | TESForm.obj | retail, vtable slot, high
void* __thiscall NiTStringTemplateMap_View27::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTStringTemplateMap_View3*)this)->NiTStringTemplateMap_Destructor_2();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int g_NiTStringTemplateMap_vftable; // src: EXE 0x0101cad8 (old: DAT_0101cad8)
struct NiTStringTemplateMap_View26 : NiTMapBase_View16 // src: XBOX_DEBUG_PDB 0x82598dc8 (old: S486f40)
{
    void* __thiscall NiTStringTemplateMap_Constructor_2(int a, bool b);
};
// Calls the base constructor, installs g_NiTStringTemplateMap_vftable as the vtable pointer, stores b at offset 0x10, and returns this.
// @fnv 0x00486f40
// src: XBOX_DEBUG_PDB 0x82598dc8
// pdb: NiTStringTemplateMap<NiTMap<char const *,TESForm *>,TESForm *>::NiTStringTemplateMap<NiTMap<char const *,TESForm *>,TESForm *> | TESForm.obj | debug, object-file run extension, low
// pdb params: uiHashSize, bCopy
void* __thiscall NiTStringTemplateMap_View26::NiTStringTemplateMap_Constructor_2(int aiArg, bool abFlag)
{
    InitializeWithGlobal(aiArg);
    *(void**)this = (void*)&g_NiTStringTemplateMap_vftable;
    *(bool*)((char*)this + 0x10) = abFlag;
    return this;
}

struct IdleAnimationManager
{
    bool __thiscall InterfaceManager_GetMagicPageNumber();
};
void __cdecl TESForm_AddChunk_3(unsigned int, unsigned char);
struct TESModel_View12 // src: XBOX_DEBUG_PDB 0x8259c528 (old: FUN_00489240_Class)
{
    void __thiscall TESModel_SaveFlags(unsigned aeFlagsID);
};
// Calls FUN_00843150 on this; if it returns a nonzero signed char, passes a and that value to FUN_004858f0.
// @fnv 0x00489240
// src: XBOX_PDB 0x00489240
// pdb: TESModel::SaveFlags | TESModel.obj | debug, upstream name already matches, high
// pdb params: aeFlagsID
// pdb locals: cflags
void __thiscall TESModel_View12::TESModel_SaveFlags(unsigned aeFlagsID)
{
    signed char b = reinterpret_cast<IdleAnimationManager*>(this)->InterfaceManager_GetMagicPageNumber();
    if (b)
        TESForm_AddChunk_3(aeFlagsID, b);
}

// Returns true if the chunk ID is one of the four MOD-related chunk tags, otherwise false.
// @fnv 0x00489280
// src: XBOX_PDB 0x00489280
bool TESModel_IsModelChunk(int chunk)
{
    switch (chunk)
    {
    case 0x4c444f4d:
    case 0x44444f4d:
    case 0x44534f4d:
    case 0x54444f4d:
        return true;
    default:
        return false;
    }
}

extern int g_BSMapBase_vftable; // src: EXE 0x0101d274 (old: DAT_0101d274)
void __cdecl Deallocate(void*);
struct BSMapBase_View12 // src: XBOX_DEBUG_PDB 0x825a0548 (old: FUN_0048b4c0_Class)
{
    int* m_vtbl;
    int m_auiShapeKeys;
    void* m_data;
    ~BSMapBase_View12();
};
// Sets the vtable pointer and, if m_data is non-null, frees it via Deallocate.
// @fnv 0x0048b4c0
// src: XBOX_DEBUG_PDB 0x825a0548
// pdb: BSMapBase<int,TEX_SWAP *>::~BSMapBase<int,TEX_SWAP *> | TESModelTextureSwap.obj | debug, call graph (shared callers), medium
BSMapBase_View12::~BSMapBase_View12()
{
    m_vtbl = &g_BSMapBase_vftable;
    if (m_data)
    {
        void* tmp = m_data;
        Deallocate(tmp);
    }
}

struct TESProduceForm_View2 // src: XBOX_DEBUG_PDB 0x825a0a38 (old: FUN_0048b590_shell)
{
    void __thiscall ClearFields();
};
extern int TESProduceForm_vftable; // src: EXE 0x0101d2a4 (old: DAT_0101d2a4)
struct TESProduceForm_View : BFC_s // src: XBOX_RETAIL_PDB 0x822d26a8 (old: FUN_0048b560)
{
    TESProduceForm_View();
};
// Sets the object's vtable pointer to TESProduceForm_vftable and then calls ClearFields on this.
// @fnv 0x0048b560
// src: XBOX_RETAIL_PDB 0x822d26a8
// pdb: TESProduceForm::TESProduceForm | TESProduceForm.obj | retail, call graph, high
TESProduceForm_View::TESProduceForm_View() : BFC_s()
{
    *(int*)this = (int)&TESProduceForm_vftable;
    ((TESProduceForm_View2*)this)->ClearFields();
}

extern "C" void __cdecl TESForm_AddChunk_4(int a, int b);
struct TESRaceForm_View2 // src: XBOX_DEBUG_PDB 0x825a1020 (old: FUN_0048b830_Class)
{
    void* m_p;
    void* m_auiShapeKeys;
    void __thiscall TESRaceForm_Save();
};
// @fnv 0x0048b830
// src: XBOX_DEBUG_PDB 0x0048b830
// pdb: TESRaceForm::Save | TESRaceForm.obj | debug, call graph, high
// pdb locals: itempint
void __thiscall TESRaceForm_View2::TESRaceForm_Save()
{
    if (m_auiShapeKeys)
    {
        unsigned int result = ((TESSound*)m_auiShapeKeys)->Deallocate();
        TESForm_AddChunk_4(0x4d414e52, result);
    }
}

void __cdecl TESForm_AddChunkArray(unsigned int, void*, unsigned int);
// @fnv 0x0048cea0
// pdb: TESFullName::Save | TESFullName.obj | debug, upstream name already matches, high
void __thiscall TESFullName::Save()
{
    if (static_cast<const TESFullName*>(this)->GetModelLength())
        TESForm_AddChunkArray(0x4d414e46, GetFullName(), static_cast<const TESFullName*>(this)->GetModelLength() + 1);
}

struct FUN_00508100_shell
{
    float GetEndKeyTime_00508100();
};
struct FUN_00759450_shell
{
    float NiPSysSpawnModifier_GetLifeSpan();
};
// Returns 0 if the sequence is null, otherwise the difference between the two values returned by the sequence's FUN_00508100 and FUN_00759450 calls.
// @fnv 0x00491090
// src: COMMUNITY 0x00491090
// pdb: Animation::GetDuration | Animation.obj | debug, call graph, medium
// pdb params: apSeq
// pdb locals: fstop, fstart
float __cdecl Animation_GetDuration_0(NiControllerSequence* apSequence)
{
    if (!apSequence)
        return 0.0f;
    float f = ((FUN_00759450_shell*)apSequence)->NiPSysSpawnModifier_GetLifeSpan();
    float g = ((FUN_00508100_shell*)apSequence)->GetEndKeyTime_00508100();
    return g - f;
}

struct NiQuatTransform_View // src: XBOX_DEBUG_PDB 0x825b15c8 (old: S00496440)
{
    int m0;
    int m1;
    int m2;
    void __thiscall NiQuatTransform_SetTranslate(const NiQuatTransform_View&);
    void __thiscall SetTranslateValid(bool);
};
// Copies p into this object and then calls SetTranslateValid with true.
// @fnv 0x004963b0
// src: COMMUNITY 0x004963b0
// pdb: NiQuatTransform::SetTranslate | Animation.obj | debug, upstream name already matches, high
// pdb params: kTranslate
// pdb locals: bisgood
void __thiscall NiQuatTransform_View::NiQuatTransform_SetTranslate(const NiQuatTransform_View& kTranslate)
{
    *this = kTranslate;
    SetTranslateValid(true);
}

struct NiQuatTransform_View3 // src: XBOX_DEBUG_PDB 0x825b1a20 (old: FUN_00496470_shell)
{
    void __thiscall SetRotateValid(bool);
};
struct FourInts
{
    int a;
    int b;
    int c;
    int d;
};
struct S_004963e0
{
    char pad[12];
    FourInts m;
    void __thiscall SetFromFourInts(FourInts* p);
};
// Copies the four ints pointed to by p into m, then calls SetRotateValid with true.
// @fnv 0x004963e0
void __thiscall S_004963e0::SetFromFourInts(FourInts* apValues)
{
    m = *apValues;
    ((NiQuatTransform_View3*)this)->SetRotateValid(true);
}

struct AnimIdle_View10 // src: XBOX_DEBUG_PDB 0x825b39e8 (old: FUN_00497bc0_Class)
{
    void AnimIdle_SaveGame(BGSSaveFormBuffer* buffer, int a);
};
// Saves three 4-byte fields at offsets 8, 0xc and 0x14 of this object into the given BGSSaveFormBuffer.
// @fnv 0x00497bc0
// src: XBOX_DEBUG_PDB 0x825b39e8
// pdb: AnimIdle::SaveGame | Animation.obj | debug, object-file gap fill, medium
// pdb params: apSaveGameBuffer, apAnimation
void AnimIdle_View10::AnimIdle_SaveGame(BGSSaveFormBuffer* buffer, int aiUnused)
{
    buffer->SaveData(this + 8, 4, 0);
    buffer->SaveData(this + 0xc, 4, 0);
    buffer->SaveData(this + 0x14, 4, 0);
}

// The 0x00559c90 DeleteItem call clears the +8 element and uses the pool allocator at list +8.
// @fnv 0x0049c6d0
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,NiAVObject *>::RemoveAll | BGSDecalManager.obj | debug, object-file run extension, low
// pdb locals: pkCurr, pkDel
template <>
unsigned int NiTPointerListBase<NiTPointerAllocator<unsigned int>, unsigned int>::RemoveHead()
{
    NiTListItem<unsigned int>* item = m_pkHead;
    m_pkHead = m_pkHead->m_pkNext;
    if (m_pkHead)
        m_pkHead->m_pkPrev = 0;
    else
        m_pkTail = 0;
    unsigned int result = item->m_element;
    DeleteItem(item);
    m_kItemCount.m_uiCount--;
    return result;
}

struct TESObjectLAND_View21 // src: XBOX_DEBUG_PDB 0x825bc658 (confidence: medium) (old: FUN_0049db00_Class)
{
    void* m0;
    void* m4;
    void* m8;
    void* mc;
    void* m10;
    void* m14;
    void* m18;
    void* m1c;
    void* m20;
    void* m24;
    void* m28;
    float TESObjectLAND_GetBaseHeight();
};
// @fnv 0x0049db00
// src: COMMUNITY 0x0049db00
float TESObjectLAND_View21::TESObjectLAND_GetBaseHeight()
{
    return m28 ? ((float*)m28)[0x28] : 0.0f;
}

struct FUN_0049db30_Class
{
    void* m0;
    void* m4;
    void* m8;
    void* mc;
    void* m10;
    void* m14;
    void* m18;
    void* m1c;
    void* m20;
    void* m24;
    void* m28;
    void* __thiscall GetSecondPointer();
};
// Returns the second pointer stored in the object at m28, or null if m28 is null.
// @fnv 0x0049db30
void* FUN_0049db30_Class::GetSecondPointer()
{
    return m28 ? ((void**)m28)[1] : 0;
}

struct FUN_0049f190_Class
{
    int __thiscall FindIndexIf(const NiPlane&, int, bool(__cdecl*)(NiPlane*, const NiPlane&));
    bool __thiscall ContainsPlane(const NiPlane&);
};
// Returns whether the plane is found by searching with FindIndexIf using FUN_0049f830, i.e. the result is not -1.
// @fnv 0x0049f190
// pdb: BSSimpleArray<NiPoint3,1024>::IsInArray | BGSAutoWater.obj | debug, call graph, medium
// pdb params: aValue
bool __thiscall FUN_0049f190_Class::ContainsPlane(const NiPlane& aPlane)
{
    return FindIndexIf(aPlane, 0, BSSimpleArray_NiPoint3_1024_CompareFunc) != -1;
}

struct BSSimpleArray_View502 // src: XBOX_RETAIL_PDB 0x822e0c38 (old: S_0049f850)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_0049f1f0 on this and, if flags has bit 1 set, deletes this; returns this.
// @fnv 0x0049f850
// src: XBOX_RETAIL_PDB 0x822e0c38
// pdb: BSSimpleArray<NiPoint3,1024>::`scalar deleting destructor' | BGSAutoWater.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_View502::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSSimpleArray_View*)this)->BSSimpleArray_Destructor_3();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct PlaneElem
{
    int a;
    int b;
    int c;
    int d;
    PlaneElem& BSSimpleArray_Copy(const PlaneElem& other);
};

// Copies the vector words while preserving the array record's first word.
// @fnv 0x0049f8b0
// src: COMMUNITY 0x0049f8b0
PlaneElem& PlaneElem::BSSimpleArray_Copy(const PlaneElem& other)
{
    b = other.b;
    c = other.c;
    d = other.d;
    return *this;
}

// The storage-free helper at 0x006a8500 dispatches through _Deallocate (slot 2).
// Keep its declaration here until the shared array exposes this helper.
template <class T, unsigned int Growth>
void __fastcall FreeSimpleArrayStorage(BSSimpleArray<T, Growth>* array);

// @fnv 0x0049faf0
// pdb: BSSimpleArray<BSSimpleArray<NavMeshPOV *,1024>,1024>::_DestructItems | NavMeshPOVSearch.obj | retail, call graph (shared callers), low
// pdb params: apFirstAddr, aiCount
// pdb locals: i
template <>
void BSSimpleArray<BSSimpleArray<NiPoint3, 1024>, 1024>::Clear(bool freeStorage)
{
    if (pBuffer)
    {
        ReleaseElements(pBuffer, iSize);
        if (freeStorage)
        {
            FreeSimpleArrayStorage(this);
            pBuffer = 0;
            SimpleArrayStorage = 0;
        }
        iSize = 0;
    }
}

// Calls each point array's virtual destructor without freeing the element itself.
// @fnv 0x0049fc80
template <>
void BSSimpleArray<BSSimpleArray<NiPoint3, 1024>, 1024>::ReleaseElements(
    BSSimpleArray<NiPoint3, 1024>* apElem, unsigned int b)
{
    unsigned int i;
    for (i = 0; i < b; i++)
        apElem[i].~BSSimpleArray();
}

struct bsrandom_singleton
{
    static BGSDecalManager_View* DAT_011c57f8;
};
// Calls ScalarDeletingDestructor(1) on the singleton at DAT_011c57f8 if it exists, then clears DAT_011c57f8.
// @fnv 0x0049ff80
// src: COMMUNITY 0x0049ff80
// pdb: BGSDecalManager::DeleteInstance | BGSDecalManager.obj | debug, object-file gap fill, medium
void DecalManager_Destroy_()
{
    BGSDecalManager_View* _b;
    BGSDecalManager_View* _c;
    void* _a;
    _b = bsrandom_singleton::DAT_011c57f8;
    _c = _b;
    if (_c)
        _a = _c->ScalarDeletingDestructor(1);
    else
        _a = 0;
    bsrandom_singleton::DAT_011c57f8 = 0;
}

// @fnv 0x00481090
// src: XBOX_RETAIL_PDB 0x00481090
// pdb: TESBipedModelForm::GetBipedTESModel | TESBipedModelForm.obj | retail, object-file run extension, high
// pdb params: apObj, apRef
// pdb locals: powner, pbipedModel, esex
TESModelTextureSwap* TESBipedModelForm_GetBipedTESModel(TESForm* apObj, TESObjectREFR* apRef)
{
    TESBipedModelForm* model2 = dynamic_cast<TESBipedModelForm*>(apObj);
    if (!model2)
        return 0;
    if (!apRef)
        return &model2->bipedModel[0];
    TESForm* owner = apRef->GetOwner();
    int aSex = 0;
    if (owner && owner->FNV_GetFormType() == 0x2a)
        aSex = reinterpret_cast<TESActorBase*>(owner)->GetSex();
    return model2->GetBipedModel((SEX)aSex);
}

extern int g_BSMapBase_vftable; // src: EXE 0x0101d274 (old: DAT_0101d274)
void* __cdecl operator new(unsigned int);
void* _fnv_zlib_memset(void* p, int c, unsigned int n);
struct BSMapBase_View11 // src: XBOX_DEBUG_PDB 0x8259fef0 (old: FUN_0048b3e0_t)
{
    int* vtbl;
    int count;
    void* data;
    int pad;
    BSMapBase_View11(int n);
};
// Sets the vtable, stores n in count, and if n is nonzero allocates count*4 bytes into data and zero-fills them.
// @fnv 0x0048b3e0
// src: XBOX_DEBUG_PDB 0x8259fef0
// pdb: BSMapBase<int,TEX_SWAP *>::GetAt | TESModelTextureSwap.obj | debug, object-file run extension, low
// pdb params: key, val
// pdb locals: pkItem, uiIndex
BSMapBase_View11::BSMapBase_View11(int aiCount)
{
    int size;
    void* p3;
    vtbl = &g_BSMapBase_vftable;
    count = aiCount;
    pad = 0;
    if (aiCount)
    {
        size = count << 2;
        p3 = operator new(size);
        data = p3;
        _fnv_zlib_memset(data, 0, count << 2);
    }
}

// pdb: class Animation, size 0x13c (here 0x1), 33 members
struct Animation
{
    void AssignControllerManager(GO&);
    void SpecialIdleFree(bool, bool);
    void __thiscall FreeAllIdles();
};
// @fnv 0x0048ff50
// src: COMMUNITY 0x0048ff50
// pdb: AnimSequenceMultiple::~AnimSequenceMultiple | Animation.obj | retail, object-file run extension, low
// pdb note: debug build links it to Animation::ShutdownAllAnimIdles
// pdb locals: seqFilename, listIt, pseq
void __thiscall Animation::FreeAllIdles()
{
    ((char*)this)[0xcd] = 1;
    SpecialIdleFree(true, true);
    for (unsigned int i = 0; i < 2; i++)
    {
        if (reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x12c + i * 4)->operator unsigned int())
        {
            AssignControllerManager(*reinterpret_cast<GO*>(reinterpret_cast<char*>(this) + 0x12c + i * 4));
            *reinterpret_cast<GO*>(reinterpret_cast<char*>(this) + 0x12c + i * 4) = 0;
        }
    }
}

namespace fnv_0049a920 {
struct KFModel
{
    void* GetControllerSequence();
};
struct Animation_View47 // src: XBOX_RETAIL_PDB 0x822d8120 (old: FUN_00496280_shell)
{
    void Animation_ZeroGlobalTransform();
};
struct Animation
{
    void AssignControllerManager(Flt*);
};
struct Animation_View78 // src: XBOX_RETAIL_PDB 0x822d8aa0 (old: H00499240)
{
    void Animation_ReloadTargets(bool);
};
struct Animation_View77 // src: XBOX_RETAIL_PDB 0x822dc338 (old: H00499080)
{
    void Animation_ClearBlendInterps();
};
void __cdecl Animation_ClearControllersInterpolators(void*);
struct Animation_View13 // src: XBOX_RETAIL_PDB 0x822d7f80 (old: FUN_0049a920_s)
{
    void Animation_ClearGroup(unsigned int, float);
    void __thiscall Animation_RevertTES(unsigned int a);
};
// @fnv 0x0049a920
// src: COMMUNITY 0x0049a920
// pdb: Animation::Revert | Animation.obj | debug, object-file run extension, low
// pdb params: apRef
void __thiscall Animation_View13::Animation_RevertTES(unsigned int a)
{
    Animation_ClearGroup(0x14, 0.0f);
    ((Animation_View47*)this)->Animation_ZeroGlobalTransform();
    if (*(Flt*)((char*)this + 0x124))
        ((Animation*)this)->AssignControllerManager((Flt*)((char*)this + 0x124));
    *(GO*)((char*)this + 0x124) = 0;
    if (*(Flt*)((char*)this + 0x128))
        ((Animation*)this)->AssignControllerManager((Flt*)((char*)this + 0x128));
    *(GO*)((char*)this + 0x128) = 0;
    *(int*)((char*)this + 0xfc) = 0;
    Animation_ClearGroup(7, 0.0f);
    if (*(Flt*)((char*)this + 0xd8))
        ((NiControllerManager*)(unsigned int)*(Flt*)((char*)this + 0xd8))->DeactivateAllSequences(0.0f);
    Animation_ClearControllersInterpolators(((KFModel*)this)->GetControllerSequence());
    ((Animation_View77*)this)->Animation_ClearBlendInterps();
    ((Animation_View78*)this)->Animation_ReloadTargets(true);
}
}  // namespace fnv_0049a920

struct BSSimpleArray_View240 // src: XBOX_DEBUG_PDB 0x825bfaa0 (confidence: medium) (old: FUN_0049f8f0_class)
{
    virtual void v0();
    virtual int Write(unsigned int);
    void ConstructEntries(int, unsigned int);
};
struct BSSimpleArray_View241 : BSSimpleArray_View240 // src: XBOX_DEBUG_PDB 0x825bfe00 (confidence: medium) (old: FUN_0049f990_class)
{
    int m4;
    int m8;
    int mc;
    void __thiscall BSSimpleArray_NiPoint3_1024_InitialSetup(unsigned int requested, unsigned int saved);
};
// @fnv 0x0049f990
// src: XBOX_PDB 0x0049f990
// pdb: BSSimpleArray<NiPoint3,1024>::_InitialSetup | BGSAutoWater.obj | debug, call graph (shared callers), medium
// pdb params: aiReserveSize, aiInitialSize
void __thiscall BSSimpleArray_View241::BSSimpleArray_NiPoint3_1024_InitialSetup(unsigned int requested, unsigned int saved)
{
    m4 = 0;
    m8 = 0;
    mc = 0;
    if (saved > requested)
        requested = saved;
    if (requested > 0)
    {
        m4 = Write(requested);
        mc = requested;
    }
    if (saved > 0)
    {
        ConstructEntries(m4, saved);
        m8 = saved;
    }
}

extern "C" void* __cdecl NiMalloc(unsigned int);
extern "C" void* __cdecl memset(void*, int, size_t);
extern int $SG6245;
struct NiTMapBase_View106 // src: XBOX_DEBUG_PDB 0x82598e68 (old: FUN_00486fa0_Class)
{
    int* vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    NiTMapBase_View106(int count);
};
// Sets the vtable, stores count, allocates count*4 bytes with NiMalloc and zero-fills them.
// @fnv 0x00486fa0
// src: XBOX_DEBUG_PDB 0x82598e68
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,TESForm *> >,char const *,TESForm *>::NiTMapBase<DFALL<NiTMapItem<char const *,TESForm *> >,char const *,TESForm *> | TESForm.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
NiTMapBase_View106::NiTMapBase_View106(int count)
{
    vtbl = &$SG6245;
    m_uiItemCount = count;
    m_auiShapeKeys = 0;
    unsigned int size = m_uiItemCount << 2;
    m_data = NiMalloc(size);
    memset(m_data, 0, m_uiItemCount << 2);
}

// Compares the first float of two pointers, returning 1 if the first is greater, -1 if the second is greater, otherwise 0.
// @fnv 0x0049c7b0
// src: GUESS 0x0049c7b0 (confidence: high)
// pdb: NiPointer<BSTempEffectGeometryDecal>::~NiPointer<BSTempEffectGeometryDecal> | BGSDecalManager.obj | debug, object-file run extension, low
int __cdecl Runtime_CompareFirstFloats(const float* a, const float* b)
{
    const float* pValueA = a;
    const float* pValueB = b;
    if (*pValueA > *pValueB)
        return 1;
    else if (*pValueB > *pValueA)
        return -1;
    else
        return 0;
}

struct ActorAvoidanceEntry
{
    int a;
    int b;
    int c;
};
struct FUN_0072ba80_shell
{
    void FUN_0072ba80(ActorAvoidanceEntry* a, unsigned int b);
};
struct FUN_0049f510
{
    int m0;
    ActorAvoidanceEntry* m1;
    unsigned int m2;
    void RemoveLastEntry();
};
// If m2 is nonzero, calls FUN_0072ba80 on the last element of the m1 array and decrements m2.
// @fnv 0x0049f510
// src: GUESS 0x0049f510 (confidence: medium)
// pdb: BSSimpleArray<NavMeshEdgeHandle,1024>::Find<NavMeshEdgeHandle> | NavMeshObstacleCutter.obj | retail, call graph, low
// pdb note: debug build links it to BSSimpleArray<NiPoint3,1024>::RemoveLast
// pdb params: aValue, aiStartIndex, apFunc
// pdb locals: i
void FUN_0049f510::RemoveLastEntry()
{
    if (!m2)
        return;
    ((FUN_0072ba80_shell*)this)->FUN_0072ba80(m1 + m2 - 1, 1);
    --m2;
}

struct FUN_0049fa20_Node
{
    FUN_0049fa20_Node* m_pNext;
    FUN_0049fa20_Node* m_pListObject;
};
struct FUN_0049fa20_List
{
    FUN_0049fa20_Node* m_pHead;
    FUN_0049fa20_Node* m_pTail;
    unsigned int m_uiCount;
    void NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(FUN_0049fa20_Node* p);
};
// Inserts a node at the head of the list, linking it to the previous head and updating the tail and count.
// @fnv 0x0049fa20
// src: XBOX_PDB 0x0049fa20
void FUN_0049fa20_List::NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(FUN_0049fa20_Node* pNode)
{
    pNode->m_pListObject = 0;
    pNode->m_pNext = m_pHead;
    if (m_pHead)
        m_pHead->m_pListObject = pNode;
    else
        m_pTail = pNode;
    m_pHead = pNode;
    ++m_uiCount;
}

struct Arr16
{
    unsigned int BSSimpleArray_TeleportLink_1024_AddUninitialized();
};
struct FUN_0049faa0_Class
{
    int m0;
    char* m4;
    char* ConstructElements(char*, int);
    unsigned int AppendPlane(const PlaneElem&);
};
// @fnv 0x0049faa0
// pdb: BSSimpleArray<PathingNode,1024>::_MoveItems | NavMeshPOVSearch.obj | retail, object-file run extension, low
// pdb params: apDestAddr, apSrcAddr, aiCount
// pdb locals: i
unsigned int FUN_0049faa0_Class::AppendPlane(const PlaneElem& aPlane)
{
    unsigned int i = ((Arr16*)this)->BSSimpleArray_TeleportLink_1024_AddUninitialized();
    ConstructElements(m4 + (i << 4), 1);
    ((PlaneElem*)(m4 + (i << 4)))->BSSimpleArray_Copy(aPlane);
    return i;
}

struct FUN_0049fbf0_vt
{
    virtual ~FUN_0049fbf0_vt();
    virtual void* v0(unsigned int);
};
struct FUN_0049fbf0_class : FUN_0049fbf0_vt
{
    int m4;
    int m8;
    int mc;
    void ConstructElements(void*, unsigned int);
    void UpdateState_0049fbf0(unsigned int a, unsigned int b);
};
// @fnv 0x0049fbf0
// src: GUESS 0x0049fbf0 (confidence: low)
void FUN_0049fbf0_class::UpdateState_0049fbf0(unsigned int a, unsigned int b)
{
    m4 = 0;
    m8 = 0;
    mc = 0;
    if (b > a)
        a = b;
    if (a > 0)
    {
        m4 = (int)v0(a);
        mc = a;
    }
    if (b > 0)
    {
        ConstructElements((void*)m4, b);
        m8 = b;
    }
}

void* __cdecl __memcpy(void* destination, const void* source, unsigned int size);
bool __cdecl TESForm_QEndianSwapOnSave_2();
void __cdecl TESForm___AddChunkData(void* destination, void* source, unsigned int size);
void __cdecl BSEndian(unsigned char* data, EndianSizeTag<8> type);

// @fnv 0x00485820
// src: COMMUNITY 0x00485820
// pdb: TESForm::AddChunkArray16 | TESForm.obj | retail, upstream name already matches, high
// pdb params: aeChunkID, apData, aiCount
// pdb locals: idatasize, pdata, i
void __cdecl TESForm_AddChunkArray16(void* aeChunkID, void* apData, unsigned int aiCount)
{
    unsigned int size = aiCount << 1;

    if (TESForm_QEndianSwapOnSave_2())
    {
        unsigned short* data = new unsigned short[aiCount];
        __memcpy(data, apData, size);

        for (unsigned int i = 0; i < aiCount; ++i)
        {
            BSEndian(reinterpret_cast<unsigned char*>(data) + i * 2, EndianSizeTag<8>());
        }

        TESForm___AddChunkData(aeChunkID, data, size);
        delete[] data;
    }
    else
    {
        TESForm___AddChunkData(aeChunkID, apData, size);
    }
}

// @fnv 0x004858f0
// src: COMMUNITY 0x004858f0
// pdb: TESForm::AddChunk | TESForm.obj | retail, object-file run extension, high
// pdb params: aeChunkID
void __cdecl TESForm_AddChunk_3(unsigned int aeChunkID, unsigned char aiData)
{
    AppendChunk((void*)aeChunkID, &aiData, 1);
}

int __cdecl strcpy_s(char*, unsigned int, char*);
void* __cdecl _NiMalloc(unsigned int);
unsigned int __cdecl _strlen(const char*);

struct FUN_00486ae0_Class
{
    void __thiscall SetString(int* a, char* b, int c);
};

// Stores b into a[1] (copying it when the flag at this+0x10 is set) and stores c into a[2].
// @fnv 0x00486ae0
void FUN_00486ae0_Class::SetString(int* a, char* pcString, int iValue)
{
    unsigned int size;
    if (*(unsigned char*)((char*)this + 0x10) != 0)
    {
        size = _strlen(pcString) + 1;
        a[1] = (int)_NiMalloc(size);
        strcpy_s((char*)a[1], size, pcString);
    }
    else
    {
        a[1] = (int)pcString;
    }
    a[2] = iValue;
}

// pdb: class Date, size 0x4, 2 members
struct Date
{
    virtual ~Date();
};
struct TESValueForm_View2 : Date // src: EXE 0x0101d81c (old: FUN_0048e7d0)
{
    ~TESValueForm_View2();
};
// @fnv 0x0048e7d0
// pdb: TESValueForm::~TESValueForm | TESValueForm.obj | debug, call graph, medium
TESValueForm_View2::~TESValueForm_View2()
{}

struct FUN_0049c4c0_Class
{
    int pad;
    unsigned int m4;
    unsigned int __thiscall Modulo(unsigned short a);
};

// @fnv 0x0049c4c0
// pdb: NiTPointerMap<unsigned short,AnimSequenceBase *>::NewItem | Animation.obj | debug, object-file run extension, low
unsigned int FUN_0049c4c0_Class::Modulo(unsigned short ausValue)
{
    return ausValue % m4;
}

struct FUN_006c8a30_Class
{
    void FUN_006a8500();
};

struct BSSimpleArray_View123 // src: XBOX_RETAIL_PDB 0x826fef10 (old: FUN_006dc6e0_Class)
{
    void BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(char*, char*, unsigned int);
};

struct FUN_006f3170_Class
{
    bool BSSimpleArray_HasSufficientCapacity();
};

struct FUN_00869600_Class
{
    unsigned int BSSimpleArray_GetOptimalCapacity();
};

// Retained until BSSimpleArray exposes the three-argument removal overload.
struct FUN_0049f3c0_Class
{
    virtual void FUN_0049f3c0_virtual1();
    virtual ActorAvoidanceEntry* FUN_0049f3c0_virtual2(unsigned int);

    ActorAvoidanceEntry* m4;
    unsigned int m8;
    unsigned int mc;

    void BSSimpleArray_NiPoint3_1024_RemoveRange(unsigned int, unsigned int, bool);
};

// Removes arg2 elements starting at index arg1 from the array, optionally reallocating via virtual2 when arg3 is set and FUN_006f3170 succeeds, then shrinks m8.
// @fnv 0x0049f3c0
// src: COMMUNITY 0x0049f3c0
// pdb: BSSimpleArray<NavMeshSearchLink,1024>::RemoveRange | Pathfind.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BSSimpleArray<NiPoint3,1024>::RemoveRange
// pdb params: aiIndex, aiHowMany, abShrink
// pdb locals: inewSize, pnewBuffer
void FUN_0049f3c0_Class::BSSimpleArray_NiPoint3_1024_RemoveRange(unsigned int uiStart, unsigned int arg2, bool abReallocate)
{
    if (arg2 >= this->m8)
    {
        reinterpret_cast<BSSimpleArray<ActorAvoidanceEntry, 1024>*>(this)->Clear(abReallocate);
    }
    else
    {
        if (abReallocate && reinterpret_cast<FUN_006f3170_Class*>(this)->BSSimpleArray_HasSufficientCapacity())
        {
            unsigned int value = reinterpret_cast<FUN_00869600_Class*>(this)->BSSimpleArray_GetOptimalCapacity();

            ActorAvoidanceEntry* p = this->FUN_0049f3c0_virtual2(value);

            reinterpret_cast<BSSimpleArray_View123*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(reinterpret_cast<char*>(p),
                                                                      reinterpret_cast<char*>(this->m4), uiStart);

            reinterpret_cast<FUN_0072ba80_shell*>(this)->FUN_0072ba80(this->m4 + uiStart, arg2);

            reinterpret_cast<BSSimpleArray_View123*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(
                reinterpret_cast<char*>(p) + uiStart * 12, reinterpret_cast<char*>(this->m4 + uiStart + arg2),
                this->m8 - arg2);

            reinterpret_cast<FUN_006c8a30_Class*>(this)->FUN_006a8500();

            this->m4 = p;
            this->mc = value;
        }
        else
        {
            reinterpret_cast<FUN_0072ba80_shell*>(this)->FUN_0072ba80(this->m4 + uiStart, arg2);

            reinterpret_cast<BSSimpleArray_View123*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(
                reinterpret_cast<char*>(this->m4 + uiStart), reinterpret_cast<char*>(this->m4 + uiStart + arg2),
                this->m8 - uiStart - arg2);
        }

        this->m8 -= arg2;
    }
}

struct ModelData
{
    virtual void Function0();
    virtual void Function1();
    virtual void Function2();
    virtual void Function3();
    virtual void Function4();
    virtual unsigned int GetValue();
};
struct FormEntry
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
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    ModelData model;
    unsigned int _TESBipedModelForm_GetWorldModel(unsigned int);
};
struct ExtraData
{
    unsigned int TESForm_GetFormType();
    unsigned int TESActorBase_GetSex();
};
struct Reference
{
    ExtraData* TESObjectREFR_GetOwner();
};
extern "C" unsigned char DAT_01183028;
extern "C" unsigned char DAT_01183978;
extern "C" FormEntry* __cdecl func_0x00ec43fb(void*, unsigned int, void*, void*, unsigned int);
// Looks up a FormEntry from source, then returns its model value or a value computed from reference's extra data via FUN_00481190.
// @fnv 0x00480e60
// src: COMMUNITY 0x00480e60
// pdb: TESBipedModelForm::GetWorldModel | TESBipedModelForm.obj | debug, call graph, medium
// pdb params: apObj, apRef
// pdb locals: powner, pbipedModel, esex
unsigned int __cdecl TESBipedModelForm_GetWorldModel(void* source, Reference* reference)
{
    FormEntry* form4 = func_0x00ec43fb(source, 0, &DAT_01183028, &DAT_01183978, 0);
    if (form4 == 0)
        return 0;
    if (reference == 0)
        return form4->model.GetValue();
    ExtraData* extra = reference->TESObjectREFR_GetOwner();
    unsigned int value = 0;
    if (extra != 0 && extra->TESForm_GetFormType() == 42)
    {
        value = extra->TESActorBase_GetSex();
    }
    return form4->_TESBipedModelForm_GetWorldModel(value);
}

class NiTMapBase_View103 // src: XBOX_DEBUG_PDB 0x82598a20 (old: FUN_00486d60_base)
{
  public:
    virtual void unk00();
    ~NiTMapBase_View103();
    int unk04;
};

class NiTMap_View18 : public NiTMapBase_View103 // src: XBOX_DEBUG_PDB 0x825989e0 (old: FUN_00486d60)
{
  public:
    virtual ~NiTMap_View18();
    void unk08();
};

// Destructor that calls unk08() on this object.
// @fnv 0x00486d60
// src: XBOX_DEBUG_PDB 0x825989e0
// pdb: NiTMap<char const *,TESForm *>::~NiTMap<char const *,TESForm *> | TESForm.obj | debug, object-file run extension, low
NiTMap_View18::~NiTMap_View18()
{
    this->unk08();
}

struct GameMember
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    ~GameMember();
};
struct TESLeveledList_View // src: EXE 0x0101cd04 (old: FUN_004876d0)
{
    virtual ~TESLeveledList_View();
    GameMember firstMember;
    GameMember secondMember;
    void ClearDataComponent();
};
// @fnv 0x004876d0
// src: XBOX_RETAIL_PDB 0x822cfd88
// pdb: TESLeveledList::~TESLeveledList | TESLeveledList.obj | retail, call graph, high
TESLeveledList_View::~TESLeveledList_View()
{
    ClearDataComponent();
}

struct TESTextureList_View // src: XBOX_DEBUG_PDB 0x8259cb30 (old: FUN_004899f0_cls)
{
    unsigned char m_uiItemCount;
    unsigned int* m_pData;

    void Reset();
    void TESTextureList_Copy(const TESTextureList_View* apTextureList);
};

void* __cdecl CopyMemory_Thunk(void* dst, const void* src, unsigned int size);

// @fnv 0x004899f0
// src: COMMUNITY 0x004899f0
// pdb: TESTextureList::Copy | TESModel.obj | retail, upstream name already matches, high
// pdb params: apTextureList
void TESTextureList_View::TESTextureList_Copy(const TESTextureList_View* apTextureList)
{
    Reset();
    m_uiItemCount = apTextureList->m_uiItemCount;
    m_pData = new unsigned int[m_uiItemCount];
    CopyMemory_Thunk(m_pData, apTextureList->m_pData, m_uiItemCount * 4);
}

struct TESTextureList // src: XBOX_RETAIL_PDB 0x822d0178 (old: Elem_48a2c0)
{
    int unk00;
    int unk04;
    TESTextureList();
    void CopyFrom(TESTextureList* apTextureList);
};

struct TESTextureListArray // src: XBOX_RETAIL_PDB 0x822d0ca8 (old: List_48a2c0)
{
    unsigned int count;
    TESTextureList** items;
    void Clear();
    void TESTextureListArray_Copy(TESTextureListArray* apTextureListArray);
};

// Clears this list, then deep-copies other's count and items, allocating a new array and copying each element.
// @fnv 0x0048a2c0
// src: COMMUNITY 0x0048a2c0
// pdb: TESTextureListArray::Copy | TESModelList.obj | retail, upstream name already matches, high
// pdb params: apTextureListArray
// pdb locals: i
void TESTextureListArray::TESTextureListArray_Copy(TESTextureListArray* apTextureListArray)
{
    Clear();
    if (apTextureListArray->count)
    {
        count = apTextureListArray->count;
        items = new TESTextureList*[count];
        for (unsigned int i = 0; i < count; i++)
        {
            items[i] = new TESTextureList;
            items[i]->CopyFrom(apTextureListArray->items[i]);
        }
    }
}

class TESForm;

template <class T> class FormNode0048
{
  public:
    T item;
    FormNode0048<T>* next;
    T& GetItem();
    FormNode0048<T>* FUN_00726070();
};

// The original query returns a trivial mask, without FormChangeMask's destructor.
struct SaveChangeFlags
{
    unsigned int flags;
    operator bool() const;
};

class FormListPair
{
  public:
    void* vtable;
    FormNode0048<TESForm*> listA;
    FormNode0048<TESForm*> listB;

    void TESSpellList_SaveGameBGS(BGSSaveFormBuffer* buffer);
};

// If the buffer's change flags include 0x10, writes each non-null form of listA and listB to the buffer and records the counts at their saved positions.
// @fnv 0x0048e040
// src: COMMUNITY 0x0048e040
// pdb: TESSpellList::SaveGame | TESSpellList.obj | debug, object-file run extension, low
// pdb params: apSaveGameBuffer
// pdb locals: plist, isaveGameBufferPos, isaveGameCount, pspell
void FormListPair::TESSpellList_SaveGameBGS(BGSSaveFormBuffer* buffer)
{
    if ((buffer->*reinterpret_cast<SaveChangeFlags (BGSSaveFormBuffer::*)(unsigned int)>(
            static_cast<FormChangeMask (BGSSaveFormBuffer::*)(unsigned int)>(&BGSSaveFormBuffer::GetChangeFlags)))(0x10))
    {
        {
            int i = 0;
            unsigned int off = buffer->StartVariableSizedValue();
            FormNode0048<TESForm*>* pCurrent = &listA;
            while (pCurrent)
            {
                TESForm* item = pCurrent->GetItem();
                if (item)
                {
                    buffer->BGSSaveGameBuffer_SaveFormID_2(item, 0);
                    i++;
                }
                pCurrent = pCurrent->FUN_00726070();
            }
            buffer->BGSSaveGameBuffer_SaveVariableSizedValue(i, off);
        }
        {
            int cnt = 0;
            unsigned int iPos = buffer->StartVariableSizedValue();
            FormNode0048<TESForm*>* list = &listB;
            while (list)
            {
                TESForm* obj = list->GetItem();
                if (obj)
                {
                    buffer->BGSSaveGameBuffer_SaveFormID_2(obj, 0);
                    cnt++;
                }
                list = list->FUN_00726070();
            }
            buffer->BGSSaveGameBuffer_SaveVariableSizedValue(cnt, iPos);
        }
    }
}

class NiControllerSequence_View2 // src: XBOX_RETAIL_PDB 0x82b93790 (old: Base_b4768)
{
  public:
    virtual ~NiControllerSequence_View2();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    NiControllerSequence_View2();
};

class NiPointer_View68 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: Member_b4768)
{
  public:
    unsigned int unk00;
    NiPointer_View68(unsigned int aValue);
};

class BSAnimGroupSequence_View : public NiControllerSequence_View2 // src: EXE 0x0101de3c (old: FUN_0049baa0)
{
  public:
    virtual ~BSAnimGroupSequence_View();
    NiPointer_View68 m_74;

    BSAnimGroupSequence_View();
};

// Constructs the object: initializes the base and sets member m_74 to 0.
// @fnv 0x0049baa0
// src: XBOX_DEBUG_PDB 0x825b88d8
// pdb: BSAnimGroupSequence::BSAnimGroupSequence | Animation.obj | debug, object-file run extension, low
BSAnimGroupSequence_View::BSAnimGroupSequence_View() : NiControllerSequence_View2(), m_74(0)
{}

struct FUN_0049c410_item
{
    FUN_0049c410_item* m_pNext;
    unsigned short m_usKey;
    unsigned int m_uiCurrentValue;
};

struct NiSCMExtraData_View // src: XBOX_DEBUG_PDB 0x82f853d8 (old: FUN_0049c410_cls)
{
    virtual void vSlot0();
    virtual unsigned int vSlot1(unsigned short key);
    unsigned int m_uiCount;
    FUN_0049c410_item** m_ppItems;
    void GetNextEntry(FUN_0049c410_item** pp, unsigned short* outKey, unsigned int* outValue);
};

// Reads the key and value of the item at *pp, advances *pp to the next item or the next non-null bucket entry, or sets it to null when exhausted.
// @fnv 0x0049c410
// pdb: NiSCMExtraData::GetNextEntry | NiD3DShaderConstantMap.obj | debug, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: uiConstantIndex, uiPass, eType, bGlobal
// pdb locals: uiIndex
void NiSCMExtraData_View::GetNextEntry(FUN_0049c410_item** apItem, unsigned short* ausKey, unsigned int* auiValue)
{
    FUN_0049c410_item* item = *apItem;
    *ausKey = item->m_usKey;
    *auiValue = item->m_uiCurrentValue;
    if (item->m_pNext != 0)
    {
        *apItem = item->m_pNext;
        return;
    }
    unsigned int n = vSlot1(item->m_usKey);
    n++;
    for (; n < m_uiCount; n++)
    {
        item = m_ppItems[n];
        if (item != 0)
        {
            *apItem = item;
            return;
        }
    }
    *apItem = 0;
}

// @fnv 0x0049c5d0
// pdb: NiTPointerListBase<DFALL<NiTListItem<QueuedRemoval *> >,QueuedRemoval *>::RemovePos | TESWaterListener.obj | debug, call graph, medium
// pdb params: kPos
// pdb locals: pkNode, pkPrev, element, pkNext
template <>
unsigned int NiTPointerListBase<NiTPointerAllocator<unsigned int>, unsigned int>::RemovePos(void*& pos)
{
    NiTListItem<unsigned int>* node = (NiTListItem<unsigned int>*)pos;
    if (node == m_pkHead)
    {
        pos = node->m_pkNext;
        return RemoveHead();
    }
    if (node == m_pkTail)
    {
        pos = 0;
        return RemoveTail();
    }
    NiTListItem<unsigned int>* prev3 = node->m_pkPrev;
    NiTListItem<unsigned int>* next = node->m_pkNext;
    pos = next;
    if (prev3 != 0)
    {
        prev3->m_pkNext = next;
    }
    if (next != 0)
    {
        next->m_pkPrev = prev3;
    }
    unsigned int data = node->m_element;
    DeleteItem(node);
    m_kItemCount.m_uiCount = m_kItemCount.m_uiCount - 1;
    return data;
}

// @fnv 0x0049c740
// pdb: NiPointer<BSTempEffectGeometryDecal>::NiPointer<BSTempEffectGeometryDecal> | BGSDecalManager.obj | debug, object-file run extension, low
// pdb params: pObject
template <>
unsigned int NiTPointerListBase<NiTPointerAllocator<unsigned int>, unsigned int>::RemoveTail()
{
    NiTListItem<unsigned int>* pRemovedItem = m_pkTail;
    m_pkTail = m_pkTail->m_pkPrev;
    if (m_pkTail)
    {
        m_pkTail->m_pkNext = 0;
    }
    else
    {
        m_pkHead = 0;
    }
    unsigned int element = pRemovedItem->m_element;
    DeleteItem(pRemovedItem);
    m_kItemCount.m_uiCount = m_kItemCount.m_uiCount - 1;
    return element;
}

struct FloatKeyedRecord
{
    int m_unk00;
    float m_key04;
};

// Compares two FloatKeyedRecord objects by their m_key04 values, returning 1, -1 or 0.
// @fnv 0x0049c800
// src: GUESS 0x0049c800 (confidence: medium)
// pdb: BSSimpleList<NiPointer<BSTempEffect> >::BSSimpleList<NiPointer<BSTempEffect> > | BGSDecalManager.obj | debug, object-file run extension, low
// pdb params: item
int __cdecl FloatKeyedRecord_CompareKeys(FloatKeyedRecord* apLeft, FloatKeyedRecord* apRight)
{
    FloatKeyedRecord* pa = apLeft;
    FloatKeyedRecord* pb = apRight;
    if (pa->m_key04 > pb->m_key04)
    {
        return 1;
    }
    else if (pb->m_key04 > pa->m_key04)
    {
        return -1;
    }
    else
    {
        return 0;
    }
}

extern bool __cdecl CloseTo_3(float a, float b, float tolerance);

// @fnv 0x0049e2f0
// src: XBOX_DEBUG_PDB 0x825bd210
// pdb: CloseTo | BGSAutoWater.obj | debug, call graph, high
// pdb params: arP1, arP2, afEpsilon
bool __cdecl CloseTo_2(const float* arP1, const float* arP2, float afEpsilon)
{
    return CloseTo_3(arP1[0], arP2[0], afEpsilon) && CloseTo_3(arP1[1], arP2[1], afEpsilon) &&
           CloseTo_3(arP1[2], arP2[2], afEpsilon);
}

struct PlaneArray
{
    virtual void v0();
    virtual PlaneElem* Allocate(unsigned int count);

    PlaneElem* data;
    unsigned int size;
    unsigned int capacity;

    bool BSSimpleArray_NavMeshInfo_1024_ShouldGrow();
    unsigned int BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
    void BSSimpleArray_NiColorA_1024_CopyItems(PlaneElem* dst, PlaneElem* src, unsigned int count);
    void ConstructElements(PlaneElem* p, unsigned int count);
    void FUN_006a8500();
    unsigned int AppendPlane(const PlaneElem& elem);
    void BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_Insert(unsigned int aiIndex, const PlaneElem& aValue);
};

// Inserts elem at index, growing the buffer if needed, shifting existing elements right and incrementing size.
// @fnv 0x0049f690
// src: XBOX_DEBUG_PDB 0x0049f690
// pdb: BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024>::Insert | BGSAutoWater.obj | debug, call graph, high
// pdb params: aiIndex, aValue
// pdb locals: inewSize, pnewBuffer
void PlaneArray::BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_Insert(unsigned int aiIndex, const PlaneElem& aValue)
{
    if (aiIndex == size)
    {
        AppendPlane(aValue);
        return;
    }
    if (BSSimpleArray_NavMeshInfo_1024_ShouldGrow())
    {
        PlaneElem* pNewBuffer2;
        unsigned int uiNewSize;
        uiNewSize = BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
        pNewBuffer2 = Allocate(uiNewSize);
        BSSimpleArray_NiColorA_1024_CopyItems(pNewBuffer2, data, aiIndex);
        ConstructElements(pNewBuffer2 + aiIndex, 1);
        BSSimpleArray_NiColorA_1024_CopyItems(pNewBuffer2 + aiIndex + 1, data + aiIndex, size - aiIndex);
        FUN_006a8500();
        data = pNewBuffer2;
        capacity = uiNewSize;
    }
    else
    {
        BSSimpleArray_NiColorA_1024_CopyItems(data + aiIndex + 1, data + aiIndex, size - aiIndex);
        ConstructElements(data + aiIndex, 1);
    }
    size++;
    data[aiIndex].BSSimpleArray_Copy(aValue);
}

struct FUN_0049f7d0_elem
{
    int unk00;
    int unk04;
    int unk08;
};

class FUN_0049f7d0_cls
{
  public:
    int unk00;
    FUN_0049f7d0_elem* m_04;
    unsigned int m_08;

    int FindIndexIf(int a1, unsigned int start, bool(__cdecl* pred)(FUN_0049f7d0_elem*, int));
};

// Scans the element array from start, returning the first index whose element satisfies pred, or -1 if none match.
// @fnv 0x0049f7d0
// pdb: BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024>::_Allocate | BGSAutoWater.obj | debug, object-file run extension, low
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
int FUN_0049f7d0_cls::FindIndexIf(int a1, unsigned int start, bool(__cdecl* pred)(FUN_0049f7d0_elem*, int))
{
    unsigned int i;
    for (i = start; i < m_08; i++)
    {
        if (m_04 != 0)
        {
            if (pred(&m_04[i], a1))
            {
                return i;
            }
        }
    }
    return -1;
}

void* __cdecl operator new(unsigned int uiSize, void* pvMem);
void __cdecl operator delete(void* pvObject, void* pvMem);

struct NiPoint3_View167 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: B49F8F0Entry)
{
    int unk00;
    int unk04;
    int unk08;

    NiPoint3_View167();
};

class BSSimpleArray_View213 // src: XBOX_DEBUG_PDB 0x825bfaa0 (confidence: medium) (old: B49F8F0Allocator)
{
  public:
    void ConstructEntries(NiPoint3_View167* pkArray, unsigned int ItemUpdateArray);
};

// Constructs each of the given number of NiPoint3_View167 elements in place in the array.
// @fnv 0x0049f8f0
// pdb: BSSimpleArray<NiPoint3,1024>::_ConstructItems | BGSAutoWater.obj | debug, call graph (shared callers), medium
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void BSSimpleArray_View213::ConstructEntries(NiPoint3_View167* pkArray, unsigned int ItemUpdateArray)
{
    for (unsigned int i = 0; i < ItemUpdateArray; i++)
        new (&pkArray[i]) NiPoint3_View167;
}

void* __cdecl operator new(unsigned int size, void* where);
void __cdecl operator delete(void*, void*);
struct BSSimpleArray_View2 // src: XBOX_DEBUG_PDB 0x825be7b0 (old: FUN_0049f1c0)
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    BSSimpleArray_View2();
    ~BSSimpleArray_View2();
};
// Default-constructs count BSSimpleArray_View2 objects in place at elements, each 16 bytes apart.
// @fnv 0x0049fb50
void FUN_0049fbf0_class::ConstructElements(void* elements, unsigned int count)
{
    for (unsigned int index = 0; index < count; ++index)
    {
        new (static_cast<char*>(elements) + index * 16) BSSimpleArray_View2;
    }
}

class StrList487
{
  public:
    StrList487();
    ~StrList487();

    void* m_pkHead;
    void* m_pkTail;
    int m_iArrayLength;
    int unk0C;
};

class Base487
{
  public:
    Base487();

    virtual void Update();
};

class FUN_00487650 : public Base487
{
  public:
    FUN_00487650();

    void Init();

    StrList487 m_kFirst;
    StrList487 m_kSecond;
};

// Initializes the object by calling Init().
// @fnv 0x00487650
// pdb: TESLeveledList::TESLeveledList | TESLeveledList.obj | debug, call graph, high
FUN_00487650::FUN_00487650()
{
    Init();
}

struct LEVELED_OBJECT // src: XBOX_DEBUG_PDB 0x8259a0b8 (old: Entry487a60)
{
    int value;
    unsigned short type;
    unsigned short priority;
    int data;
    LEVELED_OBJECT();
};

struct NiPoint3_View13 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: Node487a60)
{
    LEVELED_OBJECT*& GetItem();
    NiPoint3_View13* GetNext();
    void InsertBefore(LEVELED_OBJECT*& item);
    void InsertAfter(LEVELED_OBJECT*& item);
};

struct Owner487a60
{
    NiPoint3_View13* GetList();
    LEVELED_OBJECT* TESLeveledList_AddLeveledObject(unsigned short asLevel, unsigned short asCount, int apForm, int apExtra);
};

// @fnv 0x00487a60
// src: XBOX_RETAIL_PDB 0x00487a60
// pdb: TESLeveledList::AddLeveledObject | TESLeveledList.obj | retail, call graph (shared callers), high
// pdb params: asLevel, asCount, apForm, apExtra
// pdb locals: plist, pdata, plastlist
LEVELED_OBJECT* Owner487a60::TESLeveledList_AddLeveledObject(unsigned short asLevel, unsigned short asCount, int apForm, int apExtra)
{
    LEVELED_OBJECT* entry = 0;
    NiPoint3_View13* node = GetList();
    NiPoint3_View13* prev = 0;
    while (node)
    {
        LEVELED_OBJECT* item = node->GetItem();
        if (item)
        {
            if (item->priority > asLevel)
                break;
            prev = node;
        }
        node = node->GetNext();
    }
    entry = new LEVELED_OBJECT;
    entry->value = apForm;
    entry->priority = asLevel;
    entry->type = asCount;
    entry->data = apExtra;
    if (node)
        node->InsertBefore(entry);
    else if (prev)
        prev->InsertAfter(entry);
    else
        GetList()->InsertAfter(entry);
    return entry;
}

struct VObj
{
    virtual int Call0(int);
    virtual void Mid1();
    virtual void Mid2();
    virtual int Call3();
    void NiObjectNET_RemoveController(void*);
};
struct AVObj
{
    void* NiObjectNET_GetController(void*);
    void NiObjectNET_RemoveController(void*);
    void NiControllerManager_DeactivateAll(float);
    void ClearEntries();
    VObj* FUN_0055b980();
};
struct ListX
{
    int head;
    ~ListX();
    bool FUN_008256d0();
    void** FUN_006815c0();
    ListX* FUN_00726070();
    void FUN_00470470();
};
struct MapObj
{
    virtual int Call0(int);
    void* FUN_004b9ba0();
    void GetNextEntry(void**, void**, VObj**);
    void FUN_00438af0();
};
struct Loader
{
    void ModelLoader_CancelReplacementKFList(void*);
};
struct ItemObj
{
    void FinishScriptRunLockIfActive();
};
extern Loader* pModelLoader; // src: XBOX_RETAIL_PDB 0x83063f28 (old: DAT_011c3b3c)
extern int NiMultiTargetTransformController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c44 (old: DAT_011f36bc)
extern int BSMultiTargetTreadTransfController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104ca4 (old: DAT_011f36e4)
void __cdecl OperatorDelete(void*);
struct Animation_View9 // src: XBOX_RETAIL_PDB 0x822dc5a0 (old: FUN_0048fb50)
{
    void* f00;
    int f04;
    NP m8;
    void* f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;
    int f80;
    int f84;
    int f88;
    int f8c;
    int f90;
    int f94;
    int f98;
    int f9c;
    int fa0;
    int fa4;
    int fa8;
    int fac;
    int fb0;
    int fb4;
    int fb8;
    int fbc;
    int fc0;
    int fc4;
    int fc8;
    int fcc;
    int fd0;
    int fd4;
    NP mD8;
    MapObj* mapPtr;
    int fe0;
    int fe4;
    int fe8;
    int fec;
    int ff0;
    int ff4;
    int ff8;
    int ffc;
    int f100;
    ListX m104;
    int f108;
    int f10c;
    int f110;
    int f114;
    int f118;
    int f11c;
    int f120;
    NP m124;
    NP m128;
    NP m12c[2];
    ListX m134;
    void FreeAllIdles();
    ~Animation_View9();
};
// @fnv 0x0048fb50
// src: XBOX_RETAIL_PDB 0x822dc5a0
// pdb: Animation::~Animation | Animation.obj | debug, object-file gap fill, medium
// pdb locals: plist, iterator, pmultiTread, net, pmulti, node, sanimGroup, panimSeq, pkfModel, pdelayList, pdelay
Animation_View9::~Animation_View9()
{
    void* itemCopy2;
    MapObj* copyMapA0;
    MapObj* copyMapB9;
    VObj* copyA;
    VObj* copyB4;
    void* itemValB2;
    ListX* nodeBq;
    void* item3;
    void* outKey3;
    VObj* outVal;
    VObj* acopyP;
    void* ctlB0;
    VObj* objP_c;
    void* ctrlA_b;
    ListX* nodeA5;
    void* pos5;
    FreeAllIdles();
    pModelLoader->ModelLoader_CancelReplacementKFList(this);
    if (mD8.Modelloader_GetReferencedThis())
    {
        ctrlA_b = m8.Modelloader_GetReferencedThis() ? m8.Modelloader_GetReferencedThis()->NiObjectNET_GetController((void*)&NiMultiTargetTransformController_ms_RTTI) : 0;
        ctlB0 = m8.Modelloader_GetReferencedThis() ? m8.Modelloader_GetReferencedThis()->NiObjectNET_GetController((void*)&BSMultiTargetTreadTransfController_ms_RTTI) : 0;
        if (ctrlA_b)
            m8.Modelloader_GetReferencedThis()->NiObjectNET_RemoveController(ctrlA_b);
        if (ctlB0)
            m8.Modelloader_GetReferencedThis()->NiObjectNET_RemoveController(ctlB0);
        mD8.Modelloader_GetReferencedThis()->NiControllerManager_DeactivateAll(0.0f);
        mD8.Modelloader_GetReferencedThis()->ClearEntries();
        objP_c = mD8.Modelloader_GetReferencedThis()->FUN_0055b980();
        if (objP_c)
        {
            if (objP_c->Call3())
            {
                acopyP = objP_c;
                acopyP->NiObjectNET_RemoveController(mD8.Modelloader_GetReferencedThis());
            }
        }
        mD8.FUN_0066b0d0(0);
    }
    pos5 = mapPtr->FUN_004b9ba0();
    while (pos5 != 0)
    {
        outVal = 0;
        mapPtr->GetNextEntry(&pos5, &outKey3, &outVal);
        if (outVal != 0)
        {
            copyA = outVal;
            copyB4 = copyA;
            copyB4 ? copyB4->Call0(1) : 0;
        }
    }
    nodeA5 = &m104;
    while (nodeA5 != 0 && nodeA5->FUN_008256d0() == false)
    {
        item3 = *nodeA5->FUN_006815c0();
        ((ItemObj*)item3)->FinishScriptRunLockIfActive();
        nodeA5 = nodeA5->FUN_00726070();
    }
    m104.FUN_00470470();
    mapPtr->FUN_00438af0();
    copyMapA0 = mapPtr;
    copyMapB9 = copyMapA0;
    copyMapB9 ? copyMapB9->Call0(1) : 0;
    mapPtr = 0;
    f0c = 0;
    if (!m134.FUN_008256d0())
    {
        nodeBq = &m134;
        while (nodeBq != 0)
        {
            itemValB2 = *nodeBq->FUN_006815c0();
            itemCopy2 = itemValB2;
            OperatorDelete(itemCopy2);
            nodeBq = nodeBq->FUN_00726070();
        }
        m134.FUN_00470470();
    }
}

// Load v4 worker5: Animation load-from-buffer transcription.
struct Animation;
struct KFModel;
struct Biped;
struct ExtraDataList;
struct MyNode;

#include "../../include/NiMemObject.h"
// AnimIdle construction at 0x004965d0 needs 0x38 bytes; include/AnimIdle.h lacks the constructor and payload.
struct IdleAnimationConstruction : NiMemObject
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
    IdleAnimationConstruction(TESIdleForm* apIdleForm, int aeSection, int aeType, Actor* d, int abForceLoad, Animation* apAnimation);
};
struct PtrBox
{
    void* p;
    void* Modelloader_GetReferencedThis();
};
struct BSBipNode_View3 // src: XBOX_RETAIL_PDB 0x821fa9c8 (old: FUN_004f0040_shell)
{
    void UpdateAllButBip(float a);
};
struct NiControllerManager_View2 // src: XBOX_DEBUG_PDB 0x825a84e8 (old: F48fef0)
{
    void NiControllerManager_DeactivateAll(float fEaseOutTime);
};
struct AnimIdle_View8 // src: XBOX_DEBUG_PDB 0x825b2b88 (old: FUN_004970e0_shell)
{
    void AssignGO(void* a);
};
struct AnimIdle_View2 // src: XBOX_RETAIL_PDB 0x822dee60 (old: F497c10)
{
    void LoadGame(BGSLoadFormBuffer* buffer, void* a);
};
extern "C" unsigned int __cdecl FUN_0044ddc0();

struct bhkCollisionObject_View8 // src: XBOX_DEBUG_PDB 0x82583fc0 (old: FUN_0047b470_This)
{
    bool bhkCollisionObject_QUseVel();
};
struct ThisStub
{
    void Animation_UpdateSceneGraphNoController();
};
struct FUN_00639aa0_shell
{
    float TESCombatStyle_GetTargetingFOV();
};
struct FUN_0098adb0_shell
{
    void PathingLOSGridMap_SetSightRadius(float a);
};
struct HX
{
    void BSAnimGroupSequence_LoadGame_2(BGSLoadFormBuffer* apLoadGameBuffer, float afTime);
};
struct BSAnimGroupSequence_View3 // src: XBOX_DEBUG_PDB 0x825b88d8 (old: FUN_004eeb00)
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    BSAnimGroupSequence_View3();
    ~BSAnimGroupSequence_View3();
};
struct BSSimpleList_standin
{
    void* m_pFirstNode;
    int m_uiItemCount;
    bool IsEmpty();
    void** FUN_006815c0();
    void FUN_0063f7b0();
};
struct FUN_005ae3d0_S
{
    void FUN_005ae3d0(ExtraDataList** a);
};
extern PlayerCharacter* g_thePlayer;
TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int a);
MyNode* __cdecl bhkUtilFunctions_FindNextCollisionObject(MyNode* apObj);
void __cdecl bhkUtilFunctions_SetCOUseVel(int abUseVel, void* apObj);
void __fastcall FinishScriptRunLockIfActive(void* a);
void __fastcall SpecialIdlePlay(Animation* a);
void* __cdecl operator new(unsigned int);
struct AnimPosition
{
    float x;
    float y;
    float z;
};
struct LoadedIdle
{
    TESIdleForm* idle;
    int value;
};
struct AnimSelf
{
    int m_00;
    int m_04;
    PtrBox m_08;
    int m_0c;
    AnimPosition m_10;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    unsigned short m_4c[8];
    int m_5c[8];
    int m_7c[8];
    unsigned short m_9c[8];
    int m_ac[8];
    unsigned char m_cc;
    unsigned char m_cd;
    unsigned char m_ce;
    unsigned char m_cf;
    float m_d0;
    int m_d4;
    PtrBox m_d8;
    int m_dc;
    HX* m_e0[8];
    int m_100;
    BSSimpleList_standin m_104;
    int m_10c;
    int m_110;
    int m_114;
    int m_118;
    int m_11c;
    unsigned char m_120;
    unsigned char m_121;
    unsigned short m_122;
    GO m_124;
    int m_128;
    int m_12c;
    int m_130;
    FUN_005ae3d0_S m_134;
    bool AddAnimation(KFModel* apKFModel, bool abDelaySequenceClone);
    void Animation_ForceSection(int aeSection, int asNewGroup, int aeNewAction, float afNewTime, int aiSequenceIndex);
    void Animation_SkipNextBlend();
    void Animation_ClearGroup(int a, float b);
    void Animation_ZeroGlobalTransform();
    void Animation_UpdateBipOnly(float a, void* b, int c);
    void __thiscall Load(BGSLoadFormBuffer* buf);
};

// Loads animation state from a BGSLoadFormBuffer: clears the animation list, restores process, idle, slot and mask data, and applies transforms.
// @fnv 0x0049b050
// pdb: Animation::LoadGame | Animation.obj | debug, object-file run extension, low
// pdb params: apLoadGameBuffer
// pdb locals: bprevMovementVel, bforcedToZero, pcolObj, sanimAction, canimIdleSequenceIndex, pactor, coccupied, pidleForm, bweaponDrawn, canimActionSequenceIndex, i, pkfModel, foffset, isaveGameCount, iloop, preplayDelay, csequenceIndex, tempSequence
void __thiscall AnimSelf::Load(BGSLoadFormBuffer* apBuffer)
{
    if (m_08.Modelloader_GetReferencedThis() == 0)
        return;
    bool actor2;
    short groupA5;
    char slotX;
    char slot7;
    Actor* owner6 = apBuffer->GetActor();
    while (!m_104.IsEmpty())
    {
        void* item = *m_104.FUN_006815c0();
        AddAnimation((KFModel*)item, false);
        FinishScriptRunLockIfActive(item);
        m_104.FUN_0063f7b0();
    }
    owner6->GetProcess()->AssignAnimation(owner6, (Animation*)this);
    if (owner6->HasHealth(0) || owner6->GetIsDying())
        Animation_ForceSection(0x14, 0xe0, -1, 0.0f, -1);
    {
        actor2 = owner6->GetProcess()->IsAdditionalActorFlagSet();
        Animation_SkipNextBlend();
        if (owner6 == (Actor*)g_thePlayer)
        {
            if ((Animation*)this == g_thePlayer->GetAnimation(1))
                owner6->GetProcess()->PlayAnimation(actor2, (BipedAnim*)g_thePlayer->GetBiped(1), (Animation*)this, g_thePlayer);
            else
                g_thePlayer->GetProcess()->PlayAnimation(actor2, (BipedAnim*)g_thePlayer->GetBiped(0), (Animation*)this, g_thePlayer);
        }
        else
        {
            owner6->GetProcess()->PlayAnimation(actor2, (BipedAnim*)owner6->GetValidBip01Names(), (Animation*)this, owner6);
        }
    }
    owner6->GetProcess()->RunActorProcessing(owner6);
    owner6->GetProcess()->ClearPostAnimActions();
    owner6->GetProcess()->SetAnimAction((ProcessAnimationAction)-1, 0);
    {
        unsigned int bProc;
        for (bProc = 0; bProc < 8; bProc++)
        {
            if (m_e0[bProc] != 0)
            {
                float ftmp = ((FUN_00639aa0_shell*)m_e0[bProc])->TESCombatStyle_GetTargetingFOV();
                ((FUN_0098adb0_shell*)m_e0[bProc])
                    ->PathingLOSGridMap_SetSightRadius(((FUN_00508100_shell*)m_e0[bProc])->GetEndKeyTime_00508100() + ftmp);
            }
        }
    }
    Animation_UpdateBipOnly(m_d0, &m_1c, 1);
    ((BSBipNode_View3*)m_08.Modelloader_GetReferencedThis())->UpdateAllButBip(m_d0);
    MyNode* node9 = bhkUtilFunctions_FindNextCollisionObject((MyNode*)m_08.Modelloader_GetReferencedThis());
    unsigned char valid6 = node9 != 0 ? ((bhkCollisionObject_View8*)node9)->bhkCollisionObject_QUseVel() : false;
    if (valid6)
        bhkUtilFunctions_SetCOUseVel(0, m_08.Modelloader_GetReferencedThis());
    ((ThisStub*)this)->Animation_UpdateSceneGraphNoController();
    if (valid6)
        bhkUtilFunctions_SetCOUseVel(valid6, m_08.Modelloader_GetReferencedThis());
    Animation_ClearGroup(0x14, 0.0f);
    Animation_ZeroGlobalTransform();
    if (m_d8.Modelloader_GetReferencedThis() != 0)
        ((NiControllerManager_View2*)m_d8.Modelloader_GetReferencedThis())->NiControllerManager_DeactivateAll(0.0f);
    apBuffer->LoadData(&m_10c, 4);
    apBuffer->LoadData(&m_110, 4);
    apBuffer->LoadData(&m_10, 0xc);
    apBuffer->LoadData(&m_48, 4);
    apBuffer->LoadData(&m_cc, 1);
    apBuffer->LoadData(&m_d4, 4);
    apBuffer->LoadData(&m_122, 2);
    {
        int count = apBuffer->BGSLoadGameBuffer_LoadVariableSizedValue();
        unsigned int j;
        for (j = 0; j < (unsigned int)count; j++)
        {
            LoadedIdle* rawNew = new LoadedIdle;
            rawNew->idle = dynamic_cast<TESIdleForm*>(TESForm_GetFormByNumericID(apBuffer->BGSLoadGameBuffer_LoadFormID()));
            apBuffer->LoadData(&rawNew->value, 4);
            m_134.FUN_005ae3d0((ExtraDataList**)&rawNew);
        }
    }
    int formA5;
    formA5 = 0;
    unsigned char flags6 = apBuffer->BGSLoadGameBuffer_LoadFormID_2(&formA5);
    if (flags6)
    {
        apBuffer->AddToOffset(apBuffer->BGSLoadGameBuffer_LoadVariableSizedValue());
    }
    else if (formA5 != 0)
    {
        formA5 = formA5 != 0 ? (int)dynamic_cast<TESIdleForm*>(TESForm_GetFormByNumericID((unsigned int)formA5)) : 0;
        if (formA5 == 0)
        {
            apBuffer->AddToOffset(apBuffer->BGSLoadGameBuffer_LoadVariableSizedValue());
        }
        else
        {
            apBuffer->BGSLoadGameBuffer_LoadVariableSizedValue();
            m_124 = new IdleAnimationConstruction((TESIdleForm*)formA5, 7, 1, owner6, 1, (Animation*)0);
            ((AnimIdle_View2*)((PtrBox*)&m_124)->Modelloader_GetReferencedThis())->LoadGame(apBuffer, this);
        }
    }
    char maskTmp;
    maskTmp = 0;
    apBuffer->LoadData(&maskTmp, 1);
    {
        unsigned int k;
        for (k = 0; k < 8; k++)
        {
            if (maskTmp & (1 << k))
            {
                apBuffer->LoadData(&m_4c[k], 2);
                apBuffer->LoadData(&m_5c[k], 4);
                apBuffer->LoadData(&m_9c[k], 2);
                apBuffer->LoadData(&m_7c[k], 4);
                apBuffer->LoadData(&m_ac[k], 4);
                m_e0[k] = 0;
                char b49;
                b49 = -1;
                apBuffer->LoadData(&b49, 1);
                if (b49 != -2)
                {
                    Animation_SkipNextBlend();
                    Animation_ForceSection(k, m_4c[k], m_5c[k], m_d0, (unsigned char)b49);
                    if (m_e0[k] != 0)
                    {
                        m_e0[k]->BSAnimGroupSequence_LoadGame_2(apBuffer, m_d0);
                    }
                    else
                    {
                        BSAnimGroupSequence_View3 obj;
                        ((HX*)&obj)->BSAnimGroupSequence_LoadGame_2(apBuffer, m_d0);
                        Animation_ClearGroup(k, 0.0f);
                    }
                }
            }
        }
    }
    apBuffer->LoadData(&m_120, 1);
    {
        groupA5 = -1;
        slotX = -1;
        apBuffer->LoadData(&groupA5, 2);
        apBuffer->LoadData(&slotX, 1);
        if (slotX != -1 && m_e0[slotX] != 0)
            owner6->GetProcess()->SetAnimAction((ProcessAnimationAction)groupA5, (BSAnimGroupSequence*)m_e0[slotX]);
    }
    {
        slot7 = -1;
        apBuffer->LoadData(&slot7, 1);
        if (((PtrBox*)&m_124)->Modelloader_GetReferencedThis() != 0)
        {
            if (slot7 != -1)
                ((AnimIdle_View8*)((PtrBox*)&m_124)->Modelloader_GetReferencedThis())->AssignGO(m_e0[slot7]);
            if (((unsigned int (__thiscall*)(void*))FUN_0044ddc0)(((PtrBox*)&m_124)->Modelloader_GetReferencedThis()) == 1)
            {
                Animation_SkipNextBlend();
                SpecialIdlePlay((Animation*)this);
            }
        }
    }
    Animation_UpdateBipOnly(m_d0, &m_1c, 1);
    ((BSBipNode_View3*)m_08.Modelloader_GetReferencedThis())->UpdateAllButBip(m_d0);
}

struct ArrElem12
{
    int a;
    int b;
    int c;
};

struct ArrElem12Array
{
    virtual void Unk00();
    virtual ArrElem12* Allocate(unsigned int count);

    ArrElem12* m_data;
    unsigned int m_iElementCount;
    unsigned int m_pRayCursor;

    bool IsFull();
    unsigned int GetGrowSize();
    void MoveItems(ArrElem12* apDestAddr, ArrElem12* apSrcAddr, unsigned int aiCount);
    void ConstructItems(ArrElem12* p, unsigned int count);
    void FreeData();
    void Append(const ArrElem12& item);

    void BSSimpleArray_NiPoint3_1024_Insert(unsigned int aiIndex, const ArrElem12& aValue);
};

// Inserts item at index, growing the array if full and shifting existing elements right; appends when index equals the count.
// @fnv 0x0049f270
// src: XBOX_DEBUG_PDB 0x0049f270
// pdb: BSSimpleArray<NiPoint3,1024>::Insert | BGSAutoWater.obj | debug, call graph, high
// pdb params: aiIndex, aValue
// pdb locals: inewSize, pnewBuffer
void ArrElem12Array::BSSimpleArray_NiPoint3_1024_Insert(unsigned int aiIndex, const ArrElem12& aValue)
{
    if (aiIndex == m_iElementCount)
    {
        Append(aValue);
        return;
    }
    if (IsFull())
    {
        unsigned int newCapacity = GetGrowSize();
        ArrElem12* newData2 = Allocate(newCapacity);
        MoveItems(newData2, m_data, aiIndex);
        ConstructItems(newData2 + aiIndex, 1);
        MoveItems(newData2 + aiIndex + 1, m_data + aiIndex, m_iElementCount - aiIndex);
        FreeData();
        m_data = newData2;
        m_pRayCursor = newCapacity;
    }
    else
    {
        MoveItems(m_data + aiIndex + 1, m_data + aiIndex, m_iElementCount - aiIndex);
        ConstructItems(m_data + aiIndex, 1);
    }
    m_iElementCount++;
    m_data[aiIndex] = aValue;
}

struct FUN_00659210_Class
{
    int NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar(char c, int h);
};
struct FUN_00486df0_Map : FUN_00659210_Class
{
    int unk;
    unsigned int m_uiSize;
    unsigned int HashString(const char* s);
};
// Hashes the null-terminated string s with FUN_00659210 and returns the hash modulo m_uiSize.
// @fnv 0x00486df0
unsigned int FUN_00486df0_Map::HashString(const char* pcString)
{
    unsigned int h = 0;
    while (*pcString)
        h = NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar(*pcString++, h);
    return h % m_uiSize;
}

// Animation state SaveGame: header fields, the (form, value) list with a back-patched count,
// the active sequence block with a back-patched size, then the 8 animation group slots.
struct GroupSeqN
{
    void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer, float afTime);
};
struct AnimDataN;
struct SeqN
{
    void* GetIdle();
    GroupSeqN* GetGroupSequence();
    void SaveSequence(BGSSaveFormBuffer* pBuffer, AnimDataN* pData);
};
struct SeqPtrN
{
    SeqN* m_pObject;
    operator SeqN*() const;
};
struct AnimN
{
    virtual void a0(), a1(), a2(), a3(), a4(), a5();
    virtual char GetState(GroupSeqN* pForwardSequence);
};
struct AnimMapN
{
    bool GetAt(unsigned short usKey, AnimN*& pValue) const;
};
struct ListItemN
{
    void* m_pForm;
    int m_iValue;
};
struct ListN
{
    ListItemN* m_pInventoryEntryData;
    ListN* m_pNext;
    ListItemN*& GetItem();
    ListN* GetNext();
};
struct Point3N
{
    float x, y, z;
};

struct AnimDataN
{
    int unk00, unk04, unk08, unk0c;
    Point3N m_kPos;
    int unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40, unk44;
    int m_48;
    unsigned short m_ausGroup[8];
    int m_ai5c[8];
    int m_ai7c[8];
    unsigned short m_aus9c[8];
    int m_aiac[8];
    unsigned char m_ucc;
    unsigned char unkcd;
    unsigned short unkce;
    float m_fTime;
    int m_d4;
    int unkd8;
    AnimMapN* m_pMapObject;
    GroupSeqN* m_apSeq[8];
    int unk100, unk104, unk108;
    int m_10c;
    int m_110;
    int unk114, unk118, unk11c;
    unsigned char m_uc120;
    unsigned char unk121;
    unsigned short m_us122;
    SeqPtrN m_spSeq124;
    SeqPtrN m_spSeq128;
    int unk12c, unk130;
    ListN m_kList;

    void SaveAnimData(BGSSaveFormBuffer* pBuffer);
};

// Serializes animation data fields, the list of items, the current sequence and per-slot group state into the save buffer.
// @fnv 0x0049ab40
// pdb: Animation::SaveGame | Animation.obj | debug, object-file run extension, low
// pdb params: apSaveGameBuffer
// pdb locals: panimIdleSequence, sanimAction, canimIdleSequenceIndex, pactor, panimIdle, coccupied, pskipSavingSequence, panimActionSequence, canimActionSequenceIndex, plist, isaveGameBufferPos, isaveGameCount, preplayDelay, iposition2, isizePosition, iposition1, i, panimSeq, csequenceIndex
void AnimDataN::SaveAnimData(BGSSaveFormBuffer* pBuffer)
{
    Actor* pObject = pBuffer->GetActor();
    pBuffer->SaveData(&m_10c, 4, 0);
    pBuffer->SaveData(&m_110, 4, 0);
    pBuffer->SaveData(&m_kPos, 12, 0);
    pBuffer->SaveData(&m_48, 4, 0);
    pBuffer->SaveData(&m_ucc, 1, 0);
    pBuffer->SaveData(&m_d4, 4, 0);
    pBuffer->SaveData(&m_us122, 2, 0);

    int iCountTmp = 0;
    unsigned int uiCountPos_ = pBuffer->StartVariableSizedValue();
    ListN* pIter = &m_kList;
    while (pIter)
    {
        ListItemN* pItem = pIter->GetItem();
        if (pItem)
        {
            pBuffer->SerializeFormData(pItem->m_pForm, 0);
            pBuffer->SaveData(&pItem->m_iValue, 4, 0);
            iCountTmp++;
        }
        pIter = pIter->GetNext();
    }
    pBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(iCountTmp, uiCountPos_);

    SeqN* pSequence = m_spSeq128 ? m_spSeq128 : m_spSeq124;
    pBuffer->SerializeFormData(pSequence ? pSequence->GetIdle() : 0, 0);
    if (pSequence && pSequence->GetIdle())
    {
        unsigned int uiPosition = pBuffer->StartVariableSizedValue();
        unsigned int uiStartSize = pBuffer->TESForm_GetFormID();
        pSequence->SaveSequence(pBuffer, this);
        unsigned int uiEnd = pBuffer->TESForm_GetFormID();
        pBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(uiEnd - uiStartSize, uiPosition);
    }

    GroupSeqN* pBlend = 0;
    if (m_spSeq128 && m_spSeq124)
        pBlend = ((SeqN*)m_spSeq124)->GetGroupSequence();

    char cActiveMask = 0;
    for (unsigned int i = 0; i < 8; i++)
    {
        if (pBlend && m_apSeq[i] == pBlend)
            continue;
        if (m_ausGroup[i] != 0xff && m_ausGroup[i] != 0xffff)
            cActiveMask |= 1 << i;
    }
    pBuffer->SaveData(&cActiveMask, 1, 0);

    char cProcIdx = -1;
    unsigned short usGroupID = pObject->GetProcess()->GetAnimAction();
    GroupSeqN* pCur2 = (GroupSeqN*)pObject->GetProcess()->GetActorProcessTime();
    char cSeqSlot = -1;
    GroupSeqN* pMainSeq = pSequence ? pSequence->GetGroupSequence() : 0;
    for (unsigned int j = 0; j < 8; j++)
    {
        if (pBlend && m_apSeq[j] == pBlend)
            continue;
        if (m_ausGroup[j] != 0xff && m_ausGroup[j] != 0xffff)
        {
            pBuffer->SaveData(&m_ausGroup[j], 2, 0);
            pBuffer->SaveData(&m_ai5c[j], 4, 0);
            pBuffer->SaveData(&m_aus9c[j], 2, 0);
            pBuffer->SaveData(&m_ai7c[j], 4, 0);
            pBuffer->SaveData(&m_aiac[j], 4, 0);
            AnimN* pAnim = 0;
            char cStatus = -1;
            if (m_pMapObject->GetAt(m_ausGroup[j], pAnim))
                cStatus = pAnim->GetState(m_apSeq[j]);
            if (m_apSeq[j] == 0)
                cStatus = -2;
            pBuffer->SaveData(&cStatus, 1, 0);
            if (m_apSeq[j])
                m_apSeq[j]->SaveGame(pBuffer, m_fTime);
            if (m_apSeq[j] == pCur2)
                cProcIdx = (char)j;
            if (m_apSeq[j] == pMainSeq)
                cSeqSlot = (char)j;
        }
    }
    pBuffer->SaveData(&m_uc120, 1, 0);
    pBuffer->SaveData(&usGroupID, 2, 0);
    pBuffer->SaveData(&cProcIdx, 1, 0);
    pBuffer->SaveData(&cSeqSlot, 1, 0);
}

struct ActorAnimDataAA8
{
    unsigned short Animation_GetSaveSize(Actor* pkActor);
    void Animation_SaveGame(Actor* apRef);
};
// @fnv 0x0049aa80
// src: COMMUNITY 0x0049aa80
// pdb: Animation::SaveAnimation | Animation.obj | retail, upstream name already matches, high
// pdb params: apRef, apAnimation
// pdb locals: isize
void __cdecl Animation_SaveAnimation(Actor* apRef, ActorAnimDataAA8* apAnimation)
{
    unsigned short usAnimValue = 0;
    if (apAnimation && !apRef->HasHealth(0))
        usAnimValue = apAnimation->Animation_GetSaveSize(apRef);
    g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&usAnimValue, 2u);
    if (apAnimation && !apRef->HasHealth(0))
        apAnimation->Animation_SaveGame(apRef);
}

struct MapBase49C
{
    virtual void v00();
    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
    ~MapBase49C();
    void RemoveAll();
};
struct NiTPointerMap_View41 : MapBase49C // src: XBOX_DEBUG_PDB 0x825ba858 (old: FUN_0049c510)
{
    virtual void v00();
    ~NiTPointerMap_View41();
};
// Destructor that calls RemoveAll to clear the hash table entries.
// @fnv 0x0049c510
// src: XBOX_DEBUG_PDB 0x825ba858
// pdb: BSSimpleList<KFModel *>::`scalar deleting destructor' | Animation.obj | debug, object-file run extension, low
NiTPointerMap_View41::~NiTPointerMap_View41()
{
    RemoveAll();
}

extern void* NiStencilProperty_vftable; // src: EXE 0x0101e07c (old: DAT_0101e07c)
class NiProperty_View3 // src: EXE 0x01016374 (old: FUN_00439260)
{
  public:
    NiProperty_View3();
    ~NiProperty_View3();
    unsigned int unk[6];
};
class NiStencilProperty_View : public NiProperty_View3 // src: XBOX_DEBUG_PDB 0x825bdae8 (old: FUN_0049ec80)
{
  public:
    unsigned short m_usFlags;
    unsigned int m_uiCount;
    int m_iIndex;
    NiStencilProperty_View();
    void NiAlphaProperty_SetAlphaBlending(int a);
    void NiStencilProperty_SetStencilFunction(int eFunc);
    void NiStencilProperty_SetStencilFailAction(int eAct);
    void NiStencilProperty_SetStencilPassZFailAction(int eAct);
    void SetStencilPassAction(int a);
    void NiStencilProperty_SetDrawMode(int eDraw);
};
// Constructor that sets the vtable, initialises m_usFlags, m_uiCount and m_iIndex, then calls the member initialisers.
// @fnv 0x0049ec80
// src: XBOX_DEBUG_PDB 0x825bdae8
// pdb: NiStencilProperty::NiStencilProperty | BGSAutoWater.obj | debug, call graph, high
NiStencilProperty_View::NiStencilProperty_View()
{
    *(void**)this = &NiStencilProperty_vftable;
    m_usFlags = 0;
    m_uiCount = 0;
    m_iIndex = -1;
    NiAlphaProperty_SetAlphaBlending(0);
    NiStencilProperty_SetStencilFunction(4);
    NiStencilProperty_SetStencilFailAction(0);
    NiStencilProperty_SetStencilPassZFailAction(0);
    SetStencilPassAction(3);
    NiStencilProperty_SetDrawMode(0);
}

#include "../../include/MEM_CONTEXT.h"

extern const char DAT_0101e018[];
extern const float DAT_01013ea4;
struct PointChain
{
    virtual ~PointChain();
    NiPoint3* data;
    unsigned int size;
    unsigned int capacity;
    unsigned int FUN_0044ddc0();
    NiPoint3& BSSimpleArray_NiPoint3_1024_GetAt(int);
    NiPoint3& BSSimpleArray_NiPoint3_1024_GetFirst();
    NiPoint3& GetLastEdge();
    void AddItem(const NiPoint3&);
    void BSSimpleArray_NiPoint3_1024_Insert(unsigned int, const NiPoint3&);
    void BSSimpleArray_NiPoint3_1024_RemoveRange(unsigned int, unsigned int, bool);
};
extern PointChain* BGSAutoWater_pLineSegmentArray; // src: XBOX_RETAIL_PDB 0x83065f90 (old: DAT_011c57ac)
struct LandView
{
    NiPoint3 TESObjectLAND_GetWorldOffsetForBlock(int);
};
struct CellView
{
    float TESObjectCELL_GetWaterHeight();
    LandView* TESObjectCELL_GetLand();
};
struct BSPolygon2D // src: XBOX_DEBUG_PDB 0x830cdb98 (old: FUN_00c4cba0)
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    BSPolygon2D(PointChain*);
    int FUN_0059bb30();
    void BSPolygon2D_RemoveZ();
    void BSPolygon2D_Triangulate();
};
class BSPolygon2D_View7 // src: XBOX_DEBUG_PDB 0x825bd320 (old: FUN_0049e3e0)
{
  public:
    ~BSPolygon2D_View7();
};
struct FUN_0048f200
{
    void* head;
    void* tail;
    unsigned int count;
    FUN_0048f200();
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddHead(BSPolygon2D**);
    void* Modelloader_GetReferencedThis();
    void* DereferenceIfNotNull(void*);
    BSPolygon2D*& AddEight(void*);
    BSPolygon2D* FUN_0049f590(void*&);
};
extern FUN_0048f200* BGSAutoWater_pPolygonList; // src: XBOX_RETAIL_PDB 0x83065f94 (old: DAT_011c57b0)
extern "C" bool __cdecl CloseTo_2(const NiPoint3&, const NiPoint3&, float);
bool __cdecl BGSAutoWater_IsPolyonInsidePolygon(BSPolygon2D*, BSPolygon2D*);

// Joins segment pairs from BGSAutoWater_pLineSegmentArray into chains, adds closed chains as BSPolygon2D to BGSAutoWater_pPolygonList, then removes entries that overlap another.
// @fnv 0x0049db60
// src: XBOX_RETAIL_PDB 0x0049db60
// pdb: BGSAutoWater::GeneratePolygons | BGSAutoWater.obj | retail, call graph, high
// pdb params: apCell
// pdb locals: tempMemContext, bfound, worldtranslate, pverts, bclosed, poutline, i, v0, v1, pnewPoly, pcellinfo, tmp, next, iter, ppoly1, polyiter, polynext, ppoly2
void __cdecl BGSAutoWater_GeneratePolygons(CellView* apCell)
{
    AutoMemContext context4(MEM_CONTEXT_MEM_CONTEXT_WATER, true, DAT_0101e018, 0x20a);
    while (BGSAutoWater_pLineSegmentArray->FUN_0044ddc0() > 0)
    {
        PointChain* chainX = (PointChain*)new BSSimpleArray_View2;
        chainX->AddItem(BGSAutoWater_pLineSegmentArray->BSSimpleArray_NiPoint3_1024_GetAt(0));
        chainX->AddItem(BGSAutoWater_pLineSegmentArray->BSSimpleArray_NiPoint3_1024_GetAt(1));
        BGSAutoWater_pLineSegmentArray->BSSimpleArray_NiPoint3_1024_RemoveRange(0, 2, true);
        bool changed3 = true;
        bool closed2 = false;
        while (changed3)
        {
            changed3 = false;
            int i3 = 0;
            while (i3 < (int)BGSAutoWater_pLineSegmentArray->FUN_0044ddc0())
            {
                // Copy the point representation without invoking the shared copy constructor.
                Point3N b = *reinterpret_cast<Point3N*>(&BGSAutoWater_pLineSegmentArray->BSSimpleArray_NiPoint3_1024_GetAt(i3));
                Point3N a = *reinterpret_cast<Point3N*>(&BGSAutoWater_pLineSegmentArray->BSSimpleArray_NiPoint3_1024_GetAt(i3 + 1));
                if (CloseTo_2(reinterpret_cast<const NiPoint3&>(b), chainX->GetLastEdge(), DAT_01013ea4) &&
                    !CloseTo_2(reinterpret_cast<const NiPoint3&>(a), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), DAT_01013ea4) &&
                    !CloseTo_2(reinterpret_cast<const NiPoint3&>(a), chainX->BSSimpleArray_NiPoint3_1024_GetAt(chainX->FUN_0044ddc0() - 2), DAT_01013ea4))
                {
                    chainX->AddItem(reinterpret_cast<const NiPoint3&>(a));
                    BGSAutoWater_pLineSegmentArray->BSSimpleArray_NiPoint3_1024_RemoveRange(i3, 2, true);
                    changed3 = true;
                    break;
                }
                else if (CloseTo_2(reinterpret_cast<const NiPoint3&>(a), chainX->GetLastEdge(), DAT_01013ea4) &&
                         !CloseTo_2(reinterpret_cast<const NiPoint3&>(b), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), DAT_01013ea4) &&
                         !CloseTo_2(reinterpret_cast<const NiPoint3&>(b), chainX->BSSimpleArray_NiPoint3_1024_GetAt(chainX->FUN_0044ddc0() - 2), DAT_01013ea4))
                {
                    chainX->AddItem(reinterpret_cast<const NiPoint3&>(b));
                    BGSAutoWater_pLineSegmentArray->BSSimpleArray_NiPoint3_1024_RemoveRange(i3, 2, true);
                    changed3 = true;
                    break;
                }
                else if (CloseTo_2(reinterpret_cast<const NiPoint3&>(b), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), DAT_01013ea4) &&
                         !CloseTo_2(reinterpret_cast<const NiPoint3&>(a), chainX->GetLastEdge(), DAT_01013ea4) &&
                         !CloseTo_2(reinterpret_cast<const NiPoint3&>(a), chainX->BSSimpleArray_NiPoint3_1024_GetAt(1), DAT_01013ea4))
                {
                    chainX->BSSimpleArray_NiPoint3_1024_Insert(0, reinterpret_cast<const NiPoint3&>(a));
                    BGSAutoWater_pLineSegmentArray->BSSimpleArray_NiPoint3_1024_RemoveRange(i3, 2, true);
                    changed3 = true;
                    break;
                }
                else if (CloseTo_2(reinterpret_cast<const NiPoint3&>(a), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), DAT_01013ea4) &&
                         !CloseTo_2(reinterpret_cast<const NiPoint3&>(b), chainX->GetLastEdge(), DAT_01013ea4) &&
                         !CloseTo_2(reinterpret_cast<const NiPoint3&>(b), chainX->BSSimpleArray_NiPoint3_1024_GetAt(1), DAT_01013ea4))
                {
                    chainX->BSSimpleArray_NiPoint3_1024_Insert(0, reinterpret_cast<const NiPoint3&>(b));
                    BGSAutoWater_pLineSegmentArray->BSSimpleArray_NiPoint3_1024_RemoveRange(i3, 2, true);
                    changed3 = true;
                    break;
                }
                else if ((CloseTo_2(reinterpret_cast<const NiPoint3&>(b), chainX->GetLastEdge(), DAT_01013ea4) &&
                          CloseTo_2(reinterpret_cast<const NiPoint3&>(a), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), DAT_01013ea4)) ||
                         (CloseTo_2(reinterpret_cast<const NiPoint3&>(b), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), DAT_01013ea4) &&
                          CloseTo_2(reinterpret_cast<const NiPoint3&>(a), chainX->GetLastEdge(), DAT_01013ea4)))
                {
                    closed2 = true;
                    i3 += 2;
                }
                else
                {
                    i3 += 2;
                }
            }
        }
        const int level3 = 0;
        NiPoint3 originX(apCell->TESObjectCELL_GetLand()->TESObjectLAND_GetWorldOffsetForBlock(level3).x, apCell->TESObjectCELL_GetLand()->TESObjectLAND_GetWorldOffsetForBlock(level3).y,
                         apCell->TESObjectCELL_GetWaterHeight());
        if (closed2)
        {
            BSPolygon2D* surface2 = new BSPolygon2D(chainX);
            if (surface2->FUN_0059bb30() > 2)
            {
                surface2->BSPolygon2D_RemoveZ();
                surface2->BSPolygon2D_Triangulate();
                if (!BGSAutoWater_pPolygonList)
                    BGSAutoWater_pPolygonList = new FUN_0048f200;
                BGSAutoWater_pPolygonList->NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddHead(&surface2);
            }
            else
            {
                delete (BSPolygon2D_View7*)surface2;
            }
        }
        else
        {
            delete chainX;
        }
    }
    if (BGSAutoWater_pPolygonList)
    {
        void* pos3 = BGSAutoWater_pPolygonList->Modelloader_GetReferencedThis();
        void* next3 = 0;
        while (pos3)
        {
            next3 = BGSAutoWater_pPolygonList->DereferenceIfNotNull(pos3);
            if (pos3)
            {
                BSPolygon2D* other3 = BGSAutoWater_pPolygonList->AddEight(pos3);
                void* otherNextX = BGSAutoWater_pPolygonList->Modelloader_GetReferencedThis();
                void* a = 0;
                while (otherNextX)
                {
                    a = BGSAutoWater_pPolygonList->DereferenceIfNotNull(otherNextX);
                    if (otherNextX)
                    {
                        BSPolygon2D* b = BGSAutoWater_pPolygonList->AddEight(otherNextX);
                        if (other3 != b && BGSAutoWater_IsPolyonInsidePolygon(other3, b))
                        {
                            BGSAutoWater_pPolygonList->FUN_0049f590(pos3);
                            break;
                        }
                    }
                    otherNextX = a;
                }
            }
            pos3 = next3;
        }
    }
}

extern "C" void* __cdecl _alloca(size_t);
void* __memcpy(void*, const void*, unsigned int);
void __cdecl BSEndian(unsigned char*, EndianSizeTag<1>);

// The shared model-list API has no declaration for this existing list accessor.
extern "C" void* __cdecl FOHUDEffectManager_GetPacker();
struct ListNodeStandIn
{
    void** FUN_006815c0();
    ListNodeStandIn* FUN_00726070();
};
extern "C" void __cdecl LoadFromBuffer();

// Reads a chunk from pFile, allocates m_ppElementArray, and loads texture archive entries for each FileEntryList from pOwner's model list.
// @fnv 0x0048a0d0
// pdb: TESTextureListArray::Load | TESModelList.obj | retail, object-file run extension, high
// pdb params: apModelList, apFile
// pdb locals: isize, pdata, pnifFileList, idataPos, i, pnifFilename, ccount
void FileEntryListCollection::LoadFromTESFile(TESModelList* apModelList, TESFile* apFile)
{
    unsigned int uiElapsedMilliseconds;
    {
        ListNodeStandIn* pNode;
        {
            char* pBuffer;
            {
                unsigned int uiSize;
                ClearAndDeleteArray();
                uiSize = apFile->GetChunkSize();
                pBuffer = (char*)_alloca(uiSize);
                apFile->GetChunkData(pBuffer, uiSize);
                __memcpy(this, pBuffer, 4);
                if (apFile->GetChunkData())
                    BSEndian((unsigned char*)this, EndianSizeTag<1>());
                uiElapsedMilliseconds = 4;
                pTextureLists = new FileEntryList*[iTextureListCount];
                pNode = (ListNodeStandIn*)((void* (__thiscall*)(TESModelList*))FOHUDEffectManager_GetPacker)(apModelList);
                for (unsigned int i = 0; i < iTextureListCount; i++)
                {
                    unsigned char ucEntryCount;
                    {
                        void* m_kModelObjectsItem = 0;
                        if (pNode)
                            m_kModelObjectsItem = *pNode->FUN_006815c0();
                        pNode = pNode->FUN_00726070();
                        pTextureLists[i] = new FileEntryList;
                        ucEntryCount = pBuffer[uiElapsedMilliseconds];
                        uiElapsedMilliseconds++;
                        ((void (__thiscall*)(FileEntryList*, char*, unsigned char, TESForm*, void*))LoadFromBuffer)(
                            pTextureLists[i], pBuffer + uiElapsedMilliseconds, ucEntryCount,
                            dynamic_cast<TESForm*>(apModelList), m_kModelObjectsItem);
                        uiElapsedMilliseconds += ucEntryCount * 0x18;
                    }
                }
            }
        }
    }
}

class DistantTreeTextureInfo;
template <typename K, typename V> struct BSMapBase
{
    virtual ~BSMapBase();
};
struct BSMap_View : BSMapBase<int, DistantTreeTextureInfo*> // src: XBOX_RETAIL_PDB 0x822d1fb8 (old: FUN_0048b3b0)
{
    virtual ~BSMap_View();
};
// Destructor of a subclass of BSMapBase<int, DistantTreeTextureInfo*>; the body is empty.
// @fnv 0x0048b3b0
// src: XBOX_RETAIL_PDB 0x822d1fb8
// pdb: BSMap<int,TEX_SWAP *>::`scalar deleting destructor' | TESModelTextureSwap.obj | retail, vtable slot, high
BSMap_View::~BSMap_View()
{}

struct BSMapBase_View2 : NiTPointerMap<unsigned int, unsigned int> // src: XBOX_DEBUG_PDB 0x825a0548 (old: FUN_0048b530)
{
    virtual ~BSMapBase_View2();
};
// @fnv 0x0048b530
// src: XBOX_RETAIL_PDB 0x822d1410
// pdb: BSMapBase<int,TEX_SWAP *>::`scalar deleting destructor' | TESModelTextureSwap.obj | retail, vtable slot, high
BSMapBase_View2::~BSMapBase_View2()
{}

// ---------------------------------------------------------------------------
// BGSDecalManager_Destructor -- the destructor of the class whose constructor is at
// 0x0049fcd0 (both live in the same source unit).
//
// The original is 200 bytes of unoptimised (/Od) MSVC 2008 code:
//
//   * an EH frame (push -1 / push __ehhandler / fs:[0] / security cookie),
//     `this` homed at [ebp-0x10] and the EH state variable at [ebp-4];
//   * the state variable counts the four destructible MEMBERS:
//     4 -> 3 -> 2 -> 1 -> 0 -> -1, with the four member destructors called
//     in reverse declaration order (0x24, 0x20, 0x14, 0x08) and the base
//     sub-object's destructor emitted as the epilogue (offset 0x00);
//   * the destructor body makes six calls:
//        0x622bc0  (a free function)
//        BGSDecalManager_spDebugDecalBox.operator=(0)
//        this+0x08  -> 0x4a4650
//        this+0x14  -> 0x4ed900
//        this+0x20  ->  operator=(0)
//        this+0x24  ->  operator=(0)
//
// Layout of the reconstructed object (the constructor at 0x0049fcd0 confirms
// it: the handle's constructor 0x633c90 only writes the first dword, and the
// first destructible member is built at +0x08):
//     +0x00  base sub-object - a one-pointer handle, dtor 0x45cec0
//     +0x04  a plain pointer that the constructor never touches
//     +0x08  member with dtor 0x49fe00 and method 0x4a4650
//     +0x14  member with dtor 0x4a1a30 and method 0x4ed900
//     +0x20  handle member (dtor 0x45cec0)
//     +0x24  handle member (dtor 0x45cec0)
// ---------------------------------------------------------------------------

struct FNV_Handle
{
    void* m_pEntryObject;
    FNV_Handle& __thiscall operator=(void* p);
    ~FNV_Handle();
};

struct FNV_Member08
{
    int unk00;
    int unk04;
    int unk08;
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll();
    ~FNV_Member08();
};

struct FNV_Member14
{
    int unk00;
    int unk04;
    int unk08;
    void FUN_004ed900();
    ~FNV_Member14();
};

struct BGSDecalManager_View3 : FNV_Handle // src: XBOX_RETAIL_PDB 0x822e52e8 (old: FUN_0049fe20_Object)
{
    void* m_04;
    FNV_Member08 m_08;
    FNV_Member14 m_14;
    FNV_Handle m_20;
    FNV_Handle m_24;
    ~BGSDecalManager_View3();
};

extern FNV_Handle BGSDecalManager_spDebugDecalBox; // src: XBOX_RETAIL_PDB 0x83066058 (old: g_011c58e0)
void __cdecl DecalCaster_ClearInstance();

// Calls FUN_00622bc0, sets BGSDecalManager_spDebugDecalBox to 0, calls FUN_004a4650 on m_08 and FUN_004ed900 on m_14, then sets m_20 and m_24 to 0.
// @fnv 0x0049fe20
// src: XBOX_RETAIL_PDB 0x822e52e8
BGSDecalManager_View3::~BGSDecalManager_View3()
{
    DecalCaster_ClearInstance();
    BGSDecalManager_spDebugDecalBox = 0;
    m_08.NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll();
    m_14.FUN_004ed900();
    m_20 = 0;
    m_24 = 0;
}

namespace fnv_00486ca0 {
void NiFree(void*);
struct NiTMap_View18 // src: XBOX_DEBUG_PDB 0x825989e0 (old: FUN_00486d60)
{
    virtual ~NiTMap_View18();
};
struct FUN_00486ca0_Node
{
    FUN_00486ca0_Node* m_pkNext;
    void* m_pResource;
};
struct NiTStringTemplateMap_View9 : NiTMap_View18 // src: XBOX_RETAIL_PDB 0x822cd3e0 (old: FUN_00486ca0)
{
    unsigned int m_uiCount;
    FUN_00486ca0_Node** m_ppkBuckets;
    int unk0C;
    bool m_bOwnsData;
    virtual ~NiTStringTemplateMap_View9();
};
// If m_bOwnsData is set, calls NiFree on each node's m_pResource across all buckets.
// @fnv 0x00486ca0
// src: XBOX_RETAIL_PDB 0x822cd3e0
// pdb: NiTStringTemplateMap<NiTMap<char const *,TESForm *>,TESForm *>::~NiTStringTemplateMap<NiTMap<char const *,TESForm *>,TESForm *> | TESForm.obj | debug, object-file run extension, low
// pdb locals: i, pkItem, pkSave
NiTStringTemplateMap_View9::~NiTStringTemplateMap_View9()
{
    if (m_bOwnsData)
    {
        for (unsigned int i = 0; i < m_uiCount; i++)
        {
            FUN_00486ca0_Node* pkNode = m_ppkBuckets[i];
            while (pkNode)
            {
                FUN_00486ca0_Node* pkCurr = pkNode;
                pkNode = pkNode->m_pkNext;
                NiFree(pkCurr->m_pResource);
            }
        }
    }
}
}  // namespace fnv_00486ca0

extern "C" const char* __cdecl FUN_00481280();

// Returns the message icon string for a biped model form, optionally selecting the variant matching the sex of the given reference's owner.
// @fnv 0x00480f80
// src: COMMUNITY 0x00480f80
// pdb: TESBipedModelForm::GetMessageIcon | TESBipedModelForm.obj | debug, object-file gap fill, medium
// pdb params: apObj, apRef
// pdb locals: powner, pbipedModel, esex
const char* __cdecl TESBipedModelForm_GetMessageIcon_0(TESForm* form, TESObjectREFR* ref)
{
    TESBipedModelForm* pOwner = dynamic_cast<TESBipedModelForm*>(form);

    if (pOwner == 0)
        return 0;

    if (ref == 0)
    {
        return pOwner->messageIcon[0].GetMessageIconTextureName();
    }

    TESForm* pBipedModelForm = ref->GetOwner();
    int nSex = 0;

    if (pBipedModelForm != 0 && pBipedModelForm->FNV_GetFormType() == 0x2a)
        nSex = reinterpret_cast<TESActorBase*>(pBipedModelForm)->GetSex();

    return ((const char* (__thiscall*)(TESBipedModelForm*, int))FUN_00481280)(pOwner, nSex);
}

void __cdecl operator delete(void*);

struct DeleteWrapper : BSTCaseInsensitiveStringMap_View2
{
    void* BSTCaseInsensitiveStringMap_ScalarDeletingDestructor_2(unsigned int flags);
};

// Calls the base class destructor and frees the object with operator delete when the low bit of flags is set, then returns this.
// @fnv 0x00486c30
// src: XBOX_RETAIL_PDB 0x822cdd90
// pdb: BSTCaseInsensitiveStringMap<TESForm *>::`scalar deleting destructor' | TESForm.obj | retail, vtable slot, high
void* DeleteWrapper::BSTCaseInsensitiveStringMap_ScalarDeletingDestructor_2(unsigned int flags)
{
    BSTCaseInsensitiveStringMap_View2::~BSTCaseInsensitiveStringMap_View2();
    if (flags & 1)
        ::operator delete(this);
    return this;
}
