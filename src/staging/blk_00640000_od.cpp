
// src/staging/blk_00640000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

// Use the shared scene declarations alongside legacy layout-support containers.
#include <new>
#include "../../include/layout_support.h"
#define FNV64_BSSIMPLELIST_DEFINED
#include "../../include/BSSimpleArray.h"
#include "../../include/SETTING_VALUE.h"
#include "../../include/SkyShaderProperty.h"
#include "../../include/ActorValueOwner.h"
#include "../../include/GO.h"
#include "../../include/Pair.h"
#include "../../include/Setting.h"
#include "../../include/BSFaceGenModel.h"
#include "../../include/BSFaceGenManager.h"
#include "../../include/NiExtraData.h"
// This unit defines the constructor, including the original vtable initialization.
#define novtable
#include "../../include/BSFaceGenModelExtraData.h"
#undef novtable
#include "../../include/BSFaceGenModelMap.h"
#include "../../include/GameSettingCollection.h"
#include "../../include/NiGeometry.h"
#include "../../include/NiGeometryData.h"
#include "../../include/NiObject.h"
#include "../../include/NiObjectNET.h"
#include "../../include/NiRefObject.h"
#include "../../include/NiSkinInstance.h"
#include "../../include/NiSkinPartition.h"
#include "../../include/NiTriBasedGeom.h"
#include "../../include/PathingSolution.h"
#include "../../include/StartMenu.h"
#include "../../include/BGSTerrainManager.h"
#include "../../include/FaceGenMatrix.h"

struct SetValue_Class
{
    void SetValue(float value);
};

// @fnv 0x006427a0
void SetValue_Class::SetValue(float value)
{
    *(float*)((char*)this + 0x98) = value;
}

struct Sun_StopSunOcclusion_Class
{
    void Sun_StopSunOcclusion();
};

// @fnv 0x00642890
// src: XBOX_PDB 0x00642890
void Sun_StopSunOcclusion_Class::Sun_StopSunOcclusion()
{
    ((char*)this)[0x24] = 0;
}


extern Setting fFollowWalkZoneMult;

// @fnv 0x00643f70
// src: XBOX_DEBUG_PDB 0x00643f70
// pdb: AiFormulas::GetFollowRadiusWalk | AiFormulas.obj | debug, call graph, medium
// pdb params: afbasePackRadius
float ScaleByGlobalFloat(float value)
{
    return value * *reinterpret_cast<float*>(fFollowWalkZoneMult.Float());
}

extern Setting fFollowMatchSpeedZoneWidth;
extern double kDouble_0p5_01011588;

// Returns a plus the product of the float setting from fFollowMatchSpeedZoneWidth and kDouble_0p5_01011588.
// @fnv 0x00643fa0
// pdb: AiFormulas::GetFollowRadiusStartMoving | AiFormulas.obj | debug, object-file run extension, low
// pdb params: afbasePackRadius
float AddScaledSetting(float afValue)
{
    float result = *fFollowMatchSpeedZoneWidth.Float() * kDouble_0p5_01011588 + afValue;
    return result;
}

namespace fnv_GetFollowRadiusMatchSpeed {
extern Setting fFollowMatchSpeedZoneWidth;

// @fnv 0x00643fd0
// src: XBOX_DEBUG_PDB 0x00643fd0
// pdb: AiFormulas::GetFollowRadiusMatchSpeed | AiFormulas.obj | debug, call graph, medium
// pdb params: afbasePackRadius
float __cdecl AddRuntimeFloatSetting(float afValue)
{
    return afValue + *fFollowMatchSpeedZoneWidth.Float();
}
}  // namespace fnv_GetFollowRadiusMatchSpeed

struct BSSimpleArray_NavMeshTriangle_1024_InitialSetup_Helper
{
    void BSSimpleArray_NavMeshTriangle_1024_InitialSetup(int, int);
};

extern int BSSimpleArray_UFollowerDist_vtable;

struct ConstructFollowerDistArray_Class
{
    void* vftable;
    void* BSSimpleArray_FollowerDist_1024_BSSimpleArray_FollowerDist_1024(int a);
};

// Sets the vftable to BSSimpleArray_UFollowerDist_vtable, calls BSSimpleArray_NavMeshTriangle_1024_InitialSetup with the argument twice, and returns this.
// @fnv 0x006442b0
// src: GUESS 0x006442b0 (confidence: high)
// pdb: BSSimpleArray<FollowerDist,1024>::BSSimpleArray<FollowerDist,1024> | AiFormulas.obj | debug, object-file run extension, low
// pdb params: aiInitialSize
void* ConstructFollowerDistArray_Class::BSSimpleArray_FollowerDist_1024_BSSimpleArray_FollowerDist_1024(int aiValue)
{
    vftable = &BSSimpleArray_UFollowerDist_vtable;
    ((BSSimpleArray_NavMeshTriangle_1024_InitialSetup_Helper*)this)->BSSimpleArray_NavMeshTriangle_1024_InitialSetup(aiValue, aiValue);
    return this;
}

extern int BSSimpleArray_UFollowerDist_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    int* p;
    void Clear(bool);
    void ResetPointer();
};

void ConstructNavMeshArray_GlobalObject::Clear(bool b)
{
    delete[] p;
    if (b)
        p = 0;
}

// @fnv 0x006442e0
// pdb: BSSimpleArray<FollowerDist,1024>::~BSSimpleArray<FollowerDist,1024> | AiFormulas.obj | debug, call graph (shared callers), low
void ConstructNavMeshArray_GlobalObject::ResetPointer()
{
    p = &BSSimpleArray_UFollowerDist_vtable;
    Clear(true);
}

namespace fnv_GetPowerAttackDamageMultiplier {


extern Setting fDamagePowerAttackBonus;

// @fnv 0x00644520
// src: XBOX_DEBUG_PDB 0x00644520
// pdb: CombatFormulas::GetPowerAttackDamageMultiplier | CombatFormulas.obj | debug, upstream name already matches, high
// pdb params: aiWeaponSkill, aePowerAttackGroup
// pdb locals: fresult
float CombatFormulas_GetPowerAttackDamageMultiplier()
{
    float f = ((Setting*)&fDamagePowerAttackBonus)->Float()[0];
    return f;
}
}  // namespace fnv_GetPowerAttackDamageMultiplier

struct BGSProjectile_GetExplosionTimer_Class
{
    float BGSProjectile_GetExplosionTimer();
};

// @fnv 0x00644790
// src: XBOX_PDB 0x00644790
float BGSProjectile_GetExplosionTimer_Class::BGSProjectile_GetExplosionTimer()
{
    return *(float*)((char*)this + 0x80);
}

struct GetShortAtOffset1C0_Class
{
    unsigned short GetShortAtOffset1C0();
};

// @fnv 0x00645c20
unsigned short GetShortAtOffset1C0_Class::GetShortAtOffset1C0()
{
    return *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 0x1c0);
}

struct IsFlagSet_Class
{
    bool __thiscall IsFlagSet() const;
};

// @fnv 0x00645c80
bool __thiscall IsFlagSet_Class::IsFlagSet() const
{
    return (*(reinterpret_cast<const unsigned int*>(this) + 75) & 0x200) ? true : false;
}

struct GetField14C_Class
{
    float GetField14C();
};

// @fnv 0x00645ca0
float GetField14C_Class::GetField14C()
{
    return *(float*)((char*)this + 0x14c);
}

struct GetField150Float_Class
{
    float GetField150Float();
};

// @fnv 0x00645cc0
float GetField150Float_Class::GetField150Float()
{
    return *(float*)((char*)this + 0x150);
}

struct GetField154_Class
{
    float GetField154();
};

// @fnv 0x00645ce0
float GetField154_Class::GetField154()
{
    return *(float*)((char*)this + 0x154);
}

struct GetByteAt0x62_Class
{
    unsigned char GetByteAt0x62();
};

// @fnv 0x00647ac0
unsigned char GetByteAt0x62_Class::GetByteAt0x62()
{
    return ((unsigned char*)this)[0x62];
}

struct IsEmpty_Class
{
    int GetFieldAtOffset10();
    bool IsEmpty();
};

// @fnv 0x0064db00
// src: GUESS 0x0064db00 (confidence: low)
// pdb: NiPointer<NiSourceTexture>::NiPointer<NiSourceTexture> | ExtraDataObjects.obj | debug, call graph (shared callers), low
// pdb params: pObject
bool IsEmpty_Class::IsEmpty()
{
    return !GetFieldAtOffset10();
}

struct ForwardAssignToCopy_Class
{
    void __thiscall ApplyToCopy(int a, int b);
    void __thiscall ApplyToCopy_Thunk(int a, int b);
};

// @fnv 0x0064db50
// src: GUESS 0x0064db50 (confidence: low)
// pdb: std::vector<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> >::assign | BSFaceGenImage.obj | debug, call graph, low
// pdb params: _Count, _Val
void __thiscall ForwardAssignToCopy_Class::ApplyToCopy_Thunk(int aiArg1, int aiArg2)
{
    ApplyToCopy(aiArg1, aiArg2);
}

struct GetValueComponents_Class
{
    void Value_0064dda0();
    void GetValueComponents();
};
// @fnv 0x0064dbd0
// src: GUESS 0x0064dbd0 (confidence: low)
// pdb: std::_Vector_const_iterator<std::_Vector_val<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> > >::operator-> | BSFaceGenImage.obj | debug, object-file run extension, low
void GetValueComponents_Class::GetValueComponents()
{
    Value_0064dda0();
}

struct GetFieldAtOffset10_Class
{
    int __thiscall GetFieldAtOffset10();
};

// @fnv 0x0064dc30
// src: GUESS 0x0064dc30 (confidence: low)
int __thiscall GetFieldAtOffset10_Class::GetFieldAtOffset10()
{
    return (*(int*)((char*)this + 0x10) - *(int*)((char*)this + 0x0C)) >> 4;
}

struct FaceGenData_Iterator_ClearsData_Class
{
    void InitAndReturn();
    void* FaceGenData_Iterator_ClearsData();
};

// @fnv 0x0064de50
// src: COMMUNITY 0x0064de50
void* FaceGenData_Iterator_ClearsData_Class::FaceGenData_Iterator_ClearsData()
{
    InitAndReturn();
    return this;
}

struct ConstructMagicModelHitEffect_CF
{
    void Init();
};
void ConstructMagicModelHitEffect_CF::Init()
{}

// @fnv 0x0064de70
ConstructMagicModelHitEffect_CF* __fastcall InitAndReturn(ConstructMagicModelHitEffect_CF* pObject)
{
    pObject->Init();
    return pObject;
}

extern "C" void __cdecl GetMaxCountFor16ByteElements();

struct GetCount_Class_0064de90
{
    void __thiscall GetCount();
};

// @fnv 0x0064de90
// src: COMMUNITY 0x0064de90
void __thiscall GetCount_Class_0064de90::GetCount()
{
    ((void(__thiscall*)(void*))GetMaxCountFor16ByteElements)(this + 8);
}

struct Apply_Class
{
    void Insert(int, int, int, int);
    void Insert_0064df50(int a, int b, int c, int d);
};
// Calls Insert with the four integer arguments a, b, c and d.
// @fnv 0x0064deb0
void Apply_Class::Insert_0064df50(int a, int b, int c, int d)
{
    Insert(a, b, c, d);
}

extern "C" void __cdecl DestroyElementsInRange(int, int, int);

struct ForwardToHelper_Class
{
    void __thiscall ForwardToHelper(int, int);
};

// Calls DestroyElementsInRange with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0064dee0
void __thiscall ForwardToHelper_Class::ForwardToHelper(int aiArg1, int aiArg2)
{
    DestroyElementsInRange(aiArg1, aiArg2, (int)this + 8);
}

extern "C" void __cdecl Array_AllocateElements16Checked(int, int);

struct Reserve_Class
{
    void __thiscall Reserve_0064df30(int a);
};

// @fnv 0x0064df30
// src: GUESS 0x0064df30 (confidence: low)
void __thiscall Reserve_Class::Reserve_0064df30(int a)
{
    Array_AllocateElements16Checked(a, 0);
}

extern "C" void __cdecl ForwardUninitializedCopy(void* a, void* b, void* c, void* d);

struct CopyRangeToUninitialized16Byte_Class
{
    void __thiscall CopyRangeToUninitialized16Byte(void* a, void* b, void* c);
};

// Calls ForwardUninitializedCopy with the three arguments and a pointer to this object's offset 8.
// @fnv 0x0064e480
// src: GUESS 0x0064e480 (confidence: medium)
void __thiscall CopyRangeToUninitialized16Byte_Class::CopyRangeToUninitialized16Byte(void* a, void* b, void* c)
{
    ForwardUninitializedCopy(a, b, c, (char*)this + 8);
}

struct PrintLoadBufferDebugMessage_holder
{
    void PrintDebugMessage_Thunk(int* p);
};

// Iterates over the range from a to b in steps of 4 and calls PrintLoadBufferDebugMessage_Class on each element through c.
// @fnv 0x0064e600
// src: GUESS 0x0064e600 (confidence: medium)
void DestroyRange16ByteElements(int* pBegin, int* pEnd, PrintLoadBufferDebugMessage_holder* c)
{
    for (; pBegin != pEnd; pBegin += 4)
    {
        c->PrintDebugMessage_Thunk(pBegin);
    }
}

extern "C" void __cdecl CopyConstructBlock(void*, void*);

struct ForwardCopyConstructBlock_Class
{
    void __thiscall CopyConstructBlock_Thunk(void* a, void* b);
};

// @fnv 0x0064e7d0
// src: GUESS 0x0064e7d0 (confidence: medium)
void __thiscall ForwardCopyConstructBlock_Class::CopyConstructBlock_Thunk(void* apFirst, void* apSecond)
{
    CopyConstructBlock(apFirst, apSecond);
}

extern "C" void __cdecl ForwardUninitializedFill(int, int, int, int);

// @fnv 0x0064e840
void __cdecl ForwardToHandler(int aiArg1, int aiArg2, int aiArg3, int aiArg4)
{
    ForwardUninitializedFill(aiArg1, aiArg2, aiArg3, aiArg4);
}

struct DecalStub
{
    void NiMaterialProperty_SetChanged(int);
    float m_f;
    void NiMaterialProperty_SetShine(float c);
};

// Stores f at offset 0x38 of this and calls NiMaterialProperty_SetChanged(1).
// @fnv 0x00654700
// src: XBOX_DEBUG_PDB 0x00654700
// pdb: NiMaterialProperty::SetShineness | BSFaceGenManager.obj | debug, call graph (shared callers), high
// pdb params: c
void DecalStub::NiMaterialProperty_SetShine(float c)
{
    *(float*)((char*)this + 0x38) = c;
    NiMaterialProperty_SetChanged(1);
}

struct IsMatrixDifferent_Class
{
    bool IsMatrixEqual(int);
    bool operator==(int other);
};

// @fnv 0x00657880
// src: GUESS 0x00657880 (confidence: high)
bool IsMatrixDifferent_Class::operator==(int other)
{
    return !IsMatrixEqual(other);
}

struct AddToA_Class
{
    int a;
    int b;
    void AddToA();
};

// @fnv 0x00657be0
void AddToA_Class::AddToA()
{
    a += b;
}

struct GetMaxCountFor60ByteElements_Class
{
    void __thiscall GetMaxCountFor60ByteElements();
};
struct Count_Class
{
    void __thiscall Count_00657fd0();
};
// @fnv 0x00657fd0
void __thiscall Count_Class::Count_00657fd0()
{
    ((GetMaxCountFor60ByteElements_Class*)((char*)this + 8))->GetMaxCountFor60ByteElements();
}

extern "C" void __cdecl DestroyFloatRange(int a1, int a2, int a3);

struct DestroyResidualRange_Class
{
    void DestroyResidualRange(int a1, int a2);
};

// Calls DestroyFloatRange with the two arguments and a pointer to this object's offset 8.
// @fnv 0x00657ff0
// src: GUESS 0x00657ff0 (confidence: medium)
void DestroyResidualRange_Class::DestroyResidualRange(int a1, int a2)
{
    DestroyFloatRange(a1, a2, (int)this + 8);
}

extern "C" void __cdecl Array_AllocateElements60Checked(int a, int b);

struct Alloc_Class
{
    void __thiscall Alloc_00658020(int a);
};

// @fnv 0x00658020
// src: GUESS 0x00658020 (confidence: low)
void __thiscall Alloc_Class::Alloc_00658020(int a)
{
    Array_AllocateElements60Checked(a, 0);
}

struct GetMaxCountFor136ByteElements_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void __thiscall GetMaxCountFor136ByteElements();
};

struct GetCount_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    void __thiscall GetCount();
};

// @fnv 0x00658040
void __thiscall GetCount_Class::GetCount()
{
    ((GetMaxCountFor136ByteElements_Class*)((char*)this + 8))->GetMaxCountFor136ByteElements();
}

extern "C" void __cdecl DestroyResidualRange_00658c60(int, int, int);

struct DestroyVectorElementRange_Class
{
    void __thiscall DestroyVectorElementRange(int a, int b);
};

// Calls DestroyResidualRange with the two arguments and a pointer to this object's offset 8.
// @fnv 0x00658060
// src: GUESS 0x00658060 (confidence: low)
void __thiscall DestroyVectorElementRange_Class::DestroyVectorElementRange(int a, int b)
{
    DestroyResidualRange_00658c60(a, b, (int)this + 8);
}

void __cdecl AllocateModelElementArray(int a, int b);

struct Grow_Class
{
    void __thiscall Grow(int a);
};

// @fnv 0x00658090
// src: GUESS 0x00658090 (confidence: low)
// pdb: std::allocator<FanFgResidualS>::deallocate | BSFaceGenManager.obj | debug, call graph, low
// pdb params: _Ptr, __formal
void __thiscall Grow_Class::Grow(int a)
{
    AllocateModelElementArray(a, 0);
}

struct GetSize_Class
{
    unsigned int GetShortAtOffsetA() const;
};

// @fnv 0x00658930
unsigned int GetSize_Class::GetShortAtOffsetA() const
{
    return *(const unsigned short*)((const char*)this + 0xa);
}

extern "C" void __cdecl ConstructModelEntryMap_Class(int, int);
extern int BSTCaseInsensitiveStringMap_V_NiPointer_VEntry_BSFaceGenModelMap_vtable;

struct Initialize_Class
{
    void* vtbl;
    void ConstructModelEntryMap_Class(int a, int b);
    Initialize_Class* __thiscall Initialize(int a, unsigned char b);
};

// Calls ConstructModelEntryMap_Class with the two arguments, sets vtbl to &BSTCaseInsensitiveStringMap_V_NiPointer_VEntry_BSFaceGenModelMap_vtable, and returns this.
// @fnv 0x00658aa0
// pdb: NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >::DeleteItem | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: pkItem
Initialize_Class* __thiscall Initialize_Class::Initialize(int a, unsigned char b)
{
    ConstructModelEntryMap_Class(a, b);
    vtbl = &BSTCaseInsensitiveStringMap_V_NiPointer_VEntry_BSFaceGenModelMap_vtable;
    return this;
}

extern "C" void* __cdecl NiFreeAlias(void*);



// If the byte at offset 0x10 of this map is set, frees the object pointer held by the given string map via NiFreeAlias.
// @fnv 0x00658b80
// 0x00658b80 frees the hash-node key at +4 when the map owns strings; its parameter is a map item, not a map.
void BSFaceGenModelMap::FreeStringMapObject(NiTMapItem<const char*, void*>* pStringMap)
{
    if (*(unsigned char*)((char*)this + 0x10))
        NiFreeAlias((void*)pStringMap->m_key);
}

struct NiTStringMap_NiPointer_BSFaceGenModelMap_Entry
{
    void __thiscall NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry();
    void __thiscall NiTStringMap_NiPointer_BSFaceGenModelMap_Entry_Destruct();
};

// @fnv 0x00658d30
// src: XBOX_DEBUG_PDB 0x00658d30
// pdb: NiTStringMap<NiPointer<BSFaceGenModelMap::Entry> >::~NiTStringMap<NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | debug, call graph (shared callers), high
void __thiscall NiTStringMap_NiPointer_BSFaceGenModelMap_Entry::NiTStringMap_NiPointer_BSFaceGenModelMap_Entry_Destruct()
{
    NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry();
}

struct ConstructWithoutInit_Class
{
    void DoNothing();
    ConstructWithoutInit_Class();
};

// @fnv 0x00659170
// src: GUESS 0x00659170 (confidence: low)
ConstructWithoutInit_Class::ConstructWithoutInit_Class()
{
    DoNothing();
}

struct NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar_Class
{
    int __thiscall NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar(char a, int b);
};

// @fnv 0x00659210
// src: COMMUNITY 0x00659210
int __thiscall NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar_Class::NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar(char a, int b)
{
    return (b << 5) + b + a;
}

struct DestroyEntryThroughVisitor_Class
{
    void __thiscall operator()(void*);
};

// Iterates from a to b in 0x3c-byte steps, invoking the callable c on each element.
// @fnv 0x00659260
// src: GUESS 0x00659260 (confidence: medium)
void Object_InvokeCallbackForRange(void* pBegin, void* pEnd, DestroyEntryThroughVisitor_Class* pCallback)
{
    for (; pBegin != pEnd; pBegin = (char*)pBegin + 0x3c)
        pCallback->operator()(pBegin);
}

struct DeleteItemThroughVisitor_Class
{
    void __thiscall DeleteItemThroughVisitor(void*);
};

// Iterates from obj to end in 0x88-byte steps, calling DeleteItemThroughVisitor on each element.
// @fnv 0x00659290
void __cdecl ForEachItem(void* apBegin, void* end, DeleteItemThroughVisitor_Class* apVisitor)
{
    for (; apBegin != end; apBegin = (char*)apBegin + 0x88)
        apVisitor->DeleteItemThroughVisitor(apBegin);
}

extern int _NiTMap_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable;

struct InitArray_Class
{
    void InitArray(int);
};

struct Construct_Class
{
    int* m;
    Construct_Class* Construct(int a);
};

// Calls InitArray with a, sets m to point at _NiTMap_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable, and returns this.
// @fnv 0x00659460
Construct_Class* Construct_Class::Construct(int a)
{
    ((InitArray_Class*)this)->InitArray(a);
    m = &_NiTMap_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable;
    return this;
}

extern "C" void* g_pfnCloseHandle;

struct CallImportOnFieldAt8_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void CallImportOnFieldAt8();
};

// @fnv 0x00659540
// src: GUESS 0x00659540 (confidence: low)
void CallImportOnFieldAt8_Class::CallImportOnFieldAt8()
{
    ((void(__stdcall*)(void*))g_pfnCloseHandle)(m_8);
}

struct GetCountOf56ByteElements_Class
{
    int __thiscall GetCountOf56ByteElements();
};

// @fnv 0x0065cc30
// src: GUESS 0x0065cc30 (confidence: high)
int __thiscall GetCountOf56ByteElements_Class::GetCountOf56ByteElements()
{
    return (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x10) -
            *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xc)) /
           0x38;
}

struct GetFieldAtOffset10_Class_0065cc50
{
    int GetFieldAtOffset10();
};

// @fnv 0x0065cc50
// src: GUESS 0x0065cc50 (confidence: low)
int GetFieldAtOffset10_Class_0065cc50::GetFieldAtOffset10()
{
    return *(int*)((char*)this + 0x10) - *(int*)((char*)this + 0xc);
}

struct GetCount_Class_0065cea0
{
    int __thiscall GetCount();
};

// @fnv 0x0065cea0
// src: GUESS 0x0065cea0 (confidence: low)
// pdb: std::vector<FffModeTexS,std::allocator<FffModeTexS> >::end | BSFaceGenModel.obj | debug, object-file run extension, low
int __thiscall GetCount_Class_0065cea0::GetCount()
{
    return (*(int*)((char*)this + 0x10) - *(int*)((char*)this + 0xc)) / 0x58;
}

struct ConstructClearedIterator_Class
{
    void FaceGenData_Iterator_Clears();
    void* ConstructClearedIterator();
};

// @fnv 0x0065cf90
// src: GUESS 0x0065cf90 (confidence: medium)
// pdb: std::_Vector_iterator<std::_Vector_val<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> > >::_Vector_iterator<std::_Vector_val<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> > > | BSFaceGenModel.obj | debug, call graph, low
void* ConstructClearedIterator_Class::ConstructClearedIterator()
{
    FaceGenData_Iterator_Clears();
    return this;
}

struct ClearIteratorBase_Class_0065cfb0
{
    void __thiscall VBQ_Clear_Class();
    void __thiscall ClearIteratorBase();
};

// @fnv 0x0065cfb0
// src: GUESS 0x0065cfb0 (confidence: low)
// pdb: std::_Vector_iterator<std::_Vector_val<FffModeGS,std::allocator<FffModeGS> > >::~_Vector_iterator<std::_Vector_val<FffModeGS,std::allocator<FffModeGS> > > | BSFaceGenModel.obj | debug, object-file run extension, low
void __thiscall ClearIteratorBase_Class_0065cfb0::ClearIteratorBase()
{
    VBQ_Clear_Class();
}

struct FaceGenData_Iterator_Clears_Class
{
    void FaceGenData_Iterator_ClearsData();
    void* FaceGenData_Iterator_Clears();
};

// Calls FaceGenData_Iterator_ClearsData, sets the field at offset 4 to 0, and returns this.
// @fnv 0x0065db40
// src: COMMUNITY 0x0065db40
void* FaceGenData_Iterator_Clears_Class::FaceGenData_Iterator_Clears()
{
    FaceGenData_Iterator_ClearsData();
    *(int*)((char*)this + 4) = 0;
    return this;
}

void __cdecl DispatchDestroy12ByteRange(int, int, int);

struct DestroyRange12ByteElements_Class
{
    void __thiscall DestroyRange12ByteElements(int a, int b);
};

// Calls DispatchDestroy12ByteRange with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065db60
// src: GUESS 0x0065db60 (confidence: medium)
void __thiscall DestroyRange12ByteElements_Class::DestroyRange12ByteElements(int aiArg1, int aiArg2)
{
    DispatchDestroy12ByteRange(aiArg1, aiArg2, (int)this + 8);
}

struct GetMaxCountFor12ByteElements_Class_0065e020
{
    void __thiscall GetMaxCountFor12ByteElements();
};

struct CountItems_Class
{
    void __thiscall CountItems();
};

// @fnv 0x0065db90
// src: GUESS 0x0065db90 (confidence: low)
void __thiscall CountItems_Class::CountItems()
{
    ((GetMaxCountFor12ByteElements_Class_0065e020*)((char*)this + 8))->GetMaxCountFor12ByteElements();
}

extern "C" void __cdecl Array_AllocateElements12Checked(int, int);

struct Alloc_Class_0065dbb0
{
    void __thiscall Alloc_0065dbb0(int arg);
};

// @fnv 0x0065dbb0
// src: GUESS 0x0065dbb0 (confidence: low)
void __thiscall Alloc_Class_0065dbb0::Alloc_0065dbb0(int arg)
{
    Array_AllocateElements12Checked(arg, 0);
}

extern "C" void __cdecl DestroyRangeWithAllocator(int, int, int);

struct DestroyStoredElementRange_Class
{
    void CallWithThisOffset(int a, int b);
};

// @fnv 0x0065dbf0
// src: GUESS 0x0065dbf0 (confidence: low)
void DestroyStoredElementRange_Class::CallWithThisOffset(int aiFirst, int aiSecond)
{
    DestroyRangeWithAllocator(aiFirst, aiSecond, (int)this + 8);
}

extern "C" void __cdecl AllocateArrayOf8ByteElements(int, int);

struct AllocateEightByteElements_Class
{
    void __thiscall AllocateEightByteElements(int a);
};

// @fnv 0x0065dc20
// src: GUESS 0x0065dc20 (confidence: medium)
void __thiscall AllocateEightByteElements_Class::AllocateEightByteElements(int a)
{
    AllocateArrayOf8ByteElements(a, 0);
}

extern "C" void __cdecl DispatchDestroy32ByteRange(int a, int b, int c);

struct DestroyRange32ByteElements_Class
{
    void DestroyRange32ByteElements(int a, int b);
};

// Calls DispatchDestroy32ByteRange with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065dc60
// src: GUESS 0x0065dc60 (confidence: medium)
void DestroyRange32ByteElements_Class::DestroyRange32ByteElements(int aiArg1, int aiArg2)
{
    DispatchDestroy32ByteRange(aiArg1, aiArg2, (int)this + 8);
}

extern "C" void __cdecl AllocateArrayOf32ByteElements(int, int);

struct Alloc_Class_0065dd50
{
    void __thiscall Alloc_0065dd50(int a);
};

// @fnv 0x0065dd50
// src: GUESS 0x0065dd50 (confidence: low)
void __thiscall Alloc_Class_0065dd50::Alloc_0065dd50(int a)
{
    AllocateArrayOf32ByteElements(a, 0);
}

struct GetMaxSizeFor44ByteVector_Class
{
    void __thiscall GetMaxSizeFor44ByteVector();
};

extern "C" void __cdecl GetMaxCountFor44ByteElements(void*);

// @fnv 0x0065dd70
// src: GUESS 0x0065dd70 (confidence: medium)
void __thiscall GetMaxSizeFor44ByteVector_Class::GetMaxSizeFor44ByteVector()
{
    ((void(__thiscall*)(void*))GetMaxCountFor44ByteElements)((char*)this + 8);
}

extern "C" void __cdecl Object_AllocateElementStorage(int, int);

struct AllocateElementsViaAllocator_Class
{
    void __thiscall AllocateElementsViaAllocator(int a);
};

// @fnv 0x0065ddc0
// src: GUESS 0x0065ddc0 (confidence: medium)
void __thiscall AllocateElementsViaAllocator_Class::AllocateElementsViaAllocator(int a)
{
    Object_AllocateElementStorage(a, 0);
}

struct GetCount_Class_0065dde0
{
    void GetMaxCountFor52ByteElements();
    void GetCount();
};

// @fnv 0x0065dde0
// src: GUESS 0x0065dde0 (confidence: low)
void GetCount_Class_0065dde0::GetCount()
{
    ((GetCount_Class_0065dde0*)((char*)this + 8))->GetMaxCountFor52ByteElements();
}

extern "C" void __cdecl DestroyValueRange(int, int, int);

struct DestroyVectorContentsRange_Class
{
    void DestroyVectorContentsRange(int a, int b);
};

// Calls DestroyValueRange with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065de00
// src: GUESS 0x0065de00 (confidence: low)
void DestroyVectorContentsRange_Class::DestroyVectorContentsRange(int aiArg1, int aiArg2)
{
    DestroyValueRange(aiArg1, aiArg2, (int)this + 8);
}

extern "C" void __cdecl DestroyEntryRange(int, int, int);

struct DestroyRange56ByteElements_Class
{
    void DestroyRange56ByteElements(int a, int b);
};

// Calls DestroyEntryRange with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065de80
// src: GUESS 0x0065de80 (confidence: medium)
void DestroyRange56ByteElements_Class::DestroyRange56ByteElements(int aiArg1, int aiArg2)
{
    DestroyEntryRange(aiArg1, aiArg2, (int)this + 8);
}

extern "C" void __cdecl AllocateArrayOf56ByteElements(int, int);

struct Alloc_Class_0065deb0
{
    void __thiscall Alloc_0065deb0(int arg);
};

// @fnv 0x0065deb0
// src: GUESS 0x0065deb0 (confidence: low)
void __thiscall Alloc_Class_0065deb0::Alloc_0065deb0(int arg)
{
    AllocateArrayOf56ByteElements(arg, 0);
}

extern "C" void __cdecl DispatchDestroy28ByteRange(void*, void*, void*);

struct DestroyRange28ByteElements_Class
{
    void __thiscall DestroyRange28ByteElements(void* b, void* c);
};

// @fnv 0x0065df10
// src: GUESS 0x0065df10 (confidence: medium)
void __thiscall DestroyRange28ByteElements_Class::DestroyRange28ByteElements(void* apFirst, void* apSecond)
{
    DispatchDestroy28ByteRange(apFirst, apSecond, (char*)this + 8);
}

void __cdecl AllocateArrayOf28ByteElements(int a, int b);

struct allocate_Class
{
    void __thiscall allocate(int a);
};

// @fnv 0x0065df40
// src: GUESS 0x0065df40 (confidence: low)
void __thiscall allocate_Class::allocate(int a)
{
    AllocateArrayOf28ByteElements(a, 0);
}

struct max_size_Class_0065df60
{
    void GetMaxCountFor88ByteElements();
    void max_size();
};

// @fnv 0x0065df60
// src: GUESS 0x0065df60 (confidence: low)
void max_size_Class_0065df60::max_size()
{
    ((max_size_Class_0065df60*)((char*)this + 8))->GetMaxCountFor88ByteElements();
}

extern "C" void __cdecl CallWithByteResult(int, int, int);

struct Store_Class
{
    void __thiscall CallWithByteResult_Thunk(int a, int b);
};

// Calls CallWithByteResult with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065df80
// src: GUESS 0x0065df80 (confidence: medium)
void __thiscall Store_Class::CallWithByteResult_Thunk(int aiArg1, int aiArg2)
{
    CallWithByteResult(aiArg1, aiArg2, (int)this + 8);
}

struct allocate_Class_0065dfb0
{
    void __thiscall allocate(int a);
};

extern "C" void __cdecl AllocateArrayOf88ByteItems(int a, int b);

// @fnv 0x0065dfb0
// src: GUESS 0x0065dfb0 (confidence: low)
void __thiscall allocate_Class_0065dfb0::allocate(int a)
{
    AllocateArrayOf88ByteItems(a, 0);
}

struct IsNotIdentical_Class
{
    bool __thiscall FaceGenData_Iterator_AreIdentical(int);
    bool __thiscall IsNotIdentical(int);
};
// Returns the logical negation of FaceGenData_Iterator_AreIdentical(b).
// @fnv 0x0065dfd0
// src: GUESS 0x0065dfd0 (confidence: high)
bool __thiscall IsNotIdentical_Class::IsNotIdentical(int b)
{
    return !FaceGenData_Iterator_AreIdentical(b);
}

struct FaceGenData_Iterator_Set_Class
{
    int __thiscall FaceGenData_Iterator_Set_(int a, int b);
    int __thiscall FaceGenData_Iterator_Set(int a, int b);
};

// Calls FaceGenData_Iterator_Set_ with the two arguments, then returns this.
// @fnv 0x0065e000
// src: COMMUNITY 0x0065e000
int __thiscall FaceGenData_Iterator_Set_Class::FaceGenData_Iterator_Set(int a, int b)
{
    FaceGenData_Iterator_Set_(a, b);
    return (int)this;
}

struct PrintLoadBufferDebugMessage_Class
{
    void __thiscall Destroy(void* p);
};

// Iterates from a to b in 0xc-byte steps and calls Destroy on each element through c.
// @fnv 0x0065e820
// src: GUESS 0x0065e820 (confidence: medium)
void Object_DestroyElementRange(void* pBegin, void* pEnd, PrintLoadBufferDebugMessage_Class* pDestroyer)
{
    for (; pBegin != pEnd; pBegin = (char*)pBegin + 0xc)
        pDestroyer->Destroy(pBegin);
}

struct PrintLoadBufferDebugMessage_Class_0065e9a0
{
    void __thiscall PrintDebugMessage_Thunk(void*);
};
// Iterates from a to b in 8-byte steps, calling PrintLoadBufferDebugMessage_Class on c for each element.
// @fnv 0x0065e850
// src: GUESS 0x0065e850 (confidence: medium)
void __cdecl DestroyEach8ByteElement(void* pBegin, void* pEnd, void* pCallback)
{
    for (; pBegin != pEnd; pBegin = (char*)pBegin + 8)
        ((PrintLoadBufferDebugMessage_Class_0065e9a0*)pCallback)->PrintDebugMessage_Thunk(pBegin);
}

struct AllocatorDestroy52Byte_Class_0065ea00
{
    void __thiscall AllocatorDestroy52Byte(void*);
};

// Iterates over the range from first to last in 0x34-byte steps, calling AllocatorDestroy52Byte on each element via obj.
// @fnv 0x0065e8e0
// src: GUESS 0x0065e8e0 (confidence: high)
void __cdecl DestroyEach52ByteElement(void* first, void* last, AllocatorDestroy52Byte_Class_0065ea00* obj)
{
    for (; first != last; first = (char*)first + 0x34)
        obj->AllocatorDestroy52Byte(first);
}

struct AllocatorDestroy88Byte_Class_0065ea60
{
    void __thiscall AllocatorDestroy88Byte(void*);
};

// Iterates from p to e in 0x58-byte steps, calling AllocatorDestroy88Byte on obj for each element.
// @fnv 0x0065e970
// src: GUESS 0x0065e970 (confidence: high)
void DestroyEach88ByteElement(void* apBegin, void* apEnd, void* apTarget)
{
    for (; apBegin != apEnd; apBegin = (char*)apBegin + 0x58)
        ((AllocatorDestroy88Byte_Class_0065ea60*)apTarget)->AllocatorDestroy88Byte(apBegin);
}

extern "C" void __cdecl DestroyInPlace32Byte(int);

struct AllocatorDestroy32Byte_Class
{
    void __thiscall AllocatorDestroy32Byte(int arg);
};

// @fnv 0x0065e9c0
// src: GUESS 0x0065e9c0 (confidence: medium)
void __thiscall AllocatorDestroy32Byte_Class::AllocatorDestroy32Byte(int aiValue)
{
    DestroyInPlace32Byte(aiValue);
}

extern "C" void __cdecl DestroyInPlace44Byte(void*);

struct AllocatorDestroy44Byte_Class
{
    void __thiscall AllocatorDestroy44Byte(void* a);
};

// @fnv 0x0065e9e0
// src: GUESS 0x0065e9e0 (confidence: medium)
void __thiscall AllocatorDestroy44Byte_Class::AllocatorDestroy44Byte(void* a)
{
    DestroyInPlace44Byte(a);
}

extern "C" void __cdecl DestroyInPlace56Byte(int);

struct AllocatorDestroy56Byte_Class
{
    void __thiscall AllocatorDestroy56Byte(int a);
};

// @fnv 0x0065ea20
// src: GUESS 0x0065ea20 (confidence: medium)
void __thiscall AllocatorDestroy56Byte_Class::AllocatorDestroy56Byte(int aiValue)
{
    DestroyInPlace56Byte(aiValue);
}

void DestroyInPlace28Byte(int a);

struct AllocatorDestroy28Byte_Class
{
    void AllocatorDestroy28Byte(int a);
};

// @fnv 0x0065ea40
// src: GUESS 0x0065ea40 (confidence: medium)
void AllocatorDestroy28Byte_Class::AllocatorDestroy28Byte(int aiValue)
{
    DestroyInPlace28Byte(aiValue);
}

void __cdecl DestroyInPlace88Byte(void* a);

struct AllocatorDestroy88Byte_Class
{
    void __thiscall AllocatorDestroy88Byte(void* a);
};

// @fnv 0x0065ea60
// src: GUESS 0x0065ea60 (confidence: medium)
void __thiscall AllocatorDestroy88Byte_Class::AllocatorDestroy88Byte(void* a)
{
    DestroyInPlace88Byte(a);
}

struct DestroyVector6Byte_Class_0065ee70
{
    void __thiscall DestroyVector6Byte_Class();
};

struct DestroyMemberAt4_Class
{
    void __thiscall DestroyMemberAt4();
};

// @fnv 0x0065ee30
// src: GUESS 0x0065ee30 (confidence: medium)
void __thiscall DestroyMemberAt4_Class::DestroyMemberAt4()
{
    ((DestroyVector6Byte_Class_0065ee70*)((char*)this + 4))->DestroyVector6Byte_Class();
}

extern "C" void __cdecl CallInterfaceWithResult(int, int, int);

struct std_vector_float_std_allocator_float_Destroy_Class
{
    void __thiscall std_vector_float_std_allocator_float_Destroy(int a, int b);
};

// Calls CallInterfaceWithResult with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065f2b0
// src: COMMUNITY 0x0065f2b0
void __thiscall std_vector_float_std_allocator_float_Destroy_Class::std_vector_float_std_allocator_float_Destroy(int aiArg1, int aiArg2)
{
    CallInterfaceWithResult(aiArg1, aiArg2, (int)this + 8);
}

extern "C" void __cdecl DestroyMiniValueRange(int, int, int);

struct DestroyRange6ByteElements_Class
{
    void __thiscall DestroyRange6ByteElements(int a, int b);
};

// @fnv 0x0065f400
// src: GUESS 0x0065f400 (confidence: medium)
void __thiscall DestroyRange6ByteElements_Class::DestroyRange6ByteElements(int aiArg1, int aiArg2)
{
    DestroyMiniValueRange(aiArg1, aiArg2, (int)this + 8);
}

struct GetMaxCountFor6ByteElements_Class_0065f7c0
{
    void GetMaxCountFor6ByteElements();
};

struct GetMaxSizeFor6ByteVector_Class
{
    void GetMaxSizeFor6ByteVector();
};

// @fnv 0x0065f580
// src: GUESS 0x0065f580 (confidence: medium)
void GetMaxSizeFor6ByteVector_Class::GetMaxSizeFor6ByteVector()
{
    ((GetMaxCountFor6ByteElements_Class_0065f7c0*)((char*)this + 8))->GetMaxCountFor6ByteElements();
}

extern "C" void __cdecl AllocateArrayOf6ByteItems(int a, int b);

struct AllocateSixByteElements_Class
{
    void __thiscall AllocateSixByteElements(int a);
};

// @fnv 0x0065f6c0
// src: GUESS 0x0065f6c0 (confidence: medium)
void __thiscall AllocateSixByteElements_Class::AllocateSixByteElements(int aiValue)
{
    AllocateArrayOf6ByteItems(aiValue, 0);
}

extern "C" void* __cdecl AllocateChecked(void*, void*);

struct std_allocator_char_allocate_Class
{
    void* __thiscall std_allocator_char_allocate(void* arg);
};

// @fnv 0x0065f7a0
// src: COMMUNITY 0x0065f7a0
void* __thiscall std_allocator_char_allocate_Class::std_allocator_char_allocate(void* arg)
{
    return AllocateChecked(arg, 0);
}

extern "C" void __cdecl UninitializedCopyShortPoints(int, int, int, int);

struct CopyElementRangeToDest_Class
{
    void __thiscall CopyElementRangeToDest(int a1, int a2, int a3);
};

// @fnv 0x0065f890
// src: GUESS 0x0065f890 (confidence: medium)
void __thiscall CopyElementRangeToDest_Class::CopyElementRangeToDest(int aiArg1, int aiArg2, int aiArg3)
{
    UninitializedCopyShortPoints(aiArg1, aiArg2, aiArg3, (int)(this + 8));
}

extern "C" void __cdecl CopyByteRangeWithAllocator(int, int, int, int);

struct _Ucopy_Class
{
    void __thiscall _Ucopy(int a, int b, int c);
};

// Calls CopyByteRangeWithAllocator with the three arguments and a pointer to this object's offset 8.
// @fnv 0x0065f930
// src: GUESS 0x0065f930 (confidence: low)
void __thiscall _Ucopy_Class::_Ucopy(int aiArg1, int aiArg2, int aiArg3)
{
    CopyByteRangeWithAllocator(aiArg1, aiArg2, aiArg3, (int)this + 8);
}

extern "C" void _NiFreeAlias(void*);
extern void* NiTMapBase_V_DFALL_V_NiTMapItem_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable;

struct NiTMapBase_DFALL_NiTMapItem_char_const_NiPointer_BSFaceGenModelMap_Entry_char_const_NiPointer_BSFaceGenModelMap_Entry_View : public NiTPointerMap<int, int>
{
    void NiTMapBase_DFALL_NiTMapItem_char_const_NiPointer_BSFaceGenModelMap_Entry_char_const_NiPointer_BSFaceGenModelMap_Entry_Destruct();
};

// @fnv 0x00658e70
// src: XBOX_DEBUG_PDB 0x00658e70
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,NiPointer<BSFaceGenModelMap::Entry> > >,char const *,NiPointer<BSFaceGenModelMap::Entry> >::~NiTMapBase<DFALL<NiTMapItem<char const *,NiPointer<BSFaceGenModelMap::Entry> > >,char const *,NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | debug, call graph (shared callers), high
void NiTMapBase_DFALL_NiTMapItem_char_const_NiPointer_BSFaceGenModelMap_Entry_char_const_NiPointer_BSFaceGenModelMap_Entry_View::NiTMapBase_DFALL_NiTMapItem_char_const_NiPointer_BSFaceGenModelMap_Entry_char_const_NiPointer_BSFaceGenModelMap_Entry_Destruct()
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_V_DFALL_V_NiTMapItem_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable;
    RemoveAll();
    _NiFreeAlias(reinterpret_cast<void*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 8)));
}

struct Flt
{
    operator unsigned int();
};

struct UpdateQueries_Class
{
    void __thiscall UpdateQueries();
};

struct Sun_View
{
    void Sun_StartSunOcclusion();
};

// Sets the byte at offset 0x24 to 1, then reads a pointer at 0x28 and, if non-null, calls its UpdateQueries method.
// @fnv 0x00642860
// src: XBOX_DEBUG_PDB 0x00642860
// pdb: Sun::StartSunOcclusion | Sun.obj | debug, upstream name already matches, high
// pdb locals: paccum
void Sun_View::Sun_StartSunOcclusion()
{
    *reinterpret_cast<unsigned char*>(this + 0x24) = 1;
    unsigned int p = reinterpret_cast<Flt*>(this + 0x28)->operator unsigned int();
    if (p)
        reinterpret_cast<UpdateQueries_Class*>(reinterpret_cast<void*>(p))->UpdateQueries();
}

extern Setting fAVDUnarmedDamageMult;
extern Setting fAVDUnarmedDamageBase;

// Returns a float setting scaled by collection->GetFloat(0x2d) plus an offset when index is 0x38, otherwise 0.0f.
// @fnv 0x00643ed0
// src: XBOX_RETAIL_PDB 0x00643ed0
// pdb: AiFormulas::AVDeriveUnarmedDamage | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, aiWhich
// pdb locals: fresult
float AiFormulas_AVDeriveUnarmedDamage(GameSettingCollection* apActor, int aiWhich)
{
    float result = 0.0f;
    if (aiWhich == 0x38)
        result = *fAVDUnarmedDamageMult.Float() * apActor->GetFloat(0x2d) +
                 *fAVDUnarmedDamageBase.Float();
    return result;
}

namespace fnv_GetFollowRadiusStop {
extern Setting fFollowSlowdownZoneWidth;
extern Setting fFollowStopZoneMinMult;
float PrjMax_00404010(float a, float b);
// Returns PrjMax called with value times the float setting and value minus another float setting.
// @fnv 0x00643f20
// src: XBOX_DEBUG_PDB 0x00643f20
// pdb: AiFormulas::GetFollowRadiusStop | AiFormulas.obj | debug, upstream name already matches, high
// pdb params: afbasePackRadius
float AiFormulas_GetFollowRadiusStop(float afbasePackRadius)
{
    return PrjMax_00404010(afbasePackRadius * *fFollowStopZoneMinMult.Float(),
                        afbasePackRadius - *fFollowSlowdownZoneWidth.Float());
}
}  // namespace fnv_GetFollowRadiusStop

struct IsGreaterThan_Class_00644350
{
    bool IsGreaterThan(int a);
};
// Compares two objects by calling IsGreaterThan on each against the other, returning 1, -1, or 0.
// @fnv 0x00644300
// pdb: BSSimpleArray<FollowerDist,1024>::QuickSortFunction | AiFormulas.obj | debug, object-file run extension, low
// pdb params: apPtr1, apPtr2
// pdb locals: pItem1, pItem2
int CompareObjects(int aiLeft, int aiRight)
{
    int x = aiLeft;
    int y = aiRight;
    if (((IsGreaterThan_Class_00644350*)x)->IsGreaterThan(y))
        return 1;
    else if (((IsGreaterThan_Class_00644350*)y)->IsGreaterThan(x))
        return -1;
    else
        return 0;
}

void* __cdecl operator new(unsigned int size, void* placement);
struct BSSimpleArray_NavMeshTriangle_1024_ConstructItems_Class
{
    void __thiscall BSSimpleArray_NavMeshTriangle_1024_ConstructItems(char* items, unsigned int count);
};
// @fnv 0x00644490
// src: COMMUNITY 0x00644490
void __thiscall BSSimpleArray_NavMeshTriangle_1024_ConstructItems_Class::BSSimpleArray_NavMeshTriangle_1024_ConstructItems(char* acBuffer, unsigned int count)
{
    for (unsigned int i = 0; i < count; ++i)
    {
        void* p = operator new(0x10, acBuffer + i * 0x10);
    }
}

struct PerActivitySettings_PerActivitySettings_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    void* __thiscall PerActivitySettings_PerActivitySettings(int a, int b, int c, int d);
};

// Stores the four arguments into the object's fields and returns this.
// @fnv 0x006444e0
// src: COMMUNITY 0x006444e0
void* __thiscall PerActivitySettings_PerActivitySettings_Class::PerActivitySettings_PerActivitySettings(int aiFirst, int aiSecond, int aiThird, int aiFourth)
{
    m_iWordAt00 = aiFirst;
    m_iWordAt04 = aiSecond;
    m_8 = aiThird;
    m_C = aiFourth;
    return this;
}

namespace fnv_ScaleByGameSetting {
extern Setting fAIMeleeWeaponMult;
extern Setting fAIMeleeHandMult;

// Multiplies value by one of two runtime float game settings, choosing the second when flag is set.
// @fnv 0x00644540
// pdb: CombatFormulas::ChooseMeleeWeapon | CombatFormulas.obj | debug, object-file run extension, low
// pdb params: afWeaponDamage, aiArmorRating, abHandToHand
// pdb locals: fdamagePart
float ScaleByGameSetting(float value, float, bool abUseSecondSetting)
{
    float multiplier;
    float result2;
    if (abUseSecondSetting)
        multiplier = *fAIMeleeHandMult.Float();
    else
        multiplier = *fAIMeleeWeaponMult.Float();
    result2 = value * multiplier;
    return result2;
}
}  // namespace fnv_ScaleByGameSetting

extern Setting fBlockSkillBase;
extern Setting fBlockSkillMult;

// Converts value to float and returns the sum of fBlockSkillBase's float setting plus fBlockSkillMult's float setting multiplied by that value.
// @fnv 0x006463a0
// src: XBOX_DEBUG_PDB 0x006463a0
// pdb: CombatFormulas::CalcBlock | CombatFormulas.obj | debug, upstream name already matches, high
// pdb params: aiSkill
// pdb locals: fblockSkill, fskill
float CombatFormulas_CalcBlock(int aiSkill)
{
    float f = (float)aiSkill;
    float result =
        *reinterpret_cast<Setting*>(&fBlockSkillBase)->Float() + *reinterpret_cast<Setting*>(&fBlockSkillMult)->Float() * f;
    return result;
}

// Clamps the unsigned int pointed to by p so that it lies between low and high.
// @fnv 0x00647bd0
void __cdecl ClampUInt(unsigned int* puiValue, unsigned int low, unsigned int high)
{
    if (*puiValue > high)
        *puiValue = high;
    else if (*puiValue < low)
        *puiValue = low;
}

extern double g_d100;
extern Setting fMagicMedicineSkillBase;
extern Setting fMagicMedicineSkillMult;
// Computes carry weight from actor value 37 divided by g_d100, scaled by a setting and offset by another setting.
// @fnv 0x00649530
// src: COMMUNITY 0x00649530
// pdb: MagicFormulas::CalcConstantEffectMagnitude | MagicFormulas.obj | debug, object-file run extension, low
// pdb params: afEffectBaseCost, afConstantEffectEnchantFactor, aiAmountofEnchantment
// pdb locals: fresult
float __cdecl CalculateMagicMedicine(ActorValueOwner* apOwner)
{
    float a;
    {
        float b;
        a = (float)(apOwner->GetActorValueFloatByIndex((ActorValue::Index)37) / g_d100);
        b = *fMagicMedicineSkillBase.Float() + a * *fMagicMedicineSkillMult.Float();
        return b;
    }
}

namespace fnv_GetActorValueScaledSetting {
extern double g_d100;
extern Setting fMagicSurvivalSkillBase;
extern Setting fMagicSurvivalSkillMult;
// Reads actor value 44, divides it by g_d100, scales it by a runtime setting and adds another setting's float value, returning the sum.
// @fnv 0x00649580
// pdb: MagicFormulas::CalcDiseaseTransferChance | MagicFormulas.obj | debug, object-file run extension, low
// pdb params: aiResistance
// pdb locals: fresult
float __cdecl GetActorValueScaledSetting(ActorValueOwner* apActorValueOwner)
{
    float v;
    float r;
    v = apActorValueOwner->GetActorValueFloatByIndex(44) / g_d100;
    r = *fMagicSurvivalSkillBase.Float() + v * *fMagicSurvivalSkillMult.Float();
    return r;
}
}  // namespace fnv_GetActorValueScaledSetting

struct NiPixelData
{
    int __thiscall NiPixelData_GetPixels(int, int);
};
// Returns the value at this+0x50 plus b times the element at index this+0x60 of the array at this+0x5C, plus the element at index a of that array.
// @fnv 0x0064dac0
// src: XBOX_DEBUG_PDB 0x0064dac0
// pdb: NiPixelData::GetPixels | TESRegionDataLandscape.obj | debug, call graph, medium
// pdb params: uiMipmapLevel, uiFace
int __thiscall NiPixelData::NiPixelData_GetPixels(int a, int b)
{
    return *(int*)((char*)this + 0x50) + b * *(int*)(*(int*)((char*)this + 0x5C) + *(int*)((char*)this + 0x60) * 4) +
           *(int*)(*(int*)((char*)this + 0x5C) + a * 4);
}

unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct GetEntryAt_Class
{
    void* __thiscall GetEntryAt(unsigned int a);
};
// Bounds-checks index a against the container's count, then returns the pointer to the entry at offset a*16 in the buffer at this+12.
// @fnv 0x0064db20
// pdb: std::vector<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> >::operator[] | BSFaceGenImage.obj | debug, call graph, low
// pdb params: _Pos
void* __thiscall GetEntryAt_Class::GetEntryAt(unsigned int auiIndex)
{
    if (auiIndex >= ((IsEmpty_Class*)this)->GetFieldAtOffset10())
        InvalidParameterNoInfoS_00ec7c56();
    do
    {
    } while (0);
    return (void*)((auiIndex << 4) + *(unsigned int*)((char*)this + 12));
}

struct Caller
{
    void __thiscall Increment();
};
struct Tgt
{
    Pair m;
    int* __thiscall CopyPairAfterCallback(int* p1, int p2);
};
// Saves m into tmp, calls Increment on this, then writes tmp into p1 and returns p1.
// @fnv 0x0064dbf0
// pdb: std::_Vector_const_iterator<std::_Vector_val<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> > >::operator++ | BSFaceGenImage.obj | debug, object-file run extension, low
// pdb params: __formal
// pdb locals: _Tmp
int* __thiscall Tgt::CopyPairAfterCallback(int* pOutPair, int aiUnused)
{
    Pair tmp = m;
    ((Caller*)this)->Increment();
    *(Pair*)pOutPair = tmp;
    return pOutPair;
}

struct GetMaxCountFor16ByteElements_Holder
{
    unsigned int __thiscall GetMaxCountFor16ByteElements() const;
};
// @fnv 0x0064e2d0
// src: GUESS 0x0064e2d0 (confidence: medium)
unsigned int __thiscall GetMaxCountFor16ByteElements_Holder::GetMaxCountFor16ByteElements() const
{
    unsigned int _Count = 0xfffffff;
    return _Count > 0 ? _Count : 1;
}

struct GetPointerSpanCount_Class_0064e300
{
    int __thiscall GetPointerSpanCount();
};
// Returns 0 when the pointer at offset 0xc is null, otherwise the difference between the values at offsets 0x14 and 0xc shifted right by 4.
// @fnv 0x0064e300
// src: GUESS 0x0064e300 (confidence: low)
int __thiscall GetPointerSpanCount_Class_0064e300::GetPointerSpanCount()
{
    return !*(int*)((char*)this + 0xc) ? 0 : (*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0xc)) >> 4;
}

extern "C" void __cdecl Runtime_CopyToUninitializedStorage(int a, int b, int c, void* d);

struct FillUninitialized16ByteElements_Class
{
    void* __thiscall FillUninitialized16ByteElements(int a, int b, int c);
};

// Calls Runtime_CopyToUninitializedStorage with a, b, c and this+8, then returns a + (b << 4).
// @fnv 0x0064e340
// src: GUESS 0x0064e340 (confidence: medium)
void* __thiscall FillUninitialized16ByteElements_Class::FillUninitialized16ByteElements(int pBase, int b, int c)
{
    Runtime_CopyToUninitializedStorage(pBase, b, c, (char*)this + 8);
    return (char*)pBase + (b << 4);
}

char __cdecl std_Move_cat_unsigned_char(int*, int*);
void __cdecl DestroyRange16ByteElements(int, int, int, char);
extern "C" void __cdecl DestroyElementsInRange(int, int, int);
// @fnv 0x0064e3f0
// src: GUESS 0x0064e3f0 (confidence: low)
extern "C" void __cdecl DestroyElementsInRange(int a, int b, int c)
{
    char v = std_Move_cat_unsigned_char(&a, &b);
    DestroyRange16ByteElements(a, b, c, v);
}

int __cdecl CallWithFlag(int* p);
void __cdecl FillElementRange(int a, int b, int c);
// @fnv 0x0064e4b0
// src: GUESS 0x0064e4b0 (confidence: medium)
void __cdecl FillRangeWithValue(int a, int b, int c)
{
    FillElementRange(CallWithFlag(&a), CallWithFlag(&b), c);
}

struct FillElementRange_Class
{
    int m0;
    int m1;
    int m2;
    int m3;
};
// Copies the four-int struct pointed to by c into each struct from a up to b.
// @fnv 0x0064e680
// src: GUESS 0x0064e680 (confidence: high)
void FillElementRange(FillElementRange_Class* apBegin, FillElementRange_Class* apEnd, FillElementRange_Class* apSource)
{
    for (; apBegin != apEnd; apBegin++)
        *apBegin = *apSource;
}

struct CopyStructRange_Class
{
    int f0;
    int f4;
    int f8;
    int fC;
};
// Copies the structs in the range [a, b) into the destination starting at c and returns the advanced destination pointer.
// @fnv 0x0064e7f0
CopyStructRange_Class* __cdecl CopyStructRange(CopyStructRange_Class* apBegin, CopyStructRange_Class* apEnd, CopyStructRange_Class* apDest)
{
    for (; apBegin != apEnd; ++apDest, ++apBegin)
        *apDest = *apBegin;
    return apDest;
}

struct CopyBlocksBackward_Block
{
    int m0;
    int m4;
    int m8;
    int mC;
};
// Copies blocks from b down to a into c, stepping backwards, and returns the resulting destination pointer.
// @fnv 0x0064e980
void* __cdecl CopyBlocksBackward(void* apStart, CopyBlocksBackward_Block* apEnd, CopyBlocksBackward_Block* apDestEnd)
{
    while (apStart != apEnd)
    {
        apEnd--;
        apDestEnd--;
        *apDestEnd = *apEnd;
    }
    return apDestEnd;
}

namespace fnv_GetEGMFilename {
struct Flt
{
    operator unsigned int();
};
struct BSFaceGenModel_View
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    Flt* m_8;
    unsigned int __thiscall GetFloatValue();
};
// Returns the value of the Flt object pointed to by m_8, or 0 if m_8 is null.
// @fnv 0x006505d0
// src: XBOX_DEBUG_PDB 0x006505d0
// pdb: BSFaceGenModel::GetEGMFilename | BSFaceGenManager.obj | debug, call graph, high
unsigned int __thiscall BSFaceGenModel_View::GetFloatValue()
{
    return m_8 ? (unsigned int)*m_8 : 0;
}
}  // namespace fnv_GetEGMFilename

struct GenerateRandomSymmetricCoords_Holder
{
    void __thiscall GenerateRandomSymmetricCoords();
};
// @fnv 0x00652fc0
// src: GUESS 0x00652fc0 (confidence: medium)
// pdb: BSFaceGenManager::RandomizeFace | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: apOutCoord
void __cdecl RandomizeFaceCoord(float a1, int a2, int a3)
{
    if (a3 != 0 && a2 != 0)
    {
        ((GenerateRandomSymmetricCoords_Holder*)((char*)BSFaceGenManager::GetFaceGenManager(a1, a2, a3) + 0x118))->GenerateRandomSymmetricCoords();
    }
}

struct GetMaxCountFor60ByteElements_Class_00658100
{
    unsigned int __thiscall GetMaxCountFor60ByteElements();
};
// @fnv 0x00658100
// src: GUESS 0x00658100 (confidence: medium)
unsigned int __thiscall GetMaxCountFor60ByteElements_Class_00658100::GetMaxCountFor60ByteElements()
{
    unsigned int v = 0x4444444;
    return v > 0 ? v : 1;
}

struct GetMaxCountFor136ByteElements_Dummy
{
    unsigned __thiscall GetMaxCountFor136ByteElements();
};
// @fnv 0x00658130
// src: GUESS 0x00658130 (confidence: medium)
// pdb: NiPointer<NiProperty>::NiPointer<NiProperty> | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: ptr
unsigned __thiscall GetMaxCountFor136ByteElements_Dummy::GetMaxCountFor136ByteElements()
{
    unsigned x = 0x1E1E1E1;
    return x > 0 ? x : 1;
}

unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl Object_InvokeCallbackForRange(int, int, int, unsigned char);
// Computes a byte from a1 and a2 via std_Move_cat_unsigned_char, then passes a1, a2, a3 and that byte to Object_InvokeCallbackForRange.
// @fnv 0x00658bd0
// src: GUESS 0x00658bd0 (confidence: low)
// pdb: std::_Cons_val<std::allocator<float>,float,float> | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _Alval, _Pdest, _Src
void DestroyFloatRange(int a1, int a2, int a3)
{
    unsigned char tmp = std_Move_cat_unsigned_char(&a1, &a2);
    Object_InvokeCallbackForRange(a1, a2, a3, tmp);
}

namespace fnv_DestroyResidualRange {
unsigned char __cdecl std_Move_cat_unsigned_char(int*, int*);
void __cdecl ForEachItem(int, int, int, unsigned char);
// Calls std_Move_cat_unsigned_char on a and b to get a byte, then passes a, b, c and that byte to ForEachItem.
// @fnv 0x00658c60
// src: GUESS 0x00658c60 (confidence: medium)
// pdb: std::_Destroy_range<std::allocator<FanFgResidualS> > | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _First, _Last, _Al
void DestroyResidualRange_00658c60(int a, int b, int c)
{
    unsigned char d = std_Move_cat_unsigned_char(&a, &b);
    ForEachItem(a, b, c, d);
}
}  // namespace fnv_DestroyResidualRange

void __cdecl operator delete(void* p);
struct BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry_View
{
    void __thiscall BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry();
};
struct ScalarDeletingDestructor_Class_00658d00
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry on this, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x00658d00
// src: EXE 0x00658d00
// pdb: BSTCaseInsensitiveStringMap<NiPointer<BSFaceGenModelMap::Entry> >::`scalar deleting destructor' | BSFaceGenManager.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_00658d00::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry_View*>(this)->BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry();
    if (flags & 1)
        operator delete(this);
    return this;
}

void _Deallocate(void*);
struct ScalarDeletingDestructor_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x00658ea0
// src: EXE 0x00658ea0
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,NiPointer<BSFaceGenModelMap::Entry> > >,char const *,NiPointer<BSFaceGenModelMap::Entry> >::`scalar deleting destructor' | BSFaceGenManager.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_DFALL_NiTMapItem_char_const_NiPointer_BSFaceGenModelMap_Entry_char_const_NiPointer_BSFaceGenModelMap_Entry_View*)this)->NiTMapBase_DFALL_NiTMapItem_char_const_NiPointer_BSFaceGenModelMap_Entry_char_const_NiPointer_BSFaceGenModelMap_Entry_Destruct();
    if (flags & 1)
        _Deallocate((void*)this);
    return (void*)this;
}

void __cdecl operator delete(void* p);
struct NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_View
{
    void __thiscall NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x00658ed0
// src: EXE 0x00658ed0
// pdb: NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >::`scalar deleting destructor' | BSFaceGenManager.obj | retail, vtable slot, high
void* __thiscall NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct ScalarDeletingDestructor_Class_00658f00 : public NiTStringMap_NiPointer_BSFaceGenModelMap_Entry
{
    ScalarDeletingDestructor_Class_00658f00* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00658f00
// src: EXE 0x00658f00
// pdb: NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> >::`scalar deleting destructor' | BSFaceGenManager.obj | retail, vtable slot, high
ScalarDeletingDestructor_Class_00658f00* __thiscall ScalarDeletingDestructor_Class_00658f00::ScalarDeletingDestructor(unsigned int flags)
{
    this->NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct CopyPairTo_Class
{
    void* __thiscall CopyPairTo(void* p, int q);
};
// Copies the two-int pair at this into p, runs ConstructWithoutInit_Class on this, and returns p.
// @fnv 0x006590c0
void* __thiscall CopyPairTo_Class::CopyPairTo(void* apDest, int q)
{
    Pair tmp = *(Pair*)this;
    ((ConstructWithoutInit_Class*)this)->ConstructWithoutInit_Class::ConstructWithoutInit_Class();
    *(Pair*)apDest = tmp;
    return apDest;
}

struct DestroyMemberThunk_Class
{
    void DestroyMemberThunk();
};
void __cdecl operator delete(void*);
struct DeleteMapValueObject_Class
{
    void* __thiscall DeleteMapValueObject(unsigned int flags);
};
// Calls DestroyMemberThunk on this, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x00659140
// src: GUESS 0x00659140 (confidence: medium)
void* __thiscall DeleteMapValueObject_Class::DeleteMapValueObject(unsigned int flags)
{
    ((DestroyMemberThunk_Class*)this)->DestroyMemberThunk();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int NiTStringMap_V_NiPointer_VEntry_BSFaceGenModelMap_vtable;
struct ConstructModelEntryMap_Class
{
    void* vptr;
    void __thiscall InitializeWithGlobal(int a, unsigned char b);
    ConstructModelEntryMap_Class(int a, unsigned char b);
};
// Calls InitializeWithGlobal with the two arguments, then sets the vtable pointer to NiTStringMap_V_NiPointer_VEntry_BSFaceGenModelMap_vtable.
// @fnv 0x00659230
// src: GUESS 0x00659230 (confidence: high)
ConstructModelEntryMap_Class::ConstructModelEntryMap_Class(int a, unsigned char b)
{
    InitializeWithGlobal(a, b);
    vptr = (void*)&NiTStringMap_V_NiPointer_VEntry_BSFaceGenModelMap_vtable;
}

void _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_char_const_NiPointer_BSFaceGenModelMap_Entry_char_const_NiPointer_BSFaceGenModelMap_Entry
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006592c0
// src: EXE 0x006592c0
// pdb: NiTStringMap<NiPointer<BSFaceGenModelMap::Entry> >::`scalar deleting destructor' | BSFaceGenManager.obj | debug, vtable slot, medium
void* NiTMapBase_DFALL_NiTMapItem_char_const_NiPointer_BSFaceGenModelMap_Entry_char_const_NiPointer_BSFaceGenModelMap_Entry::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTStringMap_NiPointer_BSFaceGenModelMap_Entry*)this)->NiTStringMap_NiPointer_BSFaceGenModelMap_Entry_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int _NiTStringTemplateMap_V_NiTMap_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable;
struct InitializeWithGlobal_Class
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    unsigned char m_10;
    void* __thiscall InitializeWithGlobal(int a, unsigned char b);
};
// Calls Construct on this, then stores a pointer to _NiTStringTemplateMap_V_NiTMap_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable and the byte b into the object's fields.
// @fnv 0x00659330
void* __thiscall InitializeWithGlobal_Class::InitializeWithGlobal(int a, unsigned char b)
{
    ((Construct_Class*)this)->Construct(a);
    m_iWordAt00 = &_NiTStringTemplateMap_V_NiTMap_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable;
    m_10 = b;
    return this;
}

struct Destroy_Class
{
    void __thiscall Destroy(int a);
};

// @fnv 0x00659360
// src: GUESS 0x00659360 (confidence: medium)
void __cdecl CallDestroyWithoutFree(int a)
{
    ((Destroy_Class*)a)->Destroy(0);
}

struct DeleteEntryObject_Class_006593b0
{
    void __thiscall DeleteEntryObject(int a);
};
// @fnv 0x00659370
// src: GUESS 0x00659370 (confidence: medium)
void __cdecl CallDeletingDestructorNoFree(int a)
{
    ((DeleteEntryObject_Class_006593b0*)a)->DeleteEntryObject(0);
}

void __cdecl operator delete(void*);
struct Destroy_Class_00659380
{
    void __thiscall DestroyEmptyBase_Class();
    void* __thiscall Destroy(unsigned int flags);
};
// Calls DestroyEmptyBase_Class, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x00659380
void* __thiscall Destroy_Class_00659380::Destroy(unsigned int flags)
{
    DestroyEmptyBase_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);
struct DestroyEmptyEntry_Class_00659440
{
    void __thiscall DestroyEmptyEntry_Class();
};
struct DeleteEntryObject_Class
{
    void* __thiscall DeleteEntryObject(unsigned int flags);
};
// Calls DestroyEmptyEntry_Class on this, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006593b0
// src: GUESS 0x006593b0 (confidence: medium)
void* __thiscall DeleteEntryObject_Class::DeleteEntryObject(unsigned int flags)
{
    ((DestroyEmptyEntry_Class_00659440*)this)->DestroyEmptyEntry_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NarrowString
{
    char* p;
    ~NarrowString();
};
struct FaceGenMatrixStorage
{
    ~FaceGenMatrixStorage();
};
struct DestroyEmptyBase_Class_006593e0
{
    FaceGenMatrixStorage m_iWordAt00;
    char m_20[28];
    NarrowString m_40;
    ~DestroyEmptyBase_Class_006593e0();
};
// @fnv 0x006593e0
// src: GUESS 0x006593e0 (confidence: low)
DestroyEmptyBase_Class_006593e0::~DestroyEmptyBase_Class_006593e0()
{}

namespace fnv_DestroyEmptyEntry {
struct DestroyEmptyEntry_Class
{
    char pad[8];
    FaceGenMatrix<float> arr[4];
    ~DestroyEmptyEntry_Class();
};
// @fnv 0x00659440
// src: GUESS 0x00659440 (confidence: low)
DestroyEmptyEntry_Class::~DestroyEmptyEntry_Class()
{}
}  // namespace fnv_DestroyEmptyEntry

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
struct InitSemaphore_Holder
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    InitSemaphore_Holder* __thiscall InitSemaphore(int a, int b);
};
// Stores the two integer arguments and creates a semaphore with them as initial and maximum counts, returning this.
// @fnv 0x00659500
InitSemaphore_Holder* __thiscall InitSemaphore_Holder::InitSemaphore(int aiInitialCount, int aiMaxCount)
{
    m_iWordAt00 = (void*)aiInitialCount;
    m_iWordAt04 = (void*)aiMaxCount;
    m_8 = CreateSemaphoreA(0, (long)m_iWordAt00, (long)m_iWordAt04, 0);
    return this;
}

struct GetPointerByFlag_Holder
{
    char _pad[16];
    void* m_10;
    void* m_14;
    void* __thiscall GetPointerByFlag(bool);
};
// Returns m_14 when flag is true, otherwise m_10.
// @fnv 0x0065b3e0
// pdb: std::_Iterator012<std::random_access_iterator_tag,FR2Vect3TC<short>,int,FR2Vect3TC<short> const *,FR2Vect3TC<short> const &,std::_Iterator_base12>::~_Iterator012<std::random_access_iterator_tag,FR2Vect3TC<short>,int,FR2Vect3TC<short> const *,FR2Vect3TC<short> const &,std::_Iterator_base12> | BSFaceGenModel.obj | debug, object-file run extension, low
void* __thiscall GetPointerByFlag_Holder::GetPointerByFlag(bool abUseSecond)
{
    return abUseSecond ? m_14 : m_10;
}

unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct GetElementChecked_Holder
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    int __thiscall GetElementChecked(unsigned int param);
};
// Bounds-checks param against the holder's count, then returns the int stored at offset 0xc plus param.
// @fnv 0x0065cc70
// src: GUESS 0x0065cc70 (confidence: medium)
// pdb: std::vector<signed char,std::allocator<signed char> >::operator[] | BSFaceGenModel.obj | debug, call graph (shared callers), medium
// pdb params: _Pos
int __thiscall GetElementChecked_Holder::GetElementChecked(unsigned int uiIndex)
{
    if (uiIndex >= ((GetFieldAtOffset10_Class_0065cc50*)this)->GetFieldAtOffset10())
        InvalidParameterNoInfoS_00ec7c56();
    do
    {
    } while (0);
    return *(int*)((char*)this + 0xc) + (int)uiIndex;
}

struct TextureBasis
{
    unsigned int GetCount();
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56();
struct Holder : TextureBasis
{
    int GetItem(unsigned int);
};
// @fnv 0x0065cec0
// src: GUESS 0x0065cec0 (confidence: low)
// pdb: std::vector<FffModeTexS,std::allocator<FffModeTexS> >::operator[] | BSFaceGenModel.obj | debug, call graph, medium
// pdb params: _Pos
int Holder::GetItem(unsigned int auiIndex)
{
    if (auiIndex >= TextureBasis::GetCount())
        InvalidParameterNoInfoS_00ec7c56();
    do
    {
    } while (0);
    return auiIndex * 0x58 + *(int*)((char*)this + 0xC);
}

struct CopyDataAfterCallback_Holder
{
    Pair data;
    void __thiscall FaceGenData_Iterator_IncBy6();
    void* __thiscall CopyDataAfterCallback(void* p, int q);
};
// Saves data, calls FaceGenData_Iterator_IncBy6, then writes the saved pair to p and returns p.
// @fnv 0x0065cf50
// pdb: std::_Vector_const_iterator<std::_Vector_val<FR2Vect3TC<short>,std::allocator<FR2Vect3TC<short> > > >::operator++ | BSFaceGenModel.obj | debug, object-file run extension, low
// pdb params: __formal
// pdb locals: _Tmp
void* __thiscall CopyDataAfterCallback_Holder::CopyDataAfterCallback(void* pDest, int iUnused)
{
    Pair tmp = data;
    FaceGenData_Iterator_IncBy6();
    *(Pair*)pDest = tmp;
    return pDest;
}

struct deallocate_helper
{
    void deallocate(void* p, unsigned int n);
};
struct ClearStorage_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void __thiscall ClearStorage();
};
// @fnv 0x0065d150
void __thiscall ClearStorage_Class::ClearStorage()
{
    if (m_iThirdValue)
    {
        ((ForwardToHelper_Class*)this)->ForwardToHelper((int)m_iThirdValue, (int)m_10);
        ((deallocate_helper*)((char*)this + 8))->deallocate(m_iThirdValue, (unsigned int)((char*)m_14 - (char*)m_iThirdValue >> 4));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

namespace fnv_ClearAndFreeArray {
struct deallocate_helper
{
    void __thiscall deallocate(void*, unsigned int);
};
struct ClearAndFreeArray_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall ClearAndFreeArray();
};
// @fnv 0x0065d330
void __thiscall ClearAndFreeArray_Class::ClearAndFreeArray()
{
    if (m_iThirdValue)
    {
        ((DestroyRange32ByteElements_Class*)this)->DestroyRange32ByteElements(m_iThirdValue, m_10);
        ((deallocate_helper*)((char*)this + 8))->deallocate((void*)m_iThirdValue, (unsigned int)((m_14 - m_iThirdValue) >> 5));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}
}  // namespace fnv_ClearAndFreeArray

void __cdecl DestroyItemRange(int a1, int a2, void* a3);
struct DestroyRange44ByteElements_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void __thiscall DestroyRange44ByteElements(int a1, int a2);
};
// Forwards the two arguments and the address of m_8 to DestroyItemRange.
// @fnv 0x0065dd90
// src: GUESS 0x0065dd90 (confidence: medium)
void __thiscall DestroyRange44ByteElements_Class::DestroyRange44ByteElements(int aiArg1, int aiArg2)
{
    DestroyItemRange(aiArg1, aiArg2, &m_8);
}

struct SetIteratorDataAndOwner_Out
{
    void __thiscall FaceGenData_Iterator_Set(int, void*);
};
struct std_vector_float_std_allocator_float_Make_iter_Class
{
    SetIteratorDataAndOwner_Out* __thiscall std_vector_float_std_allocator_float_Make_iter(SetIteratorDataAndOwner_Out* a1, int a2, int a3);
};
// Calls FaceGenData_Iterator_Set on a1 with a3 and this, then returns a1.
// @fnv 0x0065ded0
// src: COMMUNITY 0x0065ded0
SetIteratorDataAndOwner_Out* __thiscall std_vector_float_std_allocator_float_Make_iter_Class::std_vector_float_std_allocator_float_Make_iter(SetIteratorDataAndOwner_Out* a1, int aiUnused, int aiArg)
{
    a1->FaceGenData_Iterator_Set(aiArg, this);
    return a1;
}

struct GetMaxCountFor12ByteElements_Class
{
    int __thiscall GetMaxCountFor12ByteElements();
};
// @fnv 0x0065e020
// src: GUESS 0x0065e020 (confidence: medium)
int __thiscall GetMaxCountFor12ByteElements_Class::GetMaxCountFor12ByteElements()
{
    unsigned int val = 0x15555555;
    return val > 0 ? val : 1;
}

struct GetMaxCountFor8ByteElements_Holder
{
    int __thiscall GetMaxCountFor8ByteElements();
};
// @fnv 0x0065e050
// src: GUESS 0x0065e050 (confidence: medium)
int __thiscall GetMaxCountFor8ByteElements_Holder::GetMaxCountFor8ByteElements()
{
    unsigned int x = 0x1fffffff;
    return x > 0 ? x : 1;
}

struct GetMaxCountFor32ByteElements_Class
{
    int __thiscall GetMaxCountFor32ByteElements();
};
// @fnv 0x0065e080
// src: GUESS 0x0065e080 (confidence: medium)
int __thiscall GetMaxCountFor32ByteElements_Class::GetMaxCountFor32ByteElements()
{
    unsigned int x = 0x7FFFFFF;
    return x > 0 ? x : 1;
}

struct GetMaxCountFor44ByteElements_Class
{
    unsigned int GetMaxCountFor44ByteElements();
};
// @fnv 0x0065e0b0
// src: GUESS 0x0065e0b0 (confidence: medium)
unsigned int GetMaxCountFor44ByteElements_Class::GetMaxCountFor44ByteElements()
{
    unsigned int value = 0x5D1745D;
    return value > 0 ? value : 1;
}

struct GetPositiveValue_Holder
{
    int GetPositiveValue();
};
// @fnv 0x0065e110
int GetPositiveValue_Holder::GetPositiveValue()
{
    unsigned int a = 0x4924924;
    return a > 0 ? a : 1;
}

struct GetMaxCountFor28ByteElements_Class
{
    unsigned int GetMaxCountFor28ByteElements();
};
// @fnv 0x0065e140
// src: GUESS 0x0065e140 (confidence: medium)
unsigned int GetMaxCountFor28ByteElements_Class::GetMaxCountFor28ByteElements()
{
    unsigned int v = 0x9249249;
    return v > 0 ? v : 1;
}

struct GetMaxCountFor88ByteElements_Class
{
    unsigned __thiscall GetMaxCountFor88ByteElements();
};
// @fnv 0x0065e170
// src: GUESS 0x0065e170 (confidence: medium)
unsigned __thiscall GetMaxCountFor88ByteElements_Class::GetMaxCountFor88ByteElements()
{
    unsigned int value = 0x2e8ba2e;
    return value > 0 ? value : 1;
}

namespace fnv_DispatchDestroy12ByteRange {
unsigned char __cdecl std_Move_cat_unsigned_char(int*, int*);
void __cdecl Object_DestroyElementRange(int, int, int, unsigned char);
// @fnv 0x0065e2d0
// src: GUESS 0x0065e2d0 (confidence: medium)
void __cdecl DispatchDestroy12ByteRange(int aiFirst, int aiSecond, int aiThird)
{
    unsigned char v = std_Move_cat_unsigned_char(&aiFirst, &aiSecond);
    Object_DestroyElementRange(aiFirst, aiSecond, aiThird, v);
}
}  // namespace fnv_DispatchDestroy12ByteRange

namespace fnv_DestroyRangeWithAllocator {
bool __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl DestroyEach8ByteElement(int, int, int, bool);
// Calls std_Move_cat_unsigned_char on a and b to get a bool, then passes a, b, c and that bool to DestroyEach8ByteElement.
// @fnv 0x0065e360
// src: GUESS 0x0065e360 (confidence: low)
void __cdecl DestroyRangeWithAllocator(int aiFirst, int aiSecond, int aiThird)
{
    bool d = std_Move_cat_unsigned_char(&aiFirst, &aiSecond);
    DestroyEach8ByteElement(aiFirst, aiSecond, aiThird, d);
}
}  // namespace fnv_DestroyRangeWithAllocator

namespace fnv_DispatchDestroy32ByteRange {
bool __cdecl std_Move_cat_unsigned_char(int*, int*);
void __cdecl DestroyEach32ByteElement(int, int, int, bool);
// Calls std_Move_cat_unsigned_char on a and b, then passes a, b, c and the returned bool to DestroyEach32ByteElement.
// @fnv 0x0065e3f0
// src: GUESS 0x0065e3f0 (confidence: high)
void __cdecl DispatchDestroy32ByteRange(int aiValueA, int aiValueB, int aiValueC)
{
    bool tmp = std_Move_cat_unsigned_char(&aiValueA, &aiValueB);
    DestroyEach32ByteElement(aiValueA, aiValueB, aiValueC, tmp);
}
}  // namespace fnv_DispatchDestroy32ByteRange

namespace fnv_DestroyItemRange {
unsigned char __cdecl std_Move_cat_unsigned_char(int* a, int* b);
void __cdecl DestroyEach44ByteElement(int a, int b, int c, int d);
// @fnv 0x0065e480
// src: GUESS 0x0065e480 (confidence: low)
void __cdecl DestroyItemRange(int aiFirst, int aiSecond, int aiThird)
{
    unsigned char v;
    v = std_Move_cat_unsigned_char(&aiFirst, &aiSecond);
    DestroyEach44ByteElement(aiFirst, aiSecond, aiThird, v);
}
}  // namespace fnv_DestroyItemRange

unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl DestroyEach52ByteElement(int, int, int, unsigned char);
// Calls std_Move_cat_unsigned_char on a and b to get a byte, then passes a, b, c and that byte to DestroyEach52ByteElement.
// @fnv 0x0065e510
// src: GUESS 0x0065e510 (confidence: low)
void DestroyValueRange(int aiFirst, int aiSecond, int aiThird)
{
    unsigned char v = std_Move_cat_unsigned_char(&aiFirst, &aiSecond);
    DestroyEach52ByteElement(aiFirst, aiSecond, aiThird, v);
}

unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl DestroyEach56ByteElement(int, int, int, int);
// Calls std_Move_cat_unsigned_char on a and b to get a byte, then passes a, b, c and that byte to DestroyEach56ByteElement.
// @fnv 0x0065e5a0
// src: GUESS 0x0065e5a0 (confidence: low)
void __cdecl DestroyEntryRange(int aiFirst, int aiSecond, int aiThird)
{
    unsigned char v = std_Move_cat_unsigned_char(&aiFirst, &aiSecond);
    DestroyEach56ByteElement(aiFirst, aiSecond, aiThird, v);
}

namespace fnv_DispatchDestroy28ByteRange {
struct DummyTag
{
    char dummy;
};
DummyTag __cdecl std_Move_cat_unsigned_char(void* a, void* b);
void __cdecl DestroyEach28ByteElement(void* a, void* b, void* c, int d);
// Calls std_Move_cat_unsigned_char on the addresses of a and b, then passes its dummy byte as the fourth argument to DestroyEach28ByteElement along with a, b and c.
// @fnv 0x0065e630
// src: GUESS 0x0065e630 (confidence: high)
void __cdecl DispatchDestroy28ByteRange(void* pFirst, void* pSecond, void* pThird)
{
    DestroyEach28ByteElement(pFirst, pSecond, pThird, (unsigned char)std_Move_cat_unsigned_char(&pFirst, &pSecond).dummy);
}
}  // namespace fnv_DispatchDestroy28ByteRange

namespace fnv_DispatchDestroy88ByteRange {
int __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl DestroyEach88ByteElement(int, int, int, int);
// @fnv 0x0065e6c0
// src: GUESS 0x0065e6c0 (confidence: high)
void __cdecl CallWithByteResult(int aiValue1, int aiValue2, int aiValue3)
{
    unsigned char c;
    c = std_Move_cat_unsigned_char(&aiValue1, &aiValue2);
    DestroyEach88ByteElement(aiValue1, aiValue2, aiValue3, c);
}
}  // namespace fnv_DispatchDestroy88ByteRange

// Iterates over 0x20-byte entries from a1 up to a2, calling a3->AllocatorDestroy32Byte on each entry.
// @fnv 0x0065e880
// src: GUESS 0x0065e880 (confidence: high)
void __cdecl DestroyEach32ByteElement(int a1, int a2, AllocatorDestroy32Byte_Class* a3)
{
    for (; a1 != a2; a1 += 0x20)
        a3->AllocatorDestroy32Byte(a1);
}

// Iterates over the range from a to b in 0x2c-byte steps, calling c->AllocatorDestroy44Byte on each element.
// @fnv 0x0065e8b0
// src: GUESS 0x0065e8b0 (confidence: high)
void __cdecl DestroyEach44ByteElement(char* pBegin, char* pEnd, AllocatorDestroy44Byte_Class* c)
{
    for (; pBegin != pEnd; pBegin += 0x2c)
        c->AllocatorDestroy44Byte(pBegin);
}

// Iterates over the range from _First to _Last in steps of 0x38, calling _Dest->AllocatorDestroy56Byte on each element.
// @fnv 0x0065e910
// src: GUESS 0x0065e910 (confidence: high)
void DestroyEach56ByteElement(int _First, int _Last, AllocatorDestroy56Byte_Class* _Dest)
{
    for (; _First != _Last; _First += 0x38)
    {
        _Dest->AllocatorDestroy56Byte(_First);
    }
}

// @fnv 0x0065e940
// src: GUESS 0x0065e940 (confidence: high)
void DestroyEach28ByteElement(int a, int b, AllocatorDestroy28Byte_Class* c)
{
    for (; a != b; a += 0x1c)
    {
        c->AllocatorDestroy28Byte(a);
    }
}

struct CopyFields_Class
{
    void __thiscall CopyFields(void* p);
};
// @fnv 0x0065ea80
// src: GUESS 0x0065ea80 (confidence: high)
char* __cdecl CopyElements28Byte(char* apSourceBegin, char* apSourceEnd, char* apDest)
{
    for (; apSourceBegin != apSourceEnd; apDest += 0x1c, apSourceBegin += 0x1c)
    {
        ((CopyFields_Class*)apDest)->CopyFields(apSourceBegin);
    }
    return apDest;
}

struct CopyAssignMorphRecord_Class
{
    void __thiscall CopyAssignMorphRecord_Class_0065eb90(int);
};
// @fnv 0x0065eac0
// src: GUESS 0x0065eac0 (confidence: high)
int CopyElements88Byte(int pBegin, int pEnd, int pDest)
{
    for (; pBegin != pEnd; pDest += 0x58, pBegin += 0x58)
        ((CopyAssignMorphRecord_Class*)pDest)->CopyAssignMorphRecord_Class_0065eb90(pBegin);
    return pDest;
}

struct DeleteStringElement32Byte_Class
{
    void __thiscall DeleteStringElement32Byte(int b);
};

// @fnv 0x0065eb00
// src: GUESS 0x0065eb00 (confidence: medium)
void __cdecl DestroyInPlace32Byte(int a)
{
    ((DeleteStringElement32Byte_Class*)(void*)a)->DeleteStringElement32Byte(0);
}

struct DeleteElement44Byte_Class_0065ec40
{
    void DeleteElement44Byte(int a);
};
// @fnv 0x0065eb10
// src: GUESS 0x0065eb10 (confidence: medium)
void DestroyInPlace44Byte(DeleteElement44Byte_Class_0065ec40* self, int a)
{
    self->DeleteElement44Byte(0);
}

struct DeleteElement52Byte_Class
{
    void DeleteElement52Byte(int a);
};

// @fnv 0x0065eb20
// src: GUESS 0x0065eb20 (confidence: medium)
void __cdecl DestroyInPlace52Byte(DeleteElement52Byte_Class* self)
{
    self->DeleteElement52Byte(0);
}

struct DeleteElement28Byte_Class
{
    void DeleteElement28Byte(int a);
};
// @fnv 0x0065eb40
// src: GUESS 0x0065eb40 (confidence: medium)
void DestroyInPlace28Byte(int a)
{
    ((DeleteElement28Byte_Class*)a)->DeleteElement28Byte(0);
}

struct DeleteElement88Byte_Class
{
    void __thiscall DeleteElement88Byte(int a);
};
// @fnv 0x0065eb50
// src: GUESS 0x0065eb50 (confidence: medium)
void __cdecl DestroyInPlace88Byte(int a)
{
    ((DeleteElement88Byte_Class*)a)->DeleteElement88Byte(0);
}

struct AssignVectorContents_Sub
{
    void __thiscall AssignVectorContents(const AssignVectorContents_Sub*);
};
struct CopyFields_Owner
{
    float m_iWordAt00;
    AssignVectorContents_Sub m_iWordAt04;
    CopyFields_Owner& __thiscall CopyFields(const CopyFields_Owner&);
};
// Copies the float member and the nested object from src into this object, then returns *this.
// @fnv 0x0065eb60
// src: GUESS 0x0065eb60 (confidence: medium)
CopyFields_Owner& __thiscall CopyFields_Owner::CopyFields(const CopyFields_Owner& src)
{
    m_iWordAt00 = src.m_iWordAt00;
    m_iWordAt04.AssignVectorContents(&src.m_iWordAt04);
    return *this;
}

namespace fnv_DeleteStringElement32Byte {
struct DeleteStringElement32Byte_Class
{
    void* NarrowString_Thunk();
    void* DeleteStringElement32Byte(unsigned int flags);
};
// Calls NarrowFilenameAt4, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x0065ec10
// src: GUESS 0x0065ec10 (confidence: medium)
void* DeleteStringElement32Byte_Class::DeleteStringElement32Byte(unsigned int flags)
{
    NarrowString_Thunk();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_DeleteStringElement32Byte

void __cdecl operator delete(void*);
struct DeleteElement56Byte_Class
{
    void __thiscall DestroyVectorMemberAt20_Class();
    void* __thiscall DeleteElement56Byte(unsigned int flags);
};
// Calls DestroyVectorMemberAt20_Class, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x0065eca0
// src: GUESS 0x0065eca0 (confidence: medium)
void* __thiscall DeleteElement56Byte_Class::DeleteElement56Byte(unsigned int flags)
{
    DestroyVectorMemberAt20_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct DeleteElement28Byte_Class_0065ecd0
{
    void* __thiscall DeleteElement28Byte(unsigned int flags);
};
// Calls DestroyMemberAt4 on this, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x0065ecd0
// src: GUESS 0x0065ecd0 (confidence: medium)
void* __thiscall DeleteElement28Byte_Class_0065ecd0::DeleteElement28Byte(unsigned int flags)
{
    reinterpret_cast<DestroyMemberAt4_Class*>(this)->DestroyMemberAt4();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl operator delete(void* p);
struct DeleteElement88Byte_Class_0065ed00
{
    void __thiscall DestroyThreeVectorArray();
    void* __thiscall DeleteElement88Byte(unsigned int flags);
};
// Calls DestroyThreeVectorArray, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x0065ed00
// src: GUESS 0x0065ed00 (confidence: medium)
void* DeleteElement88Byte_Class_0065ed00::DeleteElement88Byte(unsigned int flags)
{
    DestroyThreeVectorArray();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_DestroyEmptyElement52Byte {
struct std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float
{
    ~std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float();
};
struct NarrowString
{
    ~NarrowString();
};
struct DestroyEmptyElement52Byte_Class
{
    ~DestroyEmptyElement52Byte_Class();
    NarrowString m_pcFileName;
    char m_auiShapeKeys[27];
    std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float m_data;
};
// @fnv 0x0065ed70
// src: GUESS 0x0065ed70 (confidence: low)
DestroyEmptyElement52Byte_Class::~DestroyEmptyElement52Byte_Class()
{}
}  // namespace fnv_DestroyEmptyElement52Byte

namespace fnv_DestroyVectorMemberAt20 {
struct NarrowString
{
    ~NarrowString();
};
struct std_vector_float_std_allocator_float
{
    void vector_float_std_allocator_float_Class();
};
struct DestroyVectorMemberAt20_Class_0065edd0
{
    NarrowString m_idv;
    std_vector_float_std_allocator_float m_obj;
    ~DestroyVectorMemberAt20_Class_0065edd0();
};
// Destructor that calls vector_float_std_allocator_float_Class on the sub-object at offset 0x20 of this instance.
// @fnv 0x0065edd0
// src: GUESS 0x0065edd0 (confidence: medium)
DestroyVectorMemberAt20_Class_0065edd0::~DestroyVectorMemberAt20_Class_0065edd0()
{
    ((std_vector_float_std_allocator_float*)((char*)this + 0x20))->vector_float_std_allocator_float_Class();
}
}  // namespace fnv_DestroyVectorMemberAt20

void DestroyByteVector_Class();
void __stdcall DestroyThreeVectorArray_Helper(void*, unsigned int, int, void (*)());
struct DestroyThreeVectorArray_Class
{
    char m_auiShapeKeys[16];
    char m_aiIndexedValues[72];
    void DestroyThreeVectorArray();
};
// Calls DestroyThreeVectorArray_Helper on the sub-object at this+16 with 24, 3 and DestroyByteVector_Class.
// @fnv 0x0065ee50
// src: GUESS 0x0065ee50 (confidence: high)
void DestroyThreeVectorArray_Class::DestroyThreeVectorArray()
{
    DestroyThreeVectorArray_Helper((void*)((char*)this + 16), 24, 3, DestroyByteVector_Class);
}

struct GetPointerSpanCount_Class
{
    int _0;
    int _4;
    int _8;
    int m_iThirdValue;
    int _10;
    int m_14;
    int GetPointerSpanCount();
};
// @fnv 0x0065f2e0
// src: GUESS 0x0065f2e0 (confidence: low)
int GetPointerSpanCount_Class::GetPointerSpanCount()
{
    return m_iThirdValue == 0 ? 0 : (m_14 - m_iThirdValue) / 6;
}

struct capacity_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    int m_10;
    int m_14;
    int GetPointerRangeLengthOrZero();
};
// Returns 0 when m_C is zero, otherwise returns m_14 minus m_C.
// @fnv 0x0065f4b0
// src: GUESS 0x0065f4b0 (confidence: medium)
int capacity_Class::GetPointerRangeLengthOrZero()
{
    return m_C == 0 ? 0 : m_14 - m_C;
}

namespace fnv_GetFirst {
struct SetIteratorDataAndOwner_Out
{
    void FaceGenData_Iterator_Set(int, void*);
};
struct GetFirst_Class
{
    char _0[0x10];
    int m_10;
    SetIteratorDataAndOwner_Out* __thiscall CallWithSelf(SetIteratorDataAndOwner_Out* p);
};
// Calls p->FaceGenData_Iterator_Set with m_10 and this, then returns p.
// @fnv 0x0065f550
SetIteratorDataAndOwner_Out* __thiscall GetFirst_Class::CallWithSelf(SetIteratorDataAndOwner_Out* pOut)
{
    pOut->FaceGenData_Iterator_Set(m_10, this);
    return pOut;
}
}  // namespace fnv_GetFirst

struct GetMaxCountFor6ByteElements_Class
{
    unsigned int GetMaxCountFor6ByteElements();
};
// @fnv 0x0065f7c0
// src: GUESS 0x0065f7c0 (confidence: medium)
unsigned int GetMaxCountFor6ByteElements_Class::GetMaxCountFor6ByteElements()
{
    unsigned int v = 0x2AAAAAAA;
    return v > 0 ? v : 1;
}

struct std_allocator_char_max_size_Class
{
    unsigned int __thiscall std_allocator_char_max_size() const;
};
// @fnv 0x0065f7f0
// src: COMMUNITY 0x0065f7f0
unsigned int __thiscall std_allocator_char_max_size_Class::std_allocator_char_max_size() const
{
    unsigned int _Count = (unsigned int)-1 / sizeof(char);
    return (0 < _Count ? _Count : 1);
}

namespace fnv_DispatchDestroyWithTag {
// Exe 0x0065f960: unit-local Interface view; declarations and layout are preserved.
struct BlkInterfaceView
{
    static void __cdecl PrintDebugMessage(int a, int b, int c, int d);
};
unsigned char __cdecl std_Move_cat_unsigned_char(int* a, int* b);
// @fnv 0x0065f960
// src: GUESS 0x0065f960 (confidence: low)
void CallInterfaceWithResult(int aiValue1, int aiValue2, int aiValue3, int aiValue4)
{
    unsigned char r = std_Move_cat_unsigned_char(&aiValue1, &aiValue2);
    BlkInterfaceView::PrintDebugMessage(aiValue1, aiValue2, aiValue3, (int)r);
}
}  // namespace fnv_DispatchDestroyWithTag

unsigned char __cdecl std_Move_cat_unsigned_char(void* a, void* b);
void __cdecl DestroyEach6ByteElement(void* a, void* b, void* c, unsigned char d);
// @fnv 0x0065f9a0
// src: GUESS 0x0065f9a0 (confidence: low)
void __cdecl DestroyMiniValueRange(void* pFirst, void* pSecond, void* pThird)
{
    unsigned char r = std_Move_cat_unsigned_char(&pFirst, &pSecond);
    DestroyEach6ByteElement(pFirst, pSecond, pThird, r);
}

struct S__Alloc_Class_0065fb10
{
    void __thiscall S__Alloc_Class(const S__Alloc_Class_0065fb10& other);
};
struct AssignFields_Holder
{
    float m_iWordAt00;
    S__Alloc_Class_0065fb10 m_iWordAt04;
    AssignFields_Holder& __thiscall AssignFields(const AssignFields_Holder& other);
};
// @fnv 0x0065fa80
// src: GUESS 0x0065fa80 (confidence: low)
AssignFields_Holder& __thiscall AssignFields_Holder::AssignFields(const AssignFields_Holder& other)
{
    m_iWordAt00 = other.m_iWordAt00;
    m_iWordAt04.S__Alloc_Class(other.m_iWordAt04);
    return *this;
}

int __cdecl C44E4A0MemMoveS_00ec7ce3(void* a1, unsigned int a2, void* a3, unsigned int a4);
// @fnv 0x0065fe60
// src: GUESS 0x0065fe60 (confidence: high)
char* MoveByteRangeReturnEnd(char* pBegin, char* pEnd, char* pDest)
{
    char* end;
    {
        int size = pEnd - pBegin;
        end = pDest + size;
        if (size > 0)
            C44E4A0MemMoveS_00ec7ce3(pDest, size, pBegin, size);
    }
    return end;
}

// @fnv 0x0065ff00
// src: GUESS 0x0065ff00 (confidence: high)
void __cdecl DestroyEach6ByteElement(char* _First, char* _Last, PrintLoadBufferDebugMessage_holder* _Dest)
{
    for (; _First != _Last; _First += 6)
        _Dest->PrintDebugMessage_Thunk((int*)_First);
}

extern "C" void __cdecl Runtime_CopyCheckedRange(int a, int b, int c, int d, int e, int f);

struct UninitializedCopyCheckedRange_Class
{
    void __thiscall UninitializedCopyCheckedRange(int a, int b, int c, int d, int e);
};

// @fnv 0x0065ff30
// src: GUESS 0x0065ff30 (confidence: medium)
void __thiscall UninitializedCopyCheckedRange_Class::UninitializedCopyCheckedRange(int aiArg1, int aiArg2, int aiArg3, int aiArg4, int aiArg5)
{
    Runtime_CopyCheckedRange(aiArg1, aiArg2, aiArg3, aiArg4, aiArg5, (int)(this + 8));
}

struct UninitializedCopyVectorRange_Class
{
    void __thiscall UninitializedCopyVectorRange(int a, int b, int c, int d, int e);
};
extern "C" void __cdecl CopyCheckedIteratorRange(int a, int b, int c, int d, int e, int f);
// Passes the five arguments plus a pointer to this object's offset 8 to CopyCheckedIteratorRange.
// @fnv 0x0065ff60
// src: GUESS 0x0065ff60 (confidence: medium)
void __thiscall UninitializedCopyVectorRange_Class::UninitializedCopyVectorRange(int aiArg1, int aiArg2, int aiArg3, int aiArg4, int aiArg5)
{
    CopyCheckedIteratorRange(aiArg1, aiArg2, aiArg3, aiArg4, aiArg5, (int)(this + 8));
}

struct NiRTTI;
struct NiProperty;

struct PropHelper
{
    void* GetProperty(unsigned int);
};
void* DynamicCastByRTTI(const NiRTTI*, NiProperty*);
extern int g_kEmptyFixedString_011f49e0;
extern const char* const SkyShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012005b8 (old: DAT_012005b8/g_012005b8)
struct RemoveTextures_Class
{
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
    int j;
    int k;
    int l;
    int m;
    int n;
    int o;
    int p;
    void Sun_RemoveTextures();
};
// @fnv 0x00642940
// src: XBOX_RETAIL_PDB 0x00642940
// pdb: Sun::RemoveTextures | Sun.obj | retail, upstream name already matches, high
// pdb locals: pssp, pprop
void RemoveTextures_Class::Sun_RemoveTextures()
{
    void* pProperty;
    SkyShaderProperty* obj;
    pProperty = ((PropHelper*)((Flt*)((char*)this + 0x10))->operator unsigned int())->GetProperty(3);
    obj = (SkyShaderProperty*)DynamicCastByRTTI((const NiRTTI*)&SkyShaderProperty_ms_RTTI, (NiProperty*)pProperty);
    if (obj)
    {
        obj->SetBaseMap(0);
        obj->SetTextureFile(&g_kEmptyFixedString_011f49e0);
    }
    pProperty = ((PropHelper*)((Flt*)((char*)this + 0x14))->operator unsigned int())->GetProperty(3);
    obj = (SkyShaderProperty*)DynamicCastByRTTI((const NiRTTI*)&SkyShaderProperty_ms_RTTI, (NiProperty*)pProperty);
    if (obj)
    {
        obj->SetBaseMap(0);
        obj->SetTextureFile(&g_kEmptyFixedString_011f49e0);
    }
}

struct Arr16
{
    void BSSimpleArray_NavMeshTriangle_1024_ConstructItems(int a, int b);
};
struct BSSimpleArray_NavMeshTriangle_1024_InitialSetup_Class
{
    virtual void v0();
    virtual int v1(int a);
    void BSSimpleArray_NavMeshTriangle_1024_InitialSetup(unsigned int a, unsigned int b);
};
// @fnv 0x00644400
// src: COMMUNITY 0x00644400
// pdb: BSSimpleArray<FollowerDist,1024>::Clear | AiFormulas.obj | debug, object-file run extension, low
// pdb params: abFreeMemory
void BSSimpleArray_NavMeshTriangle_1024_InitialSetup_Class::BSSimpleArray_NavMeshTriangle_1024_InitialSetup(unsigned int a, unsigned int b)
{
    *(int*)((char*)this + 4) = 0;
    *(int*)((char*)this + 8) = 0;
    *(int*)((char*)this + 12) = 0;
    if (b > a)
    {
        a = b;
    }
    if (a > 0)
    {
        *(int*)((char*)this + 4) = v1(a);
        *(int*)((char*)this + 12) = a;
    }
    if (b > 0)
    {
        ((Arr16*)this)->BSSimpleArray_NavMeshTriangle_1024_ConstructItems(*(int*)((char*)this + 4), b);
        *(int*)((char*)this + 8) = b;
    }
}

struct Clear_Class_00657e60
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall Clear();
};
// @fnv 0x00657e60
// src: GUESS 0x00657e60 (confidence: medium)
// pdb: std::_Vector_val<FanFgResidualS,std::allocator<FanFgResidualS> >::_Vector_val<FanFgResidualS,std::allocator<FanFgResidualS> > | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _Al
// pdb locals: _Alproxy
void __thiscall Clear_Class_00657e60::Clear()
{
    if (m_iThirdValue)
    {
        ((DestroyVectorElementRange_Class*)this)->DestroyVectorElementRange(m_iThirdValue, m_10);
        ((deallocate_helper*)((char*)this + 8))->deallocate((void*)m_iThirdValue, (unsigned int)((m_14 - m_iThirdValue) / 0x88));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct FillMemory_Class
{
    float* GetElementPointerChecked(unsigned int a) const;
};
int __cdecl _memcmp(const void* a, const void* b, unsigned int n);
// @fnv 0x00658160
// src: GUESS 0x00658160 (confidence: high)
// pdb: FR2MatrixVTC<float>::operator= | BSFaceGenManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to FR2MatrixVTC<float>::operator==
// pdb params: m
bool IsMatrixDifferent_Class::IsMatrixEqual(int other)
{
    if (*(unsigned int*)((char*)other + 0x18) != *(unsigned int*)((char*)this + 0x18) ||
        *(unsigned int*)((char*)other + 0x1c) != *(unsigned int*)((char*)this + 0x1c))
        return false;
    if (*(unsigned int*)((char*)this + 0x18) == 0 || *(unsigned int*)((char*)this + 0x1c) == 0)
        return true;
    return _memcmp(((FillMemory_Class*)this)->GetElementPointerChecked(0), ((FillMemory_Class*)other)->GetElementPointerChecked(0),
                   (*(unsigned int*)((char*)this + 0x18) << 2) * *(unsigned int*)((char*)this + 0x1c)) == 0;
}

struct TidyVector44Byte_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void __thiscall TidyVector44Byte();
};
// @fnv 0x0065d460
// src: GUESS 0x0065d460 (confidence: high)
void __thiscall TidyVector44Byte_Class::TidyVector44Byte()
{
    if (m_iThirdValue)
    {
        ((DestroyRange44ByteElements_Class*)this)->DestroyRange44ByteElements((int)m_iThirdValue, (int)m_10);
        ((deallocate_helper*)((char*)this + 8))->deallocate(m_iThirdValue, (unsigned int)(((int)m_14 - (int)m_iThirdValue) / 44));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct TidyVector56Byte_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall TidyVector56Byte();
};
// @fnv 0x0065d660
// src: GUESS 0x0065d660 (confidence: high)
void __thiscall TidyVector56Byte_Class::TidyVector56Byte()
{
    if (m_iThirdValue)
    {
        ((DestroyRange56ByteElements_Class*)this)->DestroyRange56ByteElements(m_iThirdValue, m_10);
        ((deallocate_helper*)((char*)this + 8))->deallocate((void*)m_iThirdValue, (unsigned int)((m_14 - m_iThirdValue) / 0x38));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct TidyVector28Byte_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void __thiscall TidyVector28Byte();
};
// @fnv 0x0065d860
// src: GUESS 0x0065d860 (confidence: high)
void __thiscall TidyVector28Byte_Class::TidyVector28Byte()
{
    if (m_iThirdValue)
    {
        ((DestroyRange28ByteElements_Class*)this)->DestroyRange28ByteElements(m_iThirdValue, m_10);
        ((deallocate_helper*)((char*)this + 8))->deallocate(m_iThirdValue, (int)((int)m_14 - (int)m_iThirdValue) / 0x1c);
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct EGMDeltaList;
int __fastcall size_00657bc0(EGMDeltaList*);
struct AssignVectorContents_Elem
{
    short a, b, c;
};
AssignVectorContents_Elem* __cdecl CopyVectorElementsForward(AssignVectorContents_Elem*, AssignVectorContents_Elem*, AssignVectorContents_Elem*);

struct AssignVectorContents_Vec
{
    void* unk00;
    void* _Myfirstiter;
    deallocate_helper _Alval;
    AssignVectorContents_Elem* _Myfirst;
    AssignVectorContents_Elem* _Mylast;
    AssignVectorContents_Elem* _Myend;
    void ClearVector6Byte();
    bool AllocateStorage6ByteElements(unsigned int);
    AssignVectorContents_Elem* CopyElementRangeToDest(AssignVectorContents_Elem*, AssignVectorContents_Elem*, AssignVectorContents_Elem*);
    AssignVectorContents_Vec* AssignVectorContents(AssignVectorContents_Vec* _Right);
};

// Assigns the contents of _Right into this vector, reusing, growing or reallocating storage depending on the two sizes.
// @fnv 0x0065eed0
// src: GUESS 0x0065eed0 (confidence: medium)
AssignVectorContents_Vec* AssignVectorContents_Vec::AssignVectorContents(AssignVectorContents_Vec* _Right)
{
    if (this != _Right)
    {
        if (size_00657bc0((EGMDeltaList*)_Right) == 0)
        {
            ClearVector6Byte();
        }
        else if ((unsigned int)size_00657bc0((EGMDeltaList*)_Right) <= (unsigned int)size_00657bc0((EGMDeltaList*)this))
        {
            AssignVectorContents_Elem* _Ptr = CopyVectorElementsForward(_Right->_Myfirst, _Right->_Mylast, _Myfirst);
            ((DestroyRange6ByteElements_Class*)this)->DestroyRange6ByteElements((int)_Ptr, (int)_Mylast);
            _Mylast = _Myfirst + size_00657bc0((EGMDeltaList*)_Right);
        }
        else if ((unsigned int)size_00657bc0((EGMDeltaList*)_Right) <= (unsigned int)((GetPointerSpanCount_Class*)this)->GetPointerSpanCount())
        {
            AssignVectorContents_Elem* _Ptr = _Right->_Myfirst + size_00657bc0((EGMDeltaList*)this);
            CopyVectorElementsForward(_Right->_Myfirst, _Ptr, _Myfirst);
            _Mylast = CopyElementRangeToDest(_Ptr, _Right->_Mylast, _Mylast);
        }
        else
        {
            if (_Myfirst != 0)
            {
                ((DestroyRange6ByteElements_Class*)this)->DestroyRange6ByteElements((int)_Myfirst, (int)_Mylast);
                _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
            }
            if (AllocateStorage6ByteElements(size_00657bc0((EGMDeltaList*)_Right)))
                _Mylast = CopyElementRangeToDest(_Right->_Myfirst, _Right->_Mylast, _Myfirst);
        }
    }
    return this;
}

struct TidyVector6Byte_Class
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    int m_10;
    int m_14;
    void TidyVector6Byte();
};
// @fnv 0x0065f430
// src: GUESS 0x0065f430 (confidence: high)
void TidyVector6Byte_Class::TidyVector6Byte()
{
    if (m_iThirdValue)
    {
        ((DestroyRange6ByteElements_Class*)this)->DestroyRange6ByteElements((int)m_iThirdValue, m_10);
        ((deallocate_helper*)((char*)this + 8))->deallocate(m_iThirdValue, (unsigned int)((m_14 - (int)m_iThirdValue) / 6));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct SetAnimHeadCulled_Class
{
    void __thiscall BSFaceGenAnimationData_SetAnimHeadCulled(unsigned char abCulled);
};

// If bFlag differs from the byte at this+0x18f, calls vtable slot 47 when bFlag is set, then stores bFlag at this+0x18f.
// @fnv 0x0064cc90
// src: XBOX_RETAIL_PDB 0x0064cc90
// pdb: BSFaceGenAnimationData::SetAnimHeadCulled | BSFaceGenAnimationData.obj | retail, upstream name already matches, high
// pdb params: abCulled
void SetAnimHeadCulled_Class::BSFaceGenAnimationData_SetAnimHeadCulled(unsigned char abCulled)
{
    if (abCulled == *(unsigned char*)((char*)this + 0x18f))
        return;
    if (abCulled)
        ((void(__thiscall*)(void*, float, int, int, int, int))(*((void***)this))[47])(this, 0.0f, 1, 1, 1, 1);
    *(unsigned char*)((char*)this + 0x18f) = abCulled;
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dst, int value, unsigned int size);
struct InitArray_cls2
{
    void* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    InitArray_cls2* InitArray(int count);
};
// Sets the vtable, stores count, allocates count*4 zeroed bytes into m_data and returns this.
// @fnv 0x00659490
InitArray_cls2* InitArray_cls2::InitArray(int count)
{
    unsigned int size;
    m_vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable;
    m_uiItemCount = count;
    m_auiShapeKeys = 0;
    size = m_uiItemCount << 2;
    m_data = NiMalloc(size);
    memset(m_data, 0, m_uiItemCount << 2);
    return this;
}

struct TidyVector12Byte_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall TidyVector12Byte();
};

// @fnv 0x0065d050
// src: GUESS 0x0065d050 (confidence: high)
void TidyVector12Byte_Class::TidyVector12Byte()
{
    if (m_iThirdValue)
    {
        ((DestroyRange12ByteElements_Class*)this)->DestroyRange12ByteElements(m_iThirdValue, m_10);
        ((deallocate_helper*)((char*)this + 8))->deallocate((void*)m_iThirdValue, (m_14 - m_iThirdValue) / 0xc);
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct Tidy_Class_0065f240
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_auiShapeKeys;
    int m_buf;
    int m_iElementCount;
    int m_cap;
    void Clear();
};

// Frees the buffer if set, then resets the buffer, its end pointer and capacity to zero.
// @fnv 0x0065f240
void Tidy_Class_0065f240::Clear()
{
    if (m_buf)
    {
        ((std_vector_float_std_allocator_float_Destroy_Class*)this)->std_vector_float_std_allocator_float_Destroy(m_buf, m_iElementCount);
        ((deallocate_helper*)((char*)this + 8))
            ->deallocate((void*)m_buf, (unsigned int)(((int)m_cap - (int)m_buf) >> 2));
    }
    m_buf = 0;
    m_iElementCount = 0;
    m_cap = 0;
}

extern const StartMenu sPartCrippledByPlayerMessage;
extern const StartMenu sFrenziedByPlayerMessage;

int __cdecl _sprintf_s(char* buffer, unsigned int sizeOfBuffer, char const* format, ...);

// @fnv 0x006495d0
// src: XBOX_DEBUG_PDB 0x006495d0
// pdb: MenuGameSettings::GetDamagedByPlayerBodyPartMessage | MenuGamesettings.obj | debug, call graph, medium
// pdb params: aiWhich, apBodyPartName, apBuffer, aiMaxBufferSize
void __cdecl FormatMenuText(int menuType, char const* text, char* buffer, unsigned int bufferSize)
{
    if (!buffer)
        return;

    buffer[0] = 0;

    switch (menuType)
    {
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
        if (text)
        {
            _sprintf_s(buffer, bufferSize, "%s %s", text, sPartCrippledByPlayerMessage.GetMenuTitle());
        }
        else
        {
            _sprintf_s(buffer, bufferSize, "%s", sPartCrippledByPlayerMessage.GetMenuTitle());
        }
        break;

    case 31:
        _sprintf_s(buffer, bufferSize, "%s", sFrenziedByPlayerMessage.GetMenuTitle());
        break;
    }
}

struct NiPixelData_View
{
    int __thiscall NiPixelData_GetWidth(int uiMipmapLevel, int uiFace);
};

// @fnv 0x0064da80
// src: XBOX_DEBUG_PDB 0x0064da80
// pdb: NiPixelData::GetWidth | BSFaceGenImage.obj | debug, upstream name already matches, high
// pdb params: uiMipmapLevel, uiFace
int __thiscall NiPixelData_View::NiPixelData_GetWidth(int uiMipmapLevel, int uiFace)
{
    return reinterpret_cast<int*>(*reinterpret_cast<int**>(reinterpret_cast<unsigned char*>(this) + 0x54))[uiMipmapLevel];
}

struct GetHeight_Class
{
    int __thiscall NiPixelData_GetHeight(int uiMipmapLevel, int uiFace);
};
// @fnv 0x0064daa0
// src: XBOX_DEBUG_PDB 0x0064daa0
// pdb: NiPixelData::GetHeight | BSFaceGenImage.obj | debug, upstream name already matches, high
// pdb params: uiMipmapLevel, uiFace
int __thiscall GetHeight_Class::NiPixelData_GetHeight(int uiMipmapLevel, int uiFace)
{
    return (*(int**)((char*)this + 0x58))[uiMipmapLevel];
}


// pdb: class Calendar, size 0x1c (here 0x3c), 7 members
struct Calendar : public BGSTerrainManager
{
    int GetDaysPassed();
    void __thiscall ScaleAll(float value);
};

// @fnv 0x00653000
// src: XBOX_DEBUG_PDB 0x00653000
// pdb: BSFaceGenManager::ScaleFaceCoord | BSFaceGenManager.obj | debug, upstream name already matches, high
// pdb params: afScaleAmount, apCoordToScale, abNoTextureScale
// pdb locals: etype, esymm
void BSFaceGenManager_ScaleFaceCoord(float afScaleAmount, Calendar* apCoordToScale, bool abNoTextureScale)
{
    if (apCoordToScale == 0 || afScaleAmount < 0.0f || afScaleAmount > 1.0f)
        return;

    for (int i = 0; i < 2; ++i)
    {
        for (int j = 0; j < 2; ++j)
        {
            if (reinterpret_cast<Calendar*>(reinterpret_cast<char*>(apCoordToScale) + (i << 6) + (j << 5))
                        ->GetDaysPassed() != 0 &&
                reinterpret_cast<Calendar*>(reinterpret_cast<char*>(apCoordToScale) + (i << 6) + (j << 5))->GetMinLevel() !=
                    0 &&
                (i == 0 || (i == 1 && abNoTextureScale) || !abNoTextureScale))
            {
                reinterpret_cast<Calendar*>(reinterpret_cast<char*>(apCoordToScale) + (i << 6) + (j << 5))->ScaleAll(afScaleAmount);
            }
        }
    }
}


struct Helper62d0
{
    void* operator=(const void*);
};

struct NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_arg
{
    int m_iWordAt00;
    char* m_iWordAt04;
    Helper62d0 m_8;
};

struct NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_View
{
    void __thiscall AssignString(NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_arg* pkItem, char* pcKey, GO val);
};

int __cdecl strcpy_s(char*, unsigned int, char*);
int __cdecl strlen(char*);
void* __cdecl _NiMalloc(unsigned int);
extern unsigned int g_uiSharedDword;

// @fnv 0x00658ad0
// src: XBOX_RETAIL_PDB 0x00658ad0
// pdb: NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> >::SetValue | BSFaceGenManager.obj | retail, vtable slot, high
// pdb params: pkItem, pcKey, val
// pdb locals: uiLen
void __thiscall NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_View::AssignString(NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_arg* pkItem, char* pcKey, GO val)
{
    if (*((unsigned char*)this + 0x10) != 0)
    {
        int length = strlen(pcKey) + 1;
        pkItem->m_iWordAt04 = (char*)_NiMalloc((unsigned int)length);
        strcpy_s(pkItem->m_iWordAt04, (unsigned int)length, pcKey);
    }
    else
    {
        pkItem->m_iWordAt04 = pcKey;
    }

    pkItem->m_8 = &val;
}

struct BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry : NiTStringMap_NiPointer_BSFaceGenModelMap_Entry
{
    ~BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry();
};

// @fnv 0x00658bb0
// src: XBOX_DEBUG_PDB 0x00658bb0
// pdb: BSTCaseInsensitiveStringMap<NiPointer<BSFaceGenModelMap::Entry> >::~BSTCaseInsensitiveStringMap<NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | debug, call graph (shared callers), medium
BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry::~BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry()
{
    *(void**)this = &BSTCaseInsensitiveStringMap_V_NiPointer_VEntry_BSFaceGenModelMap_vtable;
    NiTStringMap_NiPointer_BSFaceGenModelMap_Entry::NiTStringMap_NiPointer_BSFaceGenModelMap_Entry_Destruct();
}

struct ClearAndFree_Class
{
    void __thiscall ClearAndFree();
};

// If the buffer at offset 0xc is non-null, calls CallWithThisOffset on it and deallocates it, then zeroes the pointers at 0xc, 0x10 and 0x14.
// @fnv 0x0065d240
void __thiscall ClearAndFree_Class::ClearAndFree()
{
    if (*(int*)((char*)this + 0xc) != 0)
    {
        ((DestroyStoredElementRange_Class*)this)->CallWithThisOffset(*(int*)((char*)this + 0xc), *(int*)((char*)this + 0x10));
        ((deallocate_helper*)((char*)this + 8))
            ->deallocate(*(void**)((char*)this + 0xc),
                         (unsigned int)((*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0xc)) >> 3));
    }
    *(int*)((char*)this + 0xc) = 0;
    *(int*)((char*)this + 0x10) = 0;
    *(int*)((char*)this + 0x14) = 0;
}

struct ClearAndFreeBuffer_Class
{
    void __thiscall ClearAndFreeBuffer();
};

// @fnv 0x0065d560
void ClearAndFreeBuffer_Class::ClearAndFreeBuffer()
{
    if (*(int*)((char*)this + 0xc) != 0)
    {
        ((DestroyVectorContentsRange_Class*)this)->DestroyVectorContentsRange(*(int*)((char*)this + 0xc), *(int*)((char*)this + 0x10));
        ((deallocate_helper*)((char*)this + 8))
            ->deallocate(*(void**)((char*)this + 0xc),
                         (*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0xc)) / 0x34);
    }
    *(int*)((char*)this + 0xc) = 0;
    *(int*)((char*)this + 0x10) = 0;
    *(int*)((char*)this + 0x14) = 0;
}

struct RemoveAll_Class_0065da00
{
    void RemoveAll();
};
// @fnv 0x0065da00
// src: GUESS 0x0065da00 (confidence: medium)
void RemoveAll_Class_0065da00::RemoveAll()
{
    if (*(int*)((char*)this + 0xc) != 0)
    {
        ((Store_Class*)this)->CallWithByteResult_Thunk(*(int*)((char*)this + 0xc), *(int*)((char*)this + 0x10));
        ((deallocate_helper*)((char*)this + 8))
            ->deallocate(*(void**)((char*)this + 0xc),
                         (*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0xc)) / 0x58);
    }
    *(int*)((char*)this + 0xc) = 0;
    *(int*)((char*)this + 0x10) = 0;
    *(int*)((char*)this + 0x14) = 0;
}

struct GetMaxSizeFor8ByteVector_Class
{
    int a0;
    int a4;
    int GetMaxSizeFor8ByteVector();
};
// @fnv 0x0065dbd0
// src: GUESS 0x0065dbd0 (confidence: medium)
int GetMaxSizeFor8ByteVector_Class::GetMaxSizeFor8ByteVector()
{
    return ((GetMaxCountFor8ByteElements_Holder*)((char*)this + 8))->GetMaxCountFor8ByteElements();
}

struct GetCount_Class_0065dc40
{
    int CallNestedMethod();
};
// @fnv 0x0065dc40
int GetCount_Class_0065dc40::CallNestedMethod()
{
    return ((GetMaxCountFor32ByteElements_Class*)((char*)this + 8))->GetMaxCountFor32ByteElements();
}

struct Count_Class_0065de60
{
    int m_iWordAt00;
    int m_iWordAt04;
    int GetPositiveValue_Thunk();
};

// @fnv 0x0065de60
// src: GUESS 0x0065de60 (confidence: medium)
int Count_Class_0065de60::GetPositiveValue_Thunk()
{
    return ((GetPositiveValue_Holder*)((char*)this + 8))->GetPositiveValue();
}

struct max_size_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    unsigned int max_size();
};
// @fnv 0x0065def0
// src: GUESS 0x0065def0 (confidence: low)
unsigned int max_size_Class::max_size()
{
    return ((GetMaxCountFor28ByteElements_Class*)((char*)this + 8))->GetMaxCountFor28ByteElements();
}

// @fnv 0x0065eb30
// src: GUESS 0x0065eb30 (confidence: medium)
void* __cdecl DestroyInPlace56Byte(unsigned int a)
{
    return ((DeleteElement56Byte_Class*)a)->DeleteElement56Byte(0);
}

struct CIdvFilenameDestructorHelper
{
    void __thiscall NarrowString();
};

struct NarrowFilenameAt4_Class
{
    void __thiscall NarrowString_Thunk();
};

// @fnv 0x0065ed30
// src: GUESS 0x0065ed30 (confidence: medium)
void __thiscall NarrowFilenameAt4_Class::NarrowString_Thunk()
{
    reinterpret_cast<CIdvFilenameDestructorHelper*>(reinterpret_cast<unsigned char*>(this) + 4)->NarrowString();
}

struct CIdvFilenameDtorHelper
{
    void Dtor();
};

struct DestroyFilenameAt10_Class
{
    void Dtor_Thunk();
};

// @fnv 0x0065ed50
// src: GUESS 0x0065ed50 (confidence: medium)
void DestroyFilenameAt10_Class::Dtor_Thunk()
{
    ((CIdvFilenameDtorHelper*)((char*)this + 0x10))->Dtor();
}

struct GetAllocatorLimitMinusTerminator_Class
{
    unsigned int std_allocator_char_max_size();
};
struct GetNestedValue_Class
{
    int m0;
    int m4;
    GetAllocatorLimitMinusTerminator_Class m8;
    unsigned int GetNestedValue();
};
// @fnv 0x0065f6e0
unsigned int GetNestedValue_Class::GetNestedValue()
{
    return m8.std_allocator_char_max_size();
}

extern const char str_DFallout3PlatformsCommonCodeFallout;
struct AutoMemContext_View
{
    int state;
    AutoMemContext_View(int memContext, int overridable, const char* source, int aiLine);
    ~AutoMemContext_View();
};
struct GetFieldAtOffset44_Class
{
    float GetFieldAtOffset44_value();
};
struct ImageSpaceManager
{
    GetFieldAtOffset44_Class* RenderEffect_value();
};
struct Sun
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    ImageSpaceManager unk28;
    float Sun_GetSunOcclusionPercent();
};
// Returns the value from the object obtained via unk28, or 0.0f if that object is null.
// @fnv 0x006427c0
// src: XBOX_DEBUG_PDB 0x006427c0
// pdb: Sun::GetSunOcclusionPercent | Sun.obj | debug, upstream name already matches, high
// pdb locals: tempMemContext, paccum
float Sun::Sun_GetSunOcclusionPercent()
{
    AutoMemContext_View scope(0x21, 1, &str_DFallout3PlatformsCommonCodeFallout, 0x235);
    GetFieldAtOffset44_Class* value = unk28.RenderEffect_value();
    if (value)
        return value->GetFieldAtOffset44_value();
    return 0.0f;
}

struct GetLinkedValueFloat_Value
{
    int GetMinLevel_00441110();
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
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    float unk6c;
};
struct NiAVObject_Link
{
    GetLinkedValueFloat_Value* NiAVObject_GetProperty();
};
struct ImageSpaceManager_Container
{
    NiAVObject_Link* Modelloader_GetReferencedThis(int index);
};
struct GetLinkedValueFloat_Class
{
    unsigned int unk00, unk04, unk08, unk0c, unk10;
    ImageSpaceManager_Container unk14;
    float GetLinkedValueFloat();
};
// Looks up the value at container index 3, and if its GetMinLevel_00441110 result is 13, returns that value's unk6c float; otherwise returns 0.0f.
// @fnv 0x006428b0
// pdb: Sun::GetIntensity | Sun.obj | debug, object-file run extension, low
// pdb locals: pshadeProperty
float GetLinkedValueFloat_Class::GetLinkedValueFloat()
{
    GetLinkedValueFloat_Value* value =
        (unk14.Modelloader_GetReferencedThis(3)->NiAVObject_GetProperty() == 0 ? false
                                                    : unk14.Modelloader_GetReferencedThis(3)->NiAVObject_GetProperty()->GetMinLevel_00441110() == 13)
            ? unk14.Modelloader_GetReferencedThis(3)->NiAVObject_GetProperty()
            : 0;
    if (value)
        return value->unk6c;
    return 0.0f;
}

extern double kDouble_24;
extern double _gModifierZero_01012060;
float __cdecl RandomFloat_00476b70(float afMin, float afMax);

// @fnv 0x006429e0
// src: XBOX_RETAIL_PDB 0x006429e0
// pdb: AiFormulas::RandomHour | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: afMin, afMax
// pdb locals: fhour, fadjustedMax, fadjustedHour
float __cdecl AiFormulas_RandomHour(float afMin, float afMax)
{
    float lo2 = (afMin > afMax) ? afMax + kDouble_24 : afMax;
    float r = RandomFloat_00476b70(afMin, lo2);
    float s = r - kDouble_24;
    r = s >= _gModifierZero_01012060 ? s : r;
    return r;
}

extern Setting fDispTargetCharBase;
extern Setting fDispTargetCharMult;
extern Setting fDispTargetCharOffset;
extern Setting fDispTargetKarmaMult;
extern Setting fDispActorRespBase;
extern Setting fDispActorRespMult;
extern Setting fDispTargetRaceMult;
extern Setting fDispTargetFactionMult;
extern Setting fDispTargetFactionRankBase;
extern Setting fDispTargetWeaponBase;
extern Setting fDispTargetDiseaseBase;

// Sums base, a level-scaled term, and several setting-weighted terms (some skipped when flag is set) plus extra, returning the total.
// @fnv 0x00642a60
// src: XBOX_RETAIL_PDB 0x00642a60
// pdb: AiFormulas::GetActorDispositiontoTarget | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: aiActorBaseDisp, aiCharismaTarget, aiResponActor, aiKarmaTarget, aiRaceReactionTarget, aiFactionReactionTarget, aiFactionRankTarget, aiWeaponStatusTarget, aiDiseaseStatusTarget, aiTargetMod, abcreature
// pdb locals: irace, iKarma, iweapon, idisposition, idisease, iCharisma, ifaction
int AiFormulas_GetActorDispositiontoTarget(int aiActorBaseDisp, int aiCharismaTarget, int aiResponActor, int aiKarmaTarget, int aiRaceReactionTarget, int aiFactionReactionTarget, int aiFactionRankTarget, int aiWeaponStatusTarget, int aiDiseaseStatusTarget, int aiTargetMod,
                 bool abcreature)
{
    int total = 0;
    int levelPart6 = (int)(*fDispTargetCharBase.Float() +
                           *fDispTargetCharMult.Float() * (aiCharismaTarget - *fDispTargetCharOffset.Float()));
    int part2 = 0;
    if (!abcreature)
    {
        part2 = (int)(*fDispTargetKarmaMult.Float() * aiKarmaTarget *
                      (*fDispActorRespBase.Float() + *fDispActorRespMult.Float() * aiResponActor));
    }
    int part3 = (int)*fDispTargetRaceMult.Float() * aiRaceReactionTarget;
    int part4 = (int)(aiFactionReactionTarget * *fDispTargetFactionMult.Float() * (*fDispTargetFactionRankBase.Float() + aiFactionRankTarget * *fDispTargetFactionMult.Float()));
    int part5 = 0;
    if (!abcreature)
    {
        part5 = (int)*fDispTargetWeaponBase.Float() * aiWeaponStatusTarget;
    }
    int part9 = (int)*fDispTargetDiseaseBase.Float() * aiDiseaseStatusTarget;
    total = aiActorBaseDisp + levelPart6 + part2 + part3 + part4 + part5 + part9 + aiTargetMod;
    return total;
}

extern Setting fAVDPoisonResistEnduranceOffset;
extern Setting fAVDPoisonResistEnduranceMult;
extern Setting fAVDRadResistEnduranceOffset;
extern Setting fAVDRadResistEnduranceMult;

struct ActorValueOwner_View
{
    double GetClampedActorFloatValue(int aiWhich);
};

// Returns a scaled value from the actor's GetClampedActorFloatValue(7) plus a setting, multiplied by another setting, depending on the action (0x13 or 0x14); otherwise 0.
// @fnv 0x00643e40
// src: XBOX_RETAIL_PDB 0x00643e40
// pdb: AiFormulas::AVDeriveResistance | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, aiWhich
// pdb locals: fresult
float __cdecl AiFormulas_AVDeriveResistance(ActorValueOwner_View* apActor, int aiWhich)
{
    float result = 0.0f;
    switch (aiWhich)
    {
    case 0x13:
        result = (float)((apActor->GetClampedActorFloatValue(7) + *fAVDPoisonResistEnduranceOffset.Float()) * *fAVDPoisonResistEnduranceMult.Float());
        break;
    case 0x14:
        result = (float)((apActor->GetClampedActorFloatValue(7) + *fAVDRadResistEnduranceOffset.Float()) * *fAVDRadResistEnduranceMult.Float());
        break;
    }
    return result;
}

class IsGreaterThan_Class
{
  public:
    int m_iWordAt00;
    float m_iWordAt04;
    float m_8;
    unsigned char IsGreaterThan(IsGreaterThan_Class* other);
};

// @fnv 0x00644350
// pdb: BSSimpleArray<FollowerDist,1024>::BSSimpleArray<FollowerDist,1024> | AiFormulas.obj | retail, object-file run extension, low
// pdb params: aiInitialSize
unsigned char IsGreaterThan_Class::IsGreaterThan(IsGreaterThan_Class* other)
{
    return (m_8 == other->m_8) ? ((m_iWordAt04 > other->m_iWordAt04) ? 1 : 0) : ((m_8 > other->m_8) ? 1 : 0);
}

struct ActorValueOwner_AVOwnerStub
{
    virtual float GetAV0(int index);
    virtual float GetBaseAV(int index);
    virtual float GetAV2(int index);
    virtual float GetCurAV(int index);
    float GetScaledAV(int aiWhich);
};

struct ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting
{
    float* Float();
};

extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting fKnockdownBaseHealthThreshold;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting fKnockdownCurrentHealthThreshold;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting fKnockdownAgilBase;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting fKnockdownAgilMult;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting fKnockdownDamageBase;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting gs_fKnockdownDamageMult;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting gs_fKnockdownChance;
unsigned int DialogueRandom();

// @fnv 0x00646400
// src: COMMUNITY 0x00646400
// pdb: CombatFormulas::CheckKnockdown | CombatFormulas.obj | retail, object-file run extension, low
// pdb params: apActor, aiDamage
// pdb locals: fcurrentHealth, bresult, fnewHealth, fpercentage, fmodAgility, fdamage, fchance, fagility, idieRoll
bool ActorValueOwner_ShouldDamageKnockdownTarget(ActorValueOwner_AVOwnerStub* owner, int value)
{
    bool result2 = false;
    float current4 = owner->GetCurAV(16);
    if (current4 > 0.0)
    {
        float remainingB = current4 - value;
        if (remainingB > 0.0)
        {
            float basePct3 = value / owner->GetBaseAV(16);
            basePct3 = basePct3 * 100.0;
            if (basePct3 > *fKnockdownBaseHealthThreshold.Float())
            {
                result2 = true;
            }
            else
            {
                float curPct = value / current4;
                curPct = curPct * 100.0;
                if (curPct > *fKnockdownCurrentHealthThreshold.Float())
                {
                    float skill5 = owner->GetScaledAV(10) * 10.0;
                    float denom4 = *fKnockdownAgilBase.Float() + *fKnockdownAgilMult.Float() * skill5;
                    float numer2 = *fKnockdownDamageBase.Float() + *gs_fKnockdownDamageMult.Float() * value;
                    float chance7 = numer2 / denom4;
                    if (chance7 >= *gs_fKnockdownChance.Float())
                    {
                        chance7 = *gs_fKnockdownChance.Float();
                    }
                    chance7 = chance7 * 1000.0;
                    int roll = DialogueRandom() % 1000;
                    if (roll < (int)chance7)
                    {
                        result2 = true;
                    }
                }
            }
        }
    }
    return result2;
}

extern double _gModifierZero_01012060;
extern double kDouble_0p01;
extern double g_d100_01017a40;

struct CombatFormulas
{
    virtual void unk00();
    virtual float unk04(int arg);
};

struct CombatFormulas_Flag
{
    unsigned char Check();
};

// @fnv 0x00647a30
// src: XBOX_RETAIL_PDB 0x00647a30
// pdb: CombatFormulas::CalcTargetedLimbDamage | CombatFormulas.obj | retail, upstream name already matches, high
// pdb params: apTarget, apBodyPart, afHealthDamage
// pdb locals: fresult, fbaseHealth, fbodyPartHealthPercent
float __cdecl CombatFormulas_CalcTargetedLimbDamage(CombatFormulas* apTarget, CombatFormulas_Flag* apBodyPart, float afHealthDamage)
{
    float result2 = 0.0f;
    if (apTarget != 0 && apBodyPart != 0)
    {
        int flag = apBodyPart->Check();
        float f = (float)flag * kDouble_0p01;
        float t2 = apTarget->unk04(0x10);
        if (t2 <= _gModifierZero_01012060)
        {
            result2 = afHealthDamage;
        }
        else if (f > _gModifierZero_01012060)
        {
            result2 = (float)((afHealthDamage / (f * t2)) * g_d100_01017a40);
        }
    }
    return result2;
}

class SettingValue
{
  public:
    float* GetValue();
};

extern SettingValue fBloodSplatterCountBase;
extern SettingValue fBloodSplatterCountDamageBase;
extern SettingValue fBloodSplatterCountDamageMult;
extern SettingValue fBloodSplatterCountRandomMargin;

float __cdecl RandomFloat_00476b70(float afMin, float afMax);
int __cdecl MaxI_00647b70(int a, int b);

// @fnv 0x00647ae0
// src: XBOX_DEBUG_PDB 0x00647ae0
// pdb: CombatFormulas::GetScreenSplatterCount | CombatFormulas.obj | debug, call graph, medium
// pdb params: fDamage
// pdb locals: itotal, fbase, fdamage, frandom
int __cdecl ComputeScaledSettingSum(float scale)
{
    float v5 = *fBloodSplatterCountBase.GetValue();
    float v2 = *fBloodSplatterCountDamageBase.GetValue() + scale * *fBloodSplatterCountDamageMult.GetValue();
    float v4 = RandomFloat_00476b70(-(*fBloodSplatterCountRandomMargin.GetValue()), *fBloodSplatterCountRandomMargin.GetValue());
    int r = MaxI_00647b70(0, (int)(v5 + v2 + v4));
    return r;
}

// Scale a value by the remaining fraction (max - current) / max, clamped to [0, 1].

float __cdecl E50Max(float fA, float fB);
float __cdecl E50Min(float fA, float fB);

// @fnv 0x00648e50
float __cdecl ScaleByInverseRatio(float fValue, float fScaledValue, float afSubtractor)
{
    float fFactor = E50Min(1.0f, E50Max(0.0f, (fScaledValue - afSubtractor) / fScaledValue));
    return fValue * fFactor;
}

struct GamePlayFormulas_Setting
{
    float* __thiscall Float_00403e20();
};

extern GamePlayFormulas_Setting fSpeechChallengeMultiplier;
extern GamePlayFormulas_Setting fSpeechChallengeSpeechBase;
extern GamePlayFormulas_Setting fSpeechChallengeDispositionMultiplier;
extern GamePlayFormulas_Setting fSpeechChallengeDispositionBase;
extern GamePlayFormulas_Setting fSpeechAutoSuccessThreshold;

extern double g_d100_01017a40;
extern double kDouble_0p5_01011588;

// Computes a weighted product of two normalized values and returns it scaled by g_d100_01017a40, clamped to 100 when it exceeds the fSpeechAutoSuccessThreshold threshold.
// @fnv 0x00648ea0
// src: XBOX_DEBUG_PDB 0x00648ea0
// pdb: GamePlayFormulas::GetSpeechChallengeChance | GamePlayFormulas.obj | debug, call graph, high
// pdb params: afPlayerSpeech, afTargetDisposition, aiTopicDifficulty
// pdb locals: fdispositionFactor, fspeechFactor, fdifficultyFactor, fsuccessChance
int __cdecl GamePlayFormulas_GetSpeechChallengeChance(float afPlayerSpeech, float afTargetDisposition, int aiTopicDifficulty)
{
    float normalized9;
    float normalized8;
    int weightInt2;
    float weightFactor;
    float product3;
    int result;

    normalized9 = 1.0 + *fSpeechChallengeMultiplier.Float_00403e20() * (afPlayerSpeech - *fSpeechChallengeSpeechBase.Float_00403e20()) / g_d100_01017a40;
    normalized8 = 1.0 + *fSpeechChallengeDispositionMultiplier.Float_00403e20() * (afTargetDisposition - *fSpeechChallengeDispositionBase.Float_00403e20()) / g_d100_01017a40;

    weightInt2 = 100 - aiTopicDifficulty;
    weightFactor = weightInt2 / g_d100_01017a40;

    product3 = normalized9 * normalized8 * weightFactor;

    if (product3 > *fSpeechAutoSuccessThreshold.Float_00403e20())
    {
        result = 100;
    }
    else
    {
        result = (int)(product3 * g_d100_01017a40 + kDouble_0p5_01011588);
    }

    return result;
}

extern int g_pFixedStringFAD;

// @fnv 0x006499d0
// src: COMMUNITY 0x006499d0
int __cdecl Get_Ni_FAD()
{
    return g_pFixedStringFAD;
}

extern double _gModifierZero_01012060;
extern double g_maxLen_01012070;

struct BSFaceGenAnimationData_View
{
    virtual int vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual float vf94(int index);

    int __thiscall BSFaceGenAnimationData_GetCurrentExpression();
};

// @fnv 0x0064bda0
// src: XBOX_RETAIL_PDB 0x0064bda0
// pdb: BSFaceGenAnimationData::GetCurrentExpression | BSFaceGenAnimationData.obj | retail, upstream name already matches, high
// pdb locals: fgreatestFVal, mostSignificantExpression, eexp, fval
inline int BSFaceGenAnimationData_View::vf00()
{
    return 0;
}
inline void BSFaceGenAnimationData_View::vf04()
{}
inline void BSFaceGenAnimationData_View::vf08()
{}
inline void BSFaceGenAnimationData_View::vf0c()
{}
inline void BSFaceGenAnimationData_View::vf10()
{}
inline void BSFaceGenAnimationData_View::vf14()
{}
inline void BSFaceGenAnimationData_View::vf18()
{}
inline void BSFaceGenAnimationData_View::vf1c()
{}
inline void BSFaceGenAnimationData_View::vf20()
{}
inline void BSFaceGenAnimationData_View::vf24()
{}
inline void BSFaceGenAnimationData_View::vf28()
{}
inline void BSFaceGenAnimationData_View::vf2c()
{}
inline void BSFaceGenAnimationData_View::vf30()
{}
inline void BSFaceGenAnimationData_View::vf34()
{}
inline void BSFaceGenAnimationData_View::vf38()
{}
inline void BSFaceGenAnimationData_View::vf3c()
{}
inline void BSFaceGenAnimationData_View::vf40()
{}
inline void BSFaceGenAnimationData_View::vf44()
{}
inline void BSFaceGenAnimationData_View::vf48()
{}
inline void BSFaceGenAnimationData_View::vf4c()
{}
inline void BSFaceGenAnimationData_View::vf50()
{}
inline void BSFaceGenAnimationData_View::vf54()
{}
inline void BSFaceGenAnimationData_View::vf58()
{}
inline void BSFaceGenAnimationData_View::vf5c()
{}
inline void BSFaceGenAnimationData_View::vf60()
{}
inline void BSFaceGenAnimationData_View::vf64()
{}
inline void BSFaceGenAnimationData_View::vf68()
{}
inline void BSFaceGenAnimationData_View::vf6c()
{}
inline void BSFaceGenAnimationData_View::vf70()
{}
inline void BSFaceGenAnimationData_View::vf74()
{}
inline void BSFaceGenAnimationData_View::vf78()
{}
inline void BSFaceGenAnimationData_View::vf7c()
{}
inline void BSFaceGenAnimationData_View::vf80()
{}
inline void BSFaceGenAnimationData_View::vf84()
{}
inline void BSFaceGenAnimationData_View::vf88()
{}
inline void BSFaceGenAnimationData_View::vf8c()
{}
inline void BSFaceGenAnimationData_View::vf90()
{}
inline float BSFaceGenAnimationData_View::vf94(int)
{
    return 0.0f;
}

// src: XBOX_PDB 0x0064bda0
int __thiscall BSFaceGenAnimationData_View::BSFaceGenAnimationData_GetCurrentExpression()
{
    int result = -1;

    {
        float bestValue = 0.0f;

        {
            int index = -1;

            for (; index < 15; ++index)
            {
                float value = this->vf94(index);

                if (value > _gModifierZero_01012060 && value >= _gModifierZero_01012060 && value <= g_maxLen_01012070 && value > bestValue)
                {
                    bestValue = value;
                    result = index;
                }
            }
        }
    }

    return result;
}

struct BSSpinLock_lock
{
    void BSSpinLock_Lock(int);
    void BSSpinLock_Unlock();
};
struct UpdateEyeTracking_Class
{
    bool BSFaceGenAnimationData_UpdateEyeTracking(float afTime, int apHeadNode);
    int BSFaceGenAnimationData_GetCurrentExpression();
    void ModifyEyeHeadingAndPitchBasedOnExpression(int deltaY, float* deltaX, float* limit, float elapsed);
    void SetEyeHeadingAndPitch(float x, float y);
};
struct Float_setting
{
    float* Float_00403e20();
};
extern Float_setting fTrackSpeed;
void __cdecl BSClamp_float(float* value, float minimum, float maximum);

// @fnv 0x0064be40
// src: XBOX_RETAIL_PDB 0x0064be40
// pdb: BSFaceGenAnimationData::UpdateEyeTracking | BSFaceGenAnimationData.obj | retail, upstream name already matches, high
// pdb params: afTime, apHeadNode
// pdb locals: bres, fexpModDesiredPitch, feyeHeadingDelta, feyePitchDelta, fexpModDesiredHeading, fmaxAbsEyeDeltaThisTime, mostSignificantExpression
bool UpdateEyeTracking_Class::BSFaceGenAnimationData_UpdateEyeTracking(float afTime, int apHeadNode)
{
    ((BSSpinLock_lock*)((char*)this + 0x1a0))->BSSpinLock_Lock(0);
    bool updateNeeded = !*(bool*)((char*)this + 0x18e);
    if (updateNeeded)
    {
        updateNeeded = true;
        int deltaY = BSFaceGenAnimationData_GetCurrentExpression();
        float deltaX = *(float*)((char*)this + 0x150);
        float limit = *(float*)((char*)this + 0x154);
        if (deltaY < 15)
            ModifyEyeHeadingAndPitchBasedOnExpression(deltaY, &deltaX, &limit, afTime);
        float desiredX = deltaX - *(float*)((char*)this + 0x140);
        float stage = limit - *(float*)((char*)this + 0x144);
        float desiredY = *fTrackSpeed.Float_00403e20() * afTime;
        BSClamp_float(&desiredX, -desiredY, desiredY);
        BSClamp_float(&stage, -desiredY, desiredY);
        *(float*)((char*)this + 0x140) += desiredX;
        *(float*)((char*)this + 0x144) += stage;
        SetEyeHeadingAndPitch(*(float*)((char*)this + 0x140), *(float*)((char*)this + 0x144));
    }
    ((BSSpinLock_lock*)((char*)this + 0x1a0))->BSSpinLock_Unlock();
    return updateNeeded;
}

struct S__Member_Class
{
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual void vfn_c();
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
    virtual void vfn_60();
    virtual void vfn_64();
    virtual void vfn_68();
    virtual void vfn_6c();
    virtual void vfn_70();
    virtual void vfn_74();
    virtual void vfn_78();
    virtual void vfn_7c();
    virtual void vfn_80();
    virtual void vfn_84();
    virtual void vfn_88();
    virtual void vfn_8c();
    virtual void vfn_90();
    virtual int vfn_94();
    virtual int vfn_98();
};
struct S__Member_Base
{
    int unk04;
    S__Member_Base();
    virtual ~S__Member_Base();
};
struct S__Member_Ptr
{
    S__Member_Class* unk00;
    S__Member_Ptr(S__Member_Class* p);
    ~S__Member_Ptr();
    S__Member_Ptr& operator=(S__Member_Class* p);
    operator S__Member_Class*() const;
};
struct S__Member_Member
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    S__Member_Member();
    ~S__Member_Member();
};
struct BSFaceGenImage : S__Member_Base
{
    S__Member_Ptr unk08;
    S__Member_Member unk0c;
    int unk24;
    int unk28;
    BSFaceGenImage(S__Member_Class* a);
    virtual ~BSFaceGenImage();
};
// Stores the given object pointer and, if non-null, caches its vfn_94 and vfn_98 results in unk24 and unk28; otherwise zeroes both.
// @fnv 0x0064ccf0
// pdb: std::vector<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> >::_Assign_n | BSFaceGenImage.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSFaceGenImage::BSFaceGenImage
// pdb params: _Count, _Val
// pdb locals: _Tmp
BSFaceGenImage::BSFaceGenImage(S__Member_Class* pObj) : unk08(0)
{
    unk08 = pObj;
    if (unk08)
    {
        unk24 = ((S__Member_Class*)unk08)->vfn_94();
        unk28 = ((S__Member_Class*)unk08)->vfn_98();
    }
    else
    {
        unk28 = 0;
        unk24 = 0;
    }
}

extern unsigned char g_bTintMipMaps;

// @fnv 0x0064d870
// src: COMMUNITY 0x0064d870
unsigned char __cdecl BSShaderManager_GetTintMipMaps()
{
    return g_bTintMipMaps;
}

class ConstIter64D
{
  public:
    ConstIter64D();

    int* m_pMyCont;
    int* m_pPtr;
};

class Iter64D : public ConstIter64D
{
  public:
    Iter64D();
};

// Range erasure calls begin (0x0044a170) and end (0x0065f550), rather than SSE math operations.
class SlotIdRange
{
  public:
    Iter64D begin();
    Iter64D end();
    Iter64D erase(ConstIter64D kFirst, ConstIter64D kLast);
    void ClearAllElements();
};

// Erases all elements of the vector by calling erase with begin() and end().
// @fnv 0x0064db70
// src: GUESS 0x0064db70 (confidence: high)
// pdb: std::vector<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> >::clear | BSFaceGenImage.obj | debug, object-file run extension, low
void SlotIdRange::ClearAllElements()
{
    erase(begin(), end());
}

struct PairDword
{
    int a;
    int b;
    bool IsNotIdentical(PairDword* other);
};

extern "C" int __cdecl ForwardCopyRangeReturningEnd(int, int, int);

class Combine_Class
{
  public:
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    PairDword* std_vector_float_std_allocator_float_Make_iter(PairDword* out, int a, int b);
    void ForwardToHelper(int a, int b);
    PairDword Combine(int p1, int p2, int p3, int p4);
};

// @fnv 0x0064dc50
// src: GUESS 0x0064dc50 (confidence: low)
PairDword Combine_Class::Combine(int p1, int p2, int p3, int p4)
{
    PairDword B;
    PairDword A;
    std_vector_float_std_allocator_float_Make_iter(&B, p1, p2);
    std_vector_float_std_allocator_float_Make_iter(&A, p3, p4);
    if (B.IsNotIdentical(&A))
    {
        int r = ForwardCopyRangeReturningEnd(A.b, m_10, B.b);
        ForwardToHelper(r, m_10);
        m_10 = r;
    }
    return B;
}

struct Vec2i
{
    int x;
    int y;
};

// Exe 0x0064dcf0: unit-local Vector4f view; declarations and layout are preserved.
struct BlkVector4fView
{
    int a;
    int b;
    int c;
    int d;
};

struct Ret8
{
    int x;
    int y;
    Ret8()
    {}
    Ret8(const Ret8& other)
    {
        x = other.x;
        y = other.y;
    }
};

class ApplyToCopy_Class
{
  public:
    Vec2i* GetFirst(Vec2i* out);
    Vec2i* GetSecond(Vec2i* out);
    Ret8 Combine(Vec2i b, Vec2i a);
    void Apply(Vec2i c, int a1, BlkVector4fView* q);
    void ApplyToCopy(int a1, const BlkVector4fView* a2);
};

// @fnv 0x0064dcf0
void ApplyToCopy_Class::ApplyToCopy(int a1, const BlkVector4fView* pSource)
{
    BlkVector4fView local2 = *pSource;
    Vec2i t7;
    Vec2i a = *GetFirst(&t7);
    Vec2i t1;
    Vec2i b = *GetSecond(&t1);
    Vec2i t4;
    Ret8 r = Combine(b, a);
    Vec2i c6 = *GetSecond(&t4);
    Apply(c6, a1, &local2);
}

struct Value_target
{
    char pad_00[0x10];
    unsigned int m_10;
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct Value_Class
{
    unsigned int m_iWordAt00;
    unsigned int m_iWordAt04;
    unsigned char __thiscall CheckValid();
    Value_target* __thiscall GetTarget();
    unsigned int __thiscall Value_0064dda0();
};
// @fnv 0x0064dda0
// src: GUESS 0x0064dda0 (confidence: low)
unsigned int __thiscall Value_Class::Value_0064dda0()
{
    if (!CheckValid())
        InvalidParameterNoInfoS_00ec7c56();
    do
    {
    } while (0);
    if (m_iWordAt04 >= GetTarget()->m_10)
        InvalidParameterNoInfoS_00ec7c56();
    do
    {
    } while (0);
    return m_iWordAt04;
}

unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct Increment_Container
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned int end;
};
struct Increment_Elem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct Increment_Iter
{
    int unk00;
    Increment_Elem* ptr;
    bool ActorCause_IsValid();
    Increment_Container* FaceGenData_Iterator_FaceGenData_GetUnk00();
    Increment_Iter* Increment();
};
// @fnv 0x0064ddf0
Increment_Iter* Increment_Iter::Increment()
{
    if (!ActorCause_IsValid())
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    do
    {
    } while (0);
    if (!((unsigned int)ptr < FaceGenData_Iterator_FaceGenData_GetUnk00()->end))
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    do
    {
    } while (0);
    ++ptr;
    return this;
}

// @fnv 0x0064e430
// src: GUESS 0x0064e430 (confidence: high)
extern "C" void __cdecl Array_AllocateElements16Checked(int count, int unused)
{
    if ((unsigned int)count <= 0u)
        count = 0;
    else if (0xffffffffu / (unsigned int)count < 16u)
        throw std::bad_alloc(0);
    ::operator new((unsigned int)count * 16u);
}

struct C64E550CheckedTag
{
};

struct C64E550PtrCategory
{
};

struct C64E550Element;
struct C64E550Allocator;

C64E550PtrCategory C64E550PtrCat(void* first, void* dest);

void C64E550UninitCopy(C64E550Element* first, C64E550Element* last, C64E550Element* dest, C64E550Allocator* alloc,
                       C64E550PtrCategory category, C64E550CheckedTag tag);

// Copies the elements in [first, last) to dest by calling C64E550UninitCopy with the pointer category of first and a checked tag.
// @fnv 0x0064e550
// src: GUESS 0x0064e550 (confidence: medium)
void Runtime_CopyToUninitializedStorage(C64E550Element* first, C64E550Element* last, C64E550Element* dest, C64E550Allocator* alloc)
{
    C64E550UninitCopy(first, last, dest, alloc, C64E550PtrCat(&first, &first), C64E550CheckedTag());
}

void __cdecl ForwardToHandler(int a, int b, void* c, void* d, unsigned char r, unsigned char flag);
unsigned char __cdecl std_Move_cat_unsigned_char(void* p);
int __cdecl CallWithFlag(int* p);

struct ForwardUninitializedCopy_flag
{
    bool m_flag;
};

// @fnv 0x0064e630
// src: GUESS 0x0064e630 (confidence: low)
extern "C" void __cdecl ForwardUninitializedCopy(void* apFirst, void* apSecond, void* c, void* d)
{
    ForwardUninitializedCopy_flag zeroFlag = {};
    unsigned char zz = std_Move_cat_unsigned_char(&c);
    ForwardToHandler(CallWithFlag((int*)&apFirst), CallWithFlag((int*)&apSecond), c, d, zz, zeroFlag.m_flag);
}

extern "C" void __cdecl CopyBlocksBackwardReturningStart(void* a1, void* a2, void* a3, unsigned char a4, unsigned char a5,
                                     unsigned char a6);
struct SpawnedFlagBox
{
    unsigned char v;
};

// @fnv 0x0064e6c0
// src: GUESS 0x0064e6c0 (confidence: medium)
extern "C" void __cdecl ForwardCopyBackward(void* a1, void* a2, void* a3, unsigned char a4)
{
    SpawnedFlagBox flagA3 = {};
    unsigned char flagB;
    flagB = std_Move_cat_unsigned_char(&a1, &a3);
    CopyBlocksBackwardReturningStart(a1, a2, a3, a4, flagB, flagA3.v);
}

struct CopyBlocksBackwardReturningStart_Block
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
};
struct CopyBlocksBackwardReturningStart_TagBase
{
};
struct CopyBlocksBackwardReturningStart_TagA : CopyBlocksBackwardReturningStart_TagBase
{
};
struct CopyBlocksBackwardReturningStart_TagB
{
};
struct CopyBlocksBackwardReturningStart_TagC
{
};
void* __cdecl CopyBlocksBackward(CopyBlocksBackwardReturningStart_Block* a, CopyBlocksBackwardReturningStart_Block* b, int c, CopyBlocksBackwardReturningStart_TagA t1,
                                 CopyBlocksBackwardReturningStart_TagB t2, CopyBlocksBackwardReturningStart_TagC t3);
// @fnv 0x0064e860
// src: GUESS 0x0064e860 (confidence: high)
CopyBlocksBackwardReturningStart_Block* __cdecl CopyBlocksBackwardReturningStart(CopyBlocksBackwardReturningStart_Block* first, CopyBlocksBackwardReturningStart_Block* last, CopyBlocksBackwardReturningStart_Block* dest)
{
    CopyBlocksBackwardReturningStart_Block* result = dest - (last - first);
    CopyBlocksBackward(first, last, CallWithFlag((int*)&dest), CopyBlocksBackwardReturningStart_TagA(), CopyBlocksBackwardReturningStart_TagB(), CopyBlocksBackwardReturningStart_TagC());
    return result;
}

struct CopyConstructBlock_Blk
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};
// Copy-constructs a block from src into the memory at where.
// @fnv 0x0064e8c0
void __cdecl CopyConstructBlock(void* apDest, CopyConstructBlock_Blk* src)
{
    void* mem = apDest;
    new (mem) CopyConstructBlock_Blk(*src);
}

extern "C" void __cdecl UninitializedCopyWithRollback(int a, int b, int c, int d, int e, int f);

struct FlagBox5317
{
    unsigned char v;
};

// @fnv 0x0064e920
// src: GUESS 0x0064e920 (confidence: low)
extern "C" void __cdecl ForwardUninitializedFill(int a, int b, int c, int iFourth)
{
    FlagBox5317 flag1 = {};
    unsigned char flag2 = std_Move_cat_unsigned_char((void*)&a, (void*)&c);
    UninitializedCopyWithRollback(CallWithFlag((int*)&a), CallWithFlag((int*)&b), c, iFourth, flag2, flag1.v);
}

struct CopyFrom_Other
{
    virtual int v00();
    virtual int v01();
    virtual int v02();
    virtual float v03();
    unsigned int __thiscall TESMain_GetThread(int flag);
    float __thiscall BSFaceGenKeyframeMultiple_GetQuantity(unsigned int index);
};

struct CopyFrom_Class
{
    virtual int v00();
    virtual int v01();
    virtual int v02();
    virtual int v03();
    virtual void v04(float value);
    virtual int v05();
    virtual int v06();
    virtual int v07();
    virtual int v08();
    virtual int v09();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual void v20(unsigned int value);
    int unk04;
    int unk08;
    int unk0c;
    unsigned int m_uiItemCount;
    void __thiscall SetQuantity_0064a4d0(unsigned int index, float value);
    CopyFrom_Class* __thiscall CopyFrom(CopyFrom_Other* aOther);
};

// If the other object's v01 matches, copies its v03, its TESMain_GetThread(1) result and each BSFaceGenKeyframeMultiple_GetQuantity value into this object, then returns this.
// @fnv 0x0064fcd0
// pdb: BSFaceGenKeyframeMultiple::operator= | BSFaceGenKeyframe.obj | retail, call graph, high
// pdb params: aOther
// pdb locals: i
CopyFrom_Class* CopyFrom_Class::CopyFrom(CopyFrom_Other* aOther)
{
    if (this->v01() != aOther->v01())
    {
        return this;
    }
    this->v04(aOther->v03());
    this->v20(aOther->TESMain_GetThread(1));
    for (unsigned int i = 0; i < this->m_uiItemCount; i++)
    {
        this->SetQuantity_0064a4d0(i, aOther->BSFaceGenKeyframeMultiple_GetQuantity(i));
    }
    return this;
}

struct RemoveAll_Class
{
    void RemoveAll_00438af0();
};

struct BSFaceGenModelMap_View
{
    virtual void unk00();
    BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry m_04;

    virtual ~BSFaceGenModelMap_View();
};

// Destructor that calls RemoveAll_00438af0 on the member at m_04.
// @fnv 0x0064fe10
// src: GUESS 0x0064fe10 (confidence: medium)
// pdb: NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> >::NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSFaceGenModelMap::~BSFaceGenModelMap
// pdb params: uiHashSize, bCopy
BSFaceGenModelMap_View::~BSFaceGenModelMap_View()
{
    reinterpret_cast<RemoveAll_Class*>(&m_04)->RemoveAll_00438af0();
}

struct PathingSolutionBase
{
    int unk04;
    PathingSolutionBase();
    ~PathingSolutionBase();
    virtual void Release()
    {}
};

struct BSFaceGenModelMap_Entry : PathingSolutionBase
{
    NiPointer<PathingSolution> m_pPathingSolution;
    BSFaceGenModelMap_Entry();
};

// Constructs a PathingSolutionHolder, initialising its PathingSolution pointer to null.
// @fnv 0x00650100
// src: XBOX_DEBUG_PDB 0x00650100
// pdb: BSFaceGenModelMap::Entry::Entry | BSFaceGenManager.obj | debug, object-file gap fill, medium
BSFaceGenModelMap_Entry::BSFaceGenModelMap_Entry() : m_pPathingSolution(0)
{}

struct BSFaceGenModelMap_Elem;
struct ImageSpaceManager_Slot
{
    int unk00;
    ImageSpaceManager_Slot(int);
    ~ImageSpaceManager_Slot();
    void Reset_Class_0066b0d0(int);
    BSFaceGenModelMap_Elem* Modelloader_GetReferencedThis();
};
struct BSFaceGenModelMap_Elem
{
    int unk00;
    int unk04;
    ImageSpaceManager_Slot slot08;
    int BSstrcat_00726070();
};
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_List
{
    int GetFirstPos_004b9ba0();
    void NiTMap_Ptr_GetNext(int* pos, int* out, ImageSpaceManager_Slot* slot);
    void RemoveKey(int item);
};
void __cdecl BSFaceGenManager_LockFaceGenAccess();
void __cdecl BSFaceGenManager_UnlockFaceGenAccess();
struct BSFaceGenModelMap_Owner
{
    int unk00;
    NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_List list04;
    void BSFaceGenModelMap_RemoveAllUnusedModels();
};
// Iterates list04, removing each item whose nested slot reports 1, then calls LockFaceGenAccess and UnlockFaceGenAccess around the loop.
// @fnv 0x006503b0
// src: XBOX_RETAIL_PDB 0x006503b0
// pdb: BSFaceGenModelMap::RemoveAllUnusedModels | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb locals: spentry, pkey, itr
void BSFaceGenModelMap_Owner::BSFaceGenModelMap_RemoveAllUnusedModels()
{
    BSFaceGenManager_LockFaceGenAccess();
    int pos2 = list04.GetFirstPos_004b9ba0();
    int item3;
    ImageSpaceManager_Slot slot(0);
    while (pos2 != 0)
    {
        list04.NiTMap_Ptr_GetNext(&pos2, &item3, &slot);
        if (slot.Modelloader_GetReferencedThis()->slot08.Modelloader_GetReferencedThis()->BSstrcat_00726070() == 1)
        {
            list04.RemoveKey(item3);
        }
        slot.Reset_Class_0066b0d0(0);
    }
    BSFaceGenManager_UnlockFaceGenAccess();
}

struct ModelHelper
{
    void EnsureMorphData();
};
struct InnerPointer
{
    ModelHelper* Modelloader_GetReferencedThis();
};
struct ModelRecord
{
    int unk00, unk04;
    InnerPointer model;
    unsigned time;
};
struct NPX
{
    ModelRecord* ptr;
    NPX(int);
    ~NPX();
    ModelRecord* Modelloader_GetReferencedThis();
};
struct FileNames
{
    const char* GetFloatValue();
    const char* BSFaceGenModel_GetString();
};
unsigned BSstrlen(const char*);
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();
unsigned gm_GetTickCount();
struct CacheMap
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    bool NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_GetAt(const char*, NPX&);
};
struct Target
{
    int unk00;
    CacheMap map;
    bool dirty;
    void BSFaceGenModelMap_VerifyData(ModelRecord*);
    bool BSFaceGenModelMap_LoadEGMData(FileNames*);
};
// @fnv 0x00650480
// src: XBOX_RETAIL_PDB 0x00650480
// pdb: BSFaceGenModelMap::LoadEGMData | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apModel
// pdb locals: spentry, bres
bool Target::BSFaceGenModelMap_LoadEGMData(FileNames* apModel)
{
    NPX a(0);
    if (!apModel || !apModel->GetFloatValue() || !BSstrlen(apModel->GetFloatValue()))
        return false;
    bool p = false;
    BSFaceGenManager_LockFaceGenAccess();
    if (map.NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_GetAt(apModel->GetFloatValue(), a) ||
        (apModel->BSFaceGenModel_GetString() && map.NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_GetAt(apModel->BSFaceGenModel_GetString(), a)))
    {
        a.Modelloader_GetReferencedThis()->time = gm_GetTickCount();
        BSFaceGenModelMap_VerifyData(a.Modelloader_GetReferencedThis());
        a.Modelloader_GetReferencedThis()->model.Modelloader_GetReferencedThis()->EnsureMorphData();
        dirty = true;
        p = true;
    }
    BSFaceGenManager_UnlockFaceGenAccess();
    return p;
}

struct EditAtPositionAndReturnIterator_Holder
{
    void __thiscall Fin();
};

// A single-word entry position uses checked distance helper 0x006580b0; Pair holds two words.
struct EntryPosition
{
    int m_iWordAt00;
    void* __thiscall Method(void* p);
};

struct EditAtPositionAndReturnIterator_Blk
{
    int m_iWordAt00;
    int m_iWordAt04;
};

struct EditAtPositionAndReturnIterator_Class
{
    int __thiscall Check();
    void* __thiscall Get1(void* out);
    EditAtPositionAndReturnIterator_Holder* __thiscall Get3(void* out, void* a, void* x);
    void __thiscall Apply(int a, int b, int c, int d);
    void* __thiscall EditAtPositionAndReturnIterator(void* a, EntryPosition b, int c, int d);
};

// @fnv 0x00657c50
// src: GUESS 0x00657c50 (confidence: low)
// pdb: std::vector<FanLinCtlS,std::allocator<FanLinCtlS> >::_Tidy | BSFaceGenManager.obj | debug, object-file run extension, low
void* EditAtPositionAndReturnIterator_Class::EditAtPositionAndReturnIterator(void* a, EntryPosition pair, int c, int d)
{
    EditAtPositionAndReturnIterator_Blk t14;
    int t12;
    int dummy;
    void* x = !Check() ? 0 : pair.Method(Get1(&t12));
    Apply(pair.m_iWordAt00, c, 1, d);
    Get3(&t14, a, x)->Fin();
    return a;
}

struct ReserveEntries_Sub_08
{
    int Alloc(unsigned int count);
};

extern "C" void __cdecl ThrowVectorTooLong_0065f640(void);

class ReserveEntries_Class
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;

    unsigned int Count();
    bool ReserveEntries(unsigned int idx);
};

// Resets the three pointers, then grows the container or allocates idx entries of 0x3c bytes and sets the begin/current/end pointers.
// @fnv 0x00657cd0
// pdb: std::_Vector_val<FanLinCtlS,std::allocator<FanLinCtlS> >::_Vector_val<FanLinCtlS,std::allocator<FanLinCtlS> > | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _Al
// pdb locals: _Alproxy
bool ReserveEntries_Class::ReserveEntries(unsigned int idx)
{
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    if (idx == 0)
    {
        return false;
    }
    else
    {
        if (Count() < idx)
        {
            ThrowVectorTooLong_0065f640();
        }
        else
        {
            m_0c = ((ReserveEntries_Sub_08*)&m_08)->Alloc(idx);
            m_10 = m_0c;
            m_14 = m_0c + idx * 0x3c;
        }
    }
    return true;
}

struct Clear_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    void __thiscall Clear();
};

struct Clear_callee_a
{
    void __thiscall DestroyResidualRange(int a1, int a2);
};

struct Clear_callee_b
{
    void __thiscall deallocate_0064df10(int a1, int a2);
};

// @fnv 0x00657d50
// src: GUESS 0x00657d50 (confidence: low)
// pdb: std::_Vector_val<FanLinCtlS,std::allocator<FanLinCtlS> >::~_Vector_val<FanLinCtlS,std::allocator<FanLinCtlS> > | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb locals: _Alproxy
void Clear_Class::Clear()
{
    if (m_0c != 0)
    {
        reinterpret_cast<Clear_callee_a*>(this)->DestroyResidualRange(m_0c, m_10);
        reinterpret_cast<Clear_callee_b*>(&m_08)->deallocate_0064df10(m_0c, (m_14 - m_0c) / 60);
    }
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
}

void __cdecl ThrowVectorTooLong_0065f640_2();

struct SubPool_08
{
    int m_00;
    char* Grow(unsigned int index);
};

struct AllocateResidualStorage_Class
{
    int m_00;
    int m_04;
    SubPool_08 m_08;
    char* m_0c;
    char* m_10;
    char* m_14;
    unsigned int GetCount();
    bool AllocateResidualStorage(unsigned int index);
};

// @fnv 0x00657dd0
// src: GUESS 0x00657dd0 (confidence: medium)
// pdb: std::vector<FanFgResidualS,std::allocator<FanFgResidualS> >::_Tidy | BSFaceGenManager.obj | debug, object-file run extension, low
bool AllocateResidualStorage_Class::AllocateResidualStorage(unsigned int index)
{
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    if (index == 0)
    {
        return false;
    }
    else
    {
        if (GetCount() < index)
        {
            ThrowVectorTooLong_0065f640_2();
        }
        else
        {
            m_0c = m_08.Grow(index);
            m_10 = m_0c;
            m_14 = m_0c + index * 0x88;
        }
    }
    return true;
}

struct AllocateElementStorage_sub
{
    int unk00;
    unsigned int __thiscall Alloc(unsigned int n);
};

struct AllocateElementStorage_Class
{
    int unk00;
    int unk04;
    AllocateElementStorage_sub m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;

    unsigned int __thiscall Count();
    static void __cdecl Grow();
    bool __thiscall AllocateElementStorage(unsigned int a);
};

// @fnv 0x00657ee0
// src: GUESS 0x00657ee0 (confidence: medium)
// pdb: std::_Vector_val<FanFgResidualS,std::allocator<FanFgResidualS> >::~_Vector_val<FanFgResidualS,std::allocator<FanFgResidualS> > | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb locals: _Alproxy
bool AllocateElementStorage_Class::AllocateElementStorage(unsigned int a)
{
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    if (a == 0)
    {
        return false;
    }
    else
    {
        if (this->Count() < a)
        {
            Grow();
        }
        else
        {
            m_0c = m_08.Alloc(a);
            m_10 = m_0c;
            m_14 = m_0c + a;
        }
    }
    return true;
}

class SpanEntry;

class GetEntryOffset_Class
{
  public:
    int unk00;
    SpanEntry* m_pEntries;

    bool CheckState();
    bool CheckEntry(GetEntryOffset_Class* other);
    int GetEntryOffset(GetEntryOffset_Class* other);
};

// If CheckState or CheckEntry fails it calls InvalidParameterNoInfoS_00ec7c56, then returns the byte distance between m_pEntries pointers divided by 4.
// @fnv 0x006580b0
// pdb: std::vector<unsigned char,std::allocator<unsigned char> >::_Destroy | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _First, _Last
int GetEntryOffset_Class::GetEntryOffset(GetEntryOffset_Class* other)
{
    if (CheckState() == 0 || CheckEntry(other) == 0)
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    do
    {
    } while (0);
    return (int)((char*)m_pEntries - (char*)other->m_pEntries) >> 2;
}

struct FNV_MapKey
{
    int value;
    FNV_MapKey(const FNV_MapKey&);
    ~FNV_MapKey();
    void Assign(FNV_MapKey*);
};
struct FNV_MapNode
{
    FNV_MapNode* next;
    int id;
    FNV_MapKey key;
};
struct FNV_HashMap
{
    virtual void Reserved();
    virtual int Hash(int id);
    virtual bool Equals(int id, int existing);
    virtual void Init(FNV_MapNode* node, int id, FNV_MapKey key);
    unsigned int unk04;
    FNV_MapNode** buckets;
    int count;
    bool keepExisting;
    FNV_MapNode* CreateObjectAtOffsetC();
    void InsertOrUpdate(int id, FNV_MapKey key);
};
// Looks up the bucket for id, updates the matching node's key (and id unless keepExisting), or allocates and inserts a new node and increments count.
// @fnv 0x00658950
void FNV_HashMap::InsertOrUpdate(int id, FNV_MapKey key)
{
    int bucketIndex = Hash(id);
    FNV_MapNode* node = buckets[bucketIndex];
    int probeCount = 0;
    while (node)
    {
        ++probeCount;
        if (Equals(id, node->id))
        {
            if (!keepExisting)
                node->id = id;
            node->key.Assign(&key);
            return;
        }
        node = node->next;
    }
    node = CreateObjectAtOffsetC();
    Init(node, id, key);
    node->next = buckets[bucketIndex];
    buckets[bucketIndex] = node;
    ++count;
}

struct Hldr0044
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void std_bad_alloc_bad_alloc(int a);
};

extern "C" void __stdcall __CxxThrowException_00ec7894(Hldr0044* p, void* dat);
extern "C" void __cdecl FormHeap_Allocate(int scaled);
extern "C" int g_kBadAllocThrowInfo;

// @fnv 0x00658c10
// src: GUESS 0x00658c10 (confidence: medium)
// pdb: std::_Destroy_range<std::allocator<FanLinCtlS> > | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _First, _Last, _Al
extern "C" void __cdecl Array_AllocateElements60Checked(int aiValue, int aiUnused)
{
    Hldr0044 h;

    if ((unsigned)aiValue <= 0)
    {
        aiValue = 0;
    }
    else
    {
        if (0xFFFFFFFFu / (unsigned)aiValue < 60)
        {
            h.std_bad_alloc_bad_alloc(0);
            __CxxThrowException_00ec7894(&h, &g_kBadAllocThrowInfo);
        }
    }

    FormHeap_Allocate(aiValue * 60);
}

class Base_b9895
{
  public:
    Base_b9895();
    ~Base_b9895();

    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

class ConstructMatrixWithDimensions_Class : public Base_b9895
{
  public:
    void unk_Alloc(int size);

    int m_18;
    int m_1c;

    ConstructMatrixWithDimensions_Class(int a, int b);
};

// Initializes the base, stores the two arguments in m_18 and m_1c, then allocates m_1c * m_18 bytes via unk_Alloc.
// @fnv 0x00659000
// src: GUESS 0x00659000 (confidence: high)
// pdb: FR2MatrixVTC<float>::FR2MatrixVTC<float> | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: nr, nc
ConstructMatrixWithDimensions_Class::ConstructMatrixWithDimensions_Class(int aiFirst, int aiSecond) : Base_b9895()
{
    m_18 = aiFirst;
    m_1c = aiSecond;
    unk_Alloc(m_1c * m_18);
}

struct ClearAllElements_Elem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;

    void ClearAllElements();
    ~ClearAllElements_Elem();
};

struct DestroyEgtData_Class
{
    int unk00;
    ClearAllElements_Elem m_aiIndexedValues[2];

    ~DestroyEgtData_Class();
};

// @fnv 0x00659600
// src: GUESS 0x00659600 (confidence: medium)
// pdb: EGTData::EGTData | BSFaceGenModel.obj | debug, object-file run extension, low
// pdb params: apEGTFilename
DestroyEgtData_Class::~DestroyEgtData_Class()
{
    m_aiIndexedValues[0].ClearAllElements();
    m_aiIndexedValues[1].ClearAllElements();
}

struct PacketEntry
{
    unsigned int identifier;
    unsigned int state;
    unsigned int offset;
    unsigned int length;
    unsigned int mode;
    unsigned int flags;
    PacketEntry();
    ~PacketEntry();
};
struct PacketScope
{
    unsigned int key;
    unsigned int state;
    unsigned int start;
    unsigned int end;
    unsigned int flags;
    unsigned int context;
    unsigned int owner;
    PacketScope(unsigned int selector);
    ~PacketScope();
};
void __cdecl fffReadEgtFile(PacketScope* fname, void* basisKey, PacketEntry* symm, PacketEntry* asym);
struct ConstructEgtDataFromFile_Class
{
    unsigned int mode;
    PacketEntry entries[2];
    ConstructEgtDataFromFile_Class(unsigned int selector);
};
// Constructs a PacketScope from selector and calls fffReadEgtFile with it, this, and the two entries.
// @fnv 0x00659670
// src: GUESS 0x00659670 (confidence: medium)
// pdb: EGTData::EGTData | BSFaceGenModel.obj | debug, object-file run extension, low
// pdb params: aOther
ConstructEgtDataFromFile_Class::ConstructEgtDataFromFile_Class(unsigned int selector)
{
    PacketScope scope(selector);
    fffReadEgtFile(&scope, this, &entries[0], &entries[1]);
}

struct DestroyEgtModeSets_elem
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    void Init();
    ~DestroyEgtModeSets_elem();
};

class DestroyEgtModeSets_Class
{
  public:
    int m_00;
    DestroyEgtModeSets_elem m_04[2];
    ~DestroyEgtModeSets_Class();
};

// Destructor that calls Init on both elements of the m_04 array.
// @fnv 0x00659710
// src: GUESS 0x00659710 (confidence: medium)
// pdb: EGTData::~EGTData | BSFaceGenModel.obj | debug, object-file run extension, low
DestroyEgtModeSets_Class::~DestroyEgtModeSets_Class()
{
    m_04[0].Init();
    m_04[1].Init();
}

const NiFixedString& BSFaceGenModelExtraData_GetTag();

// Attaches the model to named face-generation extra data.
// @fnv 0x0065be60
// src: XBOX_RETAIL_PDB 0x0065be60
// pdb: BSFaceGenModelExtraData::BSFaceGenModelExtraData | BSFaceGenModel.obj | retail, upstream name already matches, high
// pdb params: apModel
BSFaceGenModelExtraData::BSFaceGenModelExtraData(int apModel)
    : NiExtraData(BSFaceGenModelExtraData_GetTag()), m_spModel(0)
{
    m_spModel = (BSFaceGenModel*)apModel;
}

struct ClearIteratorBase_Class
{
    ~ClearIteratorBase_Class();
};
struct vector_FutVect4TC_int_std_allocator_FutVect4TC_int_Class : ClearIteratorBase_Class
{
    ~vector_FutVect4TC_int_std_allocator_FutVect4TC_int_Class();
    void ClearStorage();
};
// @fnv 0x0065c7c0
// src: XBOX_DEBUG_PDB 0x0065c7c0
// pdb: std::vector<FutVect4TC<int>,std::allocator<FutVect4TC<int> > >::~vector<FutVect4TC<int>,std::allocator<FutVect4TC<int> > > | BSFaceGenModel.obj | debug, object-file gap fill, medium
vector_FutVect4TC_int_std_allocator_FutVect4TC_int_Class::~vector_FutVect4TC_int_std_allocator_FutVect4TC_int_Class()
{
    ClearStorage();
}

// Container default constructor: base storage takes a default allocator, then reserve nothing.

class C5C820Allocator
{
  public:
    C5C820Allocator();
    C5C820Allocator(const C5C820Allocator& kOther);
};

class C5C820Storage
{
  public:
    C5C820Storage(C5C820Allocator kAlloc);
    ~C5C820Storage();
    void* m_pFirst;
    void* m_pLast;
    void* m_pRecordEnd;
};

class std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float_View : public C5C820Storage
{
  public:
    std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float_View();
    void Buy(unsigned int uiCapacity);
};

// @fnv 0x0065c820
// src: XBOX_DEBUG_PDB 0x0065c820
// pdb: std::vector<FR2Vect2TC<float>,std::allocator<FR2Vect2TC<float> > >::vector<FR2Vect2TC<float>,std::allocator<FR2Vect2TC<float> > > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float_View::std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float_View() : C5C820Storage(C5C820Allocator())
{
    Buy(0);
}

struct ClearIteratorBase_base
{
    int unk00;
    ~ClearIteratorBase_base();
};

struct std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float : ClearIteratorBase_base
{
    void ClearAndFree();
    ~std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float();
};

// @fnv 0x0065c890
// src: XBOX_DEBUG_PDB 0x0065c890
// pdb: std::vector<FR2Vect2TC<float>,std::allocator<FR2Vect2TC<float> > >::~vector<FR2Vect2TC<float>,std::allocator<FR2Vect2TC<float> > > | BSFaceGenModel.obj | debug, object-file gap fill, medium
std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float::~std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float()
{
    ClearAndFree();
}

class ScopeBase_c960
{
  public:
    ~ScopeBase_c960();
    int unk04;
};

class std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS : public ScopeBase_c960
{
  public:
    ~std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS();
    void unk08();
};

// Destructor that calls unk08 on the object before base destruction.
// @fnv 0x0065c960
// src: XBOX_DEBUG_PDB 0x0065c960
// pdb: std::vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> >::~vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> > | BSFaceGenModel.obj | debug, object-file gap fill, medium
std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS::~std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS()
{
    this->unk08();
}

struct std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Mem
{
    ~std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Mem();
};
struct vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Class
{
    std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Mem m_mem;
    void TidyVector44Byte();
    ~vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Class();
};
// @fnv 0x0065ca30
// src: XBOX_DEBUG_PDB 0x0065ca30
// pdb: std::vector<FffTriSurfLabelS,std::allocator<FffTriSurfLabelS> >::~vector<FffTriSurfLabelS,std::allocator<FffTriSurfLabelS> > | BSFaceGenModel.obj | debug, object-file gap fill, medium
vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Class::~vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Class()
{
    TidyVector44Byte();
}

struct GetItem_Class_006815c0
{
    int unk00;
    GetItem_Class_006815c0();
    GetItem_Class_006815c0(const GetItem_Class_006815c0&);
};
struct ConstructVectorWithAllocator_Class
{
    ConstructVectorWithAllocator_Class(GetItem_Class_006815c0 value);
    ~ConstructVectorWithAllocator_Class();
};
struct std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_View : ConstructVectorWithAllocator_Class
{
    std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_View();
    void __thiscall AllocateElementStorage(int value);
};
// Constructs the base with a default value and initializes the object by calling AllocateElementStorage with 0.
// @fnv 0x0065ca90
// src: XBOX_DEBUG_PDB 0x0065ca90
// pdb: std::vector<FffTriDiffMorphS,std::allocator<FffTriDiffMorphS> >::vector<FffTriDiffMorphS,std::allocator<FffTriDiffMorphS> > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_View::std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_View() : ConstructVectorWithAllocator_Class(GetItem_Class_006815c0())
{
    AllocateElementStorage(0);
}

namespace fnv_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS {
struct ClearIteratorBase_Class
{
    ~ClearIteratorBase_Class();
};
struct vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_Class : ClearIteratorBase_Class
{
    void ClearAndFreeBuffer();
    ~vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_Class();
};
// @fnv 0x0065cb00
// src: XBOX_DEBUG_PDB 0x0065cb00
// pdb: std::vector<FffTriDiffMorphS,std::allocator<FffTriDiffMorphS> >::~vector<FffTriDiffMorphS,std::allocator<FffTriDiffMorphS> > | BSFaceGenModel.obj | debug, object-file gap fill, medium
vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_Class::~vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_Class()
{
    ClearAndFreeBuffer();
}
}  // namespace fnv_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS

// Container default constructor: base storage takes a default allocator, then reserve nothing.

class C5CB60Allocator
{
  public:
    C5CB60Allocator();
    C5CB60Allocator(const C5CB60Allocator& kOther);
};

class C5CB60Storage
{
  public:
    C5CB60Storage(C5CB60Allocator kAlloc);
    ~C5CB60Storage();
    void* m_pFirst;
    void* m_pLast;
    void* m_pRecordEnd;
};

class std_vector_FffTriStatMorphS_std_allocator_FffTriStatMorphS : public C5CB60Storage
{
  public:
    std_vector_FffTriStatMorphS_std_allocator_FffTriStatMorphS();
    void Buy(unsigned int uiCapacity);
};

// Constructs the storage with a default allocator and calls Buy(0) to initialise it.
// @fnv 0x0065cb60
// src: XBOX_DEBUG_PDB 0x0065cb60
// pdb: std::vector<FffTriStatMorphS,std::allocator<FffTriStatMorphS> >::vector<FffTriStatMorphS,std::allocator<FffTriStatMorphS> > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_FffTriStatMorphS_std_allocator_FffTriStatMorphS::std_vector_FffTriStatMorphS_std_allocator_FffTriStatMorphS() : C5CB60Storage(C5CB60Allocator())
{
    Buy(0);
}

namespace fnv_DestroyVector56Byte {
struct ClearIteratorBase_Class
{
    ~ClearIteratorBase_Class();
};
struct DestroyVector56Byte_Class_0065cbd0 : ClearIteratorBase_Class
{
    ~DestroyVector56Byte_Class_0065cbd0();
};
// Destructor that calls TidyVector56Byte on this object.
// @fnv 0x0065cbd0
// src: GUESS 0x0065cbd0 (confidence: medium)
DestroyVector56Byte_Class_0065cbd0::~DestroyVector56Byte_Class_0065cbd0()
{
    ((TidyVector56Byte_Class*)this)->TidyVector56Byte();
}
}  // namespace fnv_DestroyVector56Byte

struct ClearIteratorBase_Base
{
    ~ClearIteratorBase_Base();
};

struct DestroyVector28Byte_Class : ClearIteratorBase_Base
{
    void TidyVector28Byte();
    ~DestroyVector28Byte_Class();
};

// @fnv 0x0065cd10
// src: GUESS 0x0065cd10 (confidence: medium)
DestroyVector28Byte_Class::~DestroyVector28Byte_Class()
{
    TidyVector28Byte();
}

struct B65CD70ConstIterator
{
    float* m_pfData;
    int m_iArrayCapacity;
};

struct B65CD70Iterator : public B65CD70ConstIterator
{
};

// clear(): erase(begin(), end())
class B65CD70Vector
{
  public:
    B65CD70Iterator begin();
    B65CD70Iterator end();
    B65CD70Iterator erase(B65CD70ConstIterator kFirst, B65CD70ConstIterator kLast);

    void ClearAllElements();
};

// Erases all elements of the vector by calling erase(begin(), end()).
// @fnv 0x0065cd70
// src: GUESS 0x0065cd70 (confidence: high)
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::basic_string<char,std::char_traits<char>,std::allocator<char> > | TESObject.obj | debug, call graph (shared callers), low
// pdb params: _Ptr
void B65CD70Vector::ClearAllElements()
{
    erase(begin(), end());
}

namespace fnv_ConstructEmptyStorageVector {
struct GetItem_Class_006815c0
{
    int value;
    GetItem_Class_006815c0();
    GetItem_Class_006815c0(const GetItem_Class_006815c0&);
};
struct ConstructVectorWithAllocator_Class
{
    ConstructVectorWithAllocator_Class(GetItem_Class_006815c0 value);
    ~ConstructVectorWithAllocator_Class();
    void __thiscall AllocateVectorCapacity(int value);
};
struct ConstructEmptyStorageVector_Class : ConstructVectorWithAllocator_Class
{
    ConstructEmptyStorageVector_Class();
};
// Constructs the base with a default value and then calls AllocateVectorCapacity with 0.
// @fnv 0x0065cdd0
// src: GUESS 0x0065cdd0 (confidence: medium)
ConstructEmptyStorageVector_Class::ConstructEmptyStorageVector_Class() : ConstructVectorWithAllocator_Class(GetItem_Class_006815c0())
{
    AllocateVectorCapacity(0);
}
}  // namespace fnv_ConstructEmptyStorageVector

class C65CE40List
{
  public:
    ~C65CE40List();

    int unk00;
    int unk04;
};

class DestroyElementList_Class : public C65CE40List
{
  public:
    ~DestroyElementList_Class();

    void RemoveAll();
};

// Destructor that calls RemoveAll to clear the list's contents.
// @fnv 0x0065ce40
// src: GUESS 0x0065ce40 (confidence: low)
// pdb: std::vector<FffModeTexS,std::allocator<FffModeTexS> >::begin | BSFaceGenModel.obj | debug, object-file run extension, low
DestroyElementList_Class::~DestroyElementList_Class()
{
    RemoveAll();
}

struct FNVPair8
{
    unsigned int lo;
    unsigned int hi;
};

class std_vector_FffModeTexS_std_allocator_FffModeTexS_clear_Class
{
  public:
    FNVPair8* CallWithSelf(FNVPair8* out);
    FNVPair8* SetIteratorDataAndOwner(FNVPair8* out);
    void BuildAndComparePair(FNVPair8* out, FNVPair8 y, FNVPair8 x);
    void std_vector_FffModeTexS_std_allocator_FffModeTexS_clear();
};

// Reads two FNVPair8 values via CallWithSelf and SetIteratorDataAndOwner, then passes them to BuildAndComparePair to produce an output pair.
// @fnv 0x0065cef0
// src: XBOX_PDB 0x0065cef0
// pdb: std::vector<FffModeTexS,std::allocator<FffModeTexS> >::clear | BSFaceGenModel.obj | debug, object-file run extension, low
void std_vector_FffModeTexS_std_allocator_FffModeTexS_clear_Class::std_vector_FffModeTexS_std_allocator_FffModeTexS_clear()
{
    FNVPair8 tmpA3;
    FNVPair8 x;
    FNVPair8 tmpB;
    FNVPair8 y3;
    FNVPair8 out;

    x = *CallWithSelf(&tmpA3);
    y3 = *SetIteratorDataAndOwner(&tmpB);
    BuildAndComparePair(&out, y3, x);
}

struct ReserveItems_sub
{
    int m_iWordAt00;
    void* __thiscall Alloc(unsigned int n);
};

extern "C" void __cdecl ThrowVectorTooLong();

struct ReserveItems_Class
{
    int m_00;
    int m_04;
    ReserveItems_sub m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    unsigned int CountItems();
    bool ReserveItems(unsigned int n);
};

// @fnv 0x0065cfd0
bool ReserveItems_Class::ReserveItems(unsigned int n)
{
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    if (n == 0)
    {
        return false;
    }
    else
    {
        if (CountItems() < n)
        {
            ThrowVectorTooLong();
        }
        else
        {
            m_0c = m_08.Alloc(n);
            m_10 = m_0c;
            m_14 = (char*)m_0c + n * 12;
        }
    }
    return true;
}

void __cdecl ClearSharedBuffers();

struct ReserveBuffers_sub
{
    int unk00;
    void* Reserve(unsigned int count);
};

struct ReserveBuffers_Class
{
    unsigned int unk00;
    unsigned int unk04;
    ReserveBuffers_sub m_08;
    char* m_0c;
    char* m_10;
    char* m_14;

    unsigned int GetCount();
    bool ReserveBuffers(unsigned int count);
};

// @fnv 0x0065d0d0
bool ReserveBuffers_Class::ReserveBuffers(unsigned int count)
{
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    if (count == 0)
    {
        return false;
    }
    else
    {
        if (GetCount() < count)
        {
            ClearSharedBuffers();
        }
        else
        {
            m_0c = (char*)m_08.Reserve(count);
            m_10 = m_0c;
            m_14 = m_0c + count * 16;
        }
    }
    return true;
}

struct AllocateElements_Element
{
    int __thiscall AllocateEightByteElements(unsigned int a);
};

struct AllocateElements_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    AllocateElements_Element m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;

    unsigned int __thiscall GetMaxSizeFor8ByteVector();
    bool __thiscall AllocateElements(unsigned int a);
};

extern void __cdecl ThrowVectorTooLong();

// Resets the element pointers, then allocates a elements via m_8 and stores the base, current and end pointers; returns false when a is zero.
// @fnv 0x0065d1c0
bool __thiscall AllocateElements_Class::AllocateElements(unsigned int a)
{
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;

    if (a == 0)
    {
        return false;
    }
    else if (GetMaxSizeFor8ByteVector() < a)
    {
        ThrowVectorTooLong();
    }
    else
    {
        m_iThirdValue = m_8.AllocateEightByteElements(a);
        m_10 = m_iThirdValue;
        m_14 = m_iThirdValue + a * 8;
    }

    return true;
}

struct AllocateStorage32ByteElements_sub
{
    int unk00;
    int Alloc(int n);
};

extern "C" void __cdecl ThrowVectorTooLong();

struct AllocateStorage32ByteElements_Class
{
    int unk00;
    int unk04;
    AllocateStorage32ByteElements_sub m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    unsigned int GetCount();
    bool AllocateStorage32ByteElements(int n);
};

// Resets the three fields, then either calls ThrowVectorTooLong when the count is below n or allocates n and sets the range from the result.
// @fnv 0x0065d2b0
// src: GUESS 0x0065d2b0 (confidence: high)
bool AllocateStorage32ByteElements_Class::AllocateStorage32ByteElements(int aiCount)
{
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
    if (aiCount == 0)
    {
        return false;
    }
    else
    {
        if ((unsigned int)GetCount() < (unsigned int)aiCount)
        {
            ThrowVectorTooLong();
        }
        else
        {
            m_iThirdValue = m_8.Alloc(aiCount);
            m_10 = m_iThirdValue;
            m_14 = (aiCount << 5) + m_iThirdValue;
        }
    }
    return true;
}

struct AllocateBuffer_Pool
{
    int unk00;
    char* AllocateElementsViaAllocator(unsigned n);
};
void __cdecl ThrowVectorTooLong();
struct AllocateBuffer_Class
{
    int unk00;
    int unk04;
    AllocateBuffer_Pool unk08;
    char* unk0c;
    char* unk10;
    char* unk14;
    unsigned GetMaxSizeFor44ByteVector();
    bool AllocateBuffer(unsigned n);
};

// @fnv 0x0065d3e0
bool AllocateBuffer_Class::AllocateBuffer(unsigned n)
{
    unk0c = 0;
    unk10 = 0;
    unk14 = 0;
    if (n == 0)
    {
        return false;
    }
    else
    {
        if (GetMaxSizeFor44ByteVector() < n)
        {
            ThrowVectorTooLong();
        }
        else
        {
            unk0c = unk08.AllocateElementsViaAllocator(n);
            unk10 = unk0c;
            unk14 = unk0c + n * 0x2c;
        }
    }
    return true;
}

class AllocateElementStorage_Pool
{
  public:
    unsigned int unk00;
    unsigned int Alloc(unsigned int count);
};

class AllocateElementStorage_Class_0065d4e0
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    AllocateElementStorage_Pool m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;

    unsigned int GetCount();
    bool AllocateElementStorage(unsigned int n);
};

void AllocateElementStorage_GrowFail();

// @fnv 0x0065d4e0
// src: GUESS 0x0065d4e0 (confidence: medium)
bool AllocateElementStorage_Class_0065d4e0::AllocateElementStorage(unsigned int n)
{
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    if (n == 0)
    {
        return false;
    }
    else
    {
        if (GetCount() < n)
        {
            AllocateElementStorage_GrowFail();
        }
        else
        {
            m_0c = m_08.Alloc(n);
            m_10 = m_0c;
            m_14 = m_0c + n * 0x34;
        }
    }
    return true;
}

struct AllocateEntries_sub
{
    int m_iWordAt00;
    unsigned char* Alloc(unsigned int index);
};

void ThrowVectorTooLong_reserve();

struct AllocateEntries_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    AllocateEntries_sub m_8;
    unsigned char* m_iThirdValue;
    unsigned char* m_10;
    unsigned char* m_14;
    unsigned int Count();
    bool AllocateEntries(unsigned int index);
};

// Clears the three pointers, then either reserves capacity when index exceeds Count() or allocates index entries of 0x38 bytes and sets the begin/end pointers.
// @fnv 0x0065d5e0
bool AllocateEntries_Class::AllocateEntries(unsigned int index)
{
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
    if (index == 0)
    {
        return false;
    }
    else
    {
        if (Count() < index)
        {
            ThrowVectorTooLong_reserve();
        }
        else
        {
            m_iThirdValue = m_8.Alloc(index);
            m_10 = m_iThirdValue;
            m_14 = m_iThirdValue + index * 0x38;
        }
    }
    return true;
}

namespace fnv_erase {
struct FNVPair8
{
    unsigned int lo;
    unsigned int hi;
    bool Compare(FNVPair8* other);
};

extern "C" unsigned int __cdecl ForwardCopy28ByteRange(unsigned int a, unsigned int b, unsigned int c);

class erase_Class
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int m_10;
    void std_vector_float_std_allocator_float_Make_iter(FNVPair8* out, unsigned int a, unsigned int b);
    void DestroyRange28ByteElements(unsigned int a, unsigned int b);
    FNVPair8* erase_0065d740(FNVPair8* out, unsigned int a, unsigned int b, unsigned int c, unsigned int d);
};

// @fnv 0x0065d740
// src: GUESS 0x0065d740 (confidence: low)
FNVPair8* erase_Class::erase_0065d740(FNVPair8* out, unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    FNVPair8 local1;
    FNVPair8 local7;

    std_vector_float_std_allocator_float_Make_iter(&local1, a, b);
    std_vector_float_std_allocator_float_Make_iter(&local7, c, d);
    if (local1.Compare(&local7))
    {
        unsigned int t = ForwardCopy28ByteRange(local7.hi, m_10, local1.hi);
        DestroyRange28ByteElements(t, m_10);
        m_10 = t;
    }
    *out = local1;
    return out;
}
}  // namespace fnv_erase

struct Lay_d8e0_Pair
{
    int m_00;
    int m_04;
    bool IsLess(Lay_d8e0_Pair* other);
};

extern "C" int __cdecl Lay_d8e0_Combine(int a, int b, int c);

struct BuildAndComparePair_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    void Build(Lay_d8e0_Pair* out, int a, int b);
    void Store(int a, int b);
    Lay_d8e0_Pair* BuildAndComparePair(Lay_d8e0_Pair* out, int a1, int a2, int a3, int a4);
};

// Builds two pairs from the given values, and if the first is less than the second, combines and stores values before returning the first pair.
// @fnv 0x0065d8e0
Lay_d8e0_Pair* BuildAndComparePair_Class::BuildAndComparePair(Lay_d8e0_Pair* out, int aiFirstA, int aiFirstB, int aiSecondA,
                                                     int aiSecondB)
{
    Lay_d8e0_Pair first;
    Lay_d8e0_Pair second;
    Build(&first, aiFirstA, aiFirstB);
    Build(&second, aiSecondA, aiSecondB);
    if (first.IsLess(&second))
    {
        int temp = Lay_d8e0_Combine(second.m_04, m_10, first.m_04);
        Store(temp, m_10);
        m_10 = temp;
    }
    *out = first;
    return out;
}

struct D980Elem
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
};

struct D980Alloc
{
    D980Elem* allocate(unsigned int n);
};

void __cdecl ThrowVectorTooLong();

struct D980Vector
{
    int unk00;
    int unk04;
    D980Alloc _Alval;
    D980Elem* _Myfirst;
    D980Elem* _Mylast;
    D980Elem* _Myend;

    unsigned int max_size();
    bool AllocateVectorCapacity(unsigned int _Capacity);
};

// Resets the vector's pointers, then allocates _Capacity elements via _Alval, setting _Myfirst, _Mylast and _Myend; returns false for zero capacity.
// @fnv 0x0065d980
// src: GUESS 0x0065d980 (confidence: high)
bool D980Vector::AllocateVectorCapacity(unsigned int _Capacity)
{
    _Myfirst = 0;
    _Mylast = 0;
    _Myend = 0;
    if (_Capacity == 0)
        return false;
    else if (max_size() < _Capacity)
        ThrowVectorTooLong();
    else
    {
        _Myfirst = _Alval.allocate(_Capacity);
        _Mylast = _Myfirst;
        _Myend = _Myfirst + _Capacity;
    }
    return true;
}

struct FaceGenData_Iterator_IncBy6_target
{
    char pad_00[0x10];
    unsigned int m_10;
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct FaceGenData_Iterator_IncBy6_Class
{
    unsigned int m_iWordAt00;
    unsigned int m_iWordAt04;
    unsigned char __thiscall CheckValid();
    FaceGenData_Iterator_IncBy6_target* __thiscall GetTarget();
    FaceGenData_Iterator_IncBy6_Class* __thiscall FaceGenData_Iterator_IncBy6();
};
// @fnv 0x0065dae0
// src: COMMUNITY 0x0065dae0
FaceGenData_Iterator_IncBy6_Class* __thiscall FaceGenData_Iterator_IncBy6_Class::FaceGenData_Iterator_IncBy6()
{
    if (!CheckValid())
        InvalidParameterNoInfoS_00ec7c56();
    do
    {
    } while (0);
    if (m_iWordAt04 >= GetTarget()->m_10)
        InvalidParameterNoInfoS_00ec7c56();
    do
    {
    } while (0);
    m_iWordAt04 += 6;
    return this;
}

struct GetMaxCountFor52ByteElements_Class
{
    unsigned int GetMaxCountFor52ByteElements();
};

// @fnv 0x0065e0e0
// src: GUESS 0x0065e0e0 (confidence: medium)
unsigned int GetMaxCountFor52ByteElements_Class::GetMaxCountFor52ByteElements()
{
    unsigned int count = 0x4ec4ec4;
    return count > 0 ? count : 1;
}

struct FaceGenData_Iterator_AreIdentical_Class
{
    int unk00;
    int unk04;
    bool ActorCause_IsValid();
    bool LightRefData_IsEqual(FaceGenData_Iterator_AreIdentical_Class* other);
    bool FaceGenData_Iterator_AreIdentical(FaceGenData_Iterator_AreIdentical_Class* other);
};
// @fnv 0x0065e1a0
// src: COMMUNITY 0x0065e1a0
bool FaceGenData_Iterator_AreIdentical_Class::FaceGenData_Iterator_AreIdentical(FaceGenData_Iterator_AreIdentical_Class* other)
{
    if (!ActorCause_IsValid() || !LightRefData_IsEqual(other))
        InvalidParameterNoInfoS_00ec7c56();
    do
    {
    } while (0);
    return unk04 == other->unk04;
}

namespace fnv_Array_AllocateElements12Checked {
struct Array_AllocateElements12Checked_Class
{
    int unk00;
    int unk04;
    int unk08;
    void __thiscall std_bad_alloc_bad_alloc(int arg);
};

extern "C" void __stdcall __CxxThrowException_00ec7894(void* obj, void* dtor);
extern "C" void* __cdecl FormHeap_Allocate(unsigned int size);
extern int g_kBadAllocThrowInfo;

// @fnv 0x0065e310
// src: GUESS 0x0065e310 (confidence: medium)
extern "C" void __cdecl Array_AllocateElements12Checked(int count, int)
{
    Array_AllocateElements12Checked_Class tmp;
    if ((unsigned int)count <= 0)
    {
        count = 0;
    }
    else
    {
        if (0xffffffffu / (unsigned int)count < 12)
        {
            tmp.std_bad_alloc_bad_alloc(0);
            __CxxThrowException_00ec7894(&tmp, &g_kBadAllocThrowInfo);
        }
    }
    FormHeap_Allocate((unsigned int)count * 12);
}
}  // namespace fnv_Array_AllocateElements12Checked

namespace fnv_AllocateArrayOf32ByteElements {
// @fnv 0x0065e430
// src: GUESS 0x0065e430 (confidence: high)
void* __cdecl AllocateArrayOf32ByteElements(unsigned int count)
{
    if (count <= 0u)
        count = 0;
    else if (0xffffffffu / count < 32u)
        throw std::bad_alloc(0);

    return ::operator new(count * 32u);
}
}  // namespace fnv_AllocateArrayOf32ByteElements

struct LengthErrorB9431
{
    virtual void v0();
    int m_iWordAt04;
    int m_8;
    LengthErrorB9431(int msg);
    ~LengthErrorB9431() throw();
};

// Validates that count * 0x2c does not overflow, throwing LengthErrorB9431 on overflow, then allocates count * 0x2c bytes via operator new.
// @fnv 0x0065e4c0
// src: GUESS 0x0065e4c0 (confidence: medium)
void* __cdecl Object_AllocateElementStorage(unsigned int count)
{
    if (count <= 0)
    {
        count = 0;
    }
    else
    {
        if (0xFFFFFFFFu / count < 0x2c)
        {
            throw LengthErrorB9431(0);
        }
    }
    return operator new(count * 0x2c);
}

struct Runtime_AllocateElementArray52Checked_Err
{
    virtual void vf00();
    int unk04;
    int unk08;
    Runtime_AllocateElementArray52Checked_Err(int code);
    ~Runtime_AllocateElementArray52Checked_Err();
};

void* __cdecl operator new(unsigned int size);

// Clamps n to 0, throws Runtime_AllocateElementArray52Checked_Err(0) if n * 0x34 would overflow, and returns operator new(n * 0x34).
// @fnv 0x0065e550
// src: GUESS 0x0065e550 (confidence: high)
void* __cdecl Runtime_AllocateElementArray52Checked(unsigned int auiCount)
{
    if (auiCount <= 0)
    {
        auiCount = 0;
    }
    else if (0xffffffffu / auiCount < 0x34)
    {
        throw Runtime_AllocateElementArray52Checked_Err(0);
    }
    return operator new(auiCount * 0x34);
}

namespace fnv_AllocateArrayOf56ByteElements {
struct AllocateArrayOf56ByteElements_Hldr
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    void Init(int code);
};

extern "C" void __stdcall __CxxThrowException_00ec7894(AllocateArrayOf56ByteElements_Hldr* p, void* dat);
extern "C" void* __cdecl FormHeap_Allocate(unsigned int size);
extern "C" int g_kBadAllocThrowInfo;

// @fnv 0x0065e5e0
// src: GUESS 0x0065e5e0 (confidence: high)
void* __cdecl AllocateArrayOf56ByteElements(unsigned int n)
{
    AllocateArrayOf56ByteElements_Hldr h;

    if (n <= 0)
    {
        n = 0;
    }
    else
    {
        if (0xFFFFFFFFu / n < 56)
        {
            h.Init(0);
            __CxxThrowException_00ec7894(&h, &g_kBadAllocThrowInfo);
        }
    }

    return FormHeap_Allocate(n * 56);
}
}  // namespace fnv_AllocateArrayOf56ByteElements

namespace fnv_AllocateArrayOf28ByteElements {
class AllocateArrayOf28ByteElements_Class
{
  public:
    AllocateArrayOf28ByteElements_Class(int unk00);
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
};

extern "C" char g_kBadAllocThrowInfo;
int __cdecl FormHeap_Allocate(unsigned int size);
void __stdcall __CxxThrowException_00ec7894(AllocateArrayOf28ByteElements_Class* obj, char* msg);

// @fnv 0x0065e670
// src: GUESS 0x0065e670 (confidence: high)
void __cdecl AllocateArrayOf28ByteElements(unsigned int count, int unused)
{
    if (count <= 0)
    {
        count = 0;
    }
    else
    {
        if (0xffffffffu / count < 0x1c)
        {
            AllocateArrayOf28ByteElements_Class local(0);
            __CxxThrowException_00ec7894(&local, &g_kBadAllocThrowInfo);
        }
    }
    FormHeap_Allocate(count * 0x1c);
}
}  // namespace fnv_AllocateArrayOf28ByteElements

struct LengthErrB9739
{
    virtual void v0();
    int m_iWordAt04;
    int m_8;
    LengthErrB9739(int msg);
    ~LengthErrB9739() throw();
};

// @fnv 0x0065e700
// src: GUESS 0x0065e700 (confidence: high)
void* __cdecl AllocateArrayOf88ByteItems(unsigned int count)
{
    if (count <= 0)
    {
        count = 0;
    }
    else
    {
        if (0xFFFFFFFFu / count < 0x58)
        {
            throw LengthErrB9739(0);
        }
    }
    return operator new(count * 0x58);
}

// @fnv 0x0065e750
// src: COMMUNITY 0x0065e750
unsigned char __cdecl std_Move_cat_unsigned_char(void* a, void* b)
{
    char c;
    return c;
}

struct EmptyTag
{
};
int __cdecl CallWithFlag(int*);
int __cdecl CopyElements88Byte(int, int, int, EmptyTag, EmptyTag, EmptyTag);
// @fnv 0x0065e7c0
// src: GUESS 0x0065e7c0 (confidence: low)
int __cdecl UninitCopy65E_0065e7c0(int first, int last, int destination)
{
    int result = ((last - first) / 88) * 88 + destination;
    {
        EmptyTag firstZero = {};
        EmptyTag secondZero = {};
        EmptyTag option;
        CopyElements88Byte(first, last, CallWithFlag(&destination), option, secondZero, firstZero);
    }
    return result;
}

class DestroyByteVector_base
{
  public:
    ~DestroyByteVector_base();
    int unk04;
};

class DestroyByteVector_Class : public DestroyByteVector_base
{
  public:
    ~DestroyByteVector_Class();
    void unk08();
};

// Destructor that calls unk08() on this object.
// @fnv 0x0065f060
// src: GUESS 0x0065f060 (confidence: medium)
// pdb: std::vector<unsigned char,std::allocator<unsigned char> >::~vector<unsigned char,std::allocator<unsigned char> > | BSFaceGenManager.obj | debug, call graph, low
DestroyByteVector_Class::~DestroyByteVector_Class()
{
    this->unk08();
}

struct CopyFields_Alloc
{
    void deallocate(void* p, unsigned int n);
};

char* __cdecl C65F700Unlink_0065f8c0(char* first, char* last, char* dest);

struct CopyFields_Vec
{
    void* unk00;
    void* _Myfirstiter;
    CopyFields_Alloc _Alval;
    char* _Myfirst;
    char* _Mylast;
    char* _Myend;

    unsigned int size() const;
    unsigned int capacity() const;
    void clear();
    void _Destroy(char* first, char* last);
    char* _Ucopy(char* first, char* last, char* dest);
    bool _Buy(unsigned int n);
    CopyFields_Vec& CopyFields(const CopyFields_Vec& _Right);
};

// Copy-assigns _Right into this vector, reusing existing storage when possible and reallocating when _Right is larger than capacity.
// @fnv 0x0065f0c0
// src: GUESS 0x0065f0c0 (confidence: medium)
CopyFields_Vec& CopyFields_Vec::CopyFields(const CopyFields_Vec& _Right)
{
    if (this != &_Right)
    {
        if (_Right.size() == 0)
        {
            clear();
        }
        else if (_Right.size() <= size())
        {
            char* _Ptr = C65F700Unlink_0065f8c0(_Right._Myfirst, _Right._Mylast, _Myfirst);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Myfirst + _Right.size();
        }
        else if (_Right.size() <= capacity())
        {
            char* _Ptr = _Right._Myfirst + size();
            C65F700Unlink_0065f8c0(_Right._Myfirst, _Ptr, _Myfirst);
            _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
        }
        else
        {
            if (_Myfirst != 0)
            {
                _Destroy(_Myfirst, _Mylast);
                _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
            }
            if (_Buy(_Right.size()))
                _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
        }
    }
    return *this;
}

struct Pair8_b6530
{
    int lo;
    int hi;
};

struct AssignVectorContents_Vec_callees_b6530
{
    Pair8_b6530* CallWithSelf(Pair8_b6530* out);
    Pair8_b6530* SetIteratorDataAndOwner(Pair8_b6530* out);
    void EraseElementRange(Pair8_b6530* out, Pair8_b6530 a, Pair8_b6530 b);
};

// Reads two pairs via CallWithSelf and SetIteratorDataAndOwner, then passes them to EraseElementRange to produce a result.
// @fnv 0x0065f320
// src: GUESS 0x0065f320 (confidence: medium)
void AssignVectorContents_Vec::ClearVector6Byte()
{
    Pair8_b6530 first;
    Pair8_b6530 firstTmp4;
    Pair8_b6530 second3;
    Pair8_b6530 secondTmp;
    Pair8_b6530 result;

    first = *((AssignVectorContents_Vec_callees_b6530*)this)->CallWithSelf(&firstTmp4);
    second3 = *((AssignVectorContents_Vec_callees_b6530*)this)->SetIteratorDataAndOwner(&secondTmp);
    ((AssignVectorContents_Vec_callees_b6530*)this)->EraseElementRange(&result, second3, first);
}

namespace fnv_clear {
struct FNVPair8
{
    unsigned int lo;
    unsigned int hi;
};

class clear_Class
{
  public:
    FNVPair8* CallWithSelf(FNVPair8* out);
    FNVPair8* SetIteratorDataAndOwner(FNVPair8* out);
    void UnlinkEqualIteratorRange(FNVPair8* out, FNVPair8 y, FNVPair8 x);
    void clear_0065f4f0();
};

// Reads two FNVPair8 values via CallWithSelf and SetIteratorDataAndOwner, then passes them to UnlinkEqualIteratorRange to produce an output pair.
// @fnv 0x0065f4f0
// src: GUESS 0x0065f4f0 (confidence: low)
void clear_Class::clear_0065f4f0()
{
    FNVPair8 tmpA3;
    FNVPair8 x;
    FNVPair8 tmpB;
    FNVPair8 y3;
    FNVPair8 out;

    x = *CallWithSelf(&tmpA3);
    y3 = *SetIteratorDataAndOwner(&tmpB);
    UnlinkEqualIteratorRange(&out, y3, x);
}
}  // namespace fnv_clear

namespace fnv_EraseElementRange {
struct FNVPair8
{
    unsigned int lo;
    unsigned int hi;
    bool IsNotIdentical(FNVPair8* other);
};

class EraseElementRange_Class
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int m_10;
    FNVPair8* std_vector_float_std_allocator_float_Make_iter(FNVPair8* out, int a, int b);
    void DestroyRange6ByteElements(int a, int b);
    FNVPair8* EraseElementRange(FNVPair8* out, int a, int b, int c, int d);
};

// @fnv 0x0065f5a0
// src: GUESS 0x0065f5a0 (confidence: high)
FNVPair8* EraseElementRange_Class::EraseElementRange(FNVPair8* out, int a, int b, int c, int d)
{
    FNVPair8 A5;
    FNVPair8 B;

    std_vector_float_std_allocator_float_Make_iter(&A5, a, b);
    std_vector_float_std_allocator_float_Make_iter(&B, c, d);
    if (A5.IsNotIdentical(&B))
    {
        int t = (int)CopyVectorElementsForward((AssignVectorContents_Elem*)B.hi, (AssignVectorContents_Elem*)m_10, (AssignVectorContents_Elem*)A5.hi);
        DestroyRange6ByteElements(t, m_10);
        m_10 = t;
    }
    *out = A5;
    return out;
}
}  // namespace fnv_EraseElementRange

namespace fnv_ThrowVectorTooLong {
// vector<T>::_Xlen: report a length error by throwing length_error("vector<T> too long").

class TooLongString
{
  public:
    int m_aiBuf0;
    int m_aiBuf1;
    int m_aiBuf2;
    int m_aiBuf3;
    unsigned int m_uiSize;
    unsigned int m_uiRes;
    int m_iAlloc;

    TooLongString(const char* pText);
    ~TooLongString();
};

class LengthError
{
  public:
    const char* m_pWhat;
    int m_iDoFree;
    TooLongString m_kStr;

    LengthError(const TooLongString& kError);
    LengthError(const LengthError& kOther);
    virtual ~LengthError();
};

// Throws a LengthError constructed from the message "vector<T> too long".
// @fnv 0x0065f640
// pdb: std::vector<FanFgResidualS,std::allocator<FanFgResidualS> >::_Destroy | BSFaceGenManager.obj | debug, call graph, low
// pdb params: _First, _Last
void __cdecl ThrowVectorTooLong()
{
    throw LengthError("vector<T> too long");
}
}  // namespace fnv_ThrowVectorTooLong

struct C65F700Node;

struct C65F700Iterator
{
    void* m_pvContainer;
    C65F700Node* m_pkNode;

    bool operator==(const C65F700Iterator& kOther);
};

C65F700Node* C65F700Unlink(C65F700Node* pitLast, C65F700Node* pkHead, C65F700Node* pitFirst);

class C65F700List
{
  public:
    C65F700Iterator MakeIterator(void* pvContainer, C65F700Node* pkNode);
    void FreeRange(C65F700Node* pitFirst, C65F700Node* pkHead);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    C65F700Node* m_pkHead;

    C65F700Iterator UnlinkEqualIteratorRange(void* pvFirstCont, C65F700Node* pitFirst, void* pvLastCont, C65F700Node* pitLast);
};

// Builds iterators for the first and last nodes; if they are equal, unlinks that node, frees the range and updates m_pkHead, then returns the first iterator.
// @fnv 0x0065f700
// src: GUESS 0x0065f700 (confidence: medium)
C65F700Iterator C65F700List::UnlinkEqualIteratorRange(void* pvFirstCont, C65F700Node* pitFirst, void* pvLastCont,
                                          C65F700Node* pitLast)
{
    C65F700Iterator itFirst = MakeIterator(pvFirstCont, pitFirst);
    C65F700Iterator itLast = MakeIterator(pvLastCont, pitLast);
    if (itFirst == itLast)
    {
        C65F700Node* pkNewHead = C65F700Unlink(itLast.m_pkNode, m_pkHead, itFirst.m_pkNode);
        FreeRange(pkNewHead, m_pkHead);
        m_pkHead = pkNewHead;
    }
    return itFirst;
}

struct C65F700Unlink_PtrTag
{
    char v;
};
struct C65F700Unlink_ChkTag
{
    char v;
};
struct C65F700Unlink_IterTag
{
    char v;
    C65F700Unlink_IterTag()
    {}
};
C65F700Unlink_PtrTag __cdecl std_Move_cat_unsigned_char(char** first, char** dest);
C65F700Unlink_IterTag __cdecl return_value(char** first, char** dest);
char* __cdecl CallWithFlag(char** p);
char* __cdecl MoveByteRangeReturnEnd(char* first, char* last, char* dest, C65F700Unlink_IterTag a, C65F700Unlink_PtrTag b,
                           C65F700Unlink_ChkTag c);

// @fnv 0x0065f8c0
// src: GUESS 0x0065f8c0 (confidence: low)
char* __cdecl C65F700Unlink_0065f8c0_2(char* first, char* last, char* dest)
{
    return MoveByteRangeReturnEnd(CallWithFlag(&first), CallWithFlag(&last), dest, return_value(&first, &dest),
                        std_Move_cat_unsigned_char(&first, &dest), C65F700Unlink_ChkTag());
}

namespace fnv_AllocateArrayOf6ByteItems {
// @fnv 0x0065f9e0
// src: GUESS 0x0065f9e0 (confidence: high)
extern "C" void __cdecl AllocateArrayOf6ByteItems(int count, int unused)
{
    if ((unsigned int)count <= 0u)
    {
        count = 0;
    }
    else if (0xffffffffu / (unsigned int)count < 6u)
    {
        throw std::bad_alloc(0);
    }
    ::operator new((unsigned int)count * 6u);
}
}  // namespace fnv_AllocateArrayOf6ByteItems

namespace fnv_AllocateChecked {
// @fnv 0x0065fa30
void* __cdecl AllocateChecked(unsigned int count)
{
    if (count <= 0)
    {
        count = 0;
    }
    else
    {
        if (0xffffffffu / count < 1u)
            throw std::bad_alloc(0);
    }
    return ::operator new(count);
}
}  // namespace fnv_AllocateChecked

extern void DestroyByteVector_Class();
extern void ConstructVectorCopy_Class();
void __stdcall ConstructArrayCopies(void* dst, void* src, unsigned int size, unsigned int count, void (*copyCtor)(),
                            void (*dtor)());

struct CopyFieldsAndConstructElementArray_Class
{
    float m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    CopyFieldsAndConstructElementArray_Class* CopyFieldsAndConstructElementArray(CopyFieldsAndConstructElementArray_Class* src);
};

// Copies the four leading fields from src and copies three 0x18-byte elements at offset 0x10 using the given copy constructor and destructor.
// @fnv 0x0065fab0
// src: GUESS 0x0065fab0 (confidence: medium)
CopyFieldsAndConstructElementArray_Class* CopyFieldsAndConstructElementArray_Class::CopyFieldsAndConstructElementArray(CopyFieldsAndConstructElementArray_Class* apSource)
{
    m_iWordAt00 = apSource->m_iWordAt00;
    m_iWordAt04 = apSource->m_iWordAt04;
    m_8 = apSource->m_8;
    m_iThirdValue = apSource->m_iThirdValue;
    ConstructArrayCopies((char*)this + 0x10, (char*)apSource + 0x10, 0x18, 3, ConstructVectorCopy_Class, DestroyByteVector_Class);
    return this;
}

// @fnv 0x0065fd70
// src: COMMUNITY 0x0065fd70
int __cdecl return_value(int a)
{
    int b;
    return a;
}

int __cdecl CopyTripleShorts(int a, int b, int r, bool z, bool y, bool x);
int __cdecl CallWithFlag(int* p);

struct FNVFlag7675
{
    bool v;
};

// Computes an index from a, b and c, calls CopyTripleShorts with a, b and the result of CallWithFlag(&c), then returns the index.
// @fnv 0x0065fd80
int __cdecl ComputeIndexAndCall(int a, int b, int c)
{
    int idx3 = ((b - a) / 6) * 6 + c;
    FNVFlag7675 y = {};
    FNVFlag7675 x5 = {};
    bool z;
    CopyTripleShorts(a, b, CallWithFlag(&c), z, x5.v, y.v);
    return idx3;
}

// Candidate: CallWithFlag
//   int CallWithFlag(int* p) { bool flag; return GetString(p, flag); }
int __cdecl NiGlobalStringTable_GetString(int* kHandle, bool flag);

// @fnv 0x0065fe40
int __cdecl CallWithFlag(int* p)
{
    bool flag;
    return NiGlobalStringTable_GetString(p, flag);
}

struct _DummyTag
{
};
struct DeclaredMoveTail_Tag
{
};
struct DeclaredMoveTail_Dest
{
    int* m_ptr;
    unsigned int m_iElementCount;
};
_DummyTag __cdecl std_Move_cat_unsigned_char(DeclaredMoveTail_Dest* dest);
void __cdecl ForwardIteratorRangeCopy(int first, int last, DeclaredMoveTail_Dest dest, _DummyTag cat, DeclaredMoveTail_Tag tag);
// @fnv 0x0065ff90
// src: GUESS 0x0065ff90 (confidence: low)
void __cdecl DeclaredMoveTail_0065ff90(int first, int last, DeclaredMoveTail_Dest dest)
{
    ForwardIteratorRangeCopy(CallWithFlag(&first), CallWithFlag(&last), dest, std_Move_cat_unsigned_char(&dest), DeclaredMoveTail_Tag());
}

namespace fnv_UninitializedCopyValues {
struct SpawnedFlagBox
{
    unsigned char v;
};

int __cdecl ForwardIteratorRangeMove(int a, int b, int c, int d, unsigned char e, unsigned char f);
unsigned char __cdecl std_Move_cat_unsigned_char(void* p);

// @fnv 0x0065ffe0
// src: GUESS 0x0065ffe0 (confidence: medium)
int __cdecl UninitializedCopyValues(int a, int b, int c, int d)
{
    SpawnedFlagBox flagA3 = {};
    unsigned char flagB = std_Move_cat_unsigned_char(&c);
    return ForwardIteratorRangeMove(CallWithFlag(&a), CallWithFlag(&b), c, d, flagB, flagA3.v);
}
}  // namespace fnv_UninitializedCopyValues

#include "../../include/NiMemObject.h"
struct BSFaceGenKeyframeMultiple
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual bool IsCopyable();
    int value04, value08, value0c, value10;
    BSFaceGenKeyframeMultiple(const BSFaceGenKeyframeMultiple&);
};
struct CloneComponent
{
    int value00, value04, value08, value0c, value10;
    CloneComponent* CopyFrom(CloneComponent*);
};
struct LinkedList
{
    int head, tail, count;
    void* Modelloader_GetReferencedThis();
    BSFaceGenKeyframeMultiple*& AddEight(void*);
    void* DereferenceIfNotNull(void*);
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(void* const&);
};
struct CloneVector
{
    float x, y, z;
};
struct BSFaceGenAnimationData : NiMemObject
{
    int value00, value04, value08;
    BSFaceGenKeyframeMultiple* extra;
    CloneComponent member10, member24, member38, member4c, member60, member74;
    LinkedList list88;
    CloneComponent member94, membera8;
    LinkedList listbc;
    CloneComponent memberc8, memberdc;
    LinkedList listf0;
    CloneComponent memberfc, member110;
    CloneVector vector124;
    int value130;
    int value134;
    int value138;
    int value13c;
    int value140;
    int value144;
    int value148;
    int value14c;
    int value150;
    int value154;
    int value158;
    int value15c;
    int value160;
    int value164;
    int value168;
    int value16c;
    int value170;
    int value174;
    int value178;
    int value17c;
    int value180;
    int value184;
    unsigned char flag188;
    unsigned char flag189;
    unsigned char flag18a;
    unsigned char flag18b;
    unsigned char flag18c;
    unsigned char flag18d;
    unsigned char flag18e;
    unsigned char flag18f;
    unsigned char flag190;
    unsigned char flag191;
    unsigned char flag192;
    unsigned char flag193;
    int value194;
    int value198;
    int value19c;
    int value1a0;
    int value1a4;
    int value1a8;
    int value1ac;
    int value1b0;
    int value1b4;
    int value1b8;
    int value1bc;
    BSFaceGenAnimationData();
    BSFaceGenAnimationData* BSFaceGenAnimationData_CreateCopyBS();
};
// @fnv 0x0064c5a0
// src: XBOX_RETAIL_PDB 0x0064c5a0
// pdb: BSFaceGenAnimationData::CreateCopyBS | BSFaceGenAnimationData.obj | retail, upstream name already matches, high
// pdb locals: pretval, pcopy, iter, pcurrent, ptemp
BSFaceGenAnimationData* BSFaceGenAnimationData::BSFaceGenAnimationData_CreateCopyBS()
{
    BSFaceGenAnimationData* copy = new BSFaceGenAnimationData;
    copy->member10.CopyFrom(&member10);
    copy->member24.CopyFrom(&member24);
    copy->member74.CopyFrom(&member74);
    copy->member94.CopyFrom(&member94);
    copy->member38.CopyFrom(&member38);
    copy->membera8.CopyFrom(&membera8);
    copy->memberc8.CopyFrom(&memberc8);
    copy->member4c.CopyFrom(&member4c);
    copy->memberdc.CopyFrom(&memberdc);
    copy->memberfc.CopyFrom(&memberfc);
    copy->member60.CopyFrom(&member60);
    copy->member110.CopyFrom(&member110);
    copy->vector124 = vector124;
    copy->flag18b = flag18b;
    copy->flag188 = flag188;
    copy->flag18c = flag18c;
    copy->flag18f = flag18f;
    copy->flag190 = flag190;
    if (extra)
        copy->extra = new BSFaceGenKeyframeMultiple(*extra);
    else
        copy->extra = 0;
    void* position;
    BSFaceGenKeyframeMultiple* cloned;
    position = list88.Modelloader_GetReferencedThis();
    while (position)
    {
        BSFaceGenKeyframeMultiple* eligible0 = list88.AddEight(position);
        BSFaceGenKeyframeMultiple* item0;
        if (item0 = eligible0->IsCopyable() ? eligible0 : 0)
            cloned = new BSFaceGenKeyframeMultiple(*item0);
        else
            cloned = 0;
        copy->list88.NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(cloned);
        position = list88.DereferenceIfNotNull(position);
    }
    position = listbc.Modelloader_GetReferencedThis();
    while (position)
    {
        BSFaceGenKeyframeMultiple* item1 = listbc.AddEight(position);
        BSFaceGenKeyframeMultiple* eligible1;
        if (eligible1 = item1->IsCopyable() ? item1 : 0)
            cloned = new BSFaceGenKeyframeMultiple(*eligible1);
        else
            cloned = 0;
        copy->listbc.NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(cloned);
        position = listbc.DereferenceIfNotNull(position);
    }
    position = listf0.Modelloader_GetReferencedThis();
    while (position)
    {
        BSFaceGenKeyframeMultiple* eligible2 = listf0.AddEight(position);
        BSFaceGenKeyframeMultiple* item2;
        if (item2 = eligible2->IsCopyable() ? eligible2 : 0)
            cloned = new BSFaceGenKeyframeMultiple(*item2);
        else
            cloned = 0;
        copy->listf0.NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(cloned);
        position = listf0.DereferenceIfNotNull(position);
    }
    return copy;
}

template <class T> struct FGPointer
{
    T* m_pObject;

    FGPointer(T* apObject);
    ~FGPointer();
    operator T*() const;
};

struct FGPixelFormat
{
    int unk00;
};

struct FGRGBA
{
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
};

struct FGPixels
{
    FGRGBA* GetPixels(int aiMipmap, int aiFace);
    unsigned int GetWidth(int uiMipmapLevel, int uiFace);
    unsigned int GetHeight(int uiMipmapLevel, int uiFace);
};

struct FGPixelData
{
    FGPixels* GetData();
};

struct FGSourceTexture
{
    int unk00;
};

struct FGColor
{
    float r;
    float g;
    float b;
    float a;
};

struct FGImage
{
    int unk00;
    int unk04;
    int unk08;

    bool IsEmpty();
    void Resize(unsigned int auiCount, FGColor* apFill);
    FGColor* GetAt(unsigned int auiIndex);
};

extern const FGPixelFormat g_kFGPixelFormatRGBA32;
FGPixelData* __cdecl FGConvertPixelData(FGSourceTexture* apTex, const FGPixelFormat* arFormat);

struct FGOwner
{
    int unk00;
    int unk04;
    FGPointer<FGSourceTexture> m_spTexture;
    FGImage m_kImage;

    FGImage* GetOrConvertImage();
};

// @fnv 0x0064d880
// pdb: BSFaceGenImage::GetUncompressedImage | BSFaceGenImage.obj | debug, object-file run extension, low
// pdb locals: ppixeldata, pbuffer, spUncompressedTex, ipixels, emtpyRGBA, i
FGImage* FGOwner::GetOrConvertImage()
{
    if (m_kImage.IsEmpty() && m_spTexture)
    {
        FGPointer<FGPixelData> spPixelData = FGConvertPixelData(m_spTexture, &g_kFGPixelFormatRGBA32);
        if (!spPixelData)
            return &m_kImage;

        FGPixels* pPixels4 = ((FGPixelData*)spPixelData)->GetData();
        FGRGBA* pSrc2 = pPixels4->GetPixels(0, 0);
        unsigned int uiCount2 = pPixels4->GetWidth(0, 0) * pPixels4->GetHeight(0, 0);
        FGColor kBlack2;
        kBlack2.r = kBlack2.g = kBlack2.b = kBlack2.a = 0.0f;
        m_kImage.Resize(uiCount2, &kBlack2);
        for (unsigned int i2 = 0; i2 < uiCount2; i2++)
        {
            m_kImage.GetAt(i2)->r = pSrc2[i2].r;
            m_kImage.GetAt(i2)->g = pSrc2[i2].g;
            m_kImage.GetAt(i2)->b = pSrc2[i2].b;
            m_kImage.GetAt(i2)->a = pSrc2[i2].a;
        }
    }
    return &m_kImage;
}

class Obj653;

class Handle653
{
  public:
    Handle653(int iValue);
    ~Handle653();
    Obj653* Get() const;

    Obj653* m_pPointer;
};

class Owner653
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    Handle653 m_kHandle;
};

class Ref653
{
  public:
    int unk00;
    int unk04;
    Owner653* m_pkOwnerManager;

    Obj653* GetHandleObject();
};

// Returns the object held by the owner's handle, or the object of a temporary empty handle when the owner pointer is null.
// @fnv 0x00653180
// src: XBOX_DEBUG_PDB 0x00653180
// pdb: BSFaceGenModel::GetMorph | BSFaceGenManager.obj | debug, object-file gap fill, medium
Obj653* Ref653::GetHandleObject()
{
    return (m_pkOwnerManager ? m_pkOwnerManager->m_kHandle : Handle653(0)).Get();
}

struct ConstructResidualVector_Class : ConstructVectorWithAllocator_Class
{
    ConstructResidualVector_Class();
};

// Constructs the object, initialising the base with GetItem_Class_006815c0() and then calling AllocateResidualStorage(0) on this.
// @fnv 0x00657a80
// src: GUESS 0x00657a80 (confidence: medium)
// pdb: std::vector<FanFgResidualS,std::allocator<FanFgResidualS> >::vector<FanFgResidualS,std::allocator<FanFgResidualS> > | BSFaceGenManager.obj | debug, object-file run extension, low
ConstructResidualVector_Class::ConstructResidualVector_Class() : ConstructVectorWithAllocator_Class(GetItem_Class_006815c0())
{
    ((AllocateResidualStorage_Class*)this)->AllocateResidualStorage(0);
}

// Destructor: clear the contents, then the base container is destroyed.

class E7AF0Base
{
  public:
    ~E7AF0Base();

    void* m_pResource;
    unsigned int m_uiSize;
};

class DestroyResidualVector_Class : public E7AF0Base
{
  public:
    ~DestroyResidualVector_Class();
    void Clear();
};

// @fnv 0x00657af0
// src: GUESS 0x00657af0 (confidence: medium)
// pdb: std::vector<FanFgResidualS,std::allocator<FanFgResidualS> >::~vector<FanFgResidualS,std::allocator<FanFgResidualS> > | BSFaceGenManager.obj | debug, object-file gap fill, low
DestroyResidualVector_Class::~DestroyResidualVector_Class()
{
    Clear();
}

void* __cdecl operator new(unsigned int uiSize);

class C658CA0BadAlloc
{
  public:
    C658CA0BadAlloc(const char* pcMessage = 0);
    virtual ~C658CA0BadAlloc();

    const char* m_pcWhat;
    int m_iDoFree;
};

struct C658CA0Element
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
};

// Clamps the element count to zero, throws C658CA0BadAlloc on overflow, and allocates count * sizeof(C658CA0Element) bytes.
// @fnv 0x00658ca0
// src: GUESS 0x00658ca0 (confidence: low)
// pdb: BSTCaseInsensitiveStringMap<NiPointer<BSFaceGenModelMap::Entry> >::KeyToHashIndex | BSFaceGenManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to std::_Destroy_range<std::allocator<unsigned char> >
// pdb params: apKey
// pdb locals: iretVal
C658CA0Element* __cdecl AllocateModelElementArray(unsigned int ItemUpdateArray, C658CA0Element*)
{
    if (ItemUpdateArray <= 0)
        ItemUpdateArray = 0;
    else if (((unsigned int)(-1) / ItemUpdateArray) < sizeof(C658CA0Element))
        throw C658CA0BadAlloc(0);

    return (C658CA0Element*)::operator new(ItemUpdateArray * sizeof(C658CA0Element));
}

struct NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Node
{
    NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Node* next;
    void* data;
};

struct NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Base
{
    virtual ~NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Base();
};

struct NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry : NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Base
{
    unsigned int count;
    NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Node** buckets;
    int unk0c;
    unsigned char flag;
    ~NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry();
};

void __cdecl NiFree(void* p);

// If flag is set, walks every bucket, frees each node's data with NiFree, and advances to the next node.
// @fnv 0x00658d50
// src: XBOX_DEBUG_PDB 0x00658d50
// pdb: NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> >::~NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | debug, call graph (shared callers), high
// pdb locals: i, pkItem, pkSave
NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry::~NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry()
{
    if (this->flag)
    {
        for (unsigned int i = 0; i < this->count; ++i)
        {
            NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Node* node = this->buckets[i];
            while (node)
            {
                NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Node* tmp = node;
                node = node->next;
                NiFree(tmp->data);
            }
        }
    }
}

struct NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_ObjectCleanupBase
{
    virtual ~NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_ObjectCleanupBase();
};
struct NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry : NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_ObjectCleanupBase
{
    void RemoveAll_00438af0();
    virtual ~NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry();
};
// @fnv 0x00658e10
// src: XBOX_DEBUG_PDB 0x00658e10
// pdb: NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >::~NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | debug, call graph, medium
NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry::~NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry()
{
    RemoveAll_00438af0();
}

struct DeleteMapValue_Class
{
    void __thiscall DeleteMapValue(DeleteMapValueObject_Class* obj);
};
// If obj is non-null, calls its DeleteMapValueObject method with argument 1.
// @fnv 0x00659080
// src: GUESS 0x00659080 (confidence: medium)
void DeleteMapValue_Class::DeleteMapValue(DeleteMapValueObject_Class* pObject)
{
    DeleteMapValueObject_Class* a = pObject;
    DeleteMapValueObject_Class* p = a;
    p ? p->DeleteMapValueObject(1) : 0;
}

struct std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_View : ConstructVectorWithAllocator_Class
{
    std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_View();
    void AllocateBuffer(unsigned int flag);
};
// @fnv 0x0065c9c0
// src: XBOX_DEBUG_PDB 0x0065c9c0
// pdb: std::vector<FffTriSurfLabelS,std::allocator<FffTriSurfLabelS> >::vector<FffTriSurfLabelS,std::allocator<FffTriSurfLabelS> > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_View::std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_View() : ConstructVectorWithAllocator_Class(GetItem_Class_006815c0())
{
    AllocateBuffer(0);
}

class B65CCA0List
{
  public:
    B65CCA0List();
    B65CCA0List(const B65CCA0List& kOther);

    void* m_pvHandle;
};

class B65CCA0Base
{
  public:
    B65CCA0Base(B65CCA0List kList);
    ~B65CCA0Base();

    int unk04;
};

class ConstructModeVector_Class : public B65CCA0Base
{
  public:
    ConstructModeVector_Class();

    void Reset(int iFlags);
};

// @fnv 0x0065cca0
// src: GUESS 0x0065cca0 (confidence: medium)
// pdb: std::vector<FffModeGS,std::allocator<FffModeGS> >::vector<FffModeGS,std::allocator<FffModeGS> > | BSFaceGenModel.obj | debug, object-file run extension, low
ConstructModeVector_Class::ConstructModeVector_Class() : B65CCA0Base(B65CCA0List())
{
    Reset(0);
}

unsigned char* __cdecl return_value(unsigned char* out, int* a1, int* a2);
void __cdecl CopyRange28ByteReturnEnd(int a, int b, int c, unsigned char d, unsigned char e, unsigned char f);

struct FlagA
{
    bool v;
};

// @fnv 0x0065e1f0
// src: GUESS 0x0065e1f0 (confidence: medium)
void __cdecl ForwardCopy28ByteRange(int aiValueA, int aiValueB, int aiValueC)
{
    FlagA FLAGA = {};
    unsigned char flagB = std_Move_cat_unsigned_char(&aiValueA, &aiValueC);
    unsigned char out;
    CopyRange28ByteReturnEnd(CallWithFlag(&aiValueA), CallWithFlag(&aiValueB), aiValueC, *return_value(&out, &aiValueA, &aiValueC),
                 flagB, FLAGA.v);
}

struct RangeCheckedTag65E
{
};

struct ScalarPtrTag65E
{
};

struct NonscalarPtrTag65E
{
    NonscalarPtrTag65E();
};

typedef int* Iter65E;

ScalarPtrTag65E __cdecl IterCat65E(Iter65E& kFirst, Iter65E& kDest);
NonscalarPtrTag65E __cdecl PtrCat65E(Iter65E& kFirst, Iter65E& kDest);
Iter65E __cdecl CheckedBase65E(Iter65E& kIter);
void __cdecl UninitCopy65E(Iter65E pFirst, Iter65E pLast, Iter65E pDest, NonscalarPtrTag65E kPtrCat,
                           ScalarPtrTag65E kIterCat, RangeCheckedTag65E kTag);

// @fnv 0x0065e260
void __cdecl UninitializedCopy(Iter65E kFirst, Iter65E kLast, Iter65E kDest)
{
    UninitCopy65E(CheckedBase65E(kFirst), CheckedBase65E(kLast), kDest, PtrCat65E(kFirst, kDest),
                  IterCat65E(kFirst, kDest), RangeCheckedTag65E());
}

struct std_bad_alloc_bad_alloc_Class
{
    int unk00;
    int unk04;
    int unk08;
    void* __thiscall std_bad_alloc_bad_alloc(void** a);
};

// @fnv 0x0065e3a0
// src: GUESS 0x0065e3a0 (confidence: high)
void __cdecl AllocateArrayOf8ByteElements(int aiCount, int)
{
    if ((unsigned int)aiCount <= 0u)
    {
        aiCount = 0;
    }
    else if (0xFFFFFFFFu / (unsigned int)aiCount < 8u)
    {
        std_bad_alloc_bad_alloc_Class holder;
        holder.std_bad_alloc_bad_alloc(0);
        __CxxThrowException_00ec7894((Hldr0044*)&holder, (void*)&g_kBadAllocThrowInfo);
    }
    FormHeap_Allocate(aiCount << 3);
}

struct B65E760Item
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};

struct B65E760IterCategory
{
};
struct B65E760ScalarTag
{
};
struct B65E760CheckedTag
{
};

B65E760Item* __cdecl B65E760Unchecked(B65E760Item** ppkIter);
B65E760Item* __cdecl CopyElements28Byte(B65E760Item* pkCurrentObject, B65E760Item* pkLast, B65E760Item* pkDest,
                                  B65E760IterCategory kCategory, B65E760ScalarTag kScalar, B65E760CheckedTag kChecked);

// @fnv 0x0065e760
// src: GUESS 0x0065e760 (confidence: high)
B65E760Item* __cdecl CopyRange28ByteReturnEnd(B65E760Item* pkCurrentObject, B65E760Item* pkLast, B65E760Item* pkDest)
{
    B65E760Item* pkResult = pkDest + (pkLast - pkCurrentObject);
    B65E760CheckedTag kChecked = {};
    B65E760ScalarTag kScalar = {};
    B65E760IterCategory kCategory4;
    CopyElements28Byte(pkCurrentObject, pkLast, B65E760Unchecked(&pkDest), kCategory4, kScalar, kChecked);
    return pkResult;
}

struct DestroyVector6Byte_Class : ClearIteratorBase_Class
{
    ~DestroyVector6Byte_Class();
};
// Destructor that calls TidyVector6Byte on this object.
// @fnv 0x0065ee70
// src: GUESS 0x0065ee70 (confidence: medium)
DestroyVector6Byte_Class::~DestroyVector6Byte_Class()
{
    ((TidyVector6Byte_Class*)this)->TidyVector6Byte();
}

// Copy-style range helper: unwrap both iterators and forward them with the iterator-category and range tags.

struct EA0RangeTag
{
};
struct EA0CategoryTag
{
};

char* EA0Unwrap(char** ppcIter);
EA0CategoryTag EA0Category(char** ppcFirst, char** ppcDest);
char* EA0CopyImpl(char* pcFirst, char* pcLast, char* pcDest, int iCount, EA0CategoryTag kCategory, EA0RangeTag kRange);

// Copies iCount elements from the range [pcFirst, pcLast) to pcDest via EA0CopyImpl, unwrapping the iterators first.
// @fnv 0x0065fea0
// src: GUESS 0x0065fea0 (confidence: medium)
char* CopyByteRangeWithAllocator(char* pcFirst, char* pcLast, char* pcDest, int iCount)
{
    return EA0CopyImpl(EA0Unwrap(&pcFirst), EA0Unwrap(&pcLast), pcDest, iCount, EA0Category(&pcFirst, &pcDest),
                       EA0RangeTag());
}

struct ConstructByteVector_Class : ConstructVectorWithAllocator_Class
{
    ConstructByteVector_Class();
};
// Constructs the object, passing GetItem_Class_006815c0() to the base constructor and then calling AllocateElementStorage(0) on this.
// @fnv 0x00657b50
// src: GUESS 0x00657b50 (confidence: medium)
// pdb: std::vector<unsigned char,std::allocator<unsigned char> >::vector<unsigned char,std::allocator<unsigned char> > | BSFaceGenManager.obj | debug, call graph, low
ConstructByteVector_Class::ConstructByteVector_Class() : ConstructVectorWithAllocator_Class(GetItem_Class_006815c0())
{
    ((AllocateElementStorage_Class*)this)->AllocateElementStorage(0);
}

namespace c820 {
struct RCTag
{
};
struct InTag
{
};
struct FwdTag : InTag
{
};
struct BiTag : FwdTag
{
};
struct RaTag : BiTag
{
};
struct PtrCat
{
};
typedef AssignVectorContents_Elem* It;
PtrCat __cdecl std_Move_cat_unsigned_char(It& a, It& b);
RaTag __cdecl return_value(const It& a, const It& b);
It __cdecl ComputeIndexAndCall(int first, int last, It dest, RaTag cat, PtrCat pc, RCTag rc);
}
// Copies the elements in [first, last) to dest, choosing the copy strategy from the iterator category tags.
// @fnv 0x0065f820
// src: GUESS 0x0065f820 (confidence: medium)
AssignVectorContents_Elem* __cdecl CopyVectorElementsForward(AssignVectorContents_Elem* first, AssignVectorContents_Elem* last, AssignVectorContents_Elem* dest)
{
    using namespace c820;
    return c820::ComputeIndexAndCall(CallWithFlag((int*)&first), CallWithFlag((int*)&last), dest,
                                     c820::return_value(first, dest), c820::std_Move_cat_unsigned_char(first, dest), RCTag());
}

namespace de {
struct RCTag
{
};
struct PtrCat
{
};
PtrCat __cdecl std_Move_cat_unsigned_char(int& a, int& b);
int __cdecl CopyRange(int first, int last, int dest, int al, PtrCat pc, RCTag rc);
}
// Calls CopyRange with CallWithFlag applied to first and last, dest, al, and std_Move_cat_unsigned_char(first, dest).
// @fnv 0x0065fde0
// src: GUESS 0x0065fde0 (confidence: medium)
extern "C" void __cdecl UninitializedCopyShortPoints(int first, int last, int dest, int al)
{
    using namespace de;
    de::CopyRange(CallWithFlag(&first), CallWithFlag(&last), dest, al, de::std_Move_cat_unsigned_char(first, dest), RCTag());
}

struct TagA
{
    char v;
};

TagA* __cdecl return_value(TagA* flag, int* a, int* b);
int __cdecl CopyRangeReturnEnd16Byte(int a, int b, int c, TagA d, unsigned char e, TagA f);

// @fnv 0x0064e380
// src: GUESS 0x0064e380 (confidence: low)
extern "C" int __cdecl ForwardCopyRangeReturningEnd(int arg1, int arg2, int arg3)
{
    TagA flag1 = {};
    char flag2 = std_Move_cat_unsigned_char(&arg1, &arg3);
    TagA flag3;

    return CopyRangeReturnEnd16Byte(CallWithFlag(&arg1), CallWithFlag(&arg2), arg3, *return_value(&flag3, &arg1, &arg3), flag2,
                        flag1);
}

int __cdecl CallWithFlag(int* p);

struct Tag
{
};

void __cdecl SpawnCallee6(int a1, int a2, int a3, Tag a4, Tag a5, Tag a6);

// @fnv 0x0064e5a0
// src: GUESS 0x0064e5a0 (confidence: low)
int __cdecl CopyRangeReturnEnd16Byte(int a1, int a2, int a3)
{
    int value = (((a2 - a1) >> 4) << 4) + a3;
    Tag x1 = {};
    Tag xTmp = {};
    Tag x3;
    SpawnCallee6(a1, a2, CallWithFlag(&a3), x3, xTmp, x1);
    return value;
}

// Constructs count 16-byte elements at dst via obj->ForwardCopyConstructBlock; on exception destroys already-built elements with PrintLoadBufferDebugMessage_Class and rethrows.
// @fnv 0x0064e710
void __cdecl ConstructArrayWithRollback(char* apElements, unsigned int count, void* value, ForwardCopyConstructBlock_Class* obj)
{
    char* p = apElements;
    try
    {
        for (; count > 0; count--, apElements += 0x10)
        {
            obj->CopyConstructBlock_Thunk(apElements, value);
        }
    }
    catch (...)
    {
        for (; p != apElements; p += 0x10)
        {
            reinterpret_cast<PrintLoadBufferDebugMessage_holder*>(obj)->PrintDebugMessage_Thunk((int*)p);
        }
        throw;
    }
}

struct Elem64e9
{
    char m_data[0x10];
};
struct Alloc64e9
{
    void CopyConstructBlock_Thunk(Elem64e9* pDest, const Elem64e9& kSrc);
    void PrintDebugMessage_Thunk(Elem64e9* pElem);
};
struct NonscalarTag64e9
{
};
struct CheckedTag64e9
{
};

// Copy-constructs each element of [_First, _Last) into _Dest via _Al, destroying already-built elements and rethrowing on exception.
// @fnv 0x0064e9c0
// src: GUESS 0x0064e9c0 (confidence: high)
Elem64e9* __cdecl UninitializedCopyWithRollback(Elem64e9* _First, Elem64e9* _Last, Elem64e9* _Dest, Alloc64e9& _Al, NonscalarTag64e9,
                               CheckedTag64e9)
{
    Elem64e9* _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
            _Al.CopyConstructBlock_Thunk(_Dest, *_First);
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
            _Al.PrintDebugMessage_Thunk(_Next);
        throw;
    }
    return _Dest;
}

class BSFaceGenBaseMorphExtraData : public NiMemObject
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    BSFaceGenBaseMorphExtraData(NiTriBasedGeom* apMesh, int apAdditionalVertices, int aiAdditionalVerticesCount);
};

class FaceGenGeometryModel
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    NiPointer<NiGeometry> spGeom;
    int unk14;
    int unk18;
};

// Clones the model's geometry, copies its geometry data and skin partition, attaches extra data, and returns true on success.
// @fnv 0x0065bbc0
// pdb: BSFaceGenModel::CreateNewMesh | BSFaceGenModel.obj | debug, object-file run extension, low
// pdb params: aspReturnMesh
// pdb locals: spskinPartition, spTempObject, pmorphBase, spdata, pskin, spTempSkinObject
bool BSFaceGenModel::CloneTriBasedGeom(NiPointer<NiTriBasedGeom>& out)
{
    NiPointer<NiGeometryData> spModelData(0);
    NiPointer<NiSkinPartition> spSkinPartition(0);

    out = 0;
    if (!pMeshData || !pMeshData->spGeom || !pMeshData->spGeom->GetModelData())
    {
        return false;
    }

    out = (NiTriBasedGeom*)pMeshData->spGeom->Clone();

    NiPointer<NiObject> spDataCopy3(0);
    pMeshData->spGeom->GetModelData()->ResolveObjectPointer(spDataCopy3);
    spModelData = (NiGeometryData*)(NiObject*)spDataCopy3;
    out->ReplaceModelData(spModelData);

    NiSkinInstance* pObjectInstance = out->GetSkinInstance();
    if (pObjectInstance && pObjectInstance->NiObjectNET_GetControllers())
    {
        NiPointer<NiObject> spPartitionCopy(0);
        pObjectInstance->NiObjectNET_GetControllers()->ResolveObjectPointer(spPartitionCopy);
        spSkinPartition = (NiSkinPartition*)(NiObject*)spPartitionCopy;
        pObjectInstance->BSMultiBound_SetShape(spSkinPartition);
    }

    BSFaceGenBaseMorphExtraData* pExtra3 = new BSFaceGenBaseMorphExtraData(out, pMeshData->unk14, pMeshData->unk18);
    if (pExtra3)
    {
        out->AddExtraData((NiExtraData*)pExtra3);
    }

    out->AddExtraData((NiExtraData*)(void*)new BSFaceGenModelExtraData((int)this));
    return true;
}

struct VecItem1C
{
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18;
};

struct VecItemAllocator
{
    unsigned int m_00;
    VecItem1C* allocate(unsigned int _Count);
};

struct VecItemVector
{
    unsigned int m_00;
    unsigned int m_04;
    VecItemAllocator _Alval;
    VecItem1C* _Myfirst;
    VecItem1C* _Mylast;
    VecItem1C* _Myend;

    unsigned int max_size() const;
    static void _Xlen();
    bool Reset(unsigned int _Capacity);
};

// Resets the vector pointers and allocates storage for _Capacity items, returning false when _Capacity is zero.
// @fnv 0x0065d7e0
// src: GUESS 0x0065d7e0 (confidence: low)
bool VecItemVector::Reset(unsigned int _Capacity)
{
    _Myfirst = 0, _Mylast = 0, _Myend = 0;
    if (_Capacity == 0)
        return (false);
    else if (max_size() < _Capacity)
        _Xlen();
    else
    {
        _Myfirst = this->_Alval.allocate(_Capacity);
        _Mylast = _Myfirst;
        _Myend = _Myfirst + _Capacity;
    }
    return (true);
}

struct S__Alloc_Elem
{
    short a;
    short b;
    short c;
};
struct S__Alloc_Alloc
{
    S__Alloc_Alloc(const S__Alloc_Alloc&);
};
struct S__Alloc_Iter
{
    S__Alloc_Elem* ptr;
    void* cont;
};
struct S__Alloc_Base
{
    int unk00;
    int unk04;
    S__Alloc_Alloc _Alval;
    S__Alloc_Elem* _Myfirst;
    S__Alloc_Elem* _Mylast;
    S__Alloc_Elem* _Myend;
    S__Alloc_Base(S__Alloc_Alloc al);
    ~S__Alloc_Base();
    unsigned int size_00657bc0() const;
    bool AllocateStorage6ByteElements(unsigned int n);
    S__Alloc_Iter Begin() const;
    S__Alloc_Iter GetF() const;
    S__Alloc_Elem* UninitializedCopyCheckedRange(S__Alloc_Iter first, S__Alloc_Iter last, S__Alloc_Elem* dest);
    void TidyVector6Byte();
};
struct S__Alloc_Class : S__Alloc_Base
{
    S__Alloc_Class(const S__Alloc_Class& other);
};
// @fnv 0x0065fb10
S__Alloc_Class::S__Alloc_Class(const S__Alloc_Class& other) : S__Alloc_Base(other._Alval)
{
    if (AllocateStorage6ByteElements(other.size_00657bc0()))
    {
        try
        {
            _Mylast = UninitializedCopyCheckedRange(other.Begin(), other.GetF(), _Myfirst);
        }
        catch (...)
        {
            TidyVector6Byte();
            throw;
        }
    }
}

struct BSFaceGenImage_Base
{
    virtual void Slot00();
    unsigned int unk04;
    ~BSFaceGenImage_Base();
};

struct BSFaceGenImage_ObjectPointer
{
    void* m_object;
    BSFaceGenImage_ObjectPointer& operator=(void* object);
    ~BSFaceGenImage_ObjectPointer();
};

// Three storage pointers and cleanup at 0x0065c7c0 identify a slot-ID buffer, rather than an SSE math Vector.
struct SlotIdBuffer
{
    void* m_pHeadNode;
    void* m_last;
    void* m_kRayEnd;
    void ClearAllElements();
    ~SlotIdBuffer();
};

struct BSFaceGenImage_View : BSFaceGenImage_Base
{
    BSFaceGenImage_ObjectPointer m_object;
    SlotIdBuffer m_iSlotIds;
    ~BSFaceGenImage_View();
};

// Calls ClearAllElements on m_iSlotIds, then sets m_object to 0.
// @fnv 0x0064ce20
// src: XBOX_DEBUG_PDB 0x0064ce20
// pdb: BSFaceGenImage::~BSFaceGenImage | BSFaceGenImage.obj | debug, call graph, medium
BSFaceGenImage_View::~BSFaceGenImage_View()
{
    m_iSlotIds.ClearAllElements();
    m_object = 0;
}

struct ItE4E0
{
    int* m_ptr;
};

struct RangeTagE4E0
{
};

struct CatTagE4E0
{
};

struct PtrCatE4E0
{
    PtrCatE4E0()
    {}
};

CatTagE4E0 __cdecl std_Move_cat_unsigned_char(const ItE4E0& it);
PtrCatE4E0 __cdecl return_value(const ItE4E0& a, const ItE4E0& b);
int* __cdecl CallWithFlag(ItE4E0& it);
void __cdecl ForwardCopyBackward(int* pFirst, int* pLast, ItE4E0 kDest, PtrCatE4E0 kPtrCat, CatTagE4E0 kCat,
                          RangeTagE4E0 kRange);

// Calls ForwardCopyBackward with the raw pointers from kFirst and kLast, kDest, and tags computed from kFirst, kDest and a range tag.
// @fnv 0x0064e4e0
// src: GUESS 0x0064e4e0 (confidence: medium)
void __cdecl CopyInsertedRangeBackward(ItE4E0 kFirst, ItE4E0 kLast, ItE4E0 kDest)
{
    ForwardCopyBackward(CallWithFlag(kFirst), CallWithFlag(kLast), kDest, return_value(kFirst, kDest), std_Move_cat_unsigned_char(kDest),
                 RangeTagE4E0());
}

struct Allocator65C750
{
    Allocator65C750();
    Allocator65C750(const Allocator65C750& kOther);
    int unk00;
};
struct Base65C750
{
    Base65C750(Allocator65C750 kAllocator);
    ~Base65C750();
    int unk00;
};
struct std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int_View : public Base65C750
{
    std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int_View();
    void Init(int iCount);
};

// @fnv 0x0065c750
// src: XBOX_DEBUG_PDB 0x0065c750
// pdb: std::vector<FutVect4TC<int>,std::allocator<FutVect4TC<int> > >::vector<FutVect4TC<int>,std::allocator<FutVect4TC<int> > > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int_View::std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int_View() : Base65C750(Allocator65C750())
{
    Init(0);
}

struct ItQ
{
    int* p;
    int c;
};
struct ConstructVectorCopy_Class : ConstructVectorWithAllocator_Class
{
    int unk00;
    int unk04;
    int m_al;
    int* m_pHeadNode;
    int* m_last;
    int* m_kRayEnd;
    int GetFieldAtOffset10();
    bool AllocateElementStorage(unsigned int n);
    ItQ GetF();
    ItQ Begin();
    int* UninitializedCopyVectorRange(ItQ f, ItQ l, int* d);
    void Tidy();
    ConstructVectorCopy_Class(ConstructVectorCopy_Class& r);
};
// Constructs the base from r.m_al; if AllocateElementStorage(r.GetFieldAtOffset10()) is true, sets m_last via UninitializedCopyVectorRange, calling Tidy_Class on exception.
// @fnv 0x0065fc10
// src: GUESS 0x0065fc10 (confidence: high)
ConstructVectorCopy_Class::ConstructVectorCopy_Class(ConstructVectorCopy_Class& arSource) : ConstructVectorWithAllocator_Class(*(GetItem_Class_006815c0*)&arSource.m_al)
{
    if (AllocateElementStorage(arSource.GetFieldAtOffset10()))
    {
        try
        {
            m_last = UninitializedCopyVectorRange(arSource.Begin(), arSource.GetF(), m_pHeadNode);
        }
        catch (...)
        {
            Tidy();
            __CxxThrowException_00ec7894(0, 0);
        }
    }
}

class FloatSource
{
  public:
    float GetTargetRadius_006a78f0();
};
struct FloatGetterGlobal
{
    float* Float_00403e20();
};
extern FloatGetterGlobal fDamageGunWeapCondBase, fDamageGunWeapCondMult;
// Returns the value from src scaled by the sum of two global float values, or 0.0f if src is null.
// @fnv 0x006479e0
// src: XBOX_DEBUG_PDB 0x006479e0
// pdb: CombatFormulas::CalcExplosionDamage | CombatFormulas.obj | debug, upstream name already matches, high
// pdb params: pExplosion
// pdb locals: fdamage
float CombatFormulas_CalcExplosionDamage(FloatSource* pExplosion)
{
    float result;
    if (pExplosion != 0)
        result = pExplosion->GetTargetRadius_006a78f0();
    else
        result = 0.0f;
    float factor = result;
    factor = (*fDamageGunWeapCondMult.Float_00403e20() + (+*fDamageGunWeapCondBase.Float_00403e20())) * factor;
    return factor;
}

namespace std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_ctor {

struct GetItem_Class_006815c0
{
    GetItem_Class_006815c0();
    GetItem_Class_006815c0(const GetItem_Class_006815c0& other);
};

struct ConstructVectorWithAllocator_Class
{
    ConstructVectorWithAllocator_Class(GetItem_Class_006815c0 al) throw();
    ~ConstructVectorWithAllocator_Class();
    void AllocateStorage32ByteElements(int value);
};

struct std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View : ConstructVectorWithAllocator_Class
{
    std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View();
};

// Constructs a std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View object by delegating to the base ConstructVectorWithAllocator_Class with a default GetItem_Class_006815c0 and calling AllocateStorage32ByteElements with 0.
// @fnv 0x0065c8f0
// src: XBOX_DEBUG_PDB 0x0065c8f0
// pdb: std::vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> >::vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View::std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View() : ConstructVectorWithAllocator_Class(GetItem_Class_006815c0())
{
    AllocateStorage32ByteElements(0);
}

}

namespace ConstructVectorWithAllocator_ctor {

struct ConstructAllocatorCopy_Class
{
    ConstructAllocatorCopy_Class(const ConstructAllocatorCopy_Class& other);
};

struct RebindAllocator
{
    RebindAllocator(const ConstructAllocatorCopy_Class& other);
    ~RebindAllocator();
};

struct ConstructContainerWithProxy_Class
{
    int unk00;
    int unk04;
    ConstructContainerWithProxy_Class(RebindAllocator al) throw();
};

struct ConstructVectorWithAllocator_Class : ConstructContainerWithProxy_Class
{
    ConstructAllocatorCopy_Class alval;
    ConstructVectorWithAllocator_Class(ConstructAllocatorCopy_Class al) throw();
};

// Constructs a ConstructVectorWithAllocator_Class object by delegating to the ConstructContainerWithProxy_Class base and copying the ConstructAllocatorCopy_Class argument into alval.
// @fnv 0x0065d3a0
// src: GUESS 0x0065d3a0 (confidence: medium)
ConstructVectorWithAllocator_Class::ConstructVectorWithAllocator_Class(ConstructAllocatorCopy_Class al) throw() : ConstructContainerWithProxy_Class(al), alval(al)
{}

}

struct Elem6_f380
{
    short a, b, c;
};
struct Alloc_f380
{
    Elem6_f380* AllocateSixByteElements(unsigned int n);
};
void __cdecl ThrowVectorTooLong();
struct VecF380
{
    int unk00;
    int unk04;
    Alloc_f380 _Alval;
    Elem6_f380* _Myfirst;
    Elem6_f380* _Mylast;
    Elem6_f380* _Myend;
    unsigned int GetMaxSizeFor6ByteVector() const;
    bool AllocateStorage6ByteElements(unsigned int _Capacity);
};
// Resets first/last/end pointers; returns false if _Capacity is 0, throws if it exceeds GetMaxSizeFor6ByteVector(), else allocates that many elements and returns true.
// @fnv 0x0065f380
// src: GUESS 0x0065f380 (confidence: high)
bool VecF380::AllocateStorage6ByteElements(unsigned int _Capacity)
{
    _Myfirst = 0;
    _Mylast = 0;
    _Myend = 0;
    if (_Capacity == 0)
        return false;
    else if (GetMaxSizeFor6ByteVector() < _Capacity)
        ThrowVectorTooLong();
    else
    {
        _Myfirst = _Alval.AllocateSixByteElements(_Capacity);
        _Mylast = _Myfirst;
        _Myend = _Myfirst + _Capacity;
    }
    return true;
}

#include <math.h>
extern Setting fSneakBaseValue;
extern Setting fSneakMaxDistance;
extern Setting fSneakSoundLosMult;
extern Setting fSneakLightMult;
extern Setting fSneakSoundsMult;
extern Setting fSneakSleepBonus;
extern Setting fSneakAlertMod;
extern Setting fSneakPerceptionSkillMin;
extern Setting fSneakPerceptionSkillMax;
extern Setting fSneakExteriorDistanceMult;
extern Setting fSneakDistanceAttenuationExponent;
extern Setting fSneakCombatMod;
extern Setting fSneakActionMult;
extern Setting fDetectionSneakLightMod;
float PrjMax_00404010(float, float);

// Sums a base setting with distance-falloff terms for quantity, value, level and resistance and returns it as int; a total between 0 and 1 becomes 1.
// @fnv 0x00642bc0
// src: XBOX_RETAIL_PDB 0x00642bc0
// pdb: AiFormulas::GetDetectedEvent | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: aiPercep, aiLineofSite, afDistance, aiBlindess, aiLightLevel, absleeping, abAlert, abInCombat, aiActionSound, aiVisual, abExterior
// pdb locals: fmodperception, fModifiedDistanceAttenuation, fAction, iAlert, iCombat, fcalvalue, idetection, iVisual, fDistanceAttenuation, fvisual, fSounds, fSkill, iLos, iSleeping, fmaxDistance, fblind, flight
int __cdecl AiFormulas_GetDetectedEvent(int aiPercep, int aiLineofSite, float afDistance, int aiBlindess, int aiLightLevel, bool absleeping, bool abAlert,
                         bool abInCombat, int aiActionSound, int aiVisual, bool abExterior)
{
    int d;      // Third boolean modifier.
    int n;      // Whether count is positive.
    int l = 0;  // Final integer result.
    // Total contribution, starting at the base setting.
    float c = *fSneakBaseValue.Float();
    // Second boolean modifier.
    int e = 0;
    // First boolean modifier.
    int i = 0;
    d = 0;
    if (abAlert)
        e = 1;
    if (absleeping)
        i = 1;
    if (abInCombat)
        d = 1;
    // Skill contribution.
    float m = *fSneakPerceptionSkillMin.Float() +
              (*fSneakPerceptionSkillMax.Float() - *fSneakPerceptionSkillMin.Float()) * (aiPercep / 10.0f);
    m *= 1.0f + e * *fSneakAlertMod.Float() + i * *fSneakSleepBonus.Float() +
         d * *fSneakCombatMod.Float();
    // Item value.
    int k = aiVisual;
    n = 0;
    if (aiLineofSite > 0)
        n = 1;
    // Effective range.
    float a = abExterior ? *fSneakExteriorDistanceMult.Float() * *fSneakMaxDistance.Float()
                      : *fSneakMaxDistance.Float();
    // Range attenuation.
    float g = PrjMax_00404010((a - afDistance) / a, 0.0f);
    g = pow((double)g, (double)*fSneakDistanceAttenuationExponent.Float());
    // Attenuation adjusted for count.
    float j = g;
    if (!n)
        j = g * *fSneakSoundLosMult.Float();
    // Scaled quantity.
    int o = (int)*fSneakActionMult.Float() * aiActionSound;
    // Quantity contribution.
    float q = PrjMax_00404010(j * *fSneakSoundsMult.Float() * o, 0.0f);
    // Level contribution multiplier.
    float p = (*fDetectionSneakLightMod.Float() + aiLightLevel) * *fSneakLightMult.Float();
    // Resistance multiplier, using integer division.
    float h = (100 - aiBlindess) / 100;
    // Value contribution.
    float b = PrjMax_00404010(k * g * p * h, 0.0f);
    // Attenuated skill contribution.
    float f = m * g;
    c = c + q + b;
    if (c < 1.0 && c > 0.0)
        l = 1;
    else
        l = (int)c;
    return l;
}

struct BSSimpleArray_FollowerDist_1024 : ConstructNavMeshArray_GlobalObject
{
    virtual ~BSSimpleArray_FollowerDist_1024();
};
// @fnv 0x006443d0
// src: EXE 0x006443d0
// pdb: BSSimpleArray<FollowerDist,1024>::`scalar deleting destructor' | AiFormulas.obj | retail, vtable slot, high
BSSimpleArray_FollowerDist_1024::~BSSimpleArray_FollowerDist_1024()
{}

namespace fnv_DestroyEntryThroughVisitor {
extern "C" void __cdecl CallDestroyWithoutFree(int);

struct DestroyEntryThroughVisitor_Class_006592f0
{
    void __thiscall DestroyEntryThroughVisitor(int a);
};

// @fnv 0x006592f0
// src: GUESS 0x006592f0 (confidence: low)
void __thiscall DestroyEntryThroughVisitor_Class_006592f0::DestroyEntryThroughVisitor(int a)
{
    CallDestroyWithoutFree(a);
}
}  // namespace fnv_DestroyEntryThroughVisitor

namespace fnv_DeleteItemThroughVisitor {
extern "C" int __cdecl CallDeletingDestructorNoFree(int);

struct DeleteItemThroughVisitor_Class_00659310
{
    int __thiscall DeleteItemThroughVisitor(int a);
};

// @fnv 0x00659310
// src: GUESS 0x00659310 (confidence: low)
int __thiscall DeleteItemThroughVisitor_Class_00659310::DeleteItemThroughVisitor(int a)
{
    return CallDeletingDestructorNoFree(a);
}
}  // namespace fnv_DeleteItemThroughVisitor

struct BGSLoadGameBuffer;
void __cdecl PrintDebugMessage(BGSLoadGameBuffer*);
struct PrintLoadBufferDebugMessage_Class_0065e9a0_2
{
    void __thiscall PrintDebugMessage_Thunk(BGSLoadGameBuffer* p);
};
// @fnv 0x0065e9a0
// src: GUESS 0x0065e9a0 (confidence: medium)
void __thiscall PrintLoadBufferDebugMessage_Class_0065e9a0_2::PrintDebugMessage_Thunk(BGSLoadGameBuffer* apBuffer)
{
    PrintDebugMessage(apBuffer);
}

void __cdecl DestroyInPlace52Byte(void*);

struct AllocatorDestroy52Byte_Class
{
    void __thiscall AllocatorDestroy52Byte(void* a);
};

// @fnv 0x0065ea00
// src: GUESS 0x0065ea00 (confidence: medium)
void __thiscall AllocatorDestroy52Byte_Class::AllocatorDestroy52Byte(void* apObj)
{
    DestroyInPlace52Byte(apObj);
}

namespace fnv_DeleteElement44Byte {
extern "C" void __cdecl Deallocate(void*);
struct DeleteElement44Byte_Class
{
    void Dtor_Thunk();
    void* DeleteElement44Byte(unsigned int flags);
};
// Calls DestroyFilenameAt10, then if the low bit of flags is set calls Deallocate on this and returns this.
// @fnv 0x0065ec40
// src: GUESS 0x0065ec40 (confidence: medium)
void* DeleteElement44Byte_Class::DeleteElement44Byte(unsigned int flags)
{
    Dtor_Thunk();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_DeleteElement44Byte

namespace fnv_DeleteElement52Byte {
struct DeleteElement52Byte_Class
{
    void __thiscall DestroyEmptyElement52Byte_Class();
    void* __thiscall DeleteElement52Byte(unsigned int flags);
};

// @fnv 0x0065ec70
// src: GUESS 0x0065ec70 (confidence: medium)
void* __thiscall DeleteElement52Byte_Class::DeleteElement52Byte(unsigned int flags)
{
    DestroyEmptyElement52Byte_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_DeleteElement52Byte

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct GridStorage
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    GridStorage();
    ~GridStorage();
    void Allocate(unsigned int);
    unsigned int Size() const;
    void* At(unsigned int) const;
};
struct ConstructMatrixCopy_Class : GridStorage
{
    unsigned int rows, columns;
    ConstructMatrixCopy_Class(const ConstructMatrixCopy_Class&);
};
// Copies rows and columns from other, allocates storage, and memcpys the grid data if both instances have allocated memory.
// @fnv 0x00658f30
// src: GUESS 0x00658f30 (confidence: high)
// pdb: FR2MatrixVTC<float>::FR2MatrixVTC<float> | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: m
ConstructMatrixCopy_Class::ConstructMatrixCopy_Class(const ConstructMatrixCopy_Class& other) : rows(other.rows), columns(other.columns)
{
    Allocate(rows * columns);
    if (Size() && other.Size())
        memcpy(At(0), other.At(0), rows * columns * sizeof(unsigned int));
}
