
// src/staging/blk_004c0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

// Keep legacy support templates separate from the shared NiAVObject helpers.
#include "../../include/layout_support.h"
#include "../../include/SETTING_VALUE.h"
#include "../../include/SkyTextureManager.h"
#include "../../include/BGSLoadGameBuffer.h"
#include "../../include/BGSMoviePlayer.h"
#include "../../include/INISettingCollection.h"
#include "../../include/NiObject.h"
#include "../../include/NiAVObject.h"
#include "../../include/BSAudio.h"
#include "../../include/GO.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiRTTI.h"
#include "../../include/NiUpdateData.h"
#include "../../include/NiStream.h"
#include "../../include/NiControllerSequence.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/bhkWorldObject.h"

struct InitIdentity_Class
{
    float m_f0;
    float m_f4;
    float m_f8;
    float m_fC;
    float m_f10;
    float m_f14;
    float m_f18;
    float m_f1C;
    float m_f20;
    void InitIdentity();
};

// Sets the nine floats to an identity matrix: 1.0 on the diagonal, 0.0 elsewhere.
// @fnv 0x004dfdd0
void InitIdentity_Class::InitIdentity()
{
    m_f0 = 1.0f;
    m_f4 = 0.0f;
    m_f8 = 0.0f;
    m_fC = 0.0f;
    m_f10 = 1.0f;
    m_f14 = 0.0f;
    m_f18 = 0.0f;
    m_f1C = 0.0f;
    m_f20 = 1.0f;
}

struct DestroyIfFlagged_Class
{
    void NiTMap_TESObject_bool();
    void* DestroyIfFlagged(unsigned int flags);
};

// Calls NiTMap_TESObject_bool, then deletes this object if bit 0 of flags is set, and returns this.
// @fnv 0x004d4e10
// pdb: NiTMap<TESObject *,bool>::`scalar deleting destructor' | InventoryChanges.obj | retail, vtable slot, high
void* DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    NiTMap_TESObject_bool();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl ClearGlobalArray();

struct ClearSharedArray_Class
{
    void __thiscall ClearGlobalArray_Thunk();
};

// @fnv 0x004d5d40
// src: GUESS 0x004d5d40 (confidence: low)
void __thiscall ClearSharedArray_Class::ClearGlobalArray_Thunk()
{
    ClearGlobalArray();
}

extern void(__stdcall* g_pfnSendMessage)(void*, int, int, int);

struct NiTreeCtrl_DestroyTree_Class
{
    void NiTreeCtrl_DestroyTree();
};

// @fnv 0x004d7490
// src: COMMUNITY 0x004d7490
void NiTreeCtrl_DestroyTree_Class::NiTreeCtrl_DestroyTree()
{
    g_pfnSendMessage(*(void**)((char*)this + 0xC), 0x1101, 0, 0xffff0000);
}

// Exe 0x004d7d50: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BlkOffset08View
{
    unsigned int GetFlags();
};
struct NiParticleSystem
{
    unsigned int __thiscall NiParticleSystem_GetModifierCount();
};
// @fnv 0x004d7d50
// src: XBOX_DEBUG_PDB 0x004d7d50
// pdb: NiParticleSystem::GetModifierCount | BSTempEffectParticle.obj | debug, upstream name already matches, high
unsigned int __thiscall NiParticleSystem::NiParticleSystem_GetModifierCount()
{
    return ((BlkOffset08View*)((char*)this + 0xC8))->GetFlags();
}

struct bhkBinaryAction
{
    void GetResultValue(int);
    void bhkBinaryAction_GetRigidBodyB();
};

// @fnv 0x004d8510
// src: XBOX_DEBUG_PDB 0x004d8510
// pdb: bhkBinaryAction::GetRigidBodyB | bhkBinaryAction.obj | debug, upstream name already matches, high
void bhkBinaryAction::bhkBinaryAction_GetRigidBodyB()
{
    GetResultValue(0x42);
}

struct TESObjectREFR;
struct bhkShape;
bhkShape* __cdecl bhkShape_Getbhk(void*);
void* GetLocalSubValue(TESObjectREFR* p, int a);
struct bhkListShape
{
    void* GetLocalSubValue(int a);
    void* bhkListShape_GetChildShape(int aiAt);
};
// @fnv 0x004d85a0
// src: XBOX_DEBUG_PDB 0x004d85a0
// pdb: bhkListShape::GetChildShape | bhkListShape.obj | debug, upstream name already matches, high
// pdb params: aiAt
void* bhkListShape::bhkListShape_GetChildShape(int aiAt)
{
    return bhkShape_Getbhk(GetLocalSubValue(aiAt));
}

struct GetListNext_Class
{
    BSSimpleList<int>* GetListNext();
};

// @fnv 0x004d8670
BSSimpleList<int>* GetListNext_Class::GetListNext()
{
    return ((BSSimpleList<int>*)((char*)this + 0x10))->GetNext();
}

struct GetField3C_Class
{
    unsigned short GetField3C();
};

// @fnv 0x004d8a00
unsigned short GetField3C_Class::GetField3C()
{
    return *(unsigned short*)((char*)this + 0x3c);
}

struct GetEntry_Class
{
    int m_f0;
    int m_f4;
    int m_f8;
    int m_fC;
    int m_f10;
    int m_f14;
    int m_f18;
    int m_f1C;
    int m_f20;
    int m_f24;
    int m_f28;
    int m_f2C;
    int m_f30;
    int m_f34;
    int* m_p38;
    int GetEntry(unsigned short index);
};

// @fnv 0x004d8a20
int GetEntry_Class::GetEntry(unsigned short index)
{
    return m_p38[index];
}

extern int _NiTMap_PAVNiAVObject_vtable;
struct NiTMap_NiAVObject_TREEITEM_NiTMap_Class_004d8fa0
{
    int m_p;
    void NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM_NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM(int a);
    NiTMap_NiAVObject_TREEITEM_NiTMap_Class_004d8fa0* NiTMap_NiAVObject_TREEITEM_NiTMap(int a);
};
// Calls NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM_NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM with a, stores the address of _NiTMap_PAVNiAVObject_vtable in m_p, and returns this.
// @fnv 0x004d8fa0
// src: EXE 0x004d8fa0
NiTMap_NiAVObject_TREEITEM_NiTMap_Class_004d8fa0* __thiscall NiTMap_NiAVObject_TREEITEM_NiTMap_Class_004d8fa0::NiTMap_NiAVObject_TREEITEM_NiTMap(int a)
{
    NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM_NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM(a);
    m_p = (int)&_NiTMap_PAVNiAVObject_vtable;
    return this;
}

struct NiTPrimitiveArray_char
{
    void __thiscall NiTArray_char_NiTMallocInterface_char_Destruct();
    void __thiscall NiTPrimitiveArray_char_Destruct();
};

// @fnv 0x004d9190
// src: XBOX_DEBUG_PDB 0x004d9190
// pdb: NiTPrimitiveArray<char *>::~NiTPrimitiveArray<char *> | TESScriptFunctions.obj | debug, call graph, medium
void __thiscall NiTPrimitiveArray_char::NiTPrimitiveArray_char_Destruct()
{
    NiTArray_char_NiTMallocInterface_char_Destruct();
}

struct D3DDevice
{
    unsigned int m_p288;
    unsigned int NiXenonRenderer_GetD3DDevice();
};
// @fnv 0x004dc020
// src: XBOX_DEBUG_PDB 0x004dc020
// pdb: D3DDevice::SetIndices | Main.obj | debug, call graph, medium
// pdb params: pIndexData
unsigned int D3DDevice::NiXenonRenderer_GetD3DDevice()
{
    return *(unsigned int*)((char*)this + 0x288);
}

struct HasNonZeroValue_Class
{
    int m_i0;
    int m_i4;
    char HasNonZeroValue();
};

// @fnv 0x004dc1c0
char HasNonZeroValue_Class::HasNonZeroValue()
{
    return m_i4 != 0;
}

extern char g_acCopiedString;
void __cdecl ___insecure_strcpy(char* dst, const char* src);

// @fnv 0x004dc330
void __cdecl CopyStringToGlobal(const char* pcSource)
{
    g_acCopiedString = 0;
    if (pcSource)
        ___insecure_strcpy(&g_acCopiedString, pcSource);
}

struct Arr
{
    unsigned int GetSize();
};
struct NiDX9AdapterDesc_GetModeCount_Class
{
    void NiDX9AdapterDesc_GetModeCount();
};
// @fnv 0x004dcce0
// src: COMMUNITY 0x004dcce0
void NiDX9AdapterDesc_GetModeCount_Class::NiDX9AdapterDesc_GetModeCount()
{
    ((Arr*)((char*)this + 0x450))->GetSize();
}

namespace fnv_GetElementAt {
struct Arr
{
    unsigned int* GetAt(int);
};
struct GetElementAt_Class
{
    unsigned int m_450;
    unsigned int GetElementAt(int idx);
};
// Returns the unsigned int stored at the given index in the Arr object located at offset 0x450 of this instance.
// @fnv 0x004dcd00
unsigned int GetElementAt_Class::GetElementAt(int aiIndex)
{
    return *(reinterpret_cast<Arr*>(reinterpret_cast<unsigned char*>(this) + 0x450))->GetAt(aiIndex);
}
}  // namespace fnv_GetElementAt

struct GetByteAt140_Class
{
    unsigned char GetByteAt140();
};

// @fnv 0x004dcd60
unsigned char GetByteAt140_Class::GetByteAt140()
{
    return ((unsigned char*)this)[0x140];
}

struct GetField5C8_Class
{
    unsigned int GetField5C8();
};

// @fnv 0x004dd220
unsigned int GetField5C8_Class::GetField5C8()
{
    return *(unsigned int*)((char*)this + 0x5c8);
}

// Allocates size bytes with operator new and returns the resulting pointer.
// @fnv 0x004dd240
// src: GUESS 0x004dd240 (confidence: medium)
void* __stdcall Object_AllocateStorage(unsigned int size)
{
    void* p = operator new(size);
    void* RunFourthVirtual;
    RunFourthVirtual = p;
    return RunFourthVirtual;
}

void __stdcall ClearAndFreePointer(void*);

// @fnv 0x004dd2a0
// src: GUESS 0x004dd2a0 (confidence: high)
int __cdecl ClearPointerAndReturnTrue(void* p)
{
    ClearAndFreePointer(p);
    return 1;
}

struct SetValue_Class
{
    float m_f0;
    float m_f4;
    SetValue_Class* SetValue(float);
};

// @fnv 0x004de290
SetValue_Class* SetValue_Class::SetValue(float value)
{
    if (this)
        m_f4 = value;
    return this;
}

struct SetCharAtOffset4_Class
{
    SetCharAtOffset4_Class* __thiscall SetCharAtOffset4(char c);
};

// @fnv 0x004de2b0
// pdb: SettingT<INISettingCollection>::operator= | Renderer.obj | debug, object-file run extension, low
// pdb params: afValue
SetCharAtOffset4_Class* __thiscall SetCharAtOffset4_Class::SetCharAtOffset4(char acValue)
{
    if (this)
        ((char*)this)[4] = acValue;
    return this;
}

extern unsigned char g_bCustomSplatterFadeByTime;
extern float g_fCustomSplatterFadeStart;

// @fnv 0x004def00
// src: GUESS 0x004def00 (confidence: low)
char SetSplatterValueAndFlag(float afValue, char acValue)
{
    g_fCustomSplatterFadeStart = afValue;
    g_bCustomSplatterFadeByTime = acValue;
    return 1;
}

struct NiTObjectArray_NiPointer_NiAVObject_GlobalObject
{
    void RemoveAll();
};

struct NiNode_View
{
    void NiNode_RemoveAllChildren();
};

// @fnv 0x004def90
// src: XBOX_DEBUG_PDB 0x004def90
// pdb: NiNode::RemoveAllChildren | TES.obj | debug, upstream name already matches, high
void NiNode_View::NiNode_RemoveAllChildren()
{
    ((NiTObjectArray_NiPointer_NiAVObject_GlobalObject*)((char*)this + 0x9c))->RemoveAll();
}


struct SetSlotValue_Class
{
    GO m_p[12];
    void SetSlotValue(int index, void* value);
};

// Stores value into the slot at index within the array starting at offset 0x60 of this object.
// @fnv 0x004dfe80
void SetSlotValue_Class::SetSlotValue(int index, void* value)
{
    *(GO*)((char*)this + index * 4 + 0x60) = value;
}

struct MersenneTwister
{
    static MersenneTwister* GetRandomGenerator();
};

struct BSRandom_View
{
    void BSRandom_FloatNeg1To1();
};

// @fnv 0x004dfea0
// src: XBOX_DEBUG_PDB 0x004dfea0
// pdb: RandomFloatNeg1To1 | ScreenCustomSplatter.obj | debug, upstream name already matches, high
void RandomFloatNeg1To1()
{
    reinterpret_cast<BSRandom_View*>(MersenneTwister::GetRandomGenerator())->BSRandom_FloatNeg1To1();
}

void _NiFreeAlias(void*);
struct NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool_View : public NiTPointerMap<int, int>
{
    void NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool_dtor();
};
// @fnv 0x004d4f10
// src: XBOX_DEBUG_PDB 0x004d4f10
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObject *,bool> >,TESObject *,bool>::~NiTMapBase<DFALL<NiTMapItem<TESObject *,bool> >,TESObject *,bool> | InventoryChanges.obj | debug, call graph (shared callers), high
void NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool_View::NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool_dtor()
{
    *(const char**)this = "@OM";
    RemoveAll();
    _NiFreeAlias(*(void**)((char*)this + 8));
}

extern "C" void NiFreeAlias(void*);

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiAVObject_vtable;

struct DestroyAVObjectMapBase_Class_004d90d0
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    void DestroyAVObjectMapBase();
};

// Points m_p0 at NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiAVObject_vtable, clears the map via RemoveAll, and frees m_p8 with NiFreeAlias.
// @fnv 0x004d90d0
// src: GUESS 0x004d90d0 (confidence: high)
void DestroyAVObjectMapBase_Class_004d90d0::DestroyAVObjectMapBase()
{
    m_p0 = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiAVObject_vtable;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    NiFreeAlias(m_p8);
}

void Deallocate(void*);
struct Destroy_Class
{
    void __thiscall DestroyAndDeleteAllEntries_Class();
    void* __thiscall Destroy(unsigned int flags);
};
// Calls DestroyAndDeleteAllEntries_Class, frees this when flags has bit 0 set, and returns this.
// @fnv 0x004d8fd0
void* __thiscall Destroy_Class::Destroy(unsigned int flags)
{
    DestroyAndDeleteAllEntries_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void* p);
struct NiTArray_char_NiTMallocInterface_char : public NiTPrimitiveArray_char
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004d9160
// src: EXE 0x004d9160
// pdb: NiTPrimitiveArray<char *>::`scalar deleting destructor' | TESScriptFunctions.obj | debug, vtable slot, medium
void* NiTArray_char_NiTMallocInterface_char::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPrimitiveArray_char_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern int _NiTMap_PAVTESObject_vtable;
struct ConstructObjectMapBase_Holder
{
    void __thiscall ConstructObjectMapBase(unsigned int);
};
struct NiTMap_TESObject_bool_View
{
    void* __thiscall NiTMap_TESObject_bool_ctor(unsigned int);
};
// Calls ConstructObjectMapBase on this, then stores the address of _NiTMap_PAVTESObject_vtable into the object's first field and returns this.
// @fnv 0x004d4de0
// src: XBOX_DEBUG_PDB 0x004d4de0
// pdb: NiTMap<TESObject *,bool>::NiTMap<TESObject *,bool> | InventoryChanges.obj | debug, call graph, high
// pdb params: uiHashSize
void* __thiscall NiTMap_TESObject_bool_View::NiTMap_TESObject_bool_ctor(unsigned int uiHashSize)
{
    ((ConstructObjectMapBase_Holder*)this)->ConstructObjectMapBase(uiHashSize);
    *(void**)this = (void*)&_NiTMap_PAVTESObject_vtable;
    return (void*)this;
}

extern "C" void* __cdecl NiMalloc(unsigned int size);
extern "C" void* __cdecl memset(void* dest, int value, unsigned int count);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObject_vtable;
struct ConstructObjectMapBase_Class
{
    void* m_pVT;
    unsigned int m_uiSize;
    void* m_pData;
    unsigned int m_uiCount;
    ConstructObjectMapBase_Class(unsigned int size);
};
// Sets the vtable, stores size, allocates size*4 bytes zeroed into m_pData and resets m_uiCount to 0.
// @fnv 0x004d4e40
// src: GUESS 0x004d4e40 (confidence: high)
ConstructObjectMapBase_Class::ConstructObjectMapBase_Class(unsigned int size)
{
    m_pVT = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObject_vtable;
    m_uiSize = size;
    m_uiCount = 0;
    unsigned int uiBytes = m_uiSize << 2;
    m_pData = NiMalloc(uiBytes);
    memset(m_pData, 0, m_uiSize << 2);
}

void __cdecl _Deallocate(void*);
struct ScalarDeletingDestructor_Class_004d4f40
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004d4f40
// src: EXE 0x004d4f40
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObject *,bool> >,TESObject *,bool>::`scalar deleting destructor' | InventoryChanges.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_004d4f40::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool_View*)this)->NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct DeleteOwnedStatObject_Base
{
    virtual int __thiscall FUN_000(int);
};
struct DeleteOwnedStatObject_Class
{
    DeleteOwnedStatObject_Base* m_p0;
    void __thiscall DeleteOwnedStatObject();
};
// Calls FUN_000(1) on m_p0 when m_p0 is non-null.
// @fnv 0x004d5c20
// src: GUESS 0x004d5c20 (confidence: low)
// pdb: MiscStatManager::~MiscStatManager | MiscStats.obj | debug, object-file run extension, low
void __thiscall DeleteOwnedStatObject_Class::DeleteOwnedStatObject()
{
    DeleteOwnedStatObject_Base* p1 = m_p0;
    DeleteOwnedStatObject_Base* p2 = p1;
    p2 ? p2->FUN_000(1) : 0;
}

void __cdecl _Deallocate(void*);
struct DeleteMiscStat_Class
{
    void __thiscall DeleteOwnedStatObject();
    void* __thiscall DeleteMiscStat(unsigned int);
};
// Calls DeleteOwnedStatObject, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004d5dd0
// src: GUESS 0x004d5dd0 (confidence: medium)
// pdb: MiscStat::`scalar deleting destructor' | MiscStats.obj | debug, call graph, low
void* __thiscall DeleteMiscStat_Class::DeleteMiscStat(unsigned int flags)
{
    DeleteOwnedStatObject();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern void* g_apMiscStats[43];

// Iterates over the 43 pointers in g_apMiscStats and, for each non-null one, sets its second int element to 0.
// @fnv 0x004d60c0
// src: COMMUNITY 0x004d60c0
void __cdecl MiscStatManager_Revert(void)
{
    for (unsigned int i = 0; i < 43; ++i)
        if (g_apMiscStats[i])
            ((int*)g_apMiscStats[i])[1] = 0;
}

extern void*(__stdcall* g_pfnImageList_LoadImage)(void*, int, int, int, int, int, int);
struct NiTreeCtrl_SetImageList_Class
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    void* m_pC;
    void* m_p10;
    void* m_p14;
    void __thiscall NiTreeCtrl_SetImageList();
};
// @fnv 0x004d6490
// src: COMMUNITY 0x004d6490
void __thiscall NiTreeCtrl_SetImageList_Class::NiTreeCtrl_SetImageList()
{
    m_p14 = g_pfnImageList_LoadImage(m_p0, 180, 16, 1, 0xff000000, 0, 0);
}

extern void(__stdcall* g_pfnDestroyWindow)(void*);
struct NiTreeCtrl_DestroyWindows_Class
{
    char _0[8];
    void* p8;
    void* pC;
    void __thiscall NiTreeCtrl_DestroyWindows();
};
// @fnv 0x004d7440
// src: COMMUNITY 0x004d7440
void __thiscall NiTreeCtrl_DestroyWindows_Class::NiTreeCtrl_DestroyWindows()
{
    g_pfnDestroyWindow(pC);
    g_pfnDestroyWindow(p8);
}

extern int(__cdecl* g_pfnTreeCtrlCallback)(int, int, int, int);
// Forwards the four arguments to the function pointer g_pfnTreeCtrlCallback if it is set, otherwise returns 0.
// @fnv 0x004d7890
// src: COMMUNITY 0x004d7890
int __cdecl NiTreeCtrl_Callback(int aiArg1, int aiArg2, int aiArg3, int aiArg4)
{
    if (g_pfnTreeCtrlCallback)
        return g_pfnTreeCtrlCallback(aiArg1, aiArg2, aiArg3, aiArg4);
    return 0;
}

void* __cdecl bhkEntity_Getbhk(void const*);
struct bhkConstraint
{
    virtual void const* f00();
    virtual void const* f01();
    virtual void const* f02();
    virtual void const* f03();
    virtual void const* f04();
    virtual void const* f05();
    virtual void const* f06();
    virtual void const* f07();
    virtual void const* f08();
    virtual void const* f09();
    virtual void const* f10();
    virtual void const* f11();
    virtual void const* f12();
    virtual void const* f13();
    virtual void const* f14();
    virtual void const* f15();
    virtual void const* f16();
    virtual void const* f17();
    virtual void const* f18();
    virtual void const* f19();
    virtual void const* f20();
    virtual void const* f21();
    virtual void const* f22();
    virtual void const* f23();
    virtual void const* f24();
    virtual void const* f25();
    virtual void const* f26();
    virtual void const* f27();
    virtual void const* f28();
    virtual void const* f29();
    virtual void const* f30();
    virtual void const* f31();
    virtual void const* f32();
    virtual void const* f33();
    virtual void const* f34();
    virtual void const* f35();
    virtual void const* f36();
    virtual void const* f37();
    virtual void const* f38();
    virtual void const* f39();
    virtual void const* f40();
    virtual void const* f41();
    virtual void const* f42();
    virtual void const* f43();
    virtual void const* f44();
    virtual void const* f45();
    virtual void const* f46();
    virtual void const* f47();
    virtual void const* f48();
    virtual void const* f49();
    virtual void const* f50();
    virtual void const* f51();
    virtual void const* f52();
    void* __thiscall bhkConstraint_GetEntityB();
};
// Returns the result of Getbhk called on the object returned by virtual slot f52.
// @fnv 0x004d8530
// src: XBOX_RETAIL_PDB 0x004d8530
// pdb: bhkConstraint::GetEntityB | bhkUtilFunctions.obj | retail, upstream name already matches, high
void* __thiscall bhkConstraint::bhkConstraint_GetEntityB()
{
    return bhkEntity_Getbhk(f52());
}

struct GetInnerVirtualResult_Inner
{
    virtual void f0();
    virtual void* f1();
};
struct GetInnerVirtualResult_Outer
{
    char _0[0x10];
    GetInnerVirtualResult_Inner _10;
};
// 0x004ae750 binds bhkWorldObject::Bipedanim_GetReferenceFlagsOrZero, a Havok-object accessor rather than ScriptLocals data.
struct GetInnerVirtualResult_Class
{
    void* __thiscall GetInnerVirtualResult();
};
// @fnv 0x004d8560
void* __thiscall GetInnerVirtualResult_Class::GetInnerVirtualResult()
{
    GetInnerVirtualResult_Outer* result = (GetInnerVirtualResult_Outer*)((bhkWorldObject*)this)->Bipedanim_GetReferenceFlagsOrZero();
    return result ? result->_10.f1() : 0;
}

namespace fnv_GetShape {
struct GetShape_Class
{
    bhkShape* __thiscall GetShape();
};
// @fnv 0x004d8630
bhkShape* __thiscall GetShape_Class::GetShape()
{
    void* p = ((bhkWorldObject*)this)->Bipedanim_GetReferenceFlagsOrZero();
    return bhkShape_Getbhk(p ? ((GetListNext_Class*)p)->GetListNext() : 0);
}
}  // namespace fnv_GetShape

void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dest, int value, unsigned int count);

struct NiTMap_NiAVObject_TREEITEM_NiTMap_Class
{
    int* m_p0;
    unsigned int m_i4;
    void* m_p8;
    unsigned int m_iC;
    NiTMap_NiAVObject_TREEITEM_NiTMap_Class* NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM_NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM(unsigned int size);
};

// Sets m_p0 to NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiAVObject_vtable, stores size in m_i4, allocates m_i4*4 bytes into m_p8, zeroes them, and returns this.
// @fnv 0x004d9000
// src: COMMUNITY 0x004d9000
NiTMap_NiAVObject_TREEITEM_NiTMap_Class* NiTMap_NiAVObject_TREEITEM_NiTMap_Class::NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM_NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM(unsigned int size)
{
    m_p0 = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiAVObject_vtable;
    m_i4 = size;
    m_iC = 0;
    unsigned int a = m_i4 * 4;
    m_p8 = NiMalloc(a);
    memset(m_p8, 0, m_i4 * 4);
    return this;
}

void __cdecl _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_NiAVObject__TREEITEM_NiAVObject__TREEITEM
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004d9130
// src: EXE 0x004d9130
void* __thiscall NiTMapBase_DFALL_NiTMapItem_NiAVObject__TREEITEM_NiAVObject__TREEITEM::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyAVObjectMapBase_Class_004d90d0*)this)->DestroyAVObjectMapBase();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void*);
struct ScalarDeletingDestructor_Class : public NiTPrimitiveArray_char
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTArray_char_NiTMallocInterface_char_Destruct, then frees this with _Deallocate if flags has bit 1 set, and returns this.
// @fnv 0x004d91e0
// src: EXE 0x004d91e0
// pdb: NiTArray<char *,NiTMallocInterface<char *> >::`scalar deleting destructor' | TESScriptFunctions.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    NiTArray_char_NiTMallocInterface_char_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void Deallocate(void* p);

struct RagDollData_View
{
    char m_p0;
    void* m_p4;
    void __thiscall FreeAndClear();
};
// Deallocates the pointer stored in m_p4, then clears m_p0 and m_p4.
// @fnv 0x004d9380
// src: XBOX_DEBUG_PDB 0x004d9380
// pdb: RagDollData::~RagDollData | RagDollData.obj | debug, object-file gap fill, medium
void __thiscall RagDollData_View::FreeAndClear()
{
    void* p = m_p4;
    Deallocate(p);
    m_p0 = 0;
    m_p4 = 0;
}

extern unsigned char g_bMipmapByDefault;
// @fnv 0x004dc010
// src: COMMUNITY 0x004dc010
void NiTexture_SetMipmapByDefault(unsigned char value)
{
    g_bMipmapByDefault = value;
}

extern bool g_bUsePreloading;
// @fnv 0x004dc050
// src: COMMUNITY 0x004dc050
void NiSourceTexture_SetUsePreloading(bool value)
{
    g_bUsePreloading = value;
}

extern unsigned char g_bUseRefractionShader;

// @fnv 0x004dc090
// src: COMMUNITY 0x004dc090
void BSShaderManager_EnableUseRefractionShader(unsigned char value)
{
    g_bUseRefractionShader = value;
}

extern int _fnv_particle_shader_renderer_level_011f91c0;
extern int g_uiPixelShaderModelOffset;
unsigned int __cdecl BSStringCapacityMaximum(unsigned int a, unsigned int b);
unsigned int __cdecl SpanIndex_0042f5a0(unsigned int a, unsigned int b);
// Stores into g_uiPixelShaderModelOffset the BSStringCapacityMaximum of 0 and SpanIndex_0042f5a0 of a mask derived from _fnv_particle_shader_renderer_level_011f91c0 and a.
// @fnv 0x004dc0c0
void __cdecl SetBSStringCapacity(unsigned int a)
{
    g_uiPixelShaderModelOffset = BSStringCapacityMaximum(0, SpanIndex_0042f5a0((_fnv_particle_shader_renderer_level_011f91c0 < 5) - 1 & 2, a));
}

extern int g_uiAccumulatorCount;

// @fnv 0x004dc100
// src: COMMUNITY 0x004dc100
void __cdecl BSShaderManager_SetMaxShadowMaps(int value)
{
    g_uiAccumulatorCount = value;
}

struct TgtOps
{
    void* GetPosition();
};
struct NiXAdapaterDesc_GetDeviceCaps_Class
{
    TgtOps* __thiscall NiDX9AdapterDesc_GetDevice(int a);
    void* __thiscall NiXAdapaterDesc_GetDeviceCaps(int a);
};
// @fnv 0x004dc120
// src: COMMUNITY 0x004dc120
void* __thiscall NiXAdapaterDesc_GetDeviceCaps_Class::NiXAdapaterDesc_GetDeviceCaps(int a)
{
    TgtOps* p = NiDX9AdapterDesc_GetDevice(a);
    if (p)
    {
        return p->GetPosition();
    }
    else
    {
        return 0;
    }
}

struct NiDX9AdapterDesc_GetDevice_Class
{
    unsigned int NiDX9AdapterDesc_GetDevice(int a);
};
// Returns the object stored at offset 0x460 when a equals 1, otherwise the object at 0x464, if its HasNonZeroValue check passes; else returns 0.
// @fnv 0x004dc160
// src: COMMUNITY 0x004dc160
unsigned int NiDX9AdapterDesc_GetDevice_Class::NiDX9AdapterDesc_GetDevice(int a)
{
    if (a == 1)
    {
        if ((unsigned char)((HasNonZeroValue_Class*)*(unsigned int*)((char*)this + 0x460))->HasNonZeroValue())
            return *(unsigned int*)((char*)this + 0x460);
        else
            return 0;
    }
    else
    {
        if ((unsigned char)((HasNonZeroValue_Class*)*(unsigned int*)((char*)this + 0x464))->HasNonZeroValue())
            return *(unsigned int*)((char*)this + 0x464);
        else
            return 0;
    }
}

struct ConstructRendererIntSetting_GlobalObject
{
    int GetCellStandValue();
};
extern ConstructRendererIntSetting_GlobalObject iAdapter;
// @fnv 0x004dc210
// src: COMMUNITY 0x004dc210
int __cdecl TESRenderer_GetAdapterIndex()
{
    return iAdapter.GetCellStandValue();
}

struct CellStand
{
    int GetCellStandValue();
};
struct ConstructIntSetting_GlobalObject
{
    CellStand m_cell;
};
extern ConstructIntSetting_GlobalObject iNPatches;

// @fnv 0x004dc2b0
// src: COMMUNITY 0x004dc2b0
void __cdecl TESRenderer_GetNPatchSegments()
{
    iNPatches.m_cell.GetCellStandValue();
}

extern float g_fGRGamma;
extern float g_fGamma;
extern char g_bGRGammaDirty;
extern double _gModifierZero;
// Stores value into g_fGRGamma and g_fGamma and sets g_bGRGammaDirty to 1 when value differs from g_fGRGamma and is greater than _gModifierZero.
// @fnv 0x004dc2d0
// src: COMMUNITY 0x004dc2d0
void __cdecl Renderer_SetGamma(float value)
{
    if (g_fGRGamma != value && value > _gModifierZero)
    {
        g_fGRGamma = value;
        g_bGRGammaDirty = 1;
        g_fGamma = value;
    }
}

struct Flt
{
    operator unsigned int();
};
// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    ~Date();
};
struct NiNode;
extern NiPointer<NiNode> g_spInterfaceSceneGraph;
// @fnv 0x004dc560
// src: COMMUNITY 0x004dc560
void InterfaceSceneGraph_Destroy()
{
    ((Date*)((Flt*)&g_spInterfaceSceneGraph)->Flt::operator unsigned int())->Date::~Date();
    ((GO*)&g_spInterfaceSceneGraph)->GO::operator=((void*)0);
}

namespace fnv_Interface3DSceneGraph_Destroy {
struct Flt
{
    operator unsigned int();
};
struct Date
{
    ~Date();
};
struct Init_GlobalObject_00633c90
{
    char _pad;
};
extern Init_GlobalObject_00633c90 spMenuSceneGraph;
// Destroys the Date object held by spMenuSceneGraph and then assigns null to it.
// @fnv 0x004dc590
// src: COMMUNITY 0x004dc590
void __cdecl Interface3DSceneGraph_Destroy()
{
    ((Date*)((Flt*)&spMenuSceneGraph)->operator unsigned int())->Date::~Date();
    ((GO*)&spMenuSceneGraph)->operator=((void*)0);
}
}  // namespace fnv_Interface3DSceneGraph_Destroy

extern "C" unsigned char __cdecl TESRenderer_GetFullScreen(void);
struct NavMeshPtr_View
{
    NavMeshPtr_View* SetValue_0045ce80(int);
};
extern NavMeshPtr_View Renderer_iLocationX;
extern NavMeshPtr_View Renderer_iLocationY;

// If TESRenderer_GetFullScreen returns false, calls SetValue on Renderer_iLocationX with a and on Renderer_iLocationY with b.
// @fnv 0x004dc6e0
// src: COMMUNITY 0x004dc6e0
void __cdecl TESRenderer_Reposition(int aiFirst, int aiSecond)
{
    if (!TESRenderer_GetFullScreen())
    {
        Renderer_iLocationX.SetValue_0045ce80(aiFirst);
        Renderer_iLocationY.SetValue_0045ce80(aiSecond);
    }
}

struct NiDX9AdapterDesc_CanDeviceRenderWindowed_Class
{
    GetByteAt140_Class* __thiscall NiDX9AdapterDesc_GetDevice(int p);
    unsigned char __thiscall NiDX9AdapterDesc_CanDeviceRenderWindowed(int p);
};
// @fnv 0x004dcd30
// src: COMMUNITY 0x004dcd30
unsigned char __thiscall NiDX9AdapterDesc_CanDeviceRenderWindowed_Class::NiDX9AdapterDesc_CanDeviceRenderWindowed(int p)
{
    GetByteAt140_Class* ptr = NiDX9AdapterDesc_GetDevice(p);
    if (!ptr)
        return 0;
    return ptr->GetByteAt140();
}

struct G7d1
{
    bool GetBoolValue();
};
G7d1 Renderer_bUseShaders;
// @fnv 0x004dcda0
// src: COMMUNITY 0x004dcda0
void TESRenderer_GetUseShaders()
{
    Renderer_bUseShaders.GetBoolValue();
}

struct MyArr_GetAt
{
    unsigned int* GetAt(int);
};
struct GetElementOrZero_Class
{
    int _0;
    union
    {
        Arr a;
        MyArr_GetAt m;
    } _4;
    unsigned int __thiscall GetElementOrZero(unsigned int index);
};
__pragma(comment(linker, "/alternatename:?GetAt@MyArr_GetAt@@QAEPAIH@Z=?GetAt@Arr@@QAEPAIH@Z"))
    // Returns the element at index from the array if index is within bounds, otherwise returns 0.
// @fnv 0x004dcdf0
// src: GUESS 0x004dcdf0 (confidence: high)
// pdb: Renderer::Reposition | Renderer.obj | debug, object-file run extension, low
// pdb params: aiX, aiY
    unsigned int __thiscall GetElementOrZero_Class::GetElementOrZero(unsigned int index)
{
    if (index < _4.a.GetSize())
        return *(_4.m.GetAt((int)index));
    return 0;
}

// If the pointer stored at p is non-null, deallocates it and sets the stored pointer to null.
// @fnv 0x004dd270
void __stdcall ClearAndFreePointer(void* apPointer)
{
    if (*(void***)apPointer)
    {
        void* old = *(void***)apPointer;
        Deallocate(old);
        *(void***)apPointer = 0;
    }
}

void __cdecl _Deallocate(void*);
struct SettingCollection_Setting
{
    void __thiscall ForwardToBaseCleanup();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x004de550
// src: EXE 0x004de550
void* __thiscall SettingCollection_Setting::ScalarDeletingDestructor(unsigned int flags)
{
    ForwardToBaseCleanup();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern NiPointer<NiTexture> g_spDebrisNormalMap_011c7804[];
// @fnv 0x004deed0
// src: GUESS 0x004deed0 (confidence: medium)
// pdb: ScreenCustomSplatter::SetCustomSplatterTexture | ScreenCustomSplatter.obj | debug, object-file run extension, low
// pdb params: sTexureName, cTexSlot
bool __cdecl SetCustomSplatterTexture(char const* a, unsigned char aucIndex)
{
    if (aucIndex > 2)
        return false;
    else
        SkyTextureManager::LoadTextureInBackground(&g_spDebrisNormalMap_011c7804[aucIndex], a);
    return true;
}

struct ConstructSpectrumBuffers_Class
{
    unsigned int m_uiCount;
    int m_iParam;
    float** m_ppfA;
    float** m_ppfB;

    ConstructSpectrumBuffers_Class(unsigned int ItemUpdateArray, int iParam);
};

// Stores the count and param, allocates two pointer arrays and a zeroed float block, then splits the block into per-index A and B slices.
// @fnv 0x004d4f70
// src: GUESS 0x004d4f70 (confidence: medium)
ConstructSpectrumBuffers_Class::ConstructSpectrumBuffers_Class(unsigned int auiCount, int iParam)
{
    m_uiCount = auiCount;
    m_iParam = iParam;
    m_ppfA = new float*[m_uiCount];
    m_ppfB = new float*[m_uiCount];
    float* pfBlock = new float[m_uiCount * 0x110];
    memset(pfBlock, 0, m_uiCount * 0x440);
    for (unsigned int i = 0; i < m_uiCount; i++)
    {
        m_ppfA[i] = pfBlock;
        pfBlock += 16;
        m_ppfB[i] = pfBlock;
        pfBlock += 17;
    }
}

extern "C" void __cdecl TESFile_FreeDecompressedBuffer(void*);

struct FreeSpectrumBuffers_Class
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0C;

    void __thiscall FreeSpectrumBuffers();
};

// @fnv 0x004d5080
// src: GUESS 0x004d5080 (confidence: medium)
void __thiscall FreeSpectrumBuffers_Class::FreeSpectrumBuffers()
{
    void* fourthValue = *(void**)this->unk08;
    void* secondValue = fourthValue;
    TESFile_FreeDecompressedBuffer(secondValue);

    void* thirdValue = this->unk08;
    TESFile_FreeDecompressedBuffer(thirdValue);

    void* firstValue = this->unk0C;
    TESFile_FreeDecompressedBuffer(firstValue);
}

struct ConstructRegisteredFloatSetting_GlobalObject
{
    float* Float();
};
extern ConstructRegisteredFloatSetting_GlobalObject fDialogueHeadPitchExaggeration;
extern ConstructRegisteredFloatSetting_GlobalObject fDialogueHeadRollExaggeration;
extern ConstructRegisteredFloatSetting_GlobalObject fDialogueHeadYawExaggeration;

struct Buf
{
    unsigned int m0;
    unsigned int m4;
    float** p8;
    float** pC;
    Buf(unsigned int a, unsigned int b);
    ~Buf();
};

// Reads a count and type from a buffer, allocates a Buf, fills its float arrays from the buffer, scales three entries by globals, and returns it or 0 on failure.
// @fnv 0x004d5570
// pdb: LipSynchAnim::Scatter | LipSynchAnim.obj | debug, call graph, low
// pdb params: pBuffer, nBufferSize
// pdb locals: nIndex, nNumFrames, nStartingFrame, pRet, nFrame, nPhon, nMod
void* ReadBufFromMemory(char* pData, unsigned int uiSize)
{
    if (pData == 0 || uiSize == 0)
        return 0;

    unsigned int pos5 = 0;
    unsigned int count8;
    Buf* result2 = 0;

    if (pos5 + 4 > uiSize)
    {
        delete result2;
        return 0;
    }
    count8 = *(unsigned int*)(pData + pos5);
    pos5 += 4;
    if (count8 > 1000000)
        return 0;
    if (pos5 + 4 > uiSize)
    {
        delete result2;
        return 0;
    }
    unsigned int type = *(unsigned int*)(pData + pos5);
    pos5 += 4;
    result2 = new Buf(count8, type);
    for (unsigned int i5 = 0; i5 < count8; i5++)
    {
        for (unsigned int j2 = 0; j2 < 16; j2++)
        {
            if (pos5 + 4 > uiSize)
            {
                delete result2;
                return 0;
            }
            result2->p8[i5][j2] = *(float*)(pData + pos5);
            pos5 += 4;
        }
        for (unsigned int k = 0; k < 17; k++)
        {
            if (pos5 + 4 > uiSize)
            {
                delete result2;
                return 0;
            }
            result2->pC[i5][k] = *(float*)(pData + pos5);
            pos5 += 4;
        }
        result2->pC[i5][14] = result2->pC[i5][14] * *fDialogueHeadPitchExaggeration.Float();
        result2->pC[i5][15] = result2->pC[i5][15] * *fDialogueHeadRollExaggeration.Float();
        result2->pC[i5][16] = result2->pC[i5][16] * *fDialogueHeadYawExaggeration.Float();
    }
    return result2;
}

extern double kDouble_0p0333333;

struct GetNegativeMagnitude_Class
{
    int m_i0;
    int m_i4;
    float GetNegativeMagnitude();
};

// Returns the absolute value of m_i4 scaled by kDouble_0p0333333 when m_i4 is negative, otherwise 0.0.
// @fnv 0x004d5a90
// pdb: LipSynchAnim::LoadFromFile | LipSynchAnim.obj | retail, object-file gap fill, rejected (was high), not renamed: this is a float getter with no arguments, and every LoadFromFile overload takes a file; 0x004d52d0 is LoadFromFile(const BSStringT<char>&)
// pdb params (of the rejected candidate): aFilename
float GetNegativeMagnitude_Class::GetNegativeMagnitude()
{
    return (float)(m_i4 < 0 ? (double)(m_i4 * -1) * kDouble_0p0333333 : 0.0);
}

extern "C" int __cdecl sprintf_s(char* destination, size_t size, const char* format, ...);
extern const char str_SMiscStat[];

struct SettingT_GameSettingCollection
{
    int value0;
    int value4;
    int value8;
    SettingT_GameSettingCollection(char* text, int index);
};

struct MiscStatManager
{
    SettingT_GameSettingCollection* object;
    int value;
    MiscStatManager(int index, int number, int extra);
};

// Formats number into a 13-byte buffer, stores extra in value, and constructs a SettingT_GameSettingCollection from the text and index.
// @fnv 0x004d5b60
// src: XBOX_RETAIL_PDB 0x004d5b60
// pdb: MiscStatManager::MiscStatManager | MiscStats.obj | retail, string-set bridge, high
// pdb locals: i
MiscStatManager::MiscStatManager(int index, int number, int extra)
{
    value = extra;
    char* text = new char[13];
    sprintf_s(text, 13, str_SMiscStat, number);
    object = new SettingT_GameSettingCollection(text, index);
}

namespace fnv_InitNameTable {
struct MiscStatManager
{
    char* m_p0;
    unsigned short m_w4;
    unsigned short m_w6;
    MiscStatManager(const char* name, unsigned int index, unsigned short flags);
};
extern void* g_apMiscStats[43];
extern const char* g_apMiscStatNames[43];

// @fnv 0x004d5c80
void* __fastcall InitNameTable(void* pThis)
{
    if (!g_apMiscStats[0])
    {
        for (unsigned int i = 0; i < 43; i++)
        {
            g_apMiscStats[i] = new MiscStatManager(g_apMiscStatNames[i], i, 0);
        }
    }
    return pThis;
}
}  // namespace fnv_InitNameTable

extern void* g_apMiscStats[43];

extern "C" void* __cdecl memset(void* dest, int value, unsigned int count);

// Iterates g_apMiscStats, calls DeleteMiscStat(1) on each non-null entry, then zeroes the 43-entry array with memset.
// @fnv 0x004d5d50
// pdb: MiscStatManager::ReleaseMemory | MiscStats.obj | debug, call graph, low
// pdb locals: i
void __cdecl ClearGlobalArray(void)
{
    for (int i = 0; i < 43; i++)
    {
        if (g_apMiscStats[i] != 0)
        {
            void* v = g_apMiscStats[i];
            void* w = v;
            void* r;
            if (w != 0)
            {
                r = ((DeleteMiscStat_Class*)w)->DeleteMiscStat(1);
            }
            else
            {
                r = 0;
            }
        }
    }
    memset(g_apMiscStats, 0, 172);
}

// @fnv 0x004d5e00
// src: XBOX_PDB 0x004d5e00
int __cdecl StatsMenu_GetClassStatic()
{
    return (int)1003u;
}

extern int g_pCurrentTreeCtrl;
extern int g_pPreviousTreeCtrl;
void __cdecl _Deallocate(void* p);

struct DestroyAndDeleteAllEntries_Class
{
    ~DestroyAndDeleteAllEntries_Class();
};

struct DestroyNiTreeCtrl_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    int m_10;
    int m_14;
    DestroyAndDeleteAllEntries_Class m_18;
    int m_1C;
    int m_20;
    int m_24;
    int m_28;
    void* m_p2C;

    void __thiscall NiTreeCtrl_DestroyTree();
    void __thiscall NiTreeCtrl_DestroyImageList();
    void __thiscall NiTreeCtrl_DestroyWindows();
    ~DestroyNiTreeCtrl_Class();
};

// Frees m_p2C, calls the three cleanup methods, then resets g_pPreviousTreeCtrl and g_pCurrentTreeCtrl to zero.
// @fnv 0x004d62a0
// src: GUESS 0x004d62a0 (confidence: high)
DestroyNiTreeCtrl_Class::~DestroyNiTreeCtrl_Class()
{
    void* p = m_p2C;
    _Deallocate(p);
    NiTreeCtrl_DestroyTree();
    NiTreeCtrl_DestroyImageList();
    NiTreeCtrl_DestroyWindows();
    g_pPreviousTreeCtrl = 0;
    g_pCurrentTreeCtrl = g_pPreviousTreeCtrl;
}

struct InitCommonControls4d63
{
    unsigned long m_ulSize;
    unsigned long m_ulICC;
};
struct Rect4d63
{
    long left;
    long top;
    long right;
    long bottom;
};
struct WndClass4d63
{
    unsigned int style;
    long(__stdcall* lpfnWndProc)(void*, unsigned int, unsigned int, long);
    int cbClsExtra;
    int cbWndExtra;
    void* hInstance;
    void* hIcon;
    void* hCursor;
    void* hbrBackground;
    const char* lpszMenuName;
    const char* lpszClassName;
};

extern int(__stdcall* g_pfnInitCommonControlsEx)(InitCommonControls4d63*);
extern void*(__stdcall* g_pfnLoadIcon)(void*, const char*);
extern void*(__stdcall* g_pfnLoadCursor)(void*, const char*);
extern void*(__stdcall* g_pfnGetStockObject)(int);
extern unsigned short(__stdcall* g_pfnRegisterClass)(const WndClass4d63*);
extern void*(__stdcall* g_pfnCreateWindowEx)(unsigned long, const char*, const char*, unsigned long, int, int, int, int, void*,
                                      void*, void*, void*);
extern int(__stdcall* g_pfnGetClientRect)(void*, Rect4d63*);
const char* PrepareScriptMessage(const char* pcText, bool bFlag);
extern char g_acTreeWindowClassName[];
long __stdcall NiTreeCtrl_WindowProcedure(void* hWnd, unsigned int auiMessage, unsigned int wParam, long lParam);

struct TreeCtrl4d63
{
    void* m_hInstance;
    int unk04;
    void* m_hWnd;
    void* m_hTreeWnd;
    int unk10[7];
    const char* m_pcTitle;
    void CreateTreeWindows(int iX, int iY, int iWidth, int iHeight);
};

// @fnv 0x004d6340
void TreeCtrl4d63::CreateTreeWindows(int iX, int iY, int iWidth, int iHeight)
{
    InitCommonControls4d63 kInitData;
    kInitData.m_ulSize = 8;
    kInitData.m_ulICC = 2;
    g_pfnInitCommonControlsEx(&kInitData);

    WndClass4d63 kClass;
    kClass.style = 3;
    kClass.lpfnWndProc = NiTreeCtrl_WindowProcedure;
    kClass.cbClsExtra = 0;
    kClass.cbWndExtra = 0;
    kClass.hInstance = m_hInstance;
    kClass.hIcon = g_pfnLoadIcon(0, (const char*)0x7F00);
    kClass.hCursor = g_pfnLoadCursor(0, (const char*)0x7F00);
    kClass.hbrBackground = g_pfnGetStockObject(0);
    kClass.lpszClassName = PrepareScriptMessage(g_acTreeWindowClassName, false);
    kClass.lpszMenuName = 0;
    g_pfnRegisterClass(&kClass);

    unsigned long ulStyle = 0xCE0200;
    m_hWnd = g_pfnCreateWindowEx(0, PrepareScriptMessage(g_acTreeWindowClassName, false), m_pcTitle, ulStyle, iX, iY, iWidth, iHeight, 0,
                          0, m_hInstance, 0);

    ulStyle = 0x50010007;
    Rect4d63 pDataToSerialize;
    g_pfnGetClientRect(m_hWnd, &pDataToSerialize);
    m_hTreeWnd = g_pfnCreateWindowEx(0, "SysTreeView32", "", ulStyle, 0, 0, pDataToSerialize.right - pDataToSerialize.left + 1,
                              pDataToSerialize.bottom - pDataToSerialize.top + 1, m_hWnd, 0, m_hInstance, 0);
}

struct ClearMap64
{
    int unk00;
    void __thiscall RemoveAll_00438af0();
};
const char* __cdecl ConvertFromUni(const char* value, bool format);
typedef int(__stdcall* SendMessageResult64)(void*, int, int, int);
extern void(__stdcall* g_pfnShowWindow)(void*, int);
extern void(__stdcall* g_pfnUpdateWindow)(void*);
struct Header64
{
    int primary, secondary, tertiary, unused0c, unused10, unused14;
};
struct Params64
{
    const char* message;
    int unused04;
    int flags;
    int flagsCopy;
    int unused10;
    int number;
    int status18;
    int context1c;
    int callback20;
    int source24;
};
struct Owner64
{
    void* unk00;
    void* unk04;
    void* window;
    void* dialog;
    int result;
    int hwndContext;
    ClearMap64 messageMap;
    int unk1c, unk20, unk24, unk28;
    const char* defaultText;
    void __thiscall NiTreeCtrl_CreateTreeRecursive(int a, int b);
    void __thiscall NiTreeCtrl_CreateTree(int value, const char* text);
};
// @fnv 0x004d64c0
// src: COMMUNITY 0x004d64c0
void Owner64::NiTreeCtrl_CreateTree(int value, const char* text)
{
    messageMap.RemoveAll_00438af0();
    g_pfnSendMessage(dialog, 0x1109, 0, hwndContext);
    Header64 header;
    header.secondary = 0xffff0002;
    header.tertiary = 0x27;
    header.primary = 0xffff0000;
    Params64 params;
    params.message = text ? ConvertFromUni(text, false) : defaultText;
    params.flags = 0;
    params.flagsCopy = params.flags;
    params.number = value;
    result = ((SendMessageResult64)g_pfnSendMessage)(dialog, 0x1100, 0, (int)&header);
    NiTreeCtrl_CreateTreeRecursive(result, value);
    g_pfnShowWindow(window, 10);
    g_pfnUpdateWindow(window);
}

extern void(__stdcall* g_pfnImageList_Destroy)(void*);
struct NiTreeCtrl_DestroyImageList_Class
{
    char _0[20];
    void* p14;
    void __thiscall NiTreeCtrl_DestroyImageList();
};
// @fnv 0x004d7470
// src: COMMUNITY 0x004d7470
void __thiscall NiTreeCtrl_DestroyImageList_Class::NiTreeCtrl_DestroyImageList()
{
    g_pfnImageList_Destroy(p14);
}

extern char g_acTreeItemText;
void __cdecl ourMemset(void* destination, int pNodeValue, unsigned int size);
typedef int(__stdcall* SendTreeMessage)(void*, int, int, int);

struct NiNode_Value
{
    int NiNode_GetChildCount();
};
struct ExpandTreeItemsRecursively_Node
{
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual NiNode_Value* getValue();
};
struct ExpandTreeItemsRecursively_Item
{
    unsigned int mask;
    int handle;
    int state;
    int stateMask;
    char* text;
    int textCapacity;
    int image;
    int selectedImage;
    int children;
    ExpandTreeItemsRecursively_Node* itemData;
    int integral;
    int stateEx;
    void* hwnd;
    int expandedImage;
};

// Walks the tree items from startingItem, and for each item whose node value passes GetChildCount, expands it with expandFlags and recurses into its children.
// @fnv 0x004d74c0
void __cdecl ExpandTreeItemsRecursively(void* tree, int startingItem, int expandFlags)
{
    ExpandTreeItemsRecursively_Node* node;
    NiNode_Value* pNodeValue;
    ExpandTreeItemsRecursively_Item item;

    ourMemset(&item, 0, sizeof(item));
    item.mask = 13;
    item.text = &g_acTreeItemText;
    item.textCapacity = 260;

    item.handle = ((SendTreeMessage)g_pfnSendMessage)(tree, 0x110a, 4, startingItem);
    while (item.handle != 0)
    {
        if (((SendTreeMessage)g_pfnSendMessage)(tree, 0x110c, 0, (int)&item) != 0)
        {
            node = item.itemData;
            pNodeValue = 0;
            if (node != 0)
            {
                pNodeValue = node->getValue();
            }
            if (pNodeValue != 0)
            {
                if (pNodeValue->NiNode_GetChildCount() != 0)
                {
                    ((SendTreeMessage)g_pfnSendMessage)(tree, 0x1102, expandFlags, item.handle);
                    ExpandTreeItemsRecursively(tree, item.handle, expandFlags);
                }
            }
        }
        item.handle = ((SendTreeMessage)g_pfnSendMessage)(tree, 0x110a, 1, item.handle);
    }
}

int BSstrcpy(char* pcDest, unsigned int uiSize, const char* pcSrc);
int strcat_s_00406d50(char* pcDest, unsigned int uiSize, const char* pcSrc);






// @fnv 0x004d78c0
// src: COMMUNITY 0x004d78c0
int TreeCtrlCallback(NiObject* pkObject, int iType, int iCommand)
{
    int iResult = 0;
    switch (iType)
    {
    case 0:
        iResult = 1;
        break;
    case 1:
        iResult = 1;
        break;
    case 2:
        break;
    case 3:
        if (pkObject)
        {
            NiAVObject* pkNode = (NiAVObject*)pkObject;
            if (iCommand == 0x70)
            {
                pkNode->NiAVObject_SetAppCulled(true);
                iResult = 1;
            }
            else if (iCommand == 0x71)
            {
                pkNode->NiAVObject_SetAppCulled(false);
                iResult = 1;
            }
            else if (iCommand == 0x72)
            {
                pkNode->UpdateProperties();
                NiUpdateData kUpdateData(0.0f, false, false);
                pkNode->Update(kUpdateData);
                iResult = 1;
            }
            else if (iCommand == 0x73)
            {
            }
            else if (iCommand == 0x7A)
            {
                const char* pcNodeName;
                NiStream kNiStream;
                kNiStream.InsertObject(pkNode);
                pcNodeName = pkNode->GetName();
                if (!pcNodeName)
                    pcNodeName = "NullObject";
                char acPath[0x104];
                BSstrcpy(acPath, 0x104, "c:\\");
                strcat_s_00406d50(acPath, 0x104, pcNodeName);
                strcat_s_00406d50(acPath, 0x104, ".nif");
                kNiStream.NiStream_Save(acPath);
                iResult = 1;
            }
        }
        break;
    }
    return iResult;
}

extern const NiRTTI g_SceneNodeTypeRTTI;
NiObject* __cdecl NiObject_DynamicCast(const NiRTTI*, NiObject*);

const char* __cdecl PrepareScriptMessage(const char* msg, bool flag);

class BGSAddonNode;
struct NiTPrimitiveArray_char_Holder : public NiTArray<BGSAddonNode*, NiTMallocInterface<BGSAddonNode*> >
{
    NiTPrimitiveArray_char_Holder(int a, int b);
};

struct NiTArray_Layout;
void __fastcall NiTArray_char_NiTMallocInterface_char_RemoveAll(NiTArray_Layout*);

class ActorPathingMessageQueue;

struct Name
{
    const char* Modelloader_GetReferencedThis() const;
};
struct ItemClass
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual Name& GetName();
    virtual void vfn_0c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual void vfn_28();
    virtual void vfn_2c();
    virtual void vfn_30();
    virtual void vfn_34();
    virtual void vfn_38();
    virtual void vfn_3c();
    virtual void vfn_40();
    virtual void vfn_44();
    virtual void vfn_48();
    virtual void vfn_4c();
    virtual void vfn_50();
    virtual void vfn_54();
    virtual void vfn_58();
    virtual void vfn_5c();
    virtual void FillHolders(NiTPrimitiveArray_char_Holder* holder);
};

struct MsgStruct
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    const char* unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    void* unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
};

void __cdecl BSstrncpy(char* apString1, const char* apString2, unsigned int aiLen);

struct ObjClass : public NiParticleSystem
{
    ItemClass* __thiscall GetByIndex(unsigned int);
};

typedef int(__stdcall* g_pfnSendMessage_fn)(void*, int, int, void*);

struct HostClass
{
    int unk00;
    int unk04;
    int unk08;
    void* unk0C;
    void __thiscall SendModifierMessages(int a1, NiObject* a2);
};

// Resolves a2 to an ObjClass, then sends script messages for each item's name and each of its holders via g_pfnSendMessage.
// @fnv 0x004d7ab0
void __thiscall HostClass::SendModifierMessages(int a1, NiObject* apObject)
{
    MsgStruct n3;
    char i4[64];
    ItemClass* qB;
    unsigned int cnt2;
    unsigned int val;
    ObjClass* res;
    NiTPrimitiveArray_char_Holder* b2;
    int bo;
    res = (ObjClass*)NiObject_DynamicCast(&g_SceneNodeTypeRTTI, apObject);
    if (res)
    {
        b2 = new NiTPrimitiveArray_char_Holder(0x80, 0x80);

        n3.unk04 = (int)0xffff0002;
        n3.unk08 = 0x27;
        n3.unk2C = apObject;
        n3.unk18 = PrepareScriptMessage("Modifiers", false);
        n3.unk20 = 5;
        n3.unk24 = n3.unk20;
        n3.unk00 = a1;

        bo = ((g_pfnSendMessage_fn)g_pfnSendMessage)(this->unk0C, 0x1100, 0, &n3);

        for (cnt2 = 0; cnt2 < res->NiParticleSystem_GetModifierCount(); ++cnt2)
        {
            qB = res->GetByIndex(cnt2);
            if (qB)
            {
                BSstrncpy(i4, qB->GetName().Modelloader_GetReferencedThis(), 0x3f);
                i4[63] = 0;

                n3.unk18 = PrepareScriptMessage(i4, false);
                n3.unk20 = 0;
                n3.unk24 = n3.unk20;
                n3.unk00 = bo;

                a1 = n3.unk00 = ((g_pfnSendMessage_fn)g_pfnSendMessage)(this->unk0C, 0x1100, 0, &n3);

                qB->FillHolders(b2);

                for (val = 0; val < b2->GetSize(); ++val)
                {
                    n3.unk18 = PrepareScriptMessage((const char*)b2->GetAt(val), false);
                    n3.unk20 = 6;
                    n3.unk24 = n3.unk20;
                    ((g_pfnSendMessage_fn)g_pfnSendMessage)(this->unk0C, 0x1100, 0, &n3);
                }

                NiTArray_char_NiTMallocInterface_char_RemoveAll((NiTArray_Layout*)b2);
            }
        }

        delete b2;
    }
}

extern "C" char bhkNiCollisionObject_ms_RTTI;
extern "C" char str_Havok;
struct Node7
{
    virtual void v0();
    virtual void v1();
    virtual void* v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24(void*);
    void* bhkNiCollisionObject_GetWorldObject();
};
struct NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map
{
    NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map(int, int);
    virtual ~NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map();
    char pad[12];
    unsigned GetShortAtOffsetA();
    char** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned);
    void NiTArray_char_NiTMallocInterface_char_RemoveAll();
};
Node7* __cdecl NiObject_DynamicCast(void*, Node7*);
const char* __cdecl ConvertFromUni(const char*, bool);
const char* __fastcall Modelloader_GetReferencedThis(void*);
void __cdecl BSstrncpy(char*, const char*, unsigned);
struct Insert7
{
    void* parent;
    unsigned after, mask;
    unsigned item, state, stateMask;
    const char* text;
    int max, image, selected, children;
    Node7* param;
    int extra[4];
};
struct C7
{
    char pad[12];
    void* hwnd;
    void BuildTreeItems(void*, void*);
    void AddChildTreeItem(void* parent, Node7* node);
};
// @fnv 0x004d7df0
void C7::AddChildTreeItem(void* parent, Node7* node)
{
    Node7* casted7 = NiObject_DynamicCast(&bhkNiCollisionObject_ms_RTTI, node);
    if (casted7)
    {
        NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map* arr = new NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map(128, 128);
        Insert7 ins;
        ins.after = 0xffff0002;
        ins.mask = 0x27;
        ins.param = node;
        ins.text = ConvertFromUni(&str_Havok, false);
        ins.image = 5;
        ins.selected = ins.image;
        ins.parent = parent;
        void* handle4 = ((void*(__stdcall*)(void*, unsigned, unsigned, Insert7*))g_pfnSendMessage)(hwnd, 0x1100, 0, &ins);
        char buffer[64];
        BSstrncpy(buffer, Modelloader_GetReferencedThis(casted7->v2()), 63);
        buffer[63] = 0;
        ins.text = ConvertFromUni(buffer, false);
        ins.image = 0;
        ins.selected = ins.image;
        ins.parent = handle4;
        ins.parent = ((void*(__stdcall*)(void*, unsigned, unsigned, Insert7*))g_pfnSendMessage)(hwnd, 0x1100, 0, &ins);
        parent = ins.parent;
        node->v24(arr);
        unsigned index4;
        for (index4 = 0; index4 < arr->GetShortAtOffsetA(); index4++)
        {
            ins.text = ConvertFromUni(*arr->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index4), false);
            ins.image = 6;
            ins.selected = ins.image;
            ((void*(__stdcall*)(void*, unsigned, unsigned, Insert7*))g_pfnSendMessage)(hwnd, 0x1100, 0, &ins);
        }
        arr->NiTArray_char_NiTMallocInterface_char_RemoveAll();
        void* obj2 = casted7->bhkNiCollisionObject_GetWorldObject();
        BuildTreeItems(parent, obj2);
        delete arr;
    }
}

namespace fnv_BuildTreeItems {
struct NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map
{
    virtual ~NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map();
    unsigned int length;
    unsigned int capacity;
    void* elements;
    NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map(unsigned int initialCapacity, unsigned int growthCapacity);
    unsigned int GetShortAtOffsetA();
    void** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int index);
    void NiTArray_char_NiTMallocInterface_char_RemoveAll();
};
struct FNVObjectName
{
    void* Modelloader_GetReferencedThis();
};
struct FNVTreeNode
{
    virtual void* f0();
    virtual void* f1();
    virtual FNVObjectName* GetName();
    virtual void* f3();
    virtual void* f4();
    virtual void* f5();
    virtual void* f6();
    virtual void* f7();
    virtual void* f8();
    virtual void* f9();
    virtual void* f10();
    virtual void* f11();
    virtual void* f12();
    virtual void* f13();
    virtual void* f14();
    virtual void* f15();
    virtual void* f16();
    virtual void* f17();
    virtual void* f18();
    virtual void* f19();
    virtual void* f20();
    virtual void* f21();
    virtual void* f22();
    virtual void* f23();
    virtual void CollectChildren(NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map* result);
};
struct FNVTreeItem
{
    unsigned int mask;
    void* itemHandle;
    unsigned int state;
    unsigned int stateMask;
    char* text;
    int textCapacity;
    int image;
    int selectedImage;
    int nodeArray;
    FNVTreeNode* node;
    int integralHeight;
    unsigned int extendedState;
    void* ownerWindow;
    int expandedImage;
};
struct FNVTreeInsert
{
    void* parent;
    void* insertAfter;
    FNVTreeItem item;
};
struct FNVChildLink
{
    FNVObjectName* GetItem_Class_006815c0();
    FNVChildLink* BSstrcat_00726070();
};
struct FNVTypeA
{
    FNVObjectName* bhkWorldObject_GetShape();
};
struct FNVTypeB
{
    int GetNodeCount();
    FNVChildLink* GetTargetList();
};
struct FNVTypeC
{
    FNVTreeNode* GetShape();
};
struct FNVTypeD
{
    unsigned int GetInnerVirtualResult();
    FNVTreeNode* bhkListShape_GetChildShape(unsigned int aiAt);
};
struct FNVTypeE
{
    FNVTreeNode* bhkBinaryAction_GetRigidBodyB();
};
struct FNVTypeF
{
    FNVTreeNode* bhkConstraint_GetEntityB();
};
extern unsigned char g_debugHeaderName;
extern unsigned char g_kPSRTTI_RigidBody_012681c0;
extern unsigned char bhkShape_ms_RTTI;
extern unsigned char g_kBhkShapeRTTI;
extern unsigned char bhkListShape_ms_RTTI;
extern unsigned char bhkBinaryAction_ms_RTTI;
extern unsigned char bhkConstraint_ms_RTTI_0126818c;
extern void* __cdecl NiObject_DynamicCast(const void*, void*);
extern char* __cdecl ConvertFromUni(const void*, int);
extern void __cdecl BSstrncpy(char*, const char*, unsigned int);
struct BuildTreeItems_Class
{
    void* m_object;
    void* m_pOwnerObject;
    void* m_pTreeNode;
    void* m_treeWindow;
    void __thiscall BuildTreeItems(void* parent, FNVTreeNode* node);
};
// Inserts a tree item for node and its children into m_treeWindow, then recurses into related nodes found via several type lookups.
// @fnv 0x004d80b0
void BuildTreeItems_Class::BuildTreeItems(void* parent, FNVTreeNode* node)
{
    unsigned int childIndex;
    NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map* nodeArray;
    FNVTypeA* partA;
    if (node)
    {
        nodeArray = new NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map(128, 128);
        char displayName[64];
        {
            FNVTreeInsert insertInfo;
            insertInfo.insertAfter = (void*)0xffff0002;
            insertInfo.item.mask = 0x27;
            insertInfo.item.node = node;
            BSstrncpy(displayName, (const char*)node->GetName()->Modelloader_GetReferencedThis(), 63);
            displayName[63] = 0;
            insertInfo.item.text = ConvertFromUni(displayName, 0);
            insertInfo.item.image = 0;
            insertInfo.item.selectedImage = insertInfo.item.image;
            insertInfo.parent = parent;
            insertInfo.parent =
                ((void*(__stdcall*)(void*, int, int, int))g_pfnSendMessage)(m_treeWindow, 0x1100, 0, (int)&insertInfo);
            parent = insertInfo.parent;
            node->CollectChildren(nodeArray);
            for (childIndex = 0; childIndex < nodeArray->GetShortAtOffsetA(); ++childIndex)
            {
                insertInfo.item.text = ConvertFromUni(*nodeArray->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(childIndex), 0);
                insertInfo.item.image = 6;
                insertInfo.item.selectedImage = insertInfo.item.image;
                g_pfnSendMessage(m_treeWindow, 0x1100, 0, (int)&insertInfo);
            }
            nodeArray->NiTArray_char_NiTMallocInterface_char_RemoveAll();
        }
        partA = (FNVTypeA*)NiObject_DynamicCast(&g_debugHeaderName, node);
        if (partA)
        {
            FNVTreeNode* childNode = (FNVTreeNode*)partA->bhkWorldObject_GetShape();
            BuildTreeItems(parent, childNode);
            FNVTypeB* partB = (FNVTypeB*)NiObject_DynamicCast(&g_kPSRTTI_RigidBody_012681c0, node);
            if (partB && partB->GetNodeCount())
            {
                FNVChildLink* link = partB->GetTargetList();
                while (link && link->GetItem_Class_006815c0()->Modelloader_GetReferencedThis())
                {
                    BuildTreeItems(parent, (FNVTreeNode*)link->GetItem_Class_006815c0()->Modelloader_GetReferencedThis());
                    link = link->BSstrcat_00726070();
                }
            }
        }
        else
        {
            FNVTypeD* partD = (FNVTypeD*)NiObject_DynamicCast(&bhkShape_ms_RTTI, node);
            if (partD)
            {
                FNVTypeC* partC = (FNVTypeC*)NiObject_DynamicCast(&g_kBhkShapeRTTI, partD);
                if (partC)
                {
                    BuildTreeItems(parent, partC->GetShape());
                }
                else
                {
                    FNVTypeD* partE = (FNVTypeD*)NiObject_DynamicCast(&bhkListShape_ms_RTTI, partD);
                    if (partE)
                    {
                        unsigned int count = partE->GetInnerVirtualResult();
                        if (count)
                        {
                            for (unsigned int index = 0; index < count; ++index)
                            {
                                BuildTreeItems(parent, partE->bhkListShape_GetChildShape(index));
                            }
                        }
                    }
                }
            }
            else
            {
                FNVTypeE* partE = (FNVTypeE*)NiObject_DynamicCast(&bhkBinaryAction_ms_RTTI, node);
                if (partE)
                {
                    BuildTreeItems(parent, partE->bhkBinaryAction_GetRigidBodyB());
                }
                else
                {
                    FNVTypeF* partF = (FNVTypeF*)NiObject_DynamicCast(&bhkConstraint_ms_RTTI_0126818c, node);
                    if (partF)
                    {
                        BuildTreeItems(parent, partF->bhkConstraint_GetEntityB());
                    }
                }
            }
        }
        delete nodeArray;
    }
}
}  // namespace fnv_BuildTreeItems

struct GetElementPointer16_Class
{
    int* GetElementPointer16(int a1);
};
struct GetSubValue_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    GetElementPointer16_Class sub18;
    int GetSubValue(int arg);
};
// @fnv 0x004d8610
int GetSubValue_Class::GetSubValue(int arg)
{
    return *sub18.GetElementPointer16(arg);
}

struct TreeItem4d86
{
    unsigned int mask;
    void* hItem;
    unsigned int state;
    unsigned int stateMask;
    const char* pszText;
    int cchTextMax;
    int iImage;
    int iSelectedImage;
    int cChildren;
    long lParam;
    int iIntegral;
    unsigned int uStateEx;
    void* hwnd;
    int iExpandedImage;
};

struct TreeInsert4d86
{
    void* hParent;
    void* hInsertAfter;
    TreeItem4d86 item;
};

typedef void*(__stdcall* SendMessage4d86)(void*, int, int, int);

const char* PrepareScriptMessage(const char* pcText, bool bFlag);

// 0x00495d20 binds NiControllerManager::GetSequenceAt; 0x008041a0 reads the returned animation sequence state.

struct Palette4d86;

struct Object4d86
{
    Palette4d86* GetStringAtOffset();
    unsigned int NiControllerManager_GetSequenceCount();
    NiControllerSequence* NiControllerManager_GetSequenceAt(unsigned int uiIndex);
};

struct TreeCtrl4d86
{
    void* m_hInstance;
    int unk04;
    void* m_hWnd;
    void* m_hTreeWnd;
    void AddNameItems(void* hParent, Palette4d86* pkPalette);
    void NiTreeCtrl_AddControllerSequence(void* hParent, NiControllerSequence* pkSet);
    void PopulateObjectTree(void* hParent, Object4d86* pkObject);
};

// Adds tree items for the object's palette, active sequences and inactive sequences, recursing into each palette and media set.
// @fnv 0x004d8690
void TreeCtrl4d86::PopulateObjectTree(void* hParentItem, Object4d86* pkObject)
{
    if (pkObject)
    {
        TreeInsert4d86 kInsert;
        void* hItem;
        kInsert.hInsertAfter = (void*)0xFFFF0002;
        kInsert.item.mask = 0x27;
        kInsert.item.lParam = (long)pkObject;
        if (pkObject->GetStringAtOffset())
        {
            kInsert.item.pszText = PrepareScriptMessage("Object Palette", false);
            kInsert.item.iImage = 5;
            kInsert.item.iSelectedImage = kInsert.item.iImage;
            kInsert.hParent = hParentItem;
            void* hPaletteItem = ((SendMessage4d86)g_pfnSendMessage)(m_hTreeWnd, 0x1100, 0, (int)&kInsert);
            AddNameItems(hPaletteItem, pkObject->GetStringAtOffset());
        }
        kInsert.item.pszText = PrepareScriptMessage("Active Sequences", false);
        kInsert.item.iImage = 5;
        kInsert.item.iSelectedImage = kInsert.item.iImage;
        kInsert.hParent = hParentItem;
        hItem = ((SendMessage4d86)g_pfnSendMessage)(m_hTreeWnd, 0x1100, 0, (int)&kInsert);
        for (unsigned int i = 0; i < pkObject->NiControllerManager_GetSequenceCount(); i++)
        {
            NiControllerSequence* pkSet = pkObject->NiControllerManager_GetSequenceAt(i);
            if (pkSet && pkSet->GetState())
                NiTreeCtrl_AddControllerSequence(hItem, pkSet);
        }
        kInsert.item.pszText = PrepareScriptMessage("Inactive Sequences", false);
        hItem = ((SendMessage4d86)g_pfnSendMessage)(m_hTreeWnd, 0x1100, 0, (int)&kInsert);
        for (unsigned int uiIndex2 = 0; uiIndex2 < pkObject->NiControllerManager_GetSequenceCount(); uiIndex2++)
        {
            NiControllerSequence* pkSet = pkObject->NiControllerManager_GetSequenceAt(uiIndex2);
            if (pkSet && !pkSet->GetState())
                NiTreeCtrl_AddControllerSequence(hItem, pkSet);
        }
    }
}

struct TreeItem4d88
{
    unsigned int mask;
    void* hItem;
    unsigned int state;
    unsigned int stateMask;
    const char* pszText;
    int cchTextMax;
    int iImage;
    int iSelectedImage;
    int cChildren;
    long lParam;
    int iIntegral;
    unsigned int uStateEx;
    void* hwnd;
    int iExpandedImage;
};

struct TreeInsert4d88
{
    void* hParent;
    void* hInsertAfter;
    TreeItem4d88 item;
};

typedef void*(__stdcall* SendMessage4d88)(void*, int, int, int);

extern const char str_NiBlendTransformInterps[];
const char* PrepareScriptMessage(const char* pcText, bool bFlag);

struct Target4d88
{
    const char** GetName_Class();
};

struct Interp4d88;

struct BlendInterp4d88
{
    unsigned short GetField3C();
    Target4d88* GetEntry(unsigned short usIndex);
    Interp4d88* GetExtraDataAt(unsigned short usIndex);
};

struct TreeCtrl4d88
{
    void* m_hInstance;
    int unk04;
    void* m_hWnd;
    void* m_hTreeWnd;
    void AddNameItems(void* hParent, Interp4d88* pkInterp);
    void AddBlendInterpTreeItems(void* hParent, BlendInterp4d88* pkBlend);
};

// Inserts a tree item for pkBlend and, for each of its targets with an interp, inserts a child item labelled with the index and target name.
// @fnv 0x004d8830
void TreeCtrl4d88::AddBlendInterpTreeItems(void* hParentItem, BlendInterp4d88* pkBlend)
{
    if (pkBlend)
    {
        TreeInsert4d88 kInsert;
        void* hBlendItem;
        char acBuffer[256];
        kInsert.hInsertAfter = (void*)0xFFFF0002;
        kInsert.item.mask = 0x27;
        kInsert.item.lParam = (long)pkBlend;
        kInsert.item.pszText = PrepareScriptMessage(str_NiBlendTransformInterps, false);
        kInsert.item.iImage = 5;
        kInsert.item.iSelectedImage = kInsert.item.iImage;
        kInsert.hParent = hParentItem;
        hBlendItem = ((SendMessage4d88)g_pfnSendMessage)(m_hTreeWnd, 0x1100, 0, (int)&kInsert);
        kInsert.hParent = hBlendItem;
        for (unsigned short us = 0; us < pkBlend->GetField3C(); us++)
        {
            Target4d88* pkTarget = pkBlend->GetEntry(us);
            if (pkTarget)
            {
                Interp4d88* pkInterp = pkBlend->GetExtraDataAt(us);
                if (pkInterp)
                {
                    kInsert.item.lParam = (long)pkInterp;
                    sprintf_s(acBuffer, 0x100, "Interp: %d, Target:%s", us, *pkTarget->GetName_Class());
                    kInsert.item.pszText = PrepareScriptMessage(acBuffer, false);
                    void* hItem = ((SendMessage4d88)g_pfnSendMessage)(m_hTreeWnd, 0x1100, 0, (int)&kInsert);
                    AddNameItems(hItem, pkInterp);
                }
            }
        }
    }
}

namespace fnv_AddNameItems {
struct TreeItem4d8a
{
    unsigned int mask;
    void* hItem;
    unsigned int state;
    unsigned int stateMask;
    const char* pszText;
    int cchTextMax;
    int iImage;
    int iSelectedImage;
    int cChildren;
    long lParam;
    int iIntegral;
    unsigned int uStateEx;
    void* hwnd;
    int iExpandedImage;
};

struct TreeInsert4d8a
{
    void* hParent;
    void* hInsertAfter;
    TreeItem4d8a item;
};

const char* PrepareScriptMessage(const char* pcText, bool bFlag);

struct NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map
{
    NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map(int aiInitialSize, int iGrowBy);
    virtual ~NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map();
    unsigned int GetShortAtOffsetA();
    const char** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int uiIndex);
    void NiTArray_char_NiTMallocInterface_char_RemoveAll();
    int unk04[3];
};

struct NameSource4d8a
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
    virtual void GetNames(NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map* pkNames);
};

struct TreeCtrl4d8a
{
    void* m_hInstance;
    int unk04;
    void* m_hWnd;
    void* m_hTreeWnd;
    void AddNameItems(void* hParent, NameSource4d8a* pkSource);
};

// @fnv 0x004d8a40
void TreeCtrl4d8a::AddNameItems(void* hParent, NameSource4d8a* pkSource)
{
    if (pkSource)
    {
        NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map* pkNames = new NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map(0x80, 0x80);
        TreeInsert4d8a kInsert;
        unsigned int i;
        kInsert.hInsertAfter = (void*)0xFFFF0002;
        kInsert.item.mask = 0x27;
        kInsert.item.lParam = (long)pkSource;
        kInsert.hParent = hParent;
        pkSource->GetNames(pkNames);
        for (i = 0; i < pkNames->GetShortAtOffsetA(); i++)
        {
            kInsert.item.pszText = PrepareScriptMessage(*pkNames->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i), false);
            kInsert.item.iImage = 6;
            kInsert.item.iSelectedImage = kInsert.item.iImage;
            g_pfnSendMessage(m_hTreeWnd, 0x1100, 0, (int)&kInsert);
        }
        pkNames->NiTArray_char_NiTMallocInterface_char_RemoveAll();
        delete pkNames;
    }
}
}  // namespace fnv_AddNameItems

void* __cdecl Allocate_0096afc0(unsigned int size);

struct ConstructGrowableArray_Class
{
    virtual ~ConstructGrowableArray_Class();
    void* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;

    ConstructGrowableArray_Class(unsigned short capacity, unsigned short growBy);
};

// Initialises the buffer: stores capacity and grow-by, zeroes size fields, and allocates m_usMaxSize bytes into m_pBase (or null when capacity is 0).
// @fnv 0x004d9210
// src: GUESS 0x004d9210 (confidence: high)
ConstructGrowableArray_Class::ConstructGrowableArray_Class(unsigned short capacity, unsigned short growBy)
{
    m_usMaxSize = capacity;
    m_usGrowBy = growBy;
    m_usSize = 0;
    m_usESize = 0;
    if (m_usMaxSize > 0)
        m_pBase = Allocate_0096afc0(m_usMaxSize);
    else
        m_pBase = 0;
}

class DepthDevice;

extern DepthDevice* g_pkE6EC20Device_0126f0d8;

// @fnv 0x004dc040
// src: COMMUNITY 0x004dc040
unsigned int __cdecl NiDX9Renderer_GetDirect3D()
{
    return reinterpret_cast<unsigned int>(g_pkE6EC20Device_0126f0d8);
}

// @fnv 0x004dc0a0
// src: XBOX_PDB 0x004dc0a0
unsigned char __cdecl BSShaderManager_GetUseRefractionShader()
{
    return g_bUseRefractionShader;
}

extern int g_iAlphaToCoverageMode;
// @fnv 0x004dc0b0
// src: COMMUNITY 0x004dc0b0
int __cdecl BSRenderState_GetGPUVendor()
{
    return g_iAlphaToCoverageMode;
}

char* g_acMessageFileBasePath;
// @fnv 0x004dc110
// src: COMMUNITY 0x004dc110
char** BSUtilities_GetPersonalPath()
{
    return &g_acMessageFileBasePath;
}

extern int g_hRenderWindow;

// @fnv 0x004dc1e0
// src: COMMUNITY 0x004dc1e0
int __cdecl TESRenderer_GetHWND()
{
    return g_hRenderWindow;
}

extern unsigned int g_uiScreenWidth;

// @fnv 0x004dc1f0
// src: XBOX_PDB 0x004dc1f0
unsigned int __cdecl Renderer_GetScreenWidth()
{
    return g_uiScreenWidth;
}

extern int g_uiScreenHeight;

// @fnv 0x004dc200
// src: XBOX_PDB 0x004dc200
int __cdecl Renderer_GetScreenHeight()
{
    return g_uiScreenHeight;
}

extern unsigned int g_uiRendererInitFlags;
// @fnv 0x004dc220
// src: COMMUNITY 0x004dc220
unsigned int __cdecl TESRenderer_GetFlags()
{
    return g_uiRendererInitFlags;
}

extern int g_iDeviceType;

// @fnv 0x004dc230
// src: COMMUNITY 0x004dc230
int TESRenderer_GetDeviceType()
{
    return g_iDeviceType;
}

extern int g_iSwapEffect;

// @fnv 0x004dc240
// src: COMMUNITY 0x004dc240
int __cdecl TESRenderer_GetSwapEffect()
{
    return g_iSwapEffect;
}

extern int g_iBackBufferCount;

// @fnv 0x004dc250
// src: COMMUNITY 0x004dc250
int __cdecl TESRenderer_GetBackBufferCount()
{
    return g_iBackBufferCount;
}

extern int g_iRefreshRate;

// @fnv 0x004dc260
// src: COMMUNITY 0x004dc260
int TESRenderer_GetRefreshRate()
{
    return g_iRefreshRate;
}

extern int g_iFrameBufferFormat;

// @fnv 0x004dc270
// src: COMMUNITY 0x004dc270
int __cdecl TESRenderer_GetFrameBufferFormat()
{
    return g_iFrameBufferFormat;
}

extern int g_iDepthStencilFormat;
// @fnv 0x004dc280
// src: COMMUNITY 0x004dc280
int __cdecl TESRenderer_GetDepthStencilFormat()
{
    return g_iDepthStencilFormat;
}

extern int g_iMultiSampleLevel;
// @fnv 0x004dc290
// src: COMMUNITY 0x004dc290
int __cdecl TESRenderer_GetFrameBufferMode()
{
    return g_iMultiSampleLevel;
}

extern int g_iPresentInterval;

// @fnv 0x004dc2a0
// src: COMMUNITY 0x004dc2a0
int __cdecl TESRenderer_GetPresentInterval()
{
    return g_iPresentInterval;
}

extern "C" void* g_kBackgroundColor;
// @fnv 0x004dc2c0
// src: COMMUNITY 0x004dc2c0
void* __cdecl BSShaderManager_kBackgroundColor_Get()
{
    return &g_kBackgroundColor;
}

// Maps an input index 0-18 to a corresponding constant value via a switch, returning 0 for index 0 and any out-of-range value.
// @fnv 0x004dcbe0
unsigned int __cdecl MapIndexToValue(unsigned int uiIndex)
{
    switch (uiIndex)
    {
    case 0:
        return 0;
    case 1:
        return 0x14;
    case 2:
        return 0x15;
    case 3:
        return 0x16;
    case 4:
        return 0x17;
    case 5:
        return 0x18;
    case 6:
        return 0x19;
    case 7:
        return 0x1A;
    case 8:
        return 0x1B;
    case 9:
        return 0x1C;
    case 10:
        return 0x1D;
    case 11:
        return 0x1E;
    case 12:
        return 0x6F;
    case 13:
        return 0x70;
    case 14:
        return 0x24;
    case 15:
        return 0x71;
    case 16:
        return 0x72;
    case 17:
        return 0x73;
    case 18:
        return 0x74;
    default:
        return 0;
    }
}

extern int g_uiPixelShaderVersion;
// @fnv 0x004dcd80
// src: COMMUNITY 0x004dcd80
int __cdecl TESRenderer_GetPixelShaderVersion()
{
    return g_uiPixelShaderVersion;
}

extern int g_uiVertexShaderVersion;

// @fnv 0x004dcd90
// src: COMMUNITY 0x004dcd90
int __cdecl TESRenderer_GetVertexShaderVersion()
{
    return g_uiVertexShaderVersion;
}

namespace fnv_DispatchFormValue {
struct ImageSpaceManager
{
    void* Modelloader_GetReferencedThis();
};
extern ImageSpaceManager g_spGRRenderer_011c73b4_2;
struct GetCharControllerFlag_Class
{
    unsigned char GetCharControllerFlag(int id, int enabled);
};
extern GetCharControllerFlag_Class Renderer_bFullScreen;
int __cdecl TESRenderer_GetFrameBufferFormat();
int __cdecl MapIndexToValue(int value);
int __stdcall TESRenderer_GetAdapterIndex(int value);
struct GetField5C8_Class_004dd220
{
    int GetField5C8();
};
struct DispatchInterface;
struct DispatchVTable
{
    void* method00;
    void* method01;
    void* method02;
    void* method03;
    void* method04;
    void* method05;
    void* method06;
    void* method07;
    void* method08;
    void* method09;
    void* method10;
    long(__stdcall* dispatch)(DispatchInterface*, int, int, int);
};
struct DispatchInterface
{
    DispatchVTable* vtable;
};
DispatchInterface* __cdecl NiDX9Renderer_GetDirect3D();
// @fnv 0x004dd180
bool __cdecl DispatchFormValue(int formId, int requestedValue)
{
    int result;
    DispatchInterface* selectedValue;
    long dispatcher;
    if (g_spGRRenderer_011c73b4_2.Modelloader_GetReferencedThis())
    {
        if (requestedValue)
            result = requestedValue;
        else
            result = MapIndexToValue(TESRenderer_GetFrameBufferFormat());

        g_spGRRenderer_011c73b4_2.Modelloader_GetReferencedThis();
        selectedValue = NiDX9Renderer_GetDirect3D();
        dispatcher = selectedValue->vtable->dispatch(
            selectedValue, TESRenderer_GetAdapterIndex(((GetField5C8_Class_004dd220*)g_spGRRenderer_011c73b4_2.Modelloader_GetReferencedThis())->GetField5C8()), result,
            Renderer_bFullScreen.GetCharControllerFlag(formId, 0));
        if (dispatcher >= 0)
            return true;
    }
    return false;
}
}  // namespace fnv_DispatchFormValue

extern float g_fDisplayHeight;
// @fnv 0x004de0d0
// src: COMMUNITY 0x004de0d0
float Get_720()
{
    return g_fDisplayHeight;
}

struct DisplayDevice4de1
{
    unsigned long cb;
    char DeviceName[32];
    char DeviceString[128];
    unsigned long StateFlags;
    char DeviceID[128];
    char DeviceKey[128];
};

struct EyefinityInfo4de1
{
    int iSLSActive;
    int iSLSGridWidth;
    int iSLSGridHeight;
    int iSLSWidth;
    int iSLSHeight;
    int iPadding;
};

struct DisplayInfo4de1
{
    int iGridXCoord;
    int iGridYCoord;
    int iRectLeft;
    int iRectTop;
    int iRectRight;
    int iRectBottom;
};

extern int(__stdcall* g_pfnEnumDisplayDevices)(const char*, unsigned long, DisplayDevice4de1*, unsigned long);
int __cdecl Display_QueryEyefinityInfo(int iPrimaryDisplay, EyefinityInfo4de1* pkInfo, int* piNumTargets,
                         DisplayInfo4de1** ppkTargets);
int __cdecl PrintFormattedMessage(const char* pcFormat, ...);
extern bool g_bAllowEyefinity;
extern float g_fDisplayAspectRatio;
extern float g_fDisplayWidth_0118948c;
extern float g_fDisplayHeight;
extern "C" float g_fCenterDisplayWidth;
extern float g_fCenterDisplayHeight;
extern bool g_bEyefinityActive;
extern bool g_bEyefinitySingleSurface;
extern bool g_bEyefinityTripleWide;
extern float g_fInterfaceDisplayWidth;

// Finds the primary display, queries its Eyefinity configuration, and stores SLS width, height, aspect ratio and grid flags when active.
// @fnv 0x004de100
void InitEyefinityDisplayInfo()
{
    int iEntryIndex;
    int iPrimaryDisplay = -1;
    EyefinityInfo4de1 kInfo = {0};
    DisplayInfo4de1* pkTargets = 0;
    int iTargetCount;
    if (iPrimaryDisplay == -1)
    {
        iEntryIndex = 0;
        DisplayDevice4de1 kDevice;
        kDevice.cb = sizeof(kDevice);
        while (g_pfnEnumDisplayDevices(0, iEntryIndex, &kDevice, 0))
        {
            if (kDevice.StateFlags & 4)
            {
                iPrimaryDisplay = iEntryIndex;
                break;
            }
            iEntryIndex++;
        }
    }
    if (Display_QueryEyefinityInfo(iPrimaryDisplay, &kInfo, &iTargetCount, &pkTargets) == 1)
    {
        if (kInfo.iSLSActive == 1 && g_bAllowEyefinity)
        {
            g_fDisplayWidth_0118948c = (float)kInfo.iSLSWidth;
            g_fDisplayHeight = (float)kInfo.iSLSHeight;
            g_fCenterDisplayWidth = g_fDisplayWidth_0118948c;
            g_fCenterDisplayHeight = g_fDisplayHeight;
            g_fDisplayAspectRatio = g_fDisplayWidth_0118948c / g_fDisplayHeight;
            g_bEyefinityActive = true;
            if (pkTargets->iRectBottom > pkTargets->iRectRight)
                g_bEyefinityTripleWide = true;
            else
                g_bEyefinitySingleSurface = true;
            if (g_bEyefinitySingleSurface && kInfo.iSLSGridWidth == 3 && kInfo.iSLSGridHeight == 1)
            {
                g_fCenterDisplayWidth = g_fDisplayWidth_0118948c / 3.0;
                g_fCenterDisplayHeight = g_fDisplayHeight;
                g_fInterfaceDisplayWidth = g_fCenterDisplayWidth;
            }
        }
        ClearPointerAndReturnTrue(&pkTargets);
    }
    else
    {
        PrintFormattedMessage("Eyefinity configuration query failed for display index %i.\n", iPrimaryDisplay);
    }
}

struct Setting_SetValueB_Class : SetCharAtOffset4_Class
{
    SetCharAtOffset4_Class* __thiscall Setting_SetValueB(char c);
};

// @fnv 0x004de2d0
// src: COMMUNITY 0x004de2d0
// pdb: SettingT<INISettingCollection>::operator= | Renderer.obj | debug, call graph, high
// pdb params: abValue
SetCharAtOffset4_Class* Setting_SetValueB_Class::Setting_SetValueB(char c)
{
    SetCharAtOffset4(c);
    return this;
}

extern "C" void __cdecl TESFile_FreeDecompressedBuffer(void*);

struct Setting_View
{
    void __thiscall DestroyINIPrefSetting();
    void* __thiscall ScalarDeletingDestructor(int flags);
};

// @fnv 0x004de3f0
// src: EXE 0x004de3f0
// pdb: SettingT<INIPrefSettingCollection>::`scalar deleting destructor' | Renderer.obj | retail, vtable slot, high
void* __thiscall Setting_View::ScalarDeletingDestructor(int flags)
{
    this->DestroyINIPrefSetting();

    if ((flags & 1) != 0)
    {
        TESFile_FreeDecompressedBuffer(this);
    }

    return this;
}

struct INIPrefSettingCollection : public INISettingCollection
{
    INIPrefSettingCollection();
};
// @fnv 0x004de530
// src: GUESS 0x004de530 (confidence: low)
INIPrefSettingCollection::INIPrefSettingCollection()
{}

extern char g_bCustomSplatterEnabled;
extern void* g_spSplatterRoot_011c7810;
extern void* g_spCustomSplatterCamera;
struct ImageSpaceManager_Helper
{
    void* Modelloader_GetReferencedThis();
};
struct NiNode_Helper
{
    void NiNode_RemoveAllChildren();
    void Reset_Class_0066b0d0(int);
};

// @fnv 0x004def20
// src: GUESS 0x004def20 (confidence: medium)
void ClearScreenSplatterResources()
{
    if ((unsigned char)g_bCustomSplatterEnabled)
    {
        ((NiNode_Helper*)((ImageSpaceManager_Helper*)&g_spSplatterRoot_011c7810)->Modelloader_GetReferencedThis())->NiNode_RemoveAllChildren();
        ((NiNode_Helper*)&g_spSplatterRoot_011c7810)->Reset_Class_0066b0d0(0);
        ((NiNode_Helper*)&g_spCustomSplatterCamera)->Reset_Class_0066b0d0(0);
    }
    g_bCustomSplatterEnabled = 0;
    for (int i = 0; i < 3; i++)
        ((NiNode_Helper*)&g_spDebrisNormalMap_011c7804[i])->Reset_Class_0066b0d0(0);
}

void* __cdecl operator new(unsigned int uiSize);
void __cdecl operator delete(void* pvMem);


class C4DF040Point3
{
  public:
    C4DF040Point3();
    C4DF040Point3(float fX, float fY, float fZ);

    C4DF040Point3 operator+(const C4DF040Point3& kPt) const;

    float x;
    float y;
    float z;
};

class C4DF040Point2
{
  public:
    C4DF040Point2();
    C4DF040Point2(float fX, float fY);

    C4DF040Point2 operator+(const C4DF040Point2& kPt) const;

    float x;
    float y;
};

class C4DF040Matrix3
{
  public:
    C4DF040Matrix3();

    void MakeRandomRotation();
    C4DF040Point3 operator*(const C4DF040Point3& kPt) const;

    float m_afEntries[3][3];
};

class C4DF040Texture;

class C4DF040TexturePtr
{
  public:
    C4DF040Texture* Get();

    C4DF040Texture* m_pPointer;
};

class C4DF040Property : public NiObject
{
  public:
    C4DF040Property();

    void SetTexture(int iSlot, C4DF040Texture* pkTexture);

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
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
};

class C4DF040TriShape : public NiObject
{
  public:
    C4DF040TriShape(unsigned short usVertices, C4DF040Point3* pkVertex, C4DF040Point3* pkNormal, void* pkColor,
                    C4DF040Point2* pkTexture, unsigned short usNumTextureSets, unsigned int eNBTMethod,
                    unsigned short usTriangles, unsigned short* pusTriList);

    void AttachProperty(C4DF040Property* pkProperty);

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
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
};

class C4DF040Node : public NiObject
{
  public:
    C4DF040Node(unsigned int uiMode);

    virtual void VFunc08C();
    virtual void VFunc090();
    virtual void VFunc094();
    virtual void VFunc098();
    virtual void VFunc09C();
    virtual void VFunc0A0();
    virtual void VFunc0A4();
    virtual void VFunc0A8();
    virtual void VFunc0AC();
    virtual void VFunc0B0();
    virtual void VFunc0B4();
    virtual void VFunc0B8();
    virtual void VFunc0BC();
    virtual void VFunc0C0();
    virtual void VFunc0C4();
    virtual void VFunc0C8();
    virtual void VFunc0CC();
    virtual void VFunc0D0();
    virtual void VFunc0D4();
    virtual void VFunc0D8();
    virtual void AttachChildInAvailableSlot(C4DF040TriShape* pkChild, bool abFirstAvailableSlot);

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
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
};

class C4DF040FloatSetting
{
  public:
    float* Float();
};

extern C4DF040FloatSetting g_kDebrisMinWidth;
extern C4DF040FloatSetting g_kDebrisMaxWidth;
extern C4DF040FloatSetting g_kDebrisMinHeight;
extern C4DF040FloatSetting g_kDebrisMaxHeight;
extern C4DF040FloatSetting g_kDebrisMinAltHeight;
extern C4DF040FloatSetting g_kDebrisMaxAltHeight;
extern C4DF040FloatSetting g_kDebrisAltHeightChance;
extern C4DF040FloatSetting g_kDebrisShadowSize;
extern bool g_bDebrisShadows;
extern float g_fDebrisRangeX;
extern float g_fDebrisRangeY;
extern C4DF040TexturePtr g_spDebrisTexture;
extern C4DF040TexturePtr g_spDebrisNormalMap;
extern C4DF040TexturePtr g_spDebrisShadowTexture;

float __cdecl C4DF040Random();
float __cdecl C4DF040RandomFloat(float afMin, float afMax);
bool __cdecl C4DF040RandomChance(float afPercentTrue);
void __cdecl C4DF040UpdateProperties(C4DF040TriShape* apObject, int abFaceGenModel, int abSkipPreCache);

// Builds a node with a quad-tri shape of randomly placed, rotated and sized debris pieces, optionally adding a shadow shape, and returns the node.
// @fnv 0x004df040
// pdb: ScreenCustomSplatter::CreateGeometry | ScreenCustomSplatter.obj | retail, object-file run extension, low
// pdb params: auiCount, fSplatScale, fOpacityScale
// pdb locals: ptexcoordsA, pshaderprop, pflareTexcoordsA, pnode, pverticesA, pindicesA, pflareIndicesA, i, pgeom, pflareVerticesA, falpha2, uibase, fy, translate, rotationMatrix, fscale, falpha1, texTranslate, fuoffset, fx, fflareSize, fvoffset, uiindexBase
C4DF040Node* __cdecl CreateDebrisNode(unsigned int uiPieceCount, float fWidthScale, float fHeightScale)
{
    C4DF040Point2* pkTexCoords;
    C4DF040Property* pkTexturing;
    C4DF040Point2* pkShadowTex;
    C4DF040Node* pkNodeRoot;
    C4DF040Point3* pkPositions;
    unsigned short* pusFaces;
    unsigned short* pusShadowIndices;
    unsigned int uiPiece;
    C4DF040TriShape* pkDebrisShape;
    C4DF040Point3* pkShadow;

    pkNodeRoot = new C4DF040Node(0);
    pkPositions = new C4DF040Point3[uiPieceCount * 4];
    pkTexCoords = new C4DF040Point2[uiPieceCount * 4];
    pusFaces = new unsigned short[uiPieceCount * 6];
    pkShadow = 0;
    pkShadowTex = 0;
    pusShadowIndices = 0;
    if (g_bDebrisShadows)
    {
        pkShadow = new C4DF040Point3[uiPieceCount * 4];
        pkShadowTex = new C4DF040Point2[uiPieceCount * 4];
        pusShadowIndices = new unsigned short[uiPieceCount * 6];
    }

    for (uiPiece = 0; uiPiece < uiPieceCount; uiPiece++)
    {
        float fAlternate;
        unsigned int uiVertex;
        float fY;
        float fHalfWidth;
        float fHeightChoice;
        float fUUOffset;
        float fRandX;
        float fShadowHalf;
        float fV;
        unsigned int uiIndex;

        fRandX = C4DF040Random() * g_fDebrisRangeX;
        fY = C4DF040Random() * g_fDebrisRangeY;
        C4DF040Point3 kTargetCenter(fRandX, fY, 0.0f);

        fHalfWidth = C4DF040RandomFloat(*g_kDebrisMinWidth.Float(), *g_kDebrisMaxWidth.Float());
        fHalfWidth *= fWidthScale;
        fHeightChoice = C4DF040RandomFloat(*g_kDebrisMinHeight.Float(), *g_kDebrisMaxHeight.Float());
        fAlternate = C4DF040RandomFloat(*g_kDebrisMinAltHeight.Float(), *g_kDebrisMaxAltHeight.Float());
        fHeightChoice *= fHeightScale;
        fAlternate *= fHeightScale;

        C4DF040Matrix3 kRotationBasis;
        kRotationBasis.MakeRandomRotation();
        if (C4DF040RandomChance(*g_kDebrisAltHeightChance.Float()))
            fHeightChoice = fAlternate;

        fUUOffset = C4DF040Random() > 0.0 ? 0.0 : 0.5;
        fV = C4DF040Random() > 0.0 ? 0.0 : 0.5;
        C4DF040Point2 kUVShift(fUUOffset, fV);
        fShadowHalf = *g_kDebrisShadowSize.Float();

        uiVertex = uiPiece * 4;
        pkPositions[uiVertex] = kRotationBasis * C4DF040Point3(-fHalfWidth, fHalfWidth, fHeightChoice) + kTargetCenter;
        pkPositions[uiVertex + 1] =
            kRotationBasis * C4DF040Point3(fHalfWidth, fHalfWidth, fHeightChoice) + kTargetCenter;
        pkPositions[uiVertex + 2] =
            kRotationBasis * C4DF040Point3(-fHalfWidth, -fHalfWidth, fHeightChoice) + kTargetCenter;
        pkPositions[uiVertex + 3] =
            kRotationBasis * C4DF040Point3(fHalfWidth, -fHalfWidth, fHeightChoice) + kTargetCenter;
        if (g_bDebrisShadows)
        {
            pkShadow[uiVertex] =
                kRotationBasis * C4DF040Point3(-fShadowHalf, fShadowHalf, fHeightChoice) + kTargetCenter;
            pkShadow[uiVertex + 1] =
                kRotationBasis * C4DF040Point3(fShadowHalf, fShadowHalf, fHeightChoice) + kTargetCenter;
            pkShadow[uiVertex + 2] =
                kRotationBasis * C4DF040Point3(-fShadowHalf, -fShadowHalf, fHeightChoice) + kTargetCenter;
            pkShadow[uiVertex + 3] =
                kRotationBasis * C4DF040Point3(fShadowHalf, -fShadowHalf, fHeightChoice) + kTargetCenter;
        }

        pkTexCoords[uiVertex] = C4DF040Point2(0.5f, 0.5f) + kUVShift;
        pkTexCoords[uiVertex + 1] = C4DF040Point2(0.0f, 0.5f) + kUVShift;
        pkTexCoords[uiVertex + 2] = C4DF040Point2(0.5f, 0.0f) + kUVShift;
        pkTexCoords[uiVertex + 3] = C4DF040Point2(0.0f, 0.0f) + kUVShift;
        if (g_bDebrisShadows)
        {
            pkShadowTex[uiVertex] = C4DF040Point2(1.0f, 1.0f);
            pkShadowTex[uiVertex + 1] = C4DF040Point2(0.0f, 1.0f);
            pkShadowTex[uiVertex + 2] = C4DF040Point2(1.0f, 0.0f);
            pkShadowTex[uiVertex + 3] = C4DF040Point2(0.0f, 0.0f);
        }

        uiIndex = uiPiece * 6;
        pusFaces[uiIndex] = (unsigned short)uiVertex;
        pusFaces[uiIndex + 1] = (unsigned short)(uiVertex + 2);
        pusFaces[uiIndex + 2] = (unsigned short)(uiVertex + 1);
        pusFaces[uiIndex + 3] = (unsigned short)(uiVertex + 1);
        pusFaces[uiIndex + 4] = (unsigned short)(uiVertex + 2);
        pusFaces[uiIndex + 5] = (unsigned short)(uiVertex + 3);
        if (g_bDebrisShadows)
        {
            pusShadowIndices[uiIndex] = (unsigned short)uiVertex;
            pusShadowIndices[uiIndex + 1] = (unsigned short)(uiVertex + 2);
            pusShadowIndices[uiIndex + 2] = (unsigned short)(uiVertex + 1);
            pusShadowIndices[uiIndex + 3] = (unsigned short)(uiVertex + 1);
            pusShadowIndices[uiIndex + 4] = (unsigned short)(uiVertex + 2);
            pusShadowIndices[uiIndex + 5] = (unsigned short)(uiVertex + 3);
        }
    }

    pkDebrisShape =
        new C4DF040TriShape(uiPieceCount * 4, pkPositions, 0, 0, pkTexCoords, 1, 0, uiPieceCount * 2, pusFaces);
    pkTexturing = new C4DF040Property;
    pkTexturing->SetTexture(0, g_spDebrisTexture.Get());
    pkTexturing->SetTexture(1, g_spDebrisNormalMap.Get());
    pkDebrisShape->AttachProperty(pkTexturing);
    C4DF040UpdateProperties(pkDebrisShape, 0, 0);
    pkNodeRoot->AttachChildInAvailableSlot(pkDebrisShape, true);

    if (g_bDebrisShadows)
    {
        pkDebrisShape = new C4DF040TriShape(uiPieceCount * 4, pkShadow, 0, 0, pkShadowTex, 1, 0, uiPieceCount * 2,
                                            pusShadowIndices);
        pkTexturing = new C4DF040Property;
        pkTexturing->SetTexture(0, g_spDebrisShadowTexture.Get());
        pkDebrisShape->AttachProperty(pkTexturing);
        C4DF040UpdateProperties(pkDebrisShape, 0, 0);
        pkNodeRoot->AttachChildInAvailableSlot(pkDebrisShape, true);
    }
    return pkNodeRoot;
}

extern double kDouble_4p65661em10;
extern double g_maxLen_01012070;
struct BSRandom
{
    unsigned int BSRandom_UnsignedInt();
    float BSRandom_FloatNeg1To1();
};
// @fnv 0x004dfec0
// src: XBOX_DEBUG_PDB 0x004dfec0
// pdb: BSRandom::FloatNeg1To1 | ScreenCustomSplatter.obj | debug, upstream name already matches, high
// pdb locals: r
float BSRandom::BSRandom_FloatNeg1To1()
{
    unsigned int randomValue = BSRandom_UnsignedInt();
    return static_cast<float>(static_cast<double>(randomValue) * kDouble_4p65661em10 - g_maxLen_01012070);
}

class NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool
{
  public:
    virtual ~NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool();

    void RemoveAll_00438af0();
};

class NiTMap_TESObject_bool : public NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool
{
  public:
    virtual ~NiTMap_TESObject_bool();
};

// @fnv 0x004d4eb0
// src: XBOX_DEBUG_PDB 0x004d4eb0
// pdb: NiTMap<TESObject *,bool>::~NiTMap<TESObject *,bool> | InventoryChanges.obj | debug, call graph (shared callers), high
NiTMap_TESObject_bool::~NiTMap_TESObject_bool()
{
    RemoveAll_00438af0();
}

struct SavedSettingValue
{
    unsigned int unk00;
    unsigned int value;
};
// Reads a count (default 0x15, read from the buffer if version >= 11), then that many ints, storing each in g_apMiscStats[i]'s value if i < 43 and non-null.
// @fnv 0x004d6020
// src: XBOX_RETAIL_PDB 0x004d6020
// pdb: MiscStatManager::LoadGame | MiscStats.obj | retail, call graph, high
// pdb params: apLoadGameBuffer
// pdb locals: imiscStatCount, i, ival
void __cdecl MiscStatManager_LoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    unsigned int count = 0x15;
    if (apLoadGameBuffer->GetVersion() >= 11)
        apLoadGameBuffer->LoadData(&count, 4);
    if (count > 0x1000000)
        return;
    for (unsigned int i = 0; i < count; i++)
    {
        unsigned int value = 0;
        apLoadGameBuffer->LoadData(&value, 4);
        if (i < 43 && g_apMiscStats[i])
            static_cast<SavedSettingValue*>(g_apMiscStats[i])->value = value;
    }
}

class ListT
{
  public:
    unsigned int GetFlags_0044ddc0_2();
    void* Modelloader_GetReferencedThis();
    ListT* NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(void**);
};
class Owner
{
  public:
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
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    ListT kList;
    void* GetByIndex(unsigned int idx);
};
// Returns the element at the given index from the list, or null if the index is out of range.
// @fnv 0x004d7d70
// src: XBOX_DEBUG_PDB 0x004d7d70
// pdb: NiParticleSystem::GetModifierAt | Precipitation.obj | debug, call graph, medium
// pdb params: uiIndex
// pdb locals: uiCount, kIter, pkModifier
void* Owner::GetByIndex(unsigned int idx)
{
    if (idx >= kList.GetFlags_0044ddc0_2())
        return 0;
    unsigned int i = 0;
    void* n = kList.Modelloader_GetReferencedThis();
    while (n)
    {
        void* d = kList.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(&n)->Modelloader_GetReferencedThis();
        if (i++ == idx)
            return d;
    }
    return 0;
}

namespace fnv_DestroyAndDeleteAllEntries {
void __fastcall DeleteAllEntries(void* pkMap);

class DestroyAVObjectMapBase_Class
{
  public:
    virtual ~DestroyAVObjectMapBase_Class();
};

class DestroyAndDeleteAllEntries_Class : public DestroyAVObjectMapBase_Class
{
  public:
    virtual ~DestroyAndDeleteAllEntries_Class();
};

// Destructor that calls DeleteAllEntries on the object to free all entries before base class cleanup.
// @fnv 0x004d9070
// src: GUESS 0x004d9070 (confidence: medium)
DestroyAndDeleteAllEntries_Class::~DestroyAndDeleteAllEntries_Class()
{
    DeleteAllEntries(this);
}
}  // namespace fnv_DestroyAndDeleteAllEntries

struct NiTArray_char_NiTMallocInterface_char_View
{
    virtual void v00();
    void* pData;
    ~NiTArray_char_NiTMallocInterface_char_View();
};
// Frees the pData buffer by calling NiTMallocInterface<void>::Deallocate.
// @fnv 0x004d91b0
// src: XBOX_DEBUG_PDB 0x004d91b0
// pdb: NiTArray<char *,NiTMallocInterface<char *> >::~NiTArray<char *,NiTMallocInterface<char *> > | TESScriptFunctions.obj | debug, call graph (shared callers), medium
NiTArray_char_NiTMallocInterface_char_View::~NiTArray_char_NiTMallocInterface_char_View()
{
    NiTMallocInterface<void>::Deallocate(pData);
}

struct DoorTeleportLoadData
{
    unsigned int unk00;
    float positionX, positionY, positionZ;
    float rotationX, rotationY, rotationZ;
    DoorTeleportLoadData();
};
struct LoadGameDataOLD_Class
{
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
};
extern LoadGameDataOLD_Class* g_TESSaveLoadGame;
struct DoorTeleportArray
{
    unsigned char count;
    DoorTeleportLoadData* entries;
    void RagDollData_LoadGame();
};
// Reads a door teleport array from the save game stream, allocating and populating the entries buffer.
// @fnv 0x004da3f0
// src: XBOX_RETAIL_PDB 0x004da3f0
// pdb: RagDollData::LoadGame | RagDollData.obj | retail, upstream name already matches, high
void DoorTeleportArray::RagDollData_LoadGame()
{
    g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(this, 1);
    entries = new DoorTeleportLoadData[count];
    g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(entries, count * sizeof(DoorTeleportLoadData));
}

extern int g_iRequestedScreenWidth;
extern int g_iRequestedScreenHeight;
extern bool g_bStretchDebugTextWidth;
extern int g_hRenderWindow;

struct OutT
{
    int x;
    int y;
};
extern int(__stdcall* g_pfnGetClassLong)(int, int);
extern int(__stdcall* g_pfnGetWindowLong)(unsigned int, int);
extern int(__stdcall* g_pfnAdjustWindowRect)(OutT*, int, int);
extern int(__stdcall* g_pfnSetWindowPos)(unsigned int, int, int);

unsigned int Renderer_GetNIRenderer();

struct NiTexturingProperty_Map
{
    void NiTexturingProperty_Map_SetTexture(NiAVObject*);
};

extern BGSMoviePlayer* reloadRuntime;

extern BSAudio* g_osGlobals;

struct BSShaderAccumulator_Ctx
{
    void BSShaderAccumulator_ClearAllQueries();
};
BSShaderAccumulator_Ctx* BSShaderManager_GetAccumulator();

struct GO45
{
    void SetValue_0045ce80(int);
    int GetCellStandValue();
};
extern ConstructRendererIntSetting_GlobalObject Renderer_iINIScreenWidth;
extern ConstructRendererIntSetting_GlobalObject Renderer_iINIScreenHeight;

struct S45a
{
    int GetCellStandValue(int, int, int);
};
struct S45b
{
    int GetCellStandValue(int);
};

class Init_GlobalObject_00633c90
{
  public:
    NiTexturingProperty_Map* Modelloader_GetReferencedThis();
};
extern Init_GlobalObject_00633c90 g_spGRRenderer_011c73b4;

struct BSSceneGraph_node
{
    void BSSceneGraph_UpdateCameraFOV();
};
BSSceneGraph_node* Main_GetWorldSceneGraph();

class E73shell
{
  public:
    int NiDX9Renderer_Recreate_(int, int);
};

// Exe 0x004dc360: unit-local Interface view; declarations and layout are preserved.
class BlkInterfaceView
{
  public:
    static void Init(bool);
};

void Interface_Free();
void InterfaceSceneGraph_Destroy();
void Interface3DSceneGraph_Destroy();
void BSTexturePalette_RemoveAll();
void BSShaderManager_Reinitialize();
void TESMain_CreateMenuRootNode();
void CreateMenuRootNode3D();
void RefreshInterfaceState_007022c0();
void Interface_CreateMainMenu();
void __cdecl CopyStringToGlobal(const char* src);

// Recreates the render at g_iRequestedScreenWidth by g_iRequestedScreenHeight (message on failure), updates the aspect flag and calls refresh helpers and Interface::Init(false).
// @fnv 0x004dc360
void RecreateRenderDevice()
{
    if (Renderer_GetNIRenderer() && g_iRequestedScreenWidth && g_iRequestedScreenHeight)
    {
        BSShaderManager_GetAccumulator()->BSShaderAccumulator_ClearAllQueries();
        ((GO45*)&Renderer_iINIScreenWidth)->SetValue_0045ce80(g_iRequestedScreenWidth);
        ((GO45*)&Renderer_iINIScreenHeight)->SetValue_0045ce80(g_iRequestedScreenHeight);
        if (g_iRequestedScreenHeight / (double)g_iRequestedScreenWidth == 0.75)
            g_bStretchDebugTextWidth = false;
        else
            g_bStretchDebugTextWidth = true;
        reloadRuntime->ClearMovieJob();
        Interface_Free();
        InterfaceSceneGraph_Destroy();
        Interface3DSceneGraph_Destroy();
        ((NiTexturingProperty_Map*)Renderer_GetNIRenderer())->NiTexturingProperty_Map_SetTexture(0);
        bool bSuccess = ((E73shell*)Renderer_GetNIRenderer())->NiDX9Renderer_Recreate_(g_iRequestedScreenWidth, g_iRequestedScreenHeight) != 0;
        if (bSuccess)
        {
            unsigned int uiFlags = g_osGlobals->GetFlags_0044ddc0_2();
            OutT outVal = {0, 0};
            int v1 = ((GO45*)&Renderer_iINIScreenWidth)->GetCellStandValue();
            int v3 = ((GO45*)&Renderer_iINIScreenHeight)->GetCellStandValue();
            g_pfnAdjustWindowRect(&outVal, g_pfnGetWindowLong(uiFlags, -16), g_pfnGetClassLong(g_hRenderWindow, -8));
            int iDeltaX = v1 - outVal.x;
            int iDeltaY = v3 - outVal.y;
            g_pfnSetWindowPos(uiFlags, 0,
                         ((S45b*)&Renderer_iLocationX)->GetCellStandValue(((S45a*)&Renderer_iLocationY)->GetCellStandValue(iDeltaX, iDeltaY, 64)));
        }
        else
        {
            CopyStringToGlobal("Failed to Recreate Gamebryo Render in desired dimensions.");
        }
        BSTexturePalette_RemoveAll();
        BSShaderManager_Reinitialize();
        g_spGRRenderer_011c73b4.Modelloader_GetReferencedThis()->NiTexturingProperty_Map_SetTexture((NiAVObject*)BSShaderManager_GetAccumulator());
        Main_GetWorldSceneGraph()->BSSceneGraph_UpdateCameraFOV();
        TESMain_CreateMenuRootNode();
        CreateMenuRootNode3D();
        BlkInterfaceView::Init(false);
        RefreshInterfaceState_007022c0();
        Interface_CreateMainMenu();
    }
}

extern bool g_bEyefinityActive;

// @fnv 0x004de070
// src: COMMUNITY 0x004de070
bool __cdecl is_bEyeFinity()
{
    return g_bEyefinityActive;
}

extern float g_fDisplayWidth;

// @fnv 0x004de0c0
// src: COMMUNITY 0x004de0c0
float Get_1280()
{
    return g_fDisplayWidth;
}

extern float g_fCenterDisplayHeight;
// @fnv 0x004de0f0
// src: COMMUNITY 0x004de0f0
float __cdecl Get_720_()
{
    return g_fCenterDisplayHeight;
}

struct AddPointComponents_Class
{
    float x;
    float y;

    AddPointComponents_Class();
    AddPointComponents_Class __thiscall AddPointComponents(const AddPointComponents_Class& kPt) const;
};

// Returns a new point whose x and y are the sums of this point and kPt.
// @fnv 0x004dfe30
// src: GUESS 0x004dfe30 (confidence: high)
AddPointComponents_Class __thiscall AddPointComponents_Class::AddPointComponents(const AddPointComponents_Class& kPt) const
{
    AddPointComponents_Class res = *this;
    res.x += kPt.x;
    res.y += kPt.y;
    return res;
}

struct GetSubValue_Class_004d8610
{
    void* GetSubValue(int);
};
// Retrieves the sub-value at index a from the Havok object, returning null if no object exists.
// @fnv 0x004d85d0
// src: XBOX_DEBUG_PDB 0x004d85d0
// pdb: bhkListShape::GetChildhkShape | bhkListShape.obj | debug, call graph, medium
// pdb params: aiAt
// pdb locals: pls
void* bhkListShape::GetLocalSubValue(int a)
{
    GetSubValue_Class_004d8610* pLocalData = (GetSubValue_Class_004d8610*)((bhkWorldObject*)this)->Bipedanim_GetReferenceFlagsOrZero();
    return pLocalData ? pLocalData->GetSubValue(a) : 0;
}

namespace fnv_TESRenderer_ValidateSettings {
#include <windows.h>
#include <d3d9.h>
bool TESRenderer_GetUseShaders_Result();
int __cdecl TESRenderer_GetNPatchSegments_Result();

namespace std {
float __cdecl abs(float value);
}
struct DisplayAdapter
{
    unsigned int NiDX9AdapterDesc_GetModeCount();
    D3DDISPLAYMODE* GetElementAt(unsigned int indexInfo);
    unsigned char NiDX9AdapterDesc_CanDeviceRenderWindowed(int windowed);
    D3DCAPS9* NiXAdapaterDesc_GetDeviceCaps(int indexInfo);
};
void* __cdecl TESRenderer_GetSystemDesc();
DisplayAdapter* __cdecl GetFltValueAt(int indexInfo);
int __cdecl TESRenderer_GetFrameBufferFormat();
D3DFORMAT __cdecl MapIndexToValue(int format);
int __cdecl Renderer_GetScreenWidth();
int __cdecl Renderer_GetScreenHeight();
unsigned int __cdecl TESRenderer_GetVertexShaderVersion();
unsigned int __cdecl TESRenderer_GetPixelShaderVersion();
struct ConstructBoolSetting_GlobalObject
{
    unsigned char* Bool();
};
extern ConstructBoolSetting_GlobalObject bForce1XShaders;
void __cdecl DetectGpuVendor(unsigned int, unsigned int, unsigned char, int, int, int);
extern unsigned int g_uiScreenWidth;
extern unsigned int g_uiScreenHeight;
extern unsigned int g_uiVertexShaderVersion;
extern unsigned int g_uiPixelShaderVersion;
extern unsigned char g_bRendererCapabilityFlag;
extern unsigned char g_bSeparateAlphaBlendSupported;

// Selects a D3D display mode and validates hardware T&L and shader support, storing chosen resolution and shader versions in g_uiScreenWidth and g_uiVertexShaderVersion.
// @fnv 0x004dc710
// src: COMMUNITY 0x004dc710
unsigned char __cdecl TESRenderer_ValidateSettings()
{
    unsigned char success = 0;
    unsigned int screenWidth = GetSystemMetrics(0);
    unsigned int screenHeight = GetSystemMetrics(1);
    float screenAspect = (float)screenWidth / (float)screenHeight;
    if (TESRenderer_GetSystemDesc())
    {
        DisplayAdapter* adapter = GetFltValueAt(TESRenderer_GetAdapterIndex());
        if (adapter)
        {
            success = TESRenderer_GetFullScreen();
            if (!success)
            {
                success = adapter->NiDX9AdapterDesc_CanDeviceRenderWindowed(1);
                if (!success)
                    CopyStringToGlobal("Windowed mode not supported on this Adapter.");
            }
            if (success)
            {
                success = 0;
                unsigned int indexInfo = adapter->NiDX9AdapterDesc_GetModeCount();
                unsigned int selectedPos = indexInfo + 1;
                unsigned int selectedHeight = 0;
                while (indexInfo-- && !success)
                {
                    D3DDISPLAYMODE* mode = adapter->GetElementAt(indexInfo);
                    if (mode->RefreshRate >= 32 && mode->Format == MapIndexToValue(TESRenderer_GetFrameBufferFormat()))
                    {
                        if (!TESRenderer_GetFullScreen())
                        {
                            success = 1;
                            break;
                        }
                        float aspect = (float)mode->Width / (float)mode->Height;
                        if (std::abs(aspect - screenAspect) < (double)0.01f ||
                            (std::abs(screenAspect - 1.25) < (double)0.01f &&
                             std::abs(aspect - (double)(4.0f / 3.0f)) < (double)0.01f))
                        {
                            if (Renderer_GetScreenWidth() == mode->Width && Renderer_GetScreenHeight() == mode->Height)
                            {
                                success = 1;
                                break;
                            }
                            else if (TESRenderer_GetFullScreen() && Renderer_GetScreenWidth() == mode->Width &&
                                     !(std::abs(aspect - 1.25) < (double)0.01f &&
                                       std::abs(aspect - (double)(4.0f / 3.0f)) < (double)0.01f) &&
                                     mode->Height > (unsigned int)Renderer_GetScreenHeight() &&
                                     (selectedPos > adapter->NiDX9AdapterDesc_GetModeCount() || mode->Height > selectedHeight))
                            {
                                selectedPos = indexInfo;
                            }
                        }
                        else
                        {
                            if (Renderer_GetScreenWidth() == mode->Width && Renderer_GetScreenHeight() <= (int)mode->Height &&
                                selectedPos > adapter->NiDX9AdapterDesc_GetModeCount())
                                selectedPos = indexInfo;
                        }
                    }
                }
                if (!success && selectedPos > adapter->NiDX9AdapterDesc_GetModeCount())
                {
                    CopyStringToGlobal(
                        "Your display doesn't support the selected resolution.  Please set a different resolution in Fallout: New Vegas's Launcher under 'Display Settings'.");
                }
                else if (!success && selectedPos <= adapter->NiDX9AdapterDesc_GetModeCount())
                {
                    g_uiScreenWidth = adapter->GetElementAt(selectedPos)->Width;
                    g_uiScreenHeight = adapter->GetElementAt(selectedPos)->Height;
                    success = 1;
                    g_bRendererCapabilityFlag = 1;
                }
            }
            if (success)
            {
                success = 0;
                D3DCAPS9* caps = adapter->NiXAdapaterDesc_GetDeviceCaps(1);
                if (caps && TESRenderer_GetUseShaders_Result())
                {
                    success = (caps->DevCaps & 0x10000) ? 1 : 0;
                    if (success)
                    {
                        success = ((caps->VertexShaderVersion & 0xffff) >= TESRenderer_GetVertexShaderVersion() &&
                                   (caps->PixelShaderVersion & 0xffff) >= TESRenderer_GetPixelShaderVersion())
                                      ? 1
                                      : 0;
                        if (!success)
                        {
                            CopyStringToGlobal(
                                "Pixel and Vertex Shader versions incorrect.  Requires a Geforce4 4400 or Radeon 8500 or better.");
                        }
                        else
                        {
                            g_uiVertexShaderVersion = caps->VertexShaderVersion & 0xffff;
                            g_uiPixelShaderVersion = caps->PixelShaderVersion & 0xffff;
                        }
                    }
                    else
                    {
                        CopyStringToGlobal("Hardware T&L required but not supported by Adapter.");
                    }
                    unsigned char separateAlpha = (caps->DevCaps & 0x1000000) ? 1 : 0;
                    g_bSeparateAlphaBlendSupported = separateAlpha & (TESRenderer_GetNPatchSegments_Result() > 1);
                }
                else
                {
                    g_uiVertexShaderVersion = 0;
                    g_uiPixelShaderVersion = 0;
                    DetectGpuVendor(g_uiPixelShaderVersion, g_uiVertexShaderVersion, *bForce1XShaders.Bool(), 0, 0, 0);
                    if (!TESRenderer_GetUseShaders_Result())
                        success = 1;
                }
            }
        }
        else
        {
            CopyStringToGlobal("Bad Adapter Number or Adapter not found.");
        }
    }
    else
    {
        CopyStringToGlobal("No D3D Device description found.");
    }
    return success;
}
}  // namespace fnv_TESRenderer_ValidateSettings

class ConstructINISettingCollection_Class
{
  public:
    int unk[0x45];
    ConstructINISettingCollection_Class();
};
extern INIPrefSettingCollection* g_pINIPrefSettingCollection;
// Allocates a ConstructINISettingCollection_Class instance into g_pINIPrefSettingCollection if it is null.
// @fnv 0x004de4a0
// src: XBOX_RETAIL_PDB 0x004de4a0
// pdb: SettingT<INIPrefSettingCollection>::InitCollection | Renderer.obj | retail, call graph, medium
void SettingT_INIPrefSettingCollection_InitCollection()
{
    if (!g_pINIPrefSettingCollection)
        g_pINIPrefSettingCollection = (INIPrefSettingCollection*)new ConstructINISettingCollection_Class;
}

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char* pcFileName);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* pvModule, const char* pcProcName);
extern int(__stdcall* g_pfnE6EC20FreeLibrary)(void* pvModule);

struct EFAdapterText
{
    unsigned int word00, word04, word08, word0c;
    unsigned int word10, word14, word18, word1c;
    unsigned int word20, word24, word28, word2c;
    unsigned int word30, word34, word38, word3c;
    unsigned int word40, word44, word48, word4c;
    unsigned int word50, word54, word58, word5c;
    unsigned int word60, word64, word68, word6c;
    unsigned int word70, word74, word78, word7c;
    unsigned int word80, word84, word88, word8c;
    unsigned int word90, word94, word98, word9c;
    unsigned int worda0, worda4, worda8, wordac;
    unsigned int wordb0, wordb4, wordb8, wordbc;
    unsigned int wordc0, wordc4, wordc8, wordcc;
    unsigned int wordd0, wordd4, wordd8, worddc;
    unsigned int worde0, worde4, worde8, wordec;
    unsigned int wordf0, wordf4, wordf8, wordfc;
};
struct EFAdapterInfo
{
    int iSize;
    int iAdapterIndex;
    EFAdapterText strUDID;
    int iBusNumber;
    int iDeviceNumber;
    int iFunctionNumber;
    int iVendorID;
    EFAdapterText strAdapterName;
    EFAdapterText strDisplayName;
    int iPresent;
    int iExist;
    EFAdapterText strDriverPath;
    EFAdapterText strDriverPathExt;
    EFAdapterText strPNPString;
    int iOSDisplayIndex;
};
struct EFDisplayTarget
{
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iDisplayMapIndex;
    int iDisplayTargetMask;
    int iDisplayTargetValue;
};
struct EFMode
{
    int iAdapterIndex;
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iXPos;
    int iYPos;
    int iXResTmp;
    int iYResData;
    int iColourDepth;
    float fRefreshRate;
    int iOrientation;
    int iModeFlag;
    int iModeMask;
    int iModeValue;
};
struct EFDisplayMap
{
    int iDisplayMapIndex;
    EFMode displayMode;
    int iNumDisplayTarget;
    int iFirstDisplayTargetArrayIndex;
    int iDisplayMapMask;
    int iDisplayMapValue;
};
struct EFSLSTarget
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iDisplayMapIndex;
    int iDisplayTargetMask;
    int iDisplayTargetValue;
    int iGridX;
    int iGridY;
    EFMode viewSize;
    int iSLSTargetMask;
    int iSLSTargetValue;
};
struct EFNativeMode
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iSLSModeIndex;
    int iModeAdapterIndex;
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iXPos;
    int iYPos;
    int iXResTmp;
    int iYResData;
    int iColourDepth;
    float fRefreshRate;
    int iOrientation;
    int iModeFlag;
    int iModeMask;
    int iModeValue;
    int iSLSNativeModeMask;
    int iSLSNativeModeValue;
};
struct EFBezelMode
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iBezelModeIndex;
    int iModeAdapterIndex;
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iXPos;
    int iYPos;
    int iXResTmp;
    int iYResData;
    int iColourDepth;
    float fRefreshRate;
    int iOrientation;
    int iModeFlag;
    int iModeMask;
    int iModeValue;
    int iNumBezelOffset;
    int iFirstBezelOffsetArrayIndex;
    int iSLSBezelTransientModeMask;
    int iSLSBezelTransientModeValue;
};
struct EFTransientMode
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iSLSModeIndex;
    EFMode displayMode;
    int iNumBezelOffset;
    int iFirstBezelOffsetArrayIndex;
    int iSLSBezelTransientModeMask;
    int iSLSBezelTransientModeValue;
};
struct EFSLSOffset
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iBezelModeIndex;
    int iLeft;
    int iTop;
    int iWidth;
    int iHeight;
    int iBezelOffsetMask;
    int iBezelOffsetValue;
};
struct EFSLSGrid
{
    int iAdapterIndex;
    int iSLSGridIndex;
    int iSLSGridRow;
    int iSLSGridColumn;
    int iSLSGridMask;
    int iSLSGridValue;
};
struct EFSLSMap
{
    int iAdapterIndex;
    int iSLSMapIndex;
    EFSLSGrid kGrid;
    int iSurfaceMapIndex;
    int iOrientation;
    int iNumSLSTarget;
    int iFirstSLSTargetArrayIndex;
    int iNumNativeMode;
    int iFirstNativeModeArrayIndex;
    int iNumBezelMode;
    int iFirstBezelModeArrayIndex;
    int iNumBezelOffset;
    int iFirstBezelOffsetArrayIndex;
    int iSLSMapMask;
    int iSLSMapValue;
};

struct EFRect
{
    int iLeft;
    int iTop;
    int iWidth;
    int iHeight;
};
struct EFDisplayInfo
{
    int iGridXCoord;
    int iGridYCoord;
    EFRect kDisplayRect;    // +0x08
    EFRect kVisibleRect;    // +0x18
    int iPreferredDisplay;  // +0x28
};
struct EFEyefinityInfo
{
    int iSLSActive;
    int iSLSGridWidth;
    int iSLSGridHeight;
    int iSLSWidth;
    int iSLSHeight;
    int iBezelCompensatedDisplay;
};

typedef int (*EFMainControlCreate)(void*(__stdcall* pfnAlloc)(unsigned int), int iEnumConnectedAdapters);
typedef int (*EFMainControlDestroy)();
typedef int (*EFNumberOfAdaptersGet)(int* piNumAdapters);
typedef int (*EFAdapterInfoGet)(EFAdapterInfo* pkInfo, int iInputSize);
typedef int (*EFSLSMapIndexGet)(int iAdapterIndex, int iTargetCount, EFDisplayTarget* pkTargets, int* piSLSMapIndex);
typedef int (*EFSLSMapConfigGet)(int iAdapterIndex, int iSLSMapIndex, EFSLSMap* pkMap, int* piNumTarget,
                                 EFSLSTarget** ppkTarget, int* piNumNative, EFNativeMode** ppkNative, int* piNumBezel,
                                 EFBezelMode** ppkBezel, int* piNumTransient, EFTransientMode** ppkTransient,
                                 int* piNumOffset, EFSLSOffset** ppkOffset, int iOption);
typedef int (*EFModesGet)(int iAdapterIndex, int iDisplayIndex, int* piNumModes, EFMode** ppkModes);
typedef int (*EFDisplayMapConfigGet)(int iAdapterIndex, int* piNumMap, EFDisplayMap** ppkMap, int* piNumTarget,
                                     EFDisplayTarget** ppkTarget, int iOptions);

void __stdcall ClearAndFreePointer(void* pointer);
void* _fnv_zlib_memset_00ec61c0(void* pvDst, int iValue, unsigned int uiSize);

// Loads the AMD Eyefinity DLL, queries the SLS map and display modes for the given adapter, and fills the output display and Eyefinity info arrays.
// @fnv 0x004dd2c0
// src: GUESS 0x004dd2c0 (confidence: medium)
int Display_QueryEyefinityInfo(int iDisplayIndex, EFEyefinityInfo* pkEyefinityInfo, int* piNumDisplaysInfo,
                 EFDisplayInfo** ppkDisplaysInfo)
{
    void* hDLL;
    EFMainControlCreate pfnCreateRef = 0;
    EFMainControlDestroy pfnDestroyPtr = 0;
    EFNumberOfAdaptersGet pfnNumAdaptersCount = 0;
    EFAdapterInfoGet pfnAdapterInfoNew = 0;
    EFSLSMapIndexGet pfnSLSMapIndexNew = 0;
    EFSLSMapConfigGet pfnSLSMapConfigRes = 0;
    EFModesGet pfnModesOut = 0;
    EFDisplayMapConfigGet pfnDisplayMapVal = 0;
    int iNumberAdapters = 0;
    int iIn = 0;
    EFAdapterInfo* pkAdapterInfoPos = 0;
    int iNumDisplayTargetRes = 0;
    EFDisplayTarget* pkDisplayTarget = 0;
    int iNumDisplayMap = 0;
    EFDisplayMap* pkDisplayMapPtr = 0;
    int iSLSMapIndex = 0;
    int iNumSLSTarget = 0;
    int tRef = 0;
    EFSLSTarget* pkSLSTargetPos = 0;
    int iNumNativeMode = 0;
    int kLocal = 0;
    EFNativeMode* pkNativeModeItem = 0;
    int iNumBezelMode = 0;
    int bVal = 0;
    EFBezelMode* pkBezelMode = 0;
    int iNumTransientMode = 0;
    EFTransientMode* pkTransientModeFinal = 0;
    int iNumSLSOffset = 0;
    int oPos = 0;
    EFSLSOffset* pkSLSOffsetIn = 0;
    int iNumModes = 0;
    EFMode* pkModesBase = 0;
    EFSLSMap kSLSMap;
    kSLSMap.iAdapterIndex = 0;
    _fnv_zlib_memset_00ec61c0(&kSLSMap.iSLSMapIndex, 0, sizeof(kSLSMap) - sizeof(kSLSMap.iAdapterIndex));
    EFDisplayInfo* pkCurrentOld = 0;
    int jTmp = 0;
    int iGoodMaskNext = 0;
    int iXResTmp = 0;
    int iYResData = 0;
    int bRotatedOld = 0;
    int iPrimaryColIn = 0;
    int iPrimaryRowLoc = 0;
    int bBezelInfo = 0;
    int iReturnValue = 1;
    int bFoundCount = 0;
    int iBadMaskNew = 0;

    if (!pkEyefinityInfo || !piNumDisplaysInfo || !ppkDisplaysInfo)
        return 0;
    hDLL = LoadLibraryA("atiadlxx.dll");
    if (!hDLL)
        hDLL = LoadLibraryA("atiadlxy.dll");
    if (!hDLL)
        return 0;
    pfnCreateRef = (EFMainControlCreate)GetProcAddress(hDLL, "ADL_Main_Control_Create");
    pfnDestroyPtr = (EFMainControlDestroy)GetProcAddress(hDLL, "ADL_Main_Control_Destroy");
    pfnNumAdaptersCount = (EFNumberOfAdaptersGet)GetProcAddress(hDLL, "ADL_Adapter_NumberOfAdapters_Get");
    pfnAdapterInfoNew = (EFAdapterInfoGet)GetProcAddress(hDLL, "ADL_Adapter_AdapterInfo_Get");
    pfnSLSMapIndexNew = (EFSLSMapIndexGet)GetProcAddress(hDLL, "ADL_Display_SLSMapIndex_Get");
    pfnSLSMapConfigRes = (EFSLSMapConfigGet)GetProcAddress(hDLL, "ADL_Display_SLSMapConfig_Get");
    pfnModesOut = (EFModesGet)GetProcAddress(hDLL, "ADL_Display_Modes_Get");
    pfnDisplayMapVal = (EFDisplayMapConfigGet)GetProcAddress(hDLL, "ADL_Display_DisplayMapConfig_Get");
    if (!pfnCreateRef || !pfnDestroyPtr || !pfnNumAdaptersCount || !pfnAdapterInfoNew || !pfnSLSMapIndexNew ||
        !pfnSLSMapConfigRes || !pfnModesOut || !pfnDisplayMapVal)
        return 0;
    if (pfnCreateRef(Object_AllocateStorage, 1))
        return 0;
    if (pfnNumAdaptersCount(&iNumberAdapters))
        return 0;
    if (iNumberAdapters)
    {
        pkAdapterInfoPos = (EFAdapterInfo*)Object_AllocateStorage(sizeof(EFAdapterInfo) * iNumberAdapters);
        if (!pkAdapterInfoPos)
            return 0;
        ourMemset(pkAdapterInfoPos, 0, sizeof(EFAdapterInfo) * iNumberAdapters);
        if (pfnAdapterInfoNew(pkAdapterInfoPos, sizeof(EFAdapterInfo) * iNumberAdapters))
            return 0;
    }
    else
        return 0;
    for (iIn = 0; iIn < iNumberAdapters; iIn++)
    {
        if (pkAdapterInfoPos[iIn].iOSDisplayIndex != iDisplayIndex)
            continue;
        if (pfnDisplayMapVal(pkAdapterInfoPos[iIn].iAdapterIndex, &iNumDisplayMap, &pkDisplayMapPtr,
                             &iNumDisplayTargetRes, &pkDisplayTarget, 1))
        {
            iReturnValue = 0;
            break;
        }
        if (iNumDisplayTargetRes < 2)
            break;
        if (pfnSLSMapIndexNew(pkAdapterInfoPos[iIn].iAdapterIndex, iNumDisplayTargetRes, pkDisplayTarget,
                              &iSLSMapIndex))
            break;
        if (pfnSLSMapConfigRes(pkAdapterInfoPos[iIn].iAdapterIndex, iSLSMapIndex, &kSLSMap, &iNumSLSTarget,
                               &pkSLSTargetPos, &iNumNativeMode, &pkNativeModeItem, &iNumBezelMode, &pkBezelMode,
                               &iNumTransientMode, &pkTransientModeFinal, &iNumSLSOffset, &pkSLSOffsetIn, 2))
        {
            iReturnValue = 0;
            break;
        }
        if (iNumDisplayTargetRes != kSLSMap.kGrid.iSLSGridColumn * kSLSMap.kGrid.iSLSGridRow)
        {
            iReturnValue = 0;
            break;
        }
        switch (kSLSMap.kGrid.iSLSGridColumn)
        {
        default:
            iPrimaryColIn = 0;
            break;
        case 3:
        case 4:
            iPrimaryColIn = 1;
            break;
        case 5:
        case 6:
            iPrimaryColIn = 2;
        }
        iPrimaryRowLoc = kSLSMap.kGrid.iSLSGridRow - 1;
        for (jTmp = 0; jTmp < iNumDisplayTargetRes; jTmp++)
        {
            ClearAndFreePointer(&pkModesBase);
            if (pfnModesOut(pkAdapterInfoPos[iIn].iAdapterIndex, pkDisplayTarget[jTmp].iDisplayLogicalIndex, &iNumModes,
                            &pkModesBase))
            {
                iBadMaskNew |= 1 << jTmp;
                continue;
            }
            for (kLocal = 0; kLocal < iNumNativeMode; kLocal++)
            {
                if (pkModesBase->iXResTmp == pkNativeModeItem[kLocal].iXResTmp &&
                    pkModesBase->iYResData == pkNativeModeItem[kLocal].iYResData)
                {
                    iGoodMaskNext |= 1 << jTmp;
                    break;
                }
            }
            if (!(iGoodMaskNext & (1 << jTmp)))
            {
                for (bVal = 0; bVal < iNumBezelMode; bVal++)
                {
                    if (pkModesBase->iXResTmp == pkBezelMode[bVal].iXResTmp &&
                        pkModesBase->iYResData == pkBezelMode[bVal].iYResData)
                    {
                        iGoodMaskNext |= 1 << jTmp;
                        bBezelInfo = 1;
                        break;
                    }
                }
            }
            if (iGoodMaskNext & (1 << jTmp))
            {
                if (!*ppkDisplaysInfo)
                {
                    *ppkDisplaysInfo = (EFDisplayInfo*)Object_AllocateStorage(sizeof(EFDisplayInfo) * iNumDisplayTargetRes);
                    if (!*ppkDisplaysInfo)
                    {
                        iReturnValue = 0;
                        break;
                    }
                    ourMemset(*ppkDisplaysInfo, 0, sizeof(EFDisplayInfo) * iNumDisplayTargetRes);
                }
                for (tRef = 0; tRef < iNumSLSTarget; tRef++)
                {
                    if (pkDisplayTarget[jTmp].iDisplayLogicalIndex == pkSLSTargetPos[tRef].iDisplayLogicalIndex)
                    {
                        bFoundCount = 1;
                        break;
                    }
                }
                if (!bFoundCount)
                {
                    iReturnValue = 0;
                    break;
                }
                iXResTmp = pkModesBase->iXResTmp;
                iYResData = pkModesBase->iYResData;
                if (pkModesBase->iOrientation != 0 && pkModesBase->iOrientation != 180)
                    bRotatedOld = 1;
                pkCurrentOld = &(*ppkDisplaysInfo)[jTmp];
                pkCurrentOld->iGridXCoord = pkSLSTargetPos[tRef].iGridX;
                pkCurrentOld->iGridYCoord = pkSLSTargetPos[tRef].iGridY;
                if (!bRotatedOld)
                {
                    pkCurrentOld->kDisplayRect.iWidth = pkModesBase->iXResTmp / kSLSMap.kGrid.iSLSGridColumn;
                    pkCurrentOld->kDisplayRect.iHeight = pkModesBase->iYResData / kSLSMap.kGrid.iSLSGridRow;
                }
                else
                {
                    pkCurrentOld->kDisplayRect.iWidth = pkModesBase->iYResData / kSLSMap.kGrid.iSLSGridColumn;
                    pkCurrentOld->kDisplayRect.iHeight = pkModesBase->iXResTmp / kSLSMap.kGrid.iSLSGridRow;
                }
                pkCurrentOld->kDisplayRect.iLeft = pkCurrentOld->kDisplayRect.iWidth * pkSLSTargetPos[tRef].iGridX;
                pkCurrentOld->kDisplayRect.iTop = pkCurrentOld->kDisplayRect.iHeight * pkSLSTargetPos[tRef].iGridY;
                if (bBezelInfo == 1)
                {
                    for (oPos = 0; oPos < iNumSLSOffset; oPos++)
                    {
                        if (pkBezelMode[bVal].iBezelModeIndex == pkSLSOffsetIn[oPos].iBezelModeIndex &&
                            pkDisplayTarget[jTmp].iDisplayLogicalIndex == pkSLSOffsetIn[oPos].iDisplayLogicalIndex)
                        {
                            bFoundCount = 1;
                            break;
                        }
                    }
                    if (!bFoundCount)
                    {
                        iReturnValue = 0;
                        break;
                    }
                    pkCurrentOld->kVisibleRect.iWidth = pkSLSOffsetIn[oPos].iWidth;
                    pkCurrentOld->kVisibleRect.iHeight = pkSLSOffsetIn[oPos].iHeight;
                    pkCurrentOld->kVisibleRect.iLeft = pkSLSOffsetIn[oPos].iLeft;
                    pkCurrentOld->kVisibleRect.iTop = pkSLSOffsetIn[oPos].iTop;
                }
                else
                    pkCurrentOld->kVisibleRect = pkCurrentOld->kDisplayRect;
                if (iPrimaryColIn == pkSLSTargetPos[tRef].iGridX && iPrimaryRowLoc == pkSLSTargetPos[tRef].iGridY)
                    pkCurrentOld->iPreferredDisplay = 1;
            }
        }
        if (iGoodMaskNext && iReturnValue == 1)
        {
            pkEyefinityInfo->iSLSActive = 1;
            pkEyefinityInfo->iSLSGridWidth = kSLSMap.kGrid.iSLSGridColumn;
            pkEyefinityInfo->iSLSGridHeight = kSLSMap.kGrid.iSLSGridRow;
            if (!bRotatedOld)
            {
                pkEyefinityInfo->iSLSWidth = iXResTmp;
                pkEyefinityInfo->iSLSHeight = iYResData;
            }
            else
            {
                pkEyefinityInfo->iSLSWidth = iYResData;
                pkEyefinityInfo->iSLSHeight = iXResTmp;
            }
            if (bBezelInfo == 1)
                pkEyefinityInfo->iBezelCompensatedDisplay = 1;
            *piNumDisplaysInfo = iNumDisplayTargetRes;
        }
        break;
    }
    if (iGoodMaskNext && iBadMaskNew)
    {
        EFDisplayInfo* pkReference = 0;
        for (jTmp = 0; jTmp < iNumDisplayTargetRes; jTmp++)
        {
            if (!(iBadMaskNew & (1 << jTmp)))
            {
                pkReference = &(*ppkDisplaysInfo)[jTmp];
                break;
            }
        }
        if (pkCurrentOld)
        {
            for (jTmp = 0; jTmp < iNumDisplayTargetRes; jTmp++)
            {
                if (iBadMaskNew & (1 << jTmp))
                {
                    for (tRef = 0; tRef < iNumSLSTarget; tRef++)
                    {
                        if (pkDisplayTarget[jTmp].iDisplayLogicalIndex == pkSLSTargetPos[tRef].iDisplayLogicalIndex)
                        {
                            bFoundCount = 1;
                            break;
                        }
                    }
                    if (!bFoundCount)
                    {
                        iReturnValue = 0;
                        break;
                    }
                    pkCurrentOld = &(*ppkDisplaysInfo)[jTmp];
                    pkCurrentOld->iGridXCoord = pkSLSTargetPos[tRef].iGridX;
                    pkCurrentOld->iGridYCoord = pkSLSTargetPos[tRef].iGridY;
                    pkCurrentOld->kDisplayRect.iWidth = pkReference->kDisplayRect.iWidth;
                    pkCurrentOld->kDisplayRect.iHeight = pkReference->kDisplayRect.iHeight;
                    pkCurrentOld->kDisplayRect.iLeft = pkReference->kDisplayRect.iWidth * pkSLSTargetPos[tRef].iGridX;
                    pkCurrentOld->kDisplayRect.iTop = pkReference->kDisplayRect.iHeight * pkSLSTargetPos[tRef].iGridY;
                    if (bBezelInfo == 1)
                    {
                        pkCurrentOld->kVisibleRect.iWidth = pkReference->kVisibleRect.iWidth;
                        pkCurrentOld->kVisibleRect.iHeight = pkReference->kVisibleRect.iHeight;
                        if (pkSLSTargetPos[tRef].iGridX == 0)
                            pkCurrentOld->kVisibleRect.iLeft = 0;
                        else if (pkSLSTargetPos[tRef].iGridX == kSLSMap.kGrid.iSLSGridColumn - 1)
                            pkCurrentOld->kVisibleRect.iLeft = iXResTmp - pkReference->kVisibleRect.iWidth;
                        else
                            pkCurrentOld->kVisibleRect.iLeft =
                                (pkReference->kDisplayRect.iWidth - pkReference->kVisibleRect.iWidth) / 2 +
                                pkCurrentOld->kDisplayRect.iLeft;
                        if (pkSLSTargetPos[tRef].iGridY == 0)
                            pkCurrentOld->kVisibleRect.iTop = 0;
                        else if (pkSLSTargetPos[tRef].iGridY == kSLSMap.kGrid.iSLSGridRow - 1)
                            pkCurrentOld->kVisibleRect.iTop = iYResData - pkReference->kVisibleRect.iHeight;
                        else
                            pkCurrentOld->kVisibleRect.iTop =
                                (pkReference->kDisplayRect.iHeight - pkReference->kVisibleRect.iHeight) / 2 +
                                pkCurrentOld->kDisplayRect.iTop;
                    }
                    else
                        pkCurrentOld->kVisibleRect = pkCurrentOld->kDisplayRect;
                    if (iPrimaryColIn == pkSLSTargetPos[tRef].iGridX && iPrimaryRowLoc == pkSLSTargetPos[tRef].iGridY)
                        pkCurrentOld->iPreferredDisplay = 1;
                }
            }
        }
        else
            iReturnValue = 0;
    }
    ClearAndFreePointer(&pkModesBase);
    ClearAndFreePointer(&pkSLSTargetPos);
    ClearAndFreePointer(&pkNativeModeItem);
    ClearAndFreePointer(&pkBezelMode);
    ClearAndFreePointer(&pkTransientModeFinal);
    ClearAndFreePointer(&pkSLSOffsetIn);
    ClearAndFreePointer(&pkDisplayMapPtr);
    ClearAndFreePointer(&pkDisplayTarget);
    ClearAndFreePointer(&pkAdapterInfoPos);
    pfnDestroyPtr = (EFMainControlDestroy)GetProcAddress(hDLL, "ADL_Main_Control_Destroy");
    if (pfnDestroyPtr)
        pfnDestroyPtr();
    g_pfnE6EC20FreeLibrary(hDLL);
    if (!iReturnValue)
    {
        ClearPointerAndReturnTrue(ppkDisplaysInfo);
        *piNumDisplaysInfo = 0;
        ourMemset(pkEyefinityInfo, 0, sizeof(pkEyefinityInfo));
    }
    return iReturnValue;
}
