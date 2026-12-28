
// src/staging/blk_00480000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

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

struct TESForm_View
{
    void __thiscall ForwardToSaveLoadGame(int apNumericID, int aiSize);
};

// Calls SaveNumericID on g_TESSaveLoadGame, passing both arguments through.
// @fnv 0x00484d20
// src: XBOX_DEBUG_PDB 0x00484d20
// pdb: TESForm::SaveNumericID | TESForm.obj | debug, call graph, high
// pdb params: apNumericID, aiSize
void __thiscall TESForm_View::ForwardToSaveLoadGame(int apNumericID, int aiSize)
{
    g_TESSaveLoadGame->TESSaveLoadGame_SaveNumericID(apNumericID, aiSize);
}


struct TESForm_GetFormIDWithoutIndex_Class
{
    int __thiscall TESForm_GetFormIDWithoutIndex();
};

// @fnv 0x00485bc0
// src: XBOX_PDB 0x00485bc0
int __thiscall TESForm_GetFormIDWithoutIndex_Class::TESForm_GetFormIDWithoutIndex()
{
    return ((int*)this)[3] & 0xffffff;
}

namespace fnv_string { int __cdecl CompareIgnoreCase(const char*, const char*); }

struct IsStringEqualIgnoreCase_Class
{
    int __thiscall IsStringEqualIgnoreCase(const char* a, const char* b);
};

// Compares two strings case-insensitively and returns whether they are equal.
// @fnv 0x00486b50
int __thiscall IsStringEqualIgnoreCase_Class::IsStringEqualIgnoreCase(const char* pcStringA, const char* pcStringB)
{
    return fnv_string::CompareIgnoreCase(pcStringA, pcStringB) == 0;
}

extern int $SG4908;
struct DestroyFormCaseInsensitiveMap_Class
{
    int* vtbl;
    void DestroyFormStringMap();
    ~DestroyFormCaseInsensitiveMap_Class();
};
// @fnv 0x00486c60
// src: GUESS 0x00486c60 (confidence: medium)
// pdb: BSTCaseInsensitiveStringMap<TESForm *>::~BSTCaseInsensitiveStringMap<TESForm *> | TESForm.obj | debug, object-file run extension, low
DestroyFormCaseInsensitiveMap_Class::~DestroyFormCaseInsensitiveMap_Class()
{
    vtbl = (int*)&$SG4908;
    DestroyFormStringMap();
}

struct DestroyFormStringMap_Class
{
    void FreeStringMapEntryKeys_Class();
    void DestroyFormStringMap();
};

// @fnv 0x00486c80
// src: GUESS 0x00486c80 (confidence: medium)
// pdb: NiTStringMap<TESForm *>::~NiTStringMap<TESForm *> | TESForm.obj | debug, object-file run extension, low
void DestroyFormStringMap_Class::DestroyFormStringMap()
{
    FreeStringMapEntryKeys_Class();
}

struct DestroyIfFlagged_Class
{
    void DestroyFormNameMap_Class();
    void* DestroyIfFlagged(unsigned int flags);
};

// Calls DestroyFormNameMap_Class, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x00486e80
// pdb: NiTMap<char const *,TESForm *>::`scalar deleting destructor' | TESForm.obj | retail, vtable slot, high
void* DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    DestroyFormNameMap_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern "C" void* __cdecl NiTStringMap_PAVTESForm_vtable;

struct ConstructFormStringMap_Class_00486f40
{
    void __thiscall Call(void* a, bool b);
};

struct Init_Class
{
    void* a;
    void* __thiscall Init(void* a, bool b);
};

// Calls Call with the given arguments, then stores the address of NiTStringMap_PAVTESForm_vtable in this object and returns this.
// @fnv 0x00486ee0
void* __thiscall Init_Class::Init(void* apArg, bool abFlag)
{
    ((ConstructFormStringMap_Class_00486f40*)this)->Call(apArg, abFlag);
    *(void**)this = &NiTStringMap_PAVTESForm_vtable;
    return this;
}

extern "C" void __cdecl ConstructFormStringMapBase(int);
extern int _NiTMap_PBDPAVTESForm_vtable;

struct InitializeWithGlobal_Class
{
    void __thiscall ConstructFormStringMapBase(int);
    void* m_p;
    void* __thiscall InitializeWithGlobal(int a);
};

// Calls ConstructFormStringMapBase with a, stores the address of _NiTMap_PBDPAVTESForm_vtable in m_p, and returns this.
// @fnv 0x00486f70
// pdb: NiTMap<char const *,TESForm *>::NiTMap<char const *,TESForm *> | TESForm.obj | debug, object-file run extension, low
// pdb params: uiHashSize
void* __thiscall InitializeWithGlobal_Class::InitializeWithGlobal(int a)
{
    ConstructFormStringMapBase(a);
    m_p = &_NiTMap_PBDPAVTESForm_vtable;
    return this;
}

void __cdecl Deallocate(void*);

struct DestroyLeveledObject_Class
{
    void* m0;
    void* m1;
    void* m2;
    ~DestroyLeveledObject_Class();
};

// Destructor that passes m2 to Deallocate.
// @fnv 0x00487620
// src: GUESS 0x00487620 (confidence: medium)
// pdb: LEVELED_OBJECT::~LEVELED_OBJECT | TESLeveledList.obj | debug, object-file run extension, low
DestroyLeveledObject_Class::~DestroyLeveledObject_Class()
{
    void* p = m2;
    Deallocate(p);
}

// @fnv 0x004893c0
// src: COMMUNITY 0x004893c0
void TESModel::SetFlags_004893c0(unsigned char acFlags)
{
    cFlags = acFlags;
}

struct BFC_s
{
    BFC_s();
};
struct ClearInstanceData_Class
{
    void ClearInstanceData();
};
extern int TESRaceForm_vtable;
struct TESRaceForm : BFC_s
{
    TESRaceForm();
};
// Sets the object's vtable pointer to TESRaceForm_vtable and then calls ClearInstanceData on this object.
// @fnv 0x0048b800
// src: XBOX_DEBUG_PDB 0x0048b800
// pdb: TESRaceForm::TESRaceForm | TESRaceForm.obj | debug, call graph, high
TESRaceForm::TESRaceForm()
{
    *(int*)this = (int)&TESRaceForm_vtable;
    ((ClearInstanceData_Class*)this)->ClearInstanceData();
}

namespace fnv_TESValueForm {
extern int TESValueForm_vtable;
struct ClearInstanceData_Class
{
    void ClearInstanceData();
};
struct BFC_s
{
    BFC_s();
};
struct TESValueForm : BFC_s
{
    void ClearInstanceData();
    TESValueForm();
};
// Sets the object's first field to point at TESValueForm_vtable, then calls ClearInstanceData.
// @fnv 0x0048e7a0
// src: XBOX_DEBUG_PDB 0x0048e7a0
// pdb: TESValueForm::TESValueForm | TESValueForm.obj | debug, call graph, medium
TESValueForm::TESValueForm()
{
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&TESValueForm_vtable);
    ClearInstanceData();
}
}  // namespace fnv_TESValueForm

struct GetFieldB8Float_Class
{
    float GetFieldB8Float();
};

// @fnv 0x0048ee50
float GetFieldB8Float_Class::GetFieldB8Float()
{
    return *(float*)((char*)this + 0xb8);
}

struct GetByteAt384_Class
{
    unsigned char GetByteAt384();
};

// @fnv 0x004938c0
unsigned char GetByteAt384_Class::GetByteAt384()
{
    return ((unsigned char*)this)[0x384];
}

struct SetFields_Class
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
void __thiscall SetFields_Class::SetFields(void* pObject, short sValue, void* pValue)
{
    ((SetFields_Class*)pObject)->m4 = sValue;
    ((SetFields_Class*)pObject)->m8 = pValue;
}

struct Flt
{
    operator unsigned int();
};
struct NiGeometry_View
{
    unsigned int GetNext();
};
// Returns the next value from the TESObject obtained by converting the float at offset 0xb8 to an unsigned int.
// @fnv 0x0049ec60
// src: XBOX_DEBUG_PDB 0x0049ec60
// pdb: NiGeometry::GetVertices | BGSAutoWater.obj | debug, call graph, high
unsigned int NiGeometry_View::GetNext()
{
    return (unsigned int)((TESObject*)((Flt*)((char*)this + 0xb8))->operator unsigned int())->GetNext();
}

extern int BSSimpleArray_VNavMeshPtr_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    int* p;
    void Clear(bool);
    void BSSimpleArray_NiPoint3_1024_Destruct();
};

// @fnv 0x0049f1f0
// src: XBOX_DEBUG_PDB 0x0049f1f0
// pdb: BSSimpleArray<NiPoint3,1024>::~BSSimpleArray<NiPoint3,1024> | BGSAutoWater.obj | debug, call graph, medium
void ConstructNavMeshArray_GlobalObject::BSSimpleArray_NiPoint3_1024_Destruct()
{
    p = &BSSimpleArray_VNavMeshPtr_vtable;
    Clear(true);
}

extern void* BSSimpleArray_V_BSSimpleArray_VNiPoint3_vtable;
struct BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024
{
    void* vtable;
    void InitializeArrayStorage(int, int);
    BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024* BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_ctor();
};
// Sets the vtable to BSSimpleArray_V_BSSimpleArray_VNiPoint3_vtable, calls InitializeArrayStorage(0, 0), and returns this.
// @fnv 0x0049f640
// src: XBOX_DEBUG_PDB 0x0049f640
// pdb: BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024>::BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024> | BGSAutoWater.obj | debug, call graph, high
BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024* BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024::BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_ctor()
{
    vtable = &BSSimpleArray_V_BSSimpleArray_VNiPoint3_vtable;
    InitializeArrayStorage(0, 0);
    return this;
}

namespace fnv_BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024 {
extern "C" void __cdecl Clear_Class(int);
extern int BSSimpleArray_V_BSSimpleArray_VNiPoint3_vtable;

struct BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_View
{
    int* p;
    void BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_dtor();
};

// @fnv 0x0049f670
// src: XBOX_DEBUG_PDB 0x0049f670
// pdb: BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024>::~BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024> | BGSAutoWater.obj | debug, call graph, high
void BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_View::BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_dtor()
{
    p = &BSSimpleArray_V_BSSimpleArray_VNiPoint3_vtable;
    ((void(__thiscall*)(void*, int))Clear_Class)(this, 1);
}
}  // namespace fnv_BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024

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

struct ClearRoomPointerList_Class
{
    void DestroyRoomPointerList_Class();
    void ClearRoomPointerList();
};

// @fnv 0x0049fe00
// src: GUESS 0x0049fe00 (confidence: low)
void ClearRoomPointerList_Class::ClearRoomPointerList()
{
    DestroyRoomPointerList_Class();
}

extern "C" void* __cdecl NiFreeAlias(void*);

struct DestroyFormStringMapBase_Class
{
    const char* m_p;
    void* m_auiShapeKeys;
    void* m_data;
    void DestroyFormStringMapBase();
};

// Sets m_p to "PnH", clears the pointer map contents, and frees m_data.
// @fnv 0x00486dc0
// src: GUESS 0x00486dc0 (confidence: high)
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,TESForm *> >,char const *,TESForm *>::~NiTMapBase<DFALL<NiTMapItem<char const *,TESForm *> >,char const *,TESForm *> | TESForm.obj | debug, object-file run extension, low
void DestroyFormStringMapBase_Class::DestroyFormStringMapBase()
{
    m_p = "PnH";
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    NiFreeAlias(m_data);
}

namespace fnv_ResetAndDeallocate {
extern "C" void __cdecl Deallocate(void*);

struct ResetAndDeallocate_Class
{
    void __thiscall ResetAndDeallocate(int param_2);
};

// Clears the int at offset 8 of the given object, then passes that object to Deallocate.
// @fnv 0x0048b500
void __thiscall ResetAndDeallocate_Class::ResetAndDeallocate(int pObject)
{
    *(int*)(pObject + 8) = 0;
    int local = pObject;
    Deallocate((void*)local);
}
}  // namespace fnv_ResetAndDeallocate

namespace fnv_Reset {
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable;
void __cdecl NiFreeAlias(void*);
struct Reset_Class : NiTPointerMap<int, int>
{
    void Reset();
};
// @fnv 0x0049c570
// pdb: BSSimpleList<IDLE_REPLAY_DELAY *>::`scalar deleting destructor' | Animation.obj | debug, object-file run extension, low
void __thiscall Reset_Class::Reset()
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_V_NiTPointerAllocator_I_vtable;
    NiTPointerMap::RemoveAll();
    NiFreeAlias(reinterpret_cast<void*>(reinterpret_cast<unsigned int*>(this)[2]));
}
}  // namespace fnv_Reset

struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_TESForm
{
    void DestroyFormPointerMap();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl Deallocate(void*);
// @fnv 0x00486c00
// src: EXE 0x00486c00
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,TESForm *>::`scalar deleting destructor' | TESForm.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_TESForm::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyFormPointerMap();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTMapBase_DFALL_NiTMapItem_char_const_TESForm_char_const_TESForm_View : DestroyFormStringMapBase_Class
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls the base cleanup, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00486e50
// src: EXE 0x00486e50
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,TESForm *> >,char const *,TESForm *>::`scalar deleting destructor' | TESForm.obj | retail, vtable slot, high
void* NiTMapBase_DFALL_NiTMapItem_char_const_TESForm_char_const_TESForm_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyFormStringMapBase();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct ScalarDeletingDestructor_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyFormStringMap on this and, when flags has bit 0 set, deallocates this; returns this.
// @fnv 0x00486f10
// src: EXE 0x00486f10
// pdb: NiTStringMap<TESForm *>::`scalar deleting destructor' | TESForm.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyFormCaseInsensitiveMap_Class*)this)->DestroyFormStringMap();
    if (flags & 1)
        Deallocate(this);
    return this;
}

// The shared FileEntryList destructor emits the scalar deleting destructor at 0x0048a0a0.

struct UpdateFlags_Class
{
    unsigned char flags;
    void __thiscall UpdateFlags(unsigned char a, unsigned char b, unsigned char c);
};
// Clears the bits of flags selected by b, then sets the bits of a shifted left by c.
// @fnv 0x0048fb20
// pdb: NiPointer<AnimIdle>::`default constructor closure' | Animation.obj | debug, object-file gap fill, medium
void __thiscall UpdateFlags_Class::UpdateFlags(unsigned char a, unsigned char b, unsigned char c)
{
    flags = (flags & ~b) | (a << c);
}

struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_short_AnimSequenceBase
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall Reset_Class();
};
// Calls Reset_Class, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x0049c5a0
// src: EXE 0x0049c5a0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned short,AnimSequenceBase *>::`scalar deleting destructor' | Animation.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_short_AnimSequenceBase::ScalarDeletingDestructor(unsigned int flags)
{
    Reset_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BSPolygon2D_ScalarDtor_Class_0049e3e0
{
    void __thiscall DestroyBSPolygon2D_Class();
    void* __thiscall BSPolygon2D_ScalarDtor(unsigned int flags);
};

// @fnv 0x0049e3e0
// src: XBOX_DEBUG_PDB 0x0049e3e0
// pdb: BSPolygon2D::`scalar deleting destructor' | BGSAutoWater.obj | debug, call graph, high
void* __thiscall BSPolygon2D_ScalarDtor_Class_0049e3e0::BSPolygon2D_ScalarDtor(unsigned int flags)
{
    DestroyBSPolygon2D_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_View
{
    void __thiscall BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x0049f880
// src: EXE 0x0049f880
// pdb: BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024>::`scalar deleting destructor' | BGSAutoWater.obj | retail, vtable slot, high
void* BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct DestroyDecalManager_Class
{
    void __thiscall DestroyDecalManager();
    void* __thiscall DeleteDecalManager(unsigned int flags);
};

// @fnv 0x0049ffc0
// src: GUESS 0x0049ffc0 (confidence: high)
// pdb: BGSDecalManager::`scalar deleting destructor' | BGSDecalManager.obj | debug, object-file gap fill, medium
void* DestroyDecalManager_Class::DeleteDecalManager(unsigned int flags)
{
    DestroyDecalManager();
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
// src: XBOX_RETAIL_PDB 0x00485950
// pdb: TESForm::AddChunk | TESForm.obj | retail, call graph (shared callers), high
// pdb params: aeChunkID
void __cdecl AddChunk_00485950(void* aeChunkID, unsigned short aiData)
{
    if (TESForm_QEndianSwapOnSave())
        BSEndian((unsigned short*)&aiData, EndianSizeTag<2>());
    AppendChunk(aeChunkID, &aiData, 2);
}

void __cdecl _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_char_const_TESForm_char_const_TESForm
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FreeStringMapEntryKeys_Class on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00486eb0
// src: EXE 0x00486eb0
// pdb: NiTStringTemplateMap<NiTMap<char const *,TESForm *>,TESForm *>::`scalar deleting destructor' | TESForm.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_char_const_TESForm_char_const_TESForm::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyFormStringMap_Class*)this)->FreeStringMapEntryKeys_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int _NiTStringTemplateMap_V_NiTMap_PBDPAVTESForm_vtable;
struct ConstructFormStringMap_Class : InitializeWithGlobal_Class
{
    void* __thiscall ConstructFormStringMap(int a, bool b);
};
// Calls the base constructor, installs _NiTStringTemplateMap_V_NiTMap_PBDPAVTESForm_vtable as the vtable pointer, stores b at offset 0x10, and returns this.
// @fnv 0x00486f40
// src: GUESS 0x00486f40 (confidence: medium)
// pdb: NiTStringTemplateMap<NiTMap<char const *,TESForm *>,TESForm *>::NiTStringTemplateMap<NiTMap<char const *,TESForm *>,TESForm *> | TESForm.obj | debug, object-file run extension, low
// pdb params: uiHashSize, bCopy
void* __thiscall ConstructFormStringMap_Class::ConstructFormStringMap(int aiArg, bool abFlag)
{
    InitializeWithGlobal(aiArg);
    *(void**)this = (void*)&_NiTStringTemplateMap_V_NiTMap_PBDPAVTESForm_vtable;
    *(bool*)((char*)this + 0x10) = abFlag;
    return this;
}

struct IdleAnimationManager
{
    bool __thiscall InterfaceManager_GetMagicPageNumber();
};
void __cdecl TESForm_AddChunk_3(unsigned int, unsigned char);
struct TESModel_View
{
    void __thiscall TESModel_SaveFlags(unsigned aeFlagsID);
};
// Calls InterfaceManager_GetMagicPageNumber on this; if it returns a nonzero signed char, passes a and that value to AddChunk.
// @fnv 0x00489240
// src: XBOX_DEBUG_PDB 0x00489240
// pdb: TESModel::SaveFlags | TESModel.obj | debug, upstream name already matches, high
// pdb params: aeFlagsID
// pdb locals: cflags
void __thiscall TESModel_View::TESModel_SaveFlags(unsigned aeFlagsID)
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

extern int BSMapBase_HPAUTEX_SWAP_vtable;
void __cdecl Deallocate(void*);
struct BSMapBase_int_TEX_SWAP_Class
{
    int* m_vtbl;
    int m_auiShapeKeys;
    void* m_data;
    ~BSMapBase_int_TEX_SWAP_Class();
};
// Sets the vtable pointer and, if m_data is non-null, frees it via Deallocate.
// @fnv 0x0048b4c0
// src: XBOX_DEBUG_PDB 0x0048b4c0
// pdb: BSMapBase<int,TEX_SWAP *>::~BSMapBase<int,TEX_SWAP *> | TESModelTextureSwap.obj | debug, call graph (shared callers), medium
BSMapBase_int_TEX_SWAP_Class::~BSMapBase_int_TEX_SWAP_Class()
{
    m_vtbl = &BSMapBase_HPAUTEX_SWAP_vtable;
    if (m_data)
    {
        void* tmp = m_data;
        Deallocate(tmp);
    }
}

struct TESProduceForm_View
{
    void __thiscall ClearFields();
};
extern int TESProduceForm_vtable;
struct TESProduceForm : BFC_s
{
    TESProduceForm();
};
// Sets the object's vtable pointer to TESProduceForm_vtable and then calls ClearFields on this.
// @fnv 0x0048b560
// src: XBOX_RETAIL_PDB 0x0048b560
// pdb: TESProduceForm::TESProduceForm | TESProduceForm.obj | retail, call graph, high
TESProduceForm::TESProduceForm() : BFC_s()
{
    *(int*)this = (int)&TESProduceForm_vtable;
    ((TESProduceForm_View*)this)->ClearFields();
}

extern "C" void __cdecl AddChunk_00485910(int a, int b);
struct TESRaceForm_View
{
    void* m_p;
    void* m_auiShapeKeys;
    void __thiscall TESRaceForm_Save();
};
// @fnv 0x0048b830
// src: XBOX_DEBUG_PDB 0x0048b830
// pdb: TESRaceForm::Save | TESRaceForm.obj | debug, call graph, high
// pdb locals: itempint
void __thiscall TESRaceForm_View::TESRaceForm_Save()
{
    if (m_auiShapeKeys)
    {
        unsigned int result = ((TESSound*)m_auiShapeKeys)->Deallocate();
        AddChunk_00485910(0x4d414e52, result);
    }
}

void __cdecl TESForm_AddChunkArray(unsigned int, void*, unsigned int);
// @fnv 0x0048cea0
// src: XBOX_DEBUG_PDB 0x0048cea0
// pdb: TESFullName::Save | TESFullName.obj | debug, upstream name already matches, high
void __thiscall TESFullName::Save()
{
    if (static_cast<const TESFullName*>(this)->GetModelLength())
        TESForm_AddChunkArray(0x4d414e46, GetFullName(), static_cast<const TESFullName*>(this)->GetModelLength() + 1);
}

struct GetEndTime_Class
{
    float GetEndTime();
};
struct NiPSysSpawnModifier_GetLifeSpan_Class
{
    float NiPSysSpawnModifier_GetLifeSpan();
};
// Returns 0 if the sequence is null, otherwise the difference between the two values returned by the sequence's GetEndTime and NiPSysSpawnModifier_GetLifeSpan calls.
// @fnv 0x00491090
// src: XBOX_DEBUG_PDB 0x00491090
// pdb: Animation::GetDuration | Animation.obj | debug, call graph, medium
// pdb params: apSeq
// pdb locals: fstop, fstart
float __cdecl Animation_GetDuration_0(NiControllerSequence* apSequence)
{
    if (!apSequence)
        return 0.0f;
    float f = ((NiPSysSpawnModifier_GetLifeSpan_Class*)apSequence)->NiPSysSpawnModifier_GetLifeSpan();
    float g = ((GetEndTime_Class*)apSequence)->GetEndTime();
    return g - f;
}

struct NiQuatTransform
{
    int m0;
    int m1;
    int m2;
    void __thiscall NiQuatTransform_SetTranslate(const NiQuatTransform&);
    void __thiscall SetTranslateValid(bool);
};
// Copies p into this object and then calls SetTranslateValid with true.
// @fnv 0x004963b0
// src: XBOX_DEBUG_PDB 0x004963b0
// pdb: NiQuatTransform::SetTranslate | Animation.obj | debug, upstream name already matches, high
// pdb params: kTranslate
// pdb locals: bisgood
void __thiscall NiQuatTransform::NiQuatTransform_SetTranslate(const NiQuatTransform& kTranslate)
{
    *this = kTranslate;
    SetTranslateValid(true);
}

struct NiQuatTransform_View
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
struct SetFromFourInts_Class
{
    char pad[12];
    FourInts m;
    void __thiscall SetFromFourInts(FourInts* p);
};
// Copies the four ints pointed to by p into m, then calls SetRotateValid with true.
// @fnv 0x004963e0
void __thiscall SetFromFourInts_Class::SetFromFourInts(FourInts* apValues)
{
    m = *apValues;
    ((NiQuatTransform_View*)this)->SetRotateValid(true);
}

struct SaveGame_Class
{
    void AnimIdle_SaveGame(BGSSaveFormBuffer* buffer, int a);
};
// Saves three 4-byte fields at offsets 8, 0xc and 0x14 of this object into the given BGSSaveFormBuffer.
// @fnv 0x00497bc0
// src: XBOX_DEBUG_PDB 0x00497bc0
// pdb: AnimIdle::SaveGame | Animation.obj | debug, object-file gap fill, medium
// pdb params: apSaveGameBuffer, apAnimation
void SaveGame_Class::AnimIdle_SaveGame(BGSSaveFormBuffer* buffer, int aiUnused)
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

struct TESObjectLAND_GetBaseHeight_Class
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
float TESObjectLAND_GetBaseHeight_Class::TESObjectLAND_GetBaseHeight()
{
    return m28 ? ((float*)m28)[0x28] : 0.0f;
}

struct GetSecondPointer_Class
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
void* GetSecondPointer_Class::GetSecondPointer()
{
    return m28 ? ((void**)m28)[1] : 0;
}

struct IsInArray_Class
{
    int __thiscall FindIndexIf(const NiPlane&, int, bool(__cdecl*)(NiPlane*, const NiPlane&));
    bool __thiscall ContainsPlane(const NiPlane&);
};
// Returns whether the plane is found by searching with FindIndexIf using BSSimpleArray_NiPoint3_1024_CompareFunc, i.e. the result is not -1.
// @fnv 0x0049f190
// src: XBOX_DEBUG_PDB 0x0049f190
// pdb: BSSimpleArray<NiPoint3,1024>::IsInArray | BGSAutoWater.obj | debug, call graph, medium
// pdb params: aValue
bool __thiscall IsInArray_Class::ContainsPlane(const NiPlane& aPlane)
{
    return FindIndexIf(aPlane, 0, BSSimpleArray_NiPoint3_1024_CompareFunc) != -1;
}

struct BSSimpleArray_NiPoint3_1024
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSSimpleArray_NiPoint3_1024::~BSSimpleArray_NiPoint3_1024 on this and, if flags has bit 1 set, deletes this; returns this.
// @fnv 0x0049f850
// src: EXE 0x0049f850
// pdb: BSSimpleArray<NiPoint3,1024>::`scalar deleting destructor' | BGSAutoWater.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_NiPoint3_1024::ScalarDeletingDestructor(unsigned int flags)
{
    ((ConstructNavMeshArray_GlobalObject*)this)->BSSimpleArray_NiPoint3_1024_Destruct();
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
    static DestroyDecalManager_Class* g_pRandomGenerator;
};
// Calls DeleteDecalManager(1) on the singleton at g_pRandomGenerator if it exists, then clears g_pRandomGenerator.
// @fnv 0x0049ff80
// src: XBOX_DEBUG_PDB 0x0049ff80
// pdb: BGSDecalManager::DeleteInstance | BGSDecalManager.obj | debug, object-file gap fill, medium
void DecalManager_Destroy_()
{
    DestroyDecalManager_Class* _b;
    DestroyDecalManager_Class* _c;
    void* _a;
    _b = bsrandom_singleton::g_pRandomGenerator;
    _c = _b;
    if (_c)
        _a = _c->DeleteDecalManager(1);
    else
        _a = 0;
    bsrandom_singleton::g_pRandomGenerator = 0;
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

extern int BSMapBase_HPAUTEX_SWAP_vtable;
void* __cdecl operator new(unsigned int);
void* _fnv_zlib_memset(void* p, int c, unsigned int n);
struct ConstructTextureSwapMap_Class
{
    int* vtbl;
    int count;
    void* data;
    int pad;
    ConstructTextureSwapMap_Class(int n);
};
// Sets the vtable, stores n in count, and if n is nonzero allocates count*4 bytes into data and zero-fills them.
// @fnv 0x0048b3e0
// src: GUESS 0x0048b3e0 (confidence: high)
// pdb: BSMapBase<int,TEX_SWAP *>::GetAt | TESModelTextureSwap.obj | debug, object-file run extension, low
// pdb params: key, val
// pdb locals: pkItem, uiIndex
ConstructTextureSwapMap_Class::ConstructTextureSwapMap_Class(int aiCount)
{
    int size;
    void* p3;
    vtbl = &BSMapBase_HPAUTEX_SWAP_vtable;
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

namespace fnv_Animation_RevertTES {
struct KFModel
{
    void* GetControllerSequence();
};
struct ZeroGlobalTransform_Class
{
    void Animation_ZeroGlobalTransform();
};
struct Animation
{
    void AssignControllerManager(Flt*);
};
struct ReloadTargets_Class
{
    void Animation_ReloadTargets(bool);
};
struct Animation_View
{
    void Animation_ClearBlendInterps();
};
void __cdecl Animation_ClearControllersInterpolators(void*);
struct Animation_RevertTES_Class
{
    void Animation_ClearGroup(unsigned int, float);
    void __thiscall Animation_RevertTES(unsigned int a);
};
// @fnv 0x0049a920
// src: COMMUNITY 0x0049a920
// pdb: Animation::Revert | Animation.obj | debug, object-file run extension, low
// pdb params: apRef
void __thiscall Animation_RevertTES_Class::Animation_RevertTES(unsigned int a)
{
    Animation_ClearGroup(0x14, 0.0f);
    ((ZeroGlobalTransform_Class*)this)->Animation_ZeroGlobalTransform();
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
    ((Animation_View*)this)->Animation_ClearBlendInterps();
    ((ReloadTargets_Class*)this)->Animation_ReloadTargets(true);
}
}  // namespace fnv_Animation_RevertTES

struct ConstructItems_Class
{
    virtual void v0();
    virtual int Write(unsigned int);
    void ConstructEntries(int, unsigned int);
};
struct InitialSetup_Class : ConstructItems_Class
{
    int m4;
    int m8;
    int mc;
    void __thiscall BSSimpleArray_NiPoint3_1024_InitialSetup(unsigned int requested, unsigned int saved);
};
// @fnv 0x0049f990
// src: XBOX_DEBUG_PDB 0x0049f990
// pdb: BSSimpleArray<NiPoint3,1024>::_InitialSetup | BGSAutoWater.obj | debug, call graph (shared callers), medium
// pdb params: aiReserveSize, aiInitialSize
void __thiscall InitialSetup_Class::BSSimpleArray_NiPoint3_1024_InitialSetup(unsigned int requested, unsigned int saved)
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
struct ConstructFormStringMapBase_Class
{
    int* vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    ConstructFormStringMapBase_Class(int count);
};
// Sets the vtable, stores count, allocates count*4 bytes with NiMalloc and zero-fills them.
// @fnv 0x00486fa0
// src: GUESS 0x00486fa0 (confidence: medium)
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,TESForm *> >,char const *,TESForm *>::NiTMapBase<DFALL<NiTMapItem<char const *,TESForm *> >,char const *,TESForm *> | TESForm.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
ConstructFormStringMapBase_Class::ConstructFormStringMapBase_Class(int count)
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
struct DestructItems_Class
{
    void DestructItems(ActorAvoidanceEntry* a, unsigned int b);
};
struct RemoveLastEntry_Class
{
    int m0;
    ActorAvoidanceEntry* m1;
    unsigned int m2;
    void RemoveLastEntry();
};
// If m2 is nonzero, calls DestructItems on the last element of the m1 array and decrements m2.
// @fnv 0x0049f510
// src: GUESS 0x0049f510 (confidence: medium)
// pdb: BSSimpleArray<NavMeshEdgeHandle,1024>::Find<NavMeshEdgeHandle> | NavMeshObstacleCutter.obj | retail, call graph, low
// pdb note: debug build links it to BSSimpleArray<NiPoint3,1024>::RemoveLast
// pdb params: aValue, aiStartIndex, apFunc
// pdb locals: i
void RemoveLastEntry_Class::RemoveLastEntry()
{
    if (!m2)
        return;
    ((DestructItems_Class*)this)->DestructItems(m1 + m2 - 1, 1);
    --m2;
}

struct NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead_Node
{
    NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead_Node* m_pNext;
    NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead_Node* m_pListObject;
};
struct NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead_List
{
    NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead_Node* m_pHead;
    NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead_Node* m_pTail;
    unsigned int m_uiCount;
    void NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead_Node* p);
};
// Inserts a node at the head of the list, linking it to the previous head and updating the tail and count.
// @fnv 0x0049fa20
// src: XBOX_PDB 0x0049fa20
void NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead_List::NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead_Node* pNode)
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
struct AppendPlane_Class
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
unsigned int AppendPlane_Class::AppendPlane(const PlaneElem& aPlane)
{
    unsigned int i = ((Arr16*)this)->BSSimpleArray_TeleportLink_1024_AddUninitialized();
    ConstructElements(m4 + (i << 4), 1);
    ((PlaneElem*)(m4 + (i << 4)))->BSSimpleArray_Copy(aPlane);
    return i;
}

struct InitializeArrayStorage_vt
{
    virtual ~InitializeArrayStorage_vt();
    virtual void* v0(unsigned int);
};
struct InitializeArrayStorage_Class : InitializeArrayStorage_vt
{
    int m4;
    int m8;
    int mc;
    void ConstructElements(void*, unsigned int);
    void InitializeArrayStorage(unsigned int a, unsigned int b);
};
// @fnv 0x0049fbf0
// src: GUESS 0x0049fbf0 (confidence: medium)
void InitializeArrayStorage_Class::InitializeArrayStorage(unsigned int a, unsigned int b)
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
bool __cdecl TESForm_QEndianSwapOnSave_00401500();
void __cdecl AddChunkData(void* destination, void* source, unsigned int size);
void __cdecl BSEndian(unsigned char* data, EndianSizeTag<8> type);

// @fnv 0x00485820
// src: XBOX_RETAIL_PDB 0x00485820
// pdb: TESForm::AddChunkArray16 | TESForm.obj | retail, upstream name already matches, high
// pdb params: aeChunkID, apData, aiCount
// pdb locals: idatasize, pdata, i
void __cdecl TESForm_AddChunkArray16(void* aeChunkID, void* apData, unsigned int aiCount)
{
    unsigned int size = aiCount << 1;

    if (TESForm_QEndianSwapOnSave_00401500())
    {
        unsigned short* data = new unsigned short[aiCount];
        __memcpy(data, apData, size);

        for (unsigned int i = 0; i < aiCount; ++i)
        {
            BSEndian(reinterpret_cast<unsigned char*>(data) + i * 2, EndianSizeTag<8>());
        }

        AddChunkData(aeChunkID, data, size);
        delete[] data;
    }
    else
    {
        AddChunkData(aeChunkID, apData, size);
    }
}

// @fnv 0x004858f0
// src: XBOX_RETAIL_PDB 0x004858f0
// pdb: TESForm::AddChunk | TESForm.obj | retail, object-file run extension, high
// pdb params: aeChunkID
void __cdecl TESForm_AddChunk_3(unsigned int aeChunkID, unsigned char aiData)
{
    AppendChunk((void*)aeChunkID, &aiData, 1);
}

int __cdecl strcpy_s(char*, unsigned int, char*);
void* __cdecl _NiMalloc(unsigned int);
unsigned int __cdecl _strlen(const char*);

struct SetString_Class
{
    void __thiscall SetString(int* a, char* b, int c);
};

// Stores b into a[1] (copying it when the flag at this+0x10 is set) and stores c into a[2].
// @fnv 0x00486ae0
void SetString_Class::SetString(int* a, char* pcString, int iValue)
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
struct TESValueForm_View : Date
{
    ~TESValueForm_View();
};
// @fnv 0x0048e7d0
// src: XBOX_DEBUG_PDB 0x0048e7d0
// pdb: TESValueForm::~TESValueForm | TESValueForm.obj | debug, call graph, medium
TESValueForm_View::~TESValueForm_View()
{}

struct Modulo_Class
{
    int pad;
    unsigned int m4;
    unsigned int __thiscall Modulo(unsigned short a);
};

// @fnv 0x0049c4c0
// pdb: NiTPointerMap<unsigned short,AnimSequenceBase *>::NewItem | Animation.obj | debug, object-file run extension, low
unsigned int Modulo_Class::Modulo(unsigned short ausValue)
{
    return ausValue % m4;
}

struct BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class
{
    void DeallocateBuffer();
};

struct BSSimpleArray_CombatSearchDoor_1024_View
{
    void BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(char*, char*, unsigned int);
};

struct BSSimpleArray_HasSufficientCapacity_Class
{
    bool BSSimpleArray_HasSufficientCapacity();
};

struct BSSimpleArray_GetOptimalCapacity_Class
{
    unsigned int BSSimpleArray_GetOptimalCapacity();
};

// Retained until BSSimpleArray exposes the three-argument removal overload.
struct BSSimpleArray_NiPoint3_1024_RemoveRange_Class
{
    virtual void BSSimpleArray_NiPoint3_1024_RemoveRange_virtual1();
    virtual ActorAvoidanceEntry* BSSimpleArray_NiPoint3_1024_RemoveRange_virtual2(unsigned int);

    ActorAvoidanceEntry* m4;
    unsigned int m8;
    unsigned int mc;

    void BSSimpleArray_NiPoint3_1024_RemoveRange(unsigned int, unsigned int, bool);
};

// Removes arg2 elements starting at index arg1 from the array, optionally reallocating via virtual2 when arg3 is set and BSSimpleArray_HasSufficientCapacity succeeds, then shrinks m8.
// @fnv 0x0049f3c0
// src: COMMUNITY 0x0049f3c0
// pdb: BSSimpleArray<NavMeshSearchLink,1024>::RemoveRange | Pathfind.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BSSimpleArray<NiPoint3,1024>::RemoveRange
// pdb params: aiIndex, aiHowMany, abShrink
// pdb locals: inewSize, pnewBuffer
void BSSimpleArray_NiPoint3_1024_RemoveRange_Class::BSSimpleArray_NiPoint3_1024_RemoveRange(unsigned int uiStart, unsigned int arg2, bool abReallocate)
{
    if (arg2 >= this->m8)
    {
        reinterpret_cast<BSSimpleArray<ActorAvoidanceEntry, 1024>*>(this)->Clear(abReallocate);
    }
    else
    {
        if (abReallocate && reinterpret_cast<BSSimpleArray_HasSufficientCapacity_Class*>(this)->BSSimpleArray_HasSufficientCapacity())
        {
            unsigned int value = reinterpret_cast<BSSimpleArray_GetOptimalCapacity_Class*>(this)->BSSimpleArray_GetOptimalCapacity();

            ActorAvoidanceEntry* p = this->BSSimpleArray_NiPoint3_1024_RemoveRange_virtual2(value);

            reinterpret_cast<BSSimpleArray_CombatSearchDoor_1024_View*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(reinterpret_cast<char*>(p),
                                                                      reinterpret_cast<char*>(this->m4), uiStart);

            reinterpret_cast<DestructItems_Class*>(this)->DestructItems(this->m4 + uiStart, arg2);

            reinterpret_cast<BSSimpleArray_CombatSearchDoor_1024_View*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(
                reinterpret_cast<char*>(p) + uiStart * 12, reinterpret_cast<char*>(this->m4 + uiStart + arg2),
                this->m8 - arg2);

            reinterpret_cast<BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class*>(this)->DeallocateBuffer();

            this->m4 = p;
            this->mc = value;
        }
        else
        {
            reinterpret_cast<DestructItems_Class*>(this)->DestructItems(this->m4 + uiStart, arg2);

            reinterpret_cast<BSSimpleArray_CombatSearchDoor_1024_View*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(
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
    unsigned int GetFormType_00401170();
    unsigned int TESActorBase_GetSex();
};
struct Reference
{
    ExtraData* TESObjectREFR_GetOwner();
};
extern "C" unsigned char FNV_RTTI_TESForm;
extern "C" unsigned char RTTI_TESBipedModelForm;
extern "C" FormEntry* __cdecl FNV_DynamicCast(void*, unsigned int, void*, void*, unsigned int);
// Looks up a FormEntry from source, then returns its model value or a value computed from reference's extra data via _TESBipedModelForm_GetWorldModel.
// @fnv 0x00480e60
// src: XBOX_DEBUG_PDB 0x00480e60
// pdb: TESBipedModelForm::GetWorldModel | TESBipedModelForm.obj | debug, call graph, medium
// pdb params: apObj, apRef
// pdb locals: powner, pbipedModel, esex
unsigned int __cdecl TESBipedModelForm_GetWorldModel(void* source, Reference* reference)
{
    FormEntry* form4 = FNV_DynamicCast(source, 0, &FNV_RTTI_TESForm, &RTTI_TESBipedModelForm, 0);
    if (form4 == 0)
        return 0;
    if (reference == 0)
        return form4->model.GetValue();
    ExtraData* extra = reference->TESObjectREFR_GetOwner();
    unsigned int value = 0;
    if (extra != 0 && extra->GetFormType_00401170() == 42)
    {
        value = extra->TESActorBase_GetSex();
    }
    return form4->_TESBipedModelForm_GetWorldModel(value);
}

class DestroyFormNameMap_base
{
  public:
    virtual void unk00();
    ~DestroyFormNameMap_base();
    int unk04;
};

class DestroyFormNameMap_Class : public DestroyFormNameMap_base
{
  public:
    virtual ~DestroyFormNameMap_Class();
    void unk08();
};

// Destructor that calls unk08() on this object.
// @fnv 0x00486d60
// src: GUESS 0x00486d60 (confidence: medium)
// pdb: NiTMap<char const *,TESForm *>::~NiTMap<char const *,TESForm *> | TESForm.obj | debug, object-file run extension, low
DestroyFormNameMap_Class::~DestroyFormNameMap_Class()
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
struct TESLeveledList
{
    virtual ~TESLeveledList();
    GameMember firstMember;
    GameMember secondMember;
    void ClearDataComponent();
};
// @fnv 0x004876d0
// src: XBOX_RETAIL_PDB 0x004876d0
// pdb: TESLeveledList::~TESLeveledList | TESLeveledList.obj | retail, call graph, high
TESLeveledList::~TESLeveledList()
{
    ClearDataComponent();
}

struct TESTextureList
{
    unsigned char m_uiItemCount;
    unsigned int* m_pData;

    void Reset();
    void TESTextureList_Copy(const TESTextureList* apTextureList);
};

void* __cdecl CopyMemory_Thunk(void* dst, const void* src, unsigned int size);

// @fnv 0x004899f0
// src: XBOX_RETAIL_PDB 0x004899f0
// pdb: TESTextureList::Copy | TESModel.obj | retail, upstream name already matches, high
// pdb params: apTextureList
void TESTextureList::TESTextureList_Copy(const TESTextureList* apTextureList)
{
    Reset();
    m_uiItemCount = apTextureList->m_uiItemCount;
    m_pData = new unsigned int[m_uiItemCount];
    CopyMemory_Thunk(m_pData, apTextureList->m_pData, m_uiItemCount * 4);
}

struct TESTextureList_Elem
{
    int unk00;
    int unk04;
    TESTextureList_Elem();
    void CopyFrom(TESTextureList_Elem* apTextureList);
};

struct TESTextureListArray_List
{
    unsigned int count;
    TESTextureList_Elem** items;
    void Clear();
    void TESTextureListArray_Copy(TESTextureListArray_List* apTextureListArray);
};

// Clears this list, then deep-copies other's count and items, allocating a new array and copying each element.
// @fnv 0x0048a2c0
// src: XBOX_RETAIL_PDB 0x0048a2c0
// pdb: TESTextureListArray::Copy | TESModelList.obj | retail, upstream name already matches, high
// pdb params: apTextureListArray
// pdb locals: i
void TESTextureListArray_List::TESTextureListArray_Copy(TESTextureListArray_List* apTextureListArray)
{
    Clear();
    if (apTextureListArray->count)
    {
        count = apTextureListArray->count;
        items = new TESTextureList_Elem*[count];
        for (unsigned int i = 0; i < count; i++)
        {
            items[i] = new TESTextureList_Elem;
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
    FormNode0048<T>* BSstrcat_00726070();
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
                    buffer->BGSSaveGameBuffer_SaveFormID(item, 0);
                    i++;
                }
                pCurrent = pCurrent->BSstrcat_00726070();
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
                    buffer->BGSSaveGameBuffer_SaveFormID(obj, 0);
                    cnt++;
                }
                list = list->BSstrcat_00726070();
            }
            buffer->BGSSaveGameBuffer_SaveVariableSizedValue(cnt, iPos);
        }
    }
}

class Base_b4768
{
  public:
    virtual ~Base_b4768();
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
    Base_b4768();
};

class Member_b4768
{
  public:
    unsigned int unk00;
    Member_b4768(unsigned int aValue);
};

class BSAnimGroupSequence_View : public Base_b4768
{
  public:
    virtual ~BSAnimGroupSequence_View();
    Member_b4768 m_74;

    BSAnimGroupSequence_View();
};

// Constructs the object: initializes the base and sets member m_74 to 0.
// @fnv 0x0049baa0
// src: GUESS 0x0049baa0 (confidence: low)
// pdb: BSAnimGroupSequence::BSAnimGroupSequence | Animation.obj | debug, object-file run extension, low
BSAnimGroupSequence_View::BSAnimGroupSequence_View() : Base_b4768(), m_74(0)
{}

struct NiSCMExtraData_item
{
    NiSCMExtraData_item* m_pNext;
    unsigned short m_usKey;
    unsigned int m_uiCurrentValue;
};

struct NiSCMExtraData
{
    virtual void vSlot0();
    virtual unsigned int vSlot1(unsigned short key);
    unsigned int m_uiCount;
    NiSCMExtraData_item** m_ppItems;
    void GetNextEntry(NiSCMExtraData_item** pp, unsigned short* outKey, unsigned int* outValue);
};

// Reads the key and value of the item at *pp, advances *pp to the next item or the next non-null bucket entry, or sets it to null when exhausted.
// @fnv 0x0049c410
// src: XBOX_DEBUG_PDB 0x0049c410
// pdb: NiSCMExtraData::GetNextEntry | NiD3DShaderConstantMap.obj | debug, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: uiConstantIndex, uiPass, eType, bGlobal
// pdb locals: uiIndex
void NiSCMExtraData::GetNextEntry(NiSCMExtraData_item** apItem, unsigned short* ausKey, unsigned int* auiValue)
{
    NiSCMExtraData_item* item = *apItem;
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
// src: XBOX_DEBUG_PDB 0x0049c5d0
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

extern bool __cdecl IsApproximatelyEqual(float a, float b, float tolerance);

// @fnv 0x0049e2f0
// src: XBOX_DEBUG_PDB 0x0049e2f0
// pdb: CloseTo | BGSAutoWater.obj | debug, call graph, high
// pdb params: arP1, arP2, afEpsilon
bool __cdecl AreVectorsEqual(const float* arP1, const float* arP2, float afEpsilon)
{
    return IsApproximatelyEqual(arP1[0], arP2[0], afEpsilon) && IsApproximatelyEqual(arP1[1], arP2[1], afEpsilon) &&
           IsApproximatelyEqual(arP1[2], arP2[2], afEpsilon);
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
    void DeallocateBuffer();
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
        DeallocateBuffer();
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

struct FindIndexIf_elem
{
    int unk00;
    int unk04;
    int unk08;
};

class FindIndexIf_Class
{
  public:
    int unk00;
    FindIndexIf_elem* m_04;
    unsigned int m_08;

    int FindIndexIf(int a1, unsigned int start, bool(__cdecl* pred)(FindIndexIf_elem*, int));
};

// Scans the element array from start, returning the first index whose element satisfies pred, or -1 if none match.
// @fnv 0x0049f7d0
// pdb: BSSimpleArray<BSSimpleArray<NiPoint3,1024>,1024>::_Allocate | BGSAutoWater.obj | debug, object-file run extension, low
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
int FindIndexIf_Class::FindIndexIf(int a1, unsigned int start, bool(__cdecl* pred)(FindIndexIf_elem*, int))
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

struct B49F8F0Entry
{
    int unk00;
    int unk04;
    int unk08;

    B49F8F0Entry();
};

class B49F8F0Allocator
{
  public:
    void ConstructEntries(B49F8F0Entry* pkArray, unsigned int ItemUpdateArray);
};

// Constructs each of the given number of B49F8F0Entry elements in place in the array.
// @fnv 0x0049f8f0
// src: XBOX_DEBUG_PDB 0x0049f8f0
// pdb: BSSimpleArray<NiPoint3,1024>::_ConstructItems | BGSAutoWater.obj | debug, call graph (shared callers), medium
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void B49F8F0Allocator::ConstructEntries(B49F8F0Entry* pkArray, unsigned int ItemUpdateArray)
{
    for (unsigned int i = 0; i < ItemUpdateArray; i++)
        new (&pkArray[i]) B49F8F0Entry;
}

void* __cdecl operator new(unsigned int size, void* where);
void __cdecl operator delete(void*, void*);
struct BSSimpleArray_NiPoint3_1024_View
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    BSSimpleArray_NiPoint3_1024_View();
    ~BSSimpleArray_NiPoint3_1024_View();
};
// Default-constructs count BSSimpleArray_NiPoint3_1024_View objects in place at elements, each 16 bytes apart.
// @fnv 0x0049fb50
void InitializeArrayStorage_Class::ConstructElements(void* elements, unsigned int count)
{
    for (unsigned int index = 0; index < count; ++index)
    {
        new (static_cast<char*>(elements) + index * 16) BSSimpleArray_NiPoint3_1024_View;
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

class TESLeveledList_View : public Base487
{
  public:
    TESLeveledList_View();

    void Init();

    StrList487 m_kFirst;
    StrList487 m_kSecond;
};

// Initializes the object by calling Init().
// @fnv 0x00487650
// src: XBOX_DEBUG_PDB 0x00487650
// pdb: TESLeveledList::TESLeveledList | TESLeveledList.obj | debug, call graph, high
TESLeveledList_View::TESLeveledList_View()
{
    Init();
}

struct TESLeveledList_Entry
{
    int value;
    unsigned short type;
    unsigned short priority;
    int data;
    TESLeveledList_Entry();
};

struct TESLeveledList_Node
{
    TESLeveledList_Entry*& GetItem();
    TESLeveledList_Node* GetNext();
    void InsertBefore(TESLeveledList_Entry*& item);
    void InsertAfter(TESLeveledList_Entry*& item);
};

struct TESLeveledList_Owner
{
    TESLeveledList_Node* GetList();
    TESLeveledList_Entry* TESLeveledList_AddLeveledObject(unsigned short asLevel, unsigned short asCount, int apForm, int apExtra);
};

// @fnv 0x00487a60
// src: XBOX_RETAIL_PDB 0x00487a60
// pdb: TESLeveledList::AddLeveledObject | TESLeveledList.obj | retail, call graph (shared callers), high
// pdb params: asLevel, asCount, apForm, apExtra
// pdb locals: plist, pdata, plastlist
TESLeveledList_Entry* TESLeveledList_Owner::TESLeveledList_AddLeveledObject(unsigned short asLevel, unsigned short asCount, int apForm, int apExtra)
{
    TESLeveledList_Entry* entry = 0;
    TESLeveledList_Node* node = GetList();
    TESLeveledList_Node* prev = 0;
    while (node)
    {
        TESLeveledList_Entry* item = node->GetItem();
        if (item)
        {
            if (item->priority > asLevel)
                break;
            prev = node;
        }
        node = node->GetNext();
    }
    entry = new TESLeveledList_Entry;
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
    void DeactivateAll(float);
    void ClearEntries();
    VObj* GetText_0055b980();
};
struct ListX
{
    int head;
    ~ListX();
    bool IsEmpty_Class_008256d0();
    void** GetItem_Class_006815c0();
    ListX* BSstrcat_00726070();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
};
struct MapObj
{
    virtual int Call0(int);
    void* GetFirstPos_004b9ba0();
    void GetNextEntry(void**, void**, VObj**);
    void RemoveAll_00438af0();
};
struct Loader
{
    void ModelLoader_CancelReplacementKFList(void*);
};
struct ItemObj
{
    void FinishScriptRunLockIfActive();
};
extern Loader* g_modelLoader_011c3b3c;
extern int resetControllerRTTI_011f36bc;
extern int resetOtherRTTI;
void __cdecl TESFile_FreeDecompressedBuffer(void*);
struct Animation_Class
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
    ~Animation_Class();
};
// @fnv 0x0048fb50
// src: XBOX_DEBUG_PDB 0x0048fb50
// pdb: Animation::~Animation | Animation.obj | debug, object-file gap fill, medium
// pdb locals: plist, iterator, pmultiTread, net, pmulti, node, sanimGroup, panimSeq, pkfModel, pdelayList, pdelay
Animation_Class::~Animation_Class()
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
    g_modelLoader_011c3b3c->ModelLoader_CancelReplacementKFList(this);
    if (mD8.Modelloader_GetReferencedThis())
    {
        ctrlA_b = m8.Modelloader_GetReferencedThis() ? m8.Modelloader_GetReferencedThis()->NiObjectNET_GetController((void*)&resetControllerRTTI_011f36bc) : 0;
        ctlB0 = m8.Modelloader_GetReferencedThis() ? m8.Modelloader_GetReferencedThis()->NiObjectNET_GetController((void*)&resetOtherRTTI) : 0;
        if (ctrlA_b)
            m8.Modelloader_GetReferencedThis()->NiObjectNET_RemoveController(ctrlA_b);
        if (ctlB0)
            m8.Modelloader_GetReferencedThis()->NiObjectNET_RemoveController(ctlB0);
        mD8.Modelloader_GetReferencedThis()->DeactivateAll(0.0f);
        mD8.Modelloader_GetReferencedThis()->ClearEntries();
        objP_c = mD8.Modelloader_GetReferencedThis()->GetText_0055b980();
        if (objP_c)
        {
            if (objP_c->Call3())
            {
                acopyP = objP_c;
                acopyP->NiObjectNET_RemoveController(mD8.Modelloader_GetReferencedThis());
            }
        }
        mD8.Reset_Class_0066b0d0(0);
    }
    pos5 = mapPtr->GetFirstPos_004b9ba0();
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
    while (nodeA5 != 0 && nodeA5->IsEmpty_Class_008256d0() == false)
    {
        item3 = *nodeA5->GetItem_Class_006815c0();
        ((ItemObj*)item3)->FinishScriptRunLockIfActive();
        nodeA5 = nodeA5->BSstrcat_00726070();
    }
    m104.BSSimpleList_VATS_COMMAND_RemoveAll();
    mapPtr->RemoveAll_00438af0();
    copyMapA0 = mapPtr;
    copyMapB9 = copyMapA0;
    copyMapB9 ? copyMapB9->Call0(1) : 0;
    mapPtr = 0;
    f0c = 0;
    if (!m134.IsEmpty_Class_008256d0())
    {
        nodeBq = &m134;
        while (nodeBq != 0)
        {
            itemValB2 = *nodeBq->GetItem_Class_006815c0();
            itemCopy2 = itemValB2;
            TESFile_FreeDecompressedBuffer(itemCopy2);
            nodeBq = nodeBq->BSstrcat_00726070();
        }
        m134.BSSimpleList_VATS_COMMAND_RemoveAll();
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
struct UpdateControls_Class
{
    void UpdateControls(float a);
};
struct NiControllerManager_View
{
    void DeactivateAll(float fEaseOutTime);
};
struct SetSequence_Class
{
    void AssignGO(void* a);
};
struct AnimIdle_View
{
    void LoadAnimationData(BGSLoadFormBuffer* buffer, void* a);
};
extern "C" unsigned int __cdecl GetFlags_0044ddc0_2();

struct bhkCollisionObject
{
    bool bhkCollisionObject_QUseVel();
};
struct ThisStub
{
    void Animation_UpdateSceneGraphNoController();
};
struct TESCombatStyle_GetTargetingFOV_Class
{
    float TESCombatStyle_GetTargetingFOV();
};
struct PathingLOSGridMap_SetSightRadius_Class
{
    void PathingLOSGridMap_SetSightRadius(float a);
};
struct HX
{
    void BSAnimGroupSequence_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer, float afTime);
};
struct BSAnimGroupSequence_Class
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
    BSAnimGroupSequence_Class();
    ~BSAnimGroupSequence_Class();
};
struct BSSimpleList_standin
{
    void* m_pFirstNode;
    int m_uiItemCount;
    bool IsEmpty();
    void** GetItem_Class_006815c0();
    void RemoveHead();
};
struct AddHead_Class
{
    void AddHead_005ae3d0(ExtraDataList** a);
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
    AddHead_Class m_134;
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
        void* item = *m_104.GetItem_Class_006815c0();
        AddAnimation((KFModel*)item, false);
        FinishScriptRunLockIfActive(item);
        m_104.RemoveHead();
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
                float ftmp = ((TESCombatStyle_GetTargetingFOV_Class*)m_e0[bProc])->TESCombatStyle_GetTargetingFOV();
                ((PathingLOSGridMap_SetSightRadius_Class*)m_e0[bProc])
                    ->PathingLOSGridMap_SetSightRadius(((GetEndTime_Class*)m_e0[bProc])->GetEndTime() + ftmp);
            }
        }
    }
    Animation_UpdateBipOnly(m_d0, &m_1c, 1);
    ((UpdateControls_Class*)m_08.Modelloader_GetReferencedThis())->UpdateControls(m_d0);
    MyNode* node9 = bhkUtilFunctions_FindNextCollisionObject((MyNode*)m_08.Modelloader_GetReferencedThis());
    unsigned char valid6 = node9 != 0 ? ((bhkCollisionObject*)node9)->bhkCollisionObject_QUseVel() : false;
    if (valid6)
        bhkUtilFunctions_SetCOUseVel(0, m_08.Modelloader_GetReferencedThis());
    ((ThisStub*)this)->Animation_UpdateSceneGraphNoController();
    if (valid6)
        bhkUtilFunctions_SetCOUseVel(valid6, m_08.Modelloader_GetReferencedThis());
    Animation_ClearGroup(0x14, 0.0f);
    Animation_ZeroGlobalTransform();
    if (m_d8.Modelloader_GetReferencedThis() != 0)
        ((NiControllerManager_View*)m_d8.Modelloader_GetReferencedThis())->DeactivateAll(0.0f);
    apBuffer->LoadData(&m_10c, 4);
    apBuffer->LoadData(&m_110, 4);
    apBuffer->LoadData(&m_10, 0xc);
    apBuffer->LoadData(&m_48, 4);
    apBuffer->LoadData(&m_cc, 1);
    apBuffer->LoadData(&m_d4, 4);
    apBuffer->LoadData(&m_122, 2);
    {
        int count = apBuffer->LoadVariableSizedValue();
        unsigned int j;
        for (j = 0; j < (unsigned int)count; j++)
        {
            LoadedIdle* rawNew = new LoadedIdle;
            rawNew->idle = dynamic_cast<TESIdleForm*>(TESForm_GetFormByNumericID(apBuffer->LoadFormID()));
            apBuffer->LoadData(&rawNew->value, 4);
            m_134.AddHead_005ae3d0((ExtraDataList**)&rawNew);
        }
    }
    int formA5;
    formA5 = 0;
    unsigned char flags6 = apBuffer->BGSLoadGameBuffer_LoadFormID(&formA5);
    if (flags6)
    {
        apBuffer->AddToOffset(apBuffer->LoadVariableSizedValue());
    }
    else if (formA5 != 0)
    {
        formA5 = formA5 != 0 ? (int)dynamic_cast<TESIdleForm*>(TESForm_GetFormByNumericID((unsigned int)formA5)) : 0;
        if (formA5 == 0)
        {
            apBuffer->AddToOffset(apBuffer->LoadVariableSizedValue());
        }
        else
        {
            apBuffer->LoadVariableSizedValue();
            m_124 = new IdleAnimationConstruction((TESIdleForm*)formA5, 7, 1, owner6, 1, (Animation*)0);
            ((AnimIdle_View*)((PtrBox*)&m_124)->Modelloader_GetReferencedThis())->LoadAnimationData(apBuffer, this);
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
                        m_e0[k]->BSAnimGroupSequence_LoadGame(apBuffer, m_d0);
                    }
                    else
                    {
                        BSAnimGroupSequence_Class obj;
                        ((HX*)&obj)->BSAnimGroupSequence_LoadGame(apBuffer, m_d0);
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
                ((SetSequence_Class*)((PtrBox*)&m_124)->Modelloader_GetReferencedThis())->AssignGO(m_e0[slot7]);
            if (((unsigned int (__thiscall*)(void*))GetFlags_0044ddc0_2)(((PtrBox*)&m_124)->Modelloader_GetReferencedThis()) == 1)
            {
                Animation_SkipNextBlend();
                SpecialIdlePlay((Animation*)this);
            }
        }
    }
    Animation_UpdateBipOnly(m_d0, &m_1c, 1);
    ((UpdateControls_Class*)m_08.Modelloader_GetReferencedThis())->UpdateControls(m_d0);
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

struct NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar_Class
{
    int NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar(char c, int h);
};
struct HashString_Map : NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar_Class
{
    int unk;
    unsigned int m_uiSize;
    unsigned int HashString(const char* s);
};
// Hashes the null-terminated string s with NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar and returns the hash modulo m_uiSize.
// @fnv 0x00486df0
unsigned int HashString_Map::HashString(const char* pcString)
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
        unsigned int uiStartSize = pBuffer->GetFormID_0084e3a0_2();
        pSequence->SaveSequence(pBuffer, this);
        unsigned int uiEnd = pBuffer->GetFormID_0084e3a0_2();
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
// src: XBOX_RETAIL_PDB 0x0049aa80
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
struct DestroyKFModelList_Class : MapBase49C
{
    virtual void v00();
    ~DestroyKFModelList_Class();
};
// Destructor that calls RemoveAll to clear the hash table entries.
// @fnv 0x0049c510
// src: GUESS 0x0049c510 (confidence: low)
// pdb: BSSimpleList<KFModel *>::`scalar deleting destructor' | Animation.obj | debug, object-file run extension, low
DestroyKFModelList_Class::~DestroyKFModelList_Class()
{
    RemoveAll();
}

extern void* NiStencilProperty_vtable;
class NiProperty_View
{
  public:
    NiProperty_View();
    ~NiProperty_View();
    unsigned int unk[6];
};
class NiStencilProperty : public NiProperty_View
{
  public:
    unsigned short m_usFlags;
    unsigned int m_uiCount;
    int m_iIndex;
    NiStencilProperty();
    void NiAlphaProperty_SetAlphaBlending(int a);
    void NiStencilProperty_SetStencilFunction(int eFunc);
    void NiStencilProperty_SetStencilFailAction(int eAct);
    void NiStencilProperty_SetStencilPassZFailAction(int eAct);
    void SetStencilPassAction(int a);
    void NiStencilProperty_SetDrawMode(int eDraw);
};
// Constructor that sets the vtable, initialises m_usFlags, m_uiCount and m_iIndex, then calls the member initialisers.
// @fnv 0x0049ec80
// src: XBOX_DEBUG_PDB 0x0049ec80
// pdb: NiStencilProperty::NiStencilProperty | BGSAutoWater.obj | debug, call graph, high
NiStencilProperty::NiStencilProperty()
{
    *(void**)this = &NiStencilProperty_vtable;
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

extern const char str_DFallout3PlatformsCommonCodeFallout[];
extern const float kFloat_0p01_01013ea4;
struct PointChain
{
    virtual ~PointChain();
    NiPoint3* data;
    unsigned int size;
    unsigned int capacity;
    unsigned int GetFlags_0044ddc0_2();
    NiPoint3& BSSimpleArray_NiPoint3_1024_GetAt(int);
    NiPoint3& BSSimpleArray_NiPoint3_1024_GetFirst();
    NiPoint3& GetLastEdge();
    void AddItem(const NiPoint3&);
    void BSSimpleArray_NiPoint3_1024_Insert(unsigned int, const NiPoint3&);
    void BSSimpleArray_NiPoint3_1024_RemoveRange(unsigned int, unsigned int, bool);
};
extern PointChain* g_pAutoWaterLinePoints;
struct LandView
{
    NiPoint3 TESObjectLAND_GetWorldOffsetForBlock(int);
};
struct CellView
{
    float TESObjectCELL_GetWaterHeight();
    LandView* TESObjectCELL_GetLand();
};
struct BSPolygon2D
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    BSPolygon2D(PointChain*);
    int GetThreadID_0059bb30();
    void BSPolygon2D_RemoveZ();
    void BSPolygon2D_Triangulate();
};
class BSPolygon2D_ScalarDtor_Class
{
  public:
    ~BSPolygon2D_ScalarDtor_Class();
};
struct ImageSpaceManager_View
{
    void* head;
    void* tail;
    unsigned int count;
    ImageSpaceManager_View();
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddHead(BSPolygon2D**);
    void* Modelloader_GetReferencedThis();
    void* DereferenceIfNotNull(void*);
    BSPolygon2D*& AddEight(void*);
    BSPolygon2D* RemovePos(void*&);
};
extern ImageSpaceManager_View* g_pAutoWaterModel;
extern "C" bool __cdecl AreVectorsEqual(const NiPoint3&, const NiPoint3&, float);
bool __cdecl AnyPointInListMatches(BSPolygon2D*, BSPolygon2D*);

// Joins segment pairs from g_pAutoWaterLinePoints into chains, adds closed chains as BSPolygon2D to g_pAutoWaterModel, then removes entries that overlap another.
// @fnv 0x0049db60
// src: XBOX_RETAIL_PDB 0x0049db60
// pdb: BGSAutoWater::GeneratePolygons | BGSAutoWater.obj | retail, call graph, high
// pdb params: apCell
// pdb locals: tempMemContext, bfound, worldtranslate, pverts, bclosed, poutline, i, v0, v1, pnewPoly, pcellinfo, tmp, next, iter, ppoly1, polyiter, polynext, ppoly2
void __cdecl BGSAutoWater_GeneratePolygons(CellView* apCell)
{
    AutoMemContext context4(MEM_CONTEXT_MEM_CONTEXT_WATER, true, str_DFallout3PlatformsCommonCodeFallout, 0x20a);
    while (g_pAutoWaterLinePoints->GetFlags_0044ddc0_2() > 0)
    {
        PointChain* chainX = (PointChain*)new BSSimpleArray_NiPoint3_1024_View;
        chainX->AddItem(g_pAutoWaterLinePoints->BSSimpleArray_NiPoint3_1024_GetAt(0));
        chainX->AddItem(g_pAutoWaterLinePoints->BSSimpleArray_NiPoint3_1024_GetAt(1));
        g_pAutoWaterLinePoints->BSSimpleArray_NiPoint3_1024_RemoveRange(0, 2, true);
        bool changed3 = true;
        bool closed2 = false;
        while (changed3)
        {
            changed3 = false;
            int i3 = 0;
            while (i3 < (int)g_pAutoWaterLinePoints->GetFlags_0044ddc0_2())
            {
                // Copy the point representation without invoking the shared copy constructor.
                Point3N b = *reinterpret_cast<Point3N*>(&g_pAutoWaterLinePoints->BSSimpleArray_NiPoint3_1024_GetAt(i3));
                Point3N a = *reinterpret_cast<Point3N*>(&g_pAutoWaterLinePoints->BSSimpleArray_NiPoint3_1024_GetAt(i3 + 1));
                if (AreVectorsEqual(reinterpret_cast<const NiPoint3&>(b), chainX->GetLastEdge(), kFloat_0p01_01013ea4) &&
                    !AreVectorsEqual(reinterpret_cast<const NiPoint3&>(a), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), kFloat_0p01_01013ea4) &&
                    !AreVectorsEqual(reinterpret_cast<const NiPoint3&>(a), chainX->BSSimpleArray_NiPoint3_1024_GetAt(chainX->GetFlags_0044ddc0_2() - 2), kFloat_0p01_01013ea4))
                {
                    chainX->AddItem(reinterpret_cast<const NiPoint3&>(a));
                    g_pAutoWaterLinePoints->BSSimpleArray_NiPoint3_1024_RemoveRange(i3, 2, true);
                    changed3 = true;
                    break;
                }
                else if (AreVectorsEqual(reinterpret_cast<const NiPoint3&>(a), chainX->GetLastEdge(), kFloat_0p01_01013ea4) &&
                         !AreVectorsEqual(reinterpret_cast<const NiPoint3&>(b), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), kFloat_0p01_01013ea4) &&
                         !AreVectorsEqual(reinterpret_cast<const NiPoint3&>(b), chainX->BSSimpleArray_NiPoint3_1024_GetAt(chainX->GetFlags_0044ddc0_2() - 2), kFloat_0p01_01013ea4))
                {
                    chainX->AddItem(reinterpret_cast<const NiPoint3&>(b));
                    g_pAutoWaterLinePoints->BSSimpleArray_NiPoint3_1024_RemoveRange(i3, 2, true);
                    changed3 = true;
                    break;
                }
                else if (AreVectorsEqual(reinterpret_cast<const NiPoint3&>(b), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), kFloat_0p01_01013ea4) &&
                         !AreVectorsEqual(reinterpret_cast<const NiPoint3&>(a), chainX->GetLastEdge(), kFloat_0p01_01013ea4) &&
                         !AreVectorsEqual(reinterpret_cast<const NiPoint3&>(a), chainX->BSSimpleArray_NiPoint3_1024_GetAt(1), kFloat_0p01_01013ea4))
                {
                    chainX->BSSimpleArray_NiPoint3_1024_Insert(0, reinterpret_cast<const NiPoint3&>(a));
                    g_pAutoWaterLinePoints->BSSimpleArray_NiPoint3_1024_RemoveRange(i3, 2, true);
                    changed3 = true;
                    break;
                }
                else if (AreVectorsEqual(reinterpret_cast<const NiPoint3&>(a), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), kFloat_0p01_01013ea4) &&
                         !AreVectorsEqual(reinterpret_cast<const NiPoint3&>(b), chainX->GetLastEdge(), kFloat_0p01_01013ea4) &&
                         !AreVectorsEqual(reinterpret_cast<const NiPoint3&>(b), chainX->BSSimpleArray_NiPoint3_1024_GetAt(1), kFloat_0p01_01013ea4))
                {
                    chainX->BSSimpleArray_NiPoint3_1024_Insert(0, reinterpret_cast<const NiPoint3&>(b));
                    g_pAutoWaterLinePoints->BSSimpleArray_NiPoint3_1024_RemoveRange(i3, 2, true);
                    changed3 = true;
                    break;
                }
                else if ((AreVectorsEqual(reinterpret_cast<const NiPoint3&>(b), chainX->GetLastEdge(), kFloat_0p01_01013ea4) &&
                          AreVectorsEqual(reinterpret_cast<const NiPoint3&>(a), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), kFloat_0p01_01013ea4)) ||
                         (AreVectorsEqual(reinterpret_cast<const NiPoint3&>(b), chainX->BSSimpleArray_NiPoint3_1024_GetFirst(), kFloat_0p01_01013ea4) &&
                          AreVectorsEqual(reinterpret_cast<const NiPoint3&>(a), chainX->GetLastEdge(), kFloat_0p01_01013ea4)))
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
            if (surface2->GetThreadID_0059bb30() > 2)
            {
                surface2->BSPolygon2D_RemoveZ();
                surface2->BSPolygon2D_Triangulate();
                if (!g_pAutoWaterModel)
                    g_pAutoWaterModel = new ImageSpaceManager_View;
                g_pAutoWaterModel->NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddHead(&surface2);
            }
            else
            {
                delete (BSPolygon2D_ScalarDtor_Class*)surface2;
            }
        }
        else
        {
            delete chainX;
        }
    }
    if (g_pAutoWaterModel)
    {
        void* pos3 = g_pAutoWaterModel->Modelloader_GetReferencedThis();
        void* next3 = 0;
        while (pos3)
        {
            next3 = g_pAutoWaterModel->DereferenceIfNotNull(pos3);
            if (pos3)
            {
                BSPolygon2D* other3 = g_pAutoWaterModel->AddEight(pos3);
                void* otherNextX = g_pAutoWaterModel->Modelloader_GetReferencedThis();
                void* a = 0;
                while (otherNextX)
                {
                    a = g_pAutoWaterModel->DereferenceIfNotNull(otherNextX);
                    if (otherNextX)
                    {
                        BSPolygon2D* b = g_pAutoWaterModel->AddEight(otherNextX);
                        if (other3 != b && AnyPointInListMatches(other3, b))
                        {
                            g_pAutoWaterModel->RemovePos(pos3);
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
extern "C" void* __cdecl GetPosition_00717e50();
struct ListNodeStandIn
{
    void** GetItem_Class_006815c0();
    ListNodeStandIn* BSstrcat_00726070();
};
extern "C" void __cdecl LoadFromBuffer();

// Reads a chunk from pFile, allocates m_ppElementArray, and loads texture archive entries for each FileEntryList from pOwner's model list.
// @fnv 0x0048a0d0
// src: XBOX_RETAIL_PDB 0x0048a0d0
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
                pNode = (ListNodeStandIn*)((void* (__thiscall*)(TESModelList*))GetPosition_00717e50)(apModelList);
                for (unsigned int i = 0; i < iTextureListCount; i++)
                {
                    unsigned char ucEntryCount;
                    {
                        void* m_kModelObjectsItem = 0;
                        if (pNode)
                            m_kModelObjectsItem = *pNode->GetItem_Class_006815c0();
                        pNode = pNode->BSstrcat_00726070();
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
struct BSMapBase_int_TEX_SWAP : BSMapBase<int, DistantTreeTextureInfo*>
{
    virtual ~BSMapBase_int_TEX_SWAP();
};
// Destructor of a subclass of BSMapBase<int, DistantTreeTextureInfo*>; the body is empty.
// @fnv 0x0048b3b0
// src: EXE 0x0048b3b0
// pdb: BSMap<int,TEX_SWAP *>::`scalar deleting destructor' | TESModelTextureSwap.obj | retail, vtable slot, high
BSMapBase_int_TEX_SWAP::~BSMapBase_int_TEX_SWAP()
{}

struct BSMapBase_int_TEX_SWAP_View : NiTPointerMap<unsigned int, unsigned int>
{
    virtual ~BSMapBase_int_TEX_SWAP_View();
};
// @fnv 0x0048b530
// src: EXE 0x0048b530
// pdb: BSMapBase<int,TEX_SWAP *>::`scalar deleting destructor' | TESModelTextureSwap.obj | retail, vtable slot, high
BSMapBase_int_TEX_SWAP_View::~BSMapBase_int_TEX_SWAP_View()
{}

// ---------------------------------------------------------------------------
// DestroyDecalManager -- the destructor of the class whose constructor is at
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
//        xg_DecalBox.operator=(0)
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
    void RemoveAll_004ed900();
    ~FNV_Member14();
};

struct DestroyDecalManager_Class_0049fe20 : FNV_Handle
{
    void* m_04;
    FNV_Member08 m_08;
    FNV_Member14 m_14;
    FNV_Handle m_20;
    FNV_Handle m_24;
    ~DestroyDecalManager_Class_0049fe20();
};

extern FNV_Handle xg_DecalBox;
void __cdecl DecalCaster_ClearInstance();

// Calls ClearInstance, sets xg_DecalBox to 0, calls NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll on m_08 and RemoveAll_004ed900 on m_14, then sets m_20 and m_24 to 0.
// @fnv 0x0049fe20
// src: GUESS 0x0049fe20 (confidence: medium)
DestroyDecalManager_Class_0049fe20::~DestroyDecalManager_Class_0049fe20()
{
    DecalCaster_ClearInstance();
    xg_DecalBox = 0;
    m_08.NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll();
    m_14.RemoveAll_004ed900();
    m_20 = 0;
    m_24 = 0;
}

namespace fnv_FreeStringMapEntryKeys {
void NiFree(void*);
struct DestroyFormNameMap_Class
{
    virtual ~DestroyFormNameMap_Class();
};
struct FreeStringMapEntryKeys_Node
{
    FreeStringMapEntryKeys_Node* m_pkNext;
    void* m_pResource;
};
struct FreeStringMapEntryKeys_Class : DestroyFormNameMap_Class
{
    unsigned int m_uiCount;
    FreeStringMapEntryKeys_Node** m_ppkBuckets;
    int unk0C;
    bool m_bOwnsData;
    virtual ~FreeStringMapEntryKeys_Class();
};
// If m_bOwnsData is set, calls NiFree on each node's m_pResource across all buckets.
// @fnv 0x00486ca0
// src: GUESS 0x00486ca0 (confidence: high)
// pdb: NiTStringTemplateMap<NiTMap<char const *,TESForm *>,TESForm *>::~NiTStringTemplateMap<NiTMap<char const *,TESForm *>,TESForm *> | TESForm.obj | debug, object-file run extension, low
// pdb locals: i, pkItem, pkSave
FreeStringMapEntryKeys_Class::~FreeStringMapEntryKeys_Class()
{
    if (m_bOwnsData)
    {
        for (unsigned int i = 0; i < m_uiCount; i++)
        {
            FreeStringMapEntryKeys_Node* pkNode = m_ppkBuckets[i];
            while (pkNode)
            {
                FreeStringMapEntryKeys_Node* pkCurr = pkNode;
                pkNode = pkNode->m_pkNext;
                NiFree(pkCurr->m_pResource);
            }
        }
    }
}
}  // namespace fnv_FreeStringMapEntryKeys

extern "C" const char* __cdecl GetIconTextureNameForSex();

// Returns the message icon string for a biped model form, optionally selecting the variant matching the sex of the given reference's owner.
// @fnv 0x00480f80
// src: XBOX_DEBUG_PDB 0x00480f80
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

    return ((const char* (__thiscall*)(TESBipedModelForm*, int))GetIconTextureNameForSex)(pOwner, nSex);
}

void __cdecl operator delete(void*);

struct DeleteWrapper : DestroyFormCaseInsensitiveMap_Class
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls the base class destructor and frees the object with operator delete when the low bit of flags is set, then returns this.
// @fnv 0x00486c30
// src: EXE 0x00486c30
// pdb: BSTCaseInsensitiveStringMap<TESForm *>::`scalar deleting destructor' | TESForm.obj | retail, vtable slot, high
void* DeleteWrapper::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyFormCaseInsensitiveMap_Class::~DestroyFormCaseInsensitiveMap_Class();
    if (flags & 1)
        ::operator delete(this);
    return this;
}
