
// src/staging/blk_00640000_od.cpp: functions whose original source file is not known yet

// Use the shared scene declarations alongside legacy layout-support containers.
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

struct NiAVObject_View51 // src: XBOX_DEBUG_PDB 0x8283ba08 (old: FUN_006427a0_Class)
{
    void SetValue(float value);
};

// @fnv 0x006427a0
void NiAVObject_View51::SetValue(float value)
{
    *(float*)((char*)this + 0x98) = value;
}

struct Sun_View3 // src: XBOX_DEBUG_PDB 0x8283bb10 (old: FUN_00642890_Class)
{
    void Sun_StopSunOcclusion();
};

// @fnv 0x00642890
// src: XBOX_PDB 0x00642890
void Sun_View3::Sun_StopSunOcclusion()
{
    ((char*)this)[0x24] = 0;
}


extern Setting fFollowWalkZoneMult; // src: XBOX_RETAIL_PDB 0x83015dac (old: g_011ce00c)

// @fnv 0x00643f70
// pdb: AiFormulas::GetFollowRadiusWalk | AiFormulas.obj | debug, call graph, medium
// pdb params: afbasePackRadius
float ScaleByGlobalFloat(float value)
{
    return value * *reinterpret_cast<float*>(fFollowWalkZoneMult.Float());
}

extern Setting originalRuntimeFloatSetting289;
extern double DAT_01011588;

// Returns a plus the product of the float setting from originalRuntimeFloatSetting289 and DAT_01011588.
// @fnv 0x00643fa0
// pdb: AiFormulas::GetFollowRadiusStartMoving | AiFormulas.obj | debug, object-file run extension, low
// pdb params: afbasePackRadius
float AddScaledSetting(float afValue)
{
    float result = *originalRuntimeFloatSetting289.Float() * DAT_01011588 + afValue;
    return result;
}

namespace fnv_00643fd0 {
extern Setting originalRuntimeFloatSetting289;

// @fnv 0x00643fd0
// pdb: AiFormulas::GetFollowRadiusMatchSpeed | AiFormulas.obj | debug, call graph, medium
// pdb params: afbasePackRadius
float __cdecl AddRuntimeFloatSetting(float afValue)
{
    return afValue + *originalRuntimeFloatSetting289.Float();
}
}  // namespace fnv_00643fd0

struct Helper_00644400
{
    void BSSimpleArray_NavMeshTriangle_1024_InitialSetup(int, int);
};

extern int BSSimpleArray_vftable_18; // src: EXE 0x0104f3e8 (old: DAT_0104f3e8)

struct FUN_006442b0_class
{
    void* vftable;
    void* BSSimpleArray_FollowerDist_1024_BSSimpleArray_FollowerDist_1024(int a);
};

// Sets the vftable to BSSimpleArray_vftable_18, calls FUN_00644400 with the argument twice, and returns this.
// @fnv 0x006442b0
// src: COMMUNITY 0x006442b0
// pdb: BSSimpleArray<FollowerDist,1024>::BSSimpleArray<FollowerDist,1024> | AiFormulas.obj | debug, object-file run extension, low
// pdb params: aiInitialSize
void* FUN_006442b0_class::BSSimpleArray_FollowerDist_1024_BSSimpleArray_FollowerDist_1024(int aiValue)
{
    vftable = &BSSimpleArray_vftable_18;
    ((Helper_00644400*)this)->BSSimpleArray_NavMeshTriangle_1024_InitialSetup(aiValue, aiValue);
    return this;
}

extern int BSSimpleArray_vftable_18; // src: EXE 0x0104f3e8 (old: DAT_0104f3e8)

struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    int* p;
    void Clear(bool);
    void ResetPointer();
};

void BSSimpleArray_View::Clear(bool b)
{
    delete[] p;
    if (b)
        p = 0;
}

// @fnv 0x006442e0
// pdb: BSSimpleArray<FollowerDist,1024>::~BSSimpleArray<FollowerDist,1024> | AiFormulas.obj | debug, call graph (shared callers), low
void BSSimpleArray_View::ResetPointer()
{
    p = &BSSimpleArray_vftable_18;
    Clear(true);
}

namespace fnv_00644520 {


extern Setting originalRuntimeFloatSetting509;

// @fnv 0x00644520
// src: XBOX_PDB 0x00644520
// pdb: CombatFormulas::GetPowerAttackDamageMultiplier | CombatFormulas.obj | debug, upstream name already matches, high
// pdb params: aiWeaponSkill, aePowerAttackGroup
// pdb locals: fresult
float CombatFormulas_GetPowerAttackDamageMultiplier()
{
    float f = ((Setting*)&originalRuntimeFloatSetting509)->Float()[0];
    return f;
}
}  // namespace fnv_00644520

struct FUN_00644790_class
{
    float BGSProjectile_GetExplosionTimer();
};

// @fnv 0x00644790
// src: XBOX_PDB 0x00644790
float FUN_00644790_class::BGSProjectile_GetExplosionTimer()
{
    return *(float*)((char*)this + 0x80);
}

struct FUN_00645c20_Class
{
    unsigned short GetShortAtOffset1C0();
};

// @fnv 0x00645c20
unsigned short FUN_00645c20_Class::GetShortAtOffset1C0()
{
    return *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 0x1c0);
}

struct FUN_00645c80_Class
{
    bool __thiscall IsFlagSet() const;
};

// @fnv 0x00645c80
bool __thiscall FUN_00645c80_Class::IsFlagSet() const
{
    return (*(reinterpret_cast<const unsigned int*>(this) + 75) & 0x200) ? true : false;
}

struct FUN_00645ca0_Class
{
    float GetField14C();
};

// @fnv 0x00645ca0
float FUN_00645ca0_Class::GetField14C()
{
    return *(float*)((char*)this + 0x14c);
}

struct FUN_00645cc0_class
{
    float GetField150Float();
};

// @fnv 0x00645cc0
float FUN_00645cc0_class::GetField150Float()
{
    return *(float*)((char*)this + 0x150);
}

struct FUN_00645ce0_class
{
    float GetField154();
};

// @fnv 0x00645ce0
float FUN_00645ce0_class::GetField154()
{
    return *(float*)((char*)this + 0x154);
}

struct FUN_00647ac0_Class
{
    unsigned char GetByteAt0x62();
};

// @fnv 0x00647ac0
unsigned char FUN_00647ac0_Class::GetByteAt0x62()
{
    return ((unsigned char*)this)[0x62];
}

struct FUN_0064db00_class
{
    int GetFieldAtOffset10();
    bool ForwardCall_0064db00();
};

// @fnv 0x0064db00
// src: GUESS 0x0064db00 (confidence: low)
// pdb: NiPointer<NiSourceTexture>::NiPointer<NiSourceTexture> | ExtraDataObjects.obj | debug, call graph (shared callers), low
// pdb params: pObject
bool FUN_0064db00_class::ForwardCall_0064db00()
{
    return !GetFieldAtOffset10();
}

struct FUN_0064db50_class
{
    void __thiscall ApplyToCopy(int a, int b);
    void __thiscall ApplyToCopy_Thunk(int a, int b);
};

// @fnv 0x0064db50
// src: GUESS 0x0064db50 (confidence: medium)
// pdb: std::vector<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> >::assign | BSFaceGenImage.obj | debug, call graph, low
// pdb params: _Count, _Val
void __thiscall FUN_0064db50_class::ApplyToCopy_Thunk(int aiArg1, int aiArg2)
{
    ApplyToCopy(aiArg1, aiArg2);
}

struct FUN_0064dbd0_Class
{
    void std__Vector_const_iterator_OperatorMultiply();
    void ForwardCall_0064dbd0();
};
// @fnv 0x0064dbd0
// src: GUESS 0x0064dbd0 (confidence: low)
// pdb: std::_Vector_const_iterator<std::_Vector_val<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> > >::operator-> | BSFaceGenImage.obj | debug, object-file run extension, low
void FUN_0064dbd0_Class::ForwardCall_0064dbd0()
{
    std__Vector_const_iterator_OperatorMultiply();
}

struct FUN_0064dc30_class
{
    int __thiscall GetFieldAtOffset10();
};

// @fnv 0x0064dc30
// src: GUESS 0x0064dc30 (confidence: low)
int __thiscall FUN_0064dc30_class::GetFieldAtOffset10()
{
    return (*(int*)((char*)this + 0x10) - *(int*)((char*)this + 0x0C)) >> 4;
}

struct FUN_0064de50_class
{
    void InitAndReturn();
    void* FaceGenData_Iterator_ClearsData();
};

// @fnv 0x0064de50
// src: COMMUNITY 0x0064de50
void* FUN_0064de50_class::FaceGenData_Iterator_ClearsData()
{
    InitAndReturn();
    return this;
}

struct CF_0081c630
{
    void Init();
};
void CF_0081c630::Init()
{}

// @fnv 0x0064de70
CF_0081c630* __fastcall InitAndReturn(CF_0081c630* pObject)
{
    pObject->Init();
    return pObject;
}

extern "C" void __cdecl std_allocator_max_size();

struct FUN_0064de90_class
{
    void __thiscall max_size_0064de90();
};

// @fnv 0x0064de90
// src: COMMUNITY 0x0064de90
void __thiscall FUN_0064de90_class::max_size_0064de90()
{
    ((void(__thiscall*)(void*))std_allocator_max_size)(this + 8);
}

struct std_vector_View37 // src: XBOX_DEBUG_PDB 0x82850b28 (confidence: medium) (old: FUN_0064deb0_Class)
{
    void Insert(int, int, int, int);
    void ForwardToFUN0064df50(int a, int b, int c, int d);
};
// Calls Insert with the four integer arguments a, b, c and d.
// @fnv 0x0064deb0
void std_vector_View37::ForwardToFUN0064df50(int a, int b, int c, int d)
{
    Insert(a, b, c, d);
}

extern "C" void __cdecl std__Destroy_range(int, int, int);

struct FUN_0064dee0_Class
{
    void __thiscall ForwardToHelper(int, int);
};

// Calls FUN_0064e3f0 with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0064dee0
void __thiscall FUN_0064dee0_Class::ForwardToHelper(int aiArg1, int aiArg2)
{
    std__Destroy_range(aiArg1, aiArg2, (int)this + 8);
}

extern "C" void __cdecl Array_AllocateElements16Checked(int, int);

struct FUN_0064df30_class
{
    void __thiscall ForwardCall_0064df30(int a);
};

// @fnv 0x0064df30
// src: GUESS 0x0064df30 (confidence: low)
void __thiscall FUN_0064df30_class::ForwardCall_0064df30(int a)
{
    Array_AllocateElements16Checked(a, 0);
}

extern "C" void __cdecl stdext__Unchecked_uninitialized_move_2(void* a, void* b, void* c, void* d);

struct FUN_0064e480_Class
{
    void __thiscall std_vector__Umove_2(void* a, void* b, void* c);
};

// Calls FUN_0064e630 with the three arguments and a pointer to this object's offset 8.
// @fnv 0x0064e480
// src: GUESS 0x0064e480 (confidence: medium)
void __thiscall FUN_0064e480_Class::std_vector__Umove_2(void* a, void* b, void* c)
{
    stdext__Unchecked_uninitialized_move_2(a, b, c, (char*)this + 8);
}

struct FUN_0065e9a0_holder
{
    void PrintDebugMessage_Thunk(int* p);
};

// Iterates over the range from a to b in steps of 4 and calls FUN_0065e9a0 on each element through c.
// @fnv 0x0064e600
// src: GUESS 0x0064e600 (confidence: high)
void std__Destroy_range_2(int* pBegin, int* pEnd, FUN_0065e9a0_holder* c)
{
    for (; pBegin != pEnd; pBegin += 4)
    {
        c->PrintDebugMessage_Thunk(pBegin);
    }
}

extern "C" void __cdecl CopyConstructBlock(void*, void*);

struct FUN_0064e7d0_class
{
    void __thiscall CopyConstructBlock_Thunk(void* a, void* b);
};

// @fnv 0x0064e7d0
// src: GUESS 0x0064e7d0 (confidence: medium)
void __thiscall FUN_0064e7d0_class::CopyConstructBlock_Thunk(void* apFirst, void* apSecond)
{
    CopyConstructBlock(apFirst, apSecond);
}

extern "C" void __cdecl stdext_unchecked_uninitialized_copy(int, int, int, int);

// @fnv 0x0064e840
void __cdecl ForwardToHandler(int aiArg1, int aiArg2, int aiArg3, int aiArg4)
{
    stdext_unchecked_uninitialized_copy(aiArg1, aiArg2, aiArg3, aiArg4);
}

struct DecalStub
{
    void NiMaterialProperty_SetChanged(int);
    float m_f;
    void NiMaterialProperty_SetShine(float c);
};

// Stores f at offset 0x38 of this and calls FUN_004bc480(1).
// @fnv 0x00654700
// src: COMMUNITY 0x00654700
// pdb: NiMaterialProperty::SetShineness | BSFaceGenManager.obj | debug, call graph (shared callers), high
// pdb params: c
void DecalStub::NiMaterialProperty_SetShine(float c)
{
    *(float*)((char*)this + 0x38) = c;
    NiMaterialProperty_SetChanged(1);
}

struct FR2MatrixVTC_View11 // src: XBOX_RETAIL_PDB 0x8245af10 (old: FUN_00657880_class)
{
    bool OperatorAssign(int);
    bool operator==(int other);
};

// @fnv 0x00657880
// src: XBOX_DEBUG_PDB 0x8286b520
bool FR2MatrixVTC_View11::operator==(int other)
{
    return !OperatorAssign(other);
}

struct FUN_00657be0_class
{
    int a;
    int b;
    void AddToA();
};

// @fnv 0x00657be0
void FUN_00657be0_class::AddToA()
{
    a += b;
}

struct std_allocator_View4 // src: XBOX_DEBUG_PDB 0x83013300 (old: FUN_00658100)
{
    void __thiscall max_size();
};
struct FUN_00657fd0
{
    void __thiscall Method_00657fd0();
};
// @fnv 0x00657fd0
void __thiscall FUN_00657fd0::Method_00657fd0()
{
    ((std_allocator_View4*)((char*)this + 8))->max_size();
}

extern "C" void __cdecl std__Destroy_range_3(int a1, int a2, int a3);

struct std_vector_View90 // src: XBOX_DEBUG_PDB 0x8286c268 (old: FUN_00657ff0_Class)
{
    void _Destroy(int a1, int a2);
};

// Calls FUN_00658bd0 with the two arguments and a pointer to this object's offset 8.
// @fnv 0x00657ff0
// src: XBOX_DEBUG_PDB 0x8286c268
void std_vector_View90::_Destroy(int a1, int a2)
{
    std__Destroy_range_3(a1, a2, (int)this + 8);
}

extern "C" void __cdecl Array_AllocateElements60Checked(int a, int b);

struct FUN_00658020_Class
{
    void __thiscall ForwardCall_00658020(int a);
};

// @fnv 0x00658020
// src: GUESS 0x00658020 (confidence: low)
void __thiscall FUN_00658020_Class::ForwardCall_00658020(int a)
{
    Array_AllocateElements60Checked(a, 0);
}

struct FUN_00658130
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void __thiscall std_allocator_max_size_3();
};

struct FUN_00658040
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    void __thiscall Call_00658040();
};

// @fnv 0x00658040
void __thiscall FUN_00658040::Call_00658040()
{
    ((FUN_00658130*)((char*)this + 8))->std_allocator_max_size_3();
}

extern "C" void __cdecl std__Destroy_range_4(int, int, int);

struct std_vector_View91 // src: XBOX_DEBUG_PDB 0x8286c2e8 (old: FUN_00658060_Class)
{
    void __thiscall _Destroy(int a, int b);
};

// Calls FUN_00658c60 with the two arguments and a pointer to this object's offset 8.
// @fnv 0x00658060
// src: XBOX_DEBUG_PDB 0x8286c2e8
void __thiscall std_vector_View91::_Destroy(int a, int b)
{
    std__Destroy_range_4(a, b, (int)this + 8);
}

void __cdecl std__Allocate(int a, int b);

struct FUN_00658090_Class
{
    void __thiscall ForwardCall_00658090(int a);
};

// @fnv 0x00658090
// src: GUESS 0x00658090 (confidence: low)
// pdb: std::allocator<FanFgResidualS>::deallocate | BSFaceGenManager.obj | debug, call graph, low
// pdb params: _Ptr, __formal
void __thiscall FUN_00658090_Class::ForwardCall_00658090(int a)
{
    std__Allocate(a, 0);
}

struct FUN_00658930_class
{
    unsigned int GetShortAtOffsetA() const;
};

// @fnv 0x00658930
unsigned int FUN_00658930_class::GetShortAtOffsetA() const
{
    return *(const unsigned short*)((const char*)this + 0xa);
}

extern "C" void __cdecl NiTStringMap_Constructor_2(int, int);
extern int g_BSTCaseInsensitiveStringMap_vftable; // src: EXE 0x01065870 (old: DAT_01065870)

struct NiTStringMap_View2 // src: XBOX_DEBUG_PDB 0x8286f290 (old: FUN_00658aa0_class)
{
    void* vtbl;
    void NiTStringMap_Constructor_2(int a, int b);
    NiTStringMap_View2* __thiscall Initialize(int a, unsigned char b);
};

// Calls NiTStringMap_Constructor_2 with the two arguments, sets vtbl to &g_BSTCaseInsensitiveStringMap_vftable, and returns this.
// @fnv 0x00658aa0
// pdb: NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >::DeleteItem | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: pkItem
NiTStringMap_View2* __thiscall NiTStringMap_View2::Initialize(int a, unsigned char b)
{
    NiTStringMap_Constructor_2(a, b);
    vtbl = &g_BSTCaseInsensitiveStringMap_vftable;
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

struct NiTStringMap_View3 // src: XBOX_DEBUG_PDB 0x8286e3b0 (old: FUN_00658d30_class)
{
    void __thiscall NiTStringTemplateMap_Destructor_4();
    void __thiscall NiTStringMap_Destructor();
};

// @fnv 0x00658d30
// src: XBOX_DEBUG_PDB 0x8286e3b0
// pdb: NiTStringMap<NiPointer<BSFaceGenModelMap::Entry> >::~NiTStringMap<NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | debug, call graph (shared callers), high
void __thiscall NiTStringMap_View3::NiTStringMap_Destructor()
{
    NiTStringTemplateMap_Destructor_4();
}

struct FUN_00659170
{
    void DoNothing();
    FUN_00659170();
};

// @fnv 0x00659170
FUN_00659170::FUN_00659170()
{
    DoNothing();
}

struct FUN_00659210_Class
{
    int __thiscall NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar(char a, int b);
};

// @fnv 0x00659210
// src: COMMUNITY 0x00659210
int __thiscall FUN_00659210_Class::NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar(char a, int b)
{
    return (b << 5) + b + a;
}

struct FUN_006592f0
{
    void __thiscall operator()(void*);
};

// Iterates from a to b in 0x3c-byte steps, invoking the callable c on each element.
// @fnv 0x00659260
// src: GUESS 0x00659260 (confidence: medium)
void Object_InvokeCallbackForRange(void* pBegin, void* pEnd, FUN_006592f0* pCallback)
{
    for (; pBegin != pEnd; pBegin = (char*)pBegin + 0x3c)
        pCallback->operator()(pBegin);
}

struct FUN_00659310_
{
    void __thiscall ForwardCall_00659310(void*);
};

// Iterates from obj to end in 0x88-byte steps, calling FUN_00659310 on each element.
// @fnv 0x00659290
void __cdecl ForEachItem(void* apBegin, void* end, FUN_00659310_* apVisitor)
{
    for (; apBegin != end; apBegin = (char*)apBegin + 0x88)
        apVisitor->ForwardCall_00659310(apBegin);
}

extern int NiTMap_vftable_24; // src: EXE 0x010658b0 (old: DAT_010658b0)

struct FUN_00659490_cls
{
    void InitArray(int);
};

struct FUN_00659460_cls
{
    int* m;
    FUN_00659460_cls* Construct(int a);
};

// Calls InitArray with a, sets m to point at NiTMap_vftable_24, and returns this.
// @fnv 0x00659460
FUN_00659460_cls* FUN_00659460_cls::Construct(int a)
{
    ((FUN_00659490_cls*)this)->InitArray(a);
    m = &NiTMap_vftable_24;
    return this;
}

extern "C" void* DAT_00fdf07c;

struct FUN_00659540_class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void ForwardCall_00659540();
};

// @fnv 0x00659540
// src: GUESS 0x00659540 (confidence: low)
void FUN_00659540_class::ForwardCall_00659540()
{
    ((void(__stdcall*)(void*))DAT_00fdf07c)(m_8);
}

struct FUN_0065cc30_class
{
    int __thiscall EvaluateValue_0065cc30();
};

// @fnv 0x0065cc30
// src: GUESS 0x0065cc30 (confidence: low)
int __thiscall FUN_0065cc30_class::EvaluateValue_0065cc30()
{
    return (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x10) -
            *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xc)) /
           0x38;
}

struct FUN_0065cc50_Class
{
    int GetFieldAtOffset10();
};

// @fnv 0x0065cc50
// src: GUESS 0x0065cc50 (confidence: low)
int FUN_0065cc50_Class::GetFieldAtOffset10()
{
    return *(int*)((char*)this + 0x10) - *(int*)((char*)this + 0xc);
}

struct FUN_0065cea0_class
{
    int __thiscall GetPointerSpanCount_0065cea0();
};

// @fnv 0x0065cea0
// src: GUESS 0x0065cea0 (confidence: low)
// pdb: std::vector<FffModeTexS,std::allocator<FffModeTexS> >::end | BSFaceGenModel.obj | debug, object-file run extension, low
int __thiscall FUN_0065cea0_class::GetPointerSpanCount_0065cea0()
{
    return (*(int*)((char*)this + 0x10) - *(int*)((char*)this + 0xc)) / 0x58;
}

struct FUN_0065cf90_class
{
    void FaceGenData_Iterator_Clears();
    void* EvaluateValue_0065cf90();
};

// @fnv 0x0065cf90
// src: GUESS 0x0065cf90 (confidence: low)
// pdb: std::_Vector_iterator<std::_Vector_val<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> > >::_Vector_iterator<std::_Vector_val<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> > > | BSFaceGenModel.obj | debug, call graph, low
void* FUN_0065cf90_class::EvaluateValue_0065cf90()
{
    FaceGenData_Iterator_Clears();
    return this;
}

struct FUN_0065cfb0_Class
{
    void __thiscall FUN_0065d6e0();
    void __thiscall ForwardCall_0065cfb0();
};

// @fnv 0x0065cfb0
// src: GUESS 0x0065cfb0 (confidence: low)
// pdb: std::_Vector_iterator<std::_Vector_val<FffModeGS,std::allocator<FffModeGS> > >::~_Vector_iterator<std::_Vector_val<FffModeGS,std::allocator<FffModeGS> > > | BSFaceGenModel.obj | debug, object-file run extension, low
void __thiscall FUN_0065cfb0_Class::ForwardCall_0065cfb0()
{
    FUN_0065d6e0();
}

struct FUN_0065db40_class
{
    void FaceGenData_Iterator_ClearsData();
    void* FaceGenData_Iterator_Clears();
};

// Calls FUN_0064de50, sets the field at offset 4 to 0, and returns this.
// @fnv 0x0065db40
// src: COMMUNITY 0x0065db40
void* FUN_0065db40_class::FaceGenData_Iterator_Clears()
{
    FaceGenData_Iterator_ClearsData();
    *(int*)((char*)this + 4) = 0;
    return this;
}

void __cdecl std__Destroy_range_5(int, int, int);

struct FUN_0065db60_class
{
    void __thiscall std_vector__Destroy_3(int a, int b);
};

// Calls FUN_0065e2d0 with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065db60
// src: GUESS 0x0065db60 (confidence: high)
void __thiscall FUN_0065db60_class::std_vector__Destroy_3(int aiArg1, int aiArg2)
{
    std__Destroy_range_5(aiArg1, aiArg2, (int)this + 8);
}

struct FUN_0065e020_class
{
    void __thiscall std_allocator_max_size_4();
};

struct FUN_0065db90_class
{
    void __thiscall ForwardCall_0065db90();
};

// @fnv 0x0065db90
// src: GUESS 0x0065db90 (confidence: low)
void __thiscall FUN_0065db90_class::ForwardCall_0065db90()
{
    ((FUN_0065e020_class*)((char*)this + 8))->std_allocator_max_size_4();
}

extern "C" void __cdecl Array_AllocateElements12Checked(int, int);

struct FUN_0065dbb0_class
{
    void __thiscall ForwardCall_0065dbb0(int arg);
};

// @fnv 0x0065dbb0
// src: GUESS 0x0065dbb0 (confidence: low)
void __thiscall FUN_0065dbb0_class::ForwardCall_0065dbb0(int arg)
{
    Array_AllocateElements12Checked(arg, 0);
}

extern "C" void __cdecl std__Destroy_range_6(int, int, int);

struct FUN_0065dbf0_class
{
    void CallWithThisOffset(int a, int b);
};

// @fnv 0x0065dbf0
void FUN_0065dbf0_class::CallWithThisOffset(int aiFirst, int aiSecond)
{
    std__Destroy_range_6(aiFirst, aiSecond, (int)this + 8);
}

extern "C" void __cdecl std__Allocate_2(int, int);

struct FUN_0065dc20_class
{
    void __thiscall ForwardCall_0065dc20(int a);
};

// @fnv 0x0065dc20
// src: GUESS 0x0065dc20 (confidence: low)
void __thiscall FUN_0065dc20_class::ForwardCall_0065dc20(int a)
{
    std__Allocate_2(a, 0);
}

extern "C" void __cdecl std__Destroy_range_7(int a, int b, int c);

struct FUN_0065dc60Class
{
    void std_vector__Destroy_4(int a, int b);
};

// Calls FUN_0065e3f0 with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065dc60
// src: GUESS 0x0065dc60 (confidence: high)
void FUN_0065dc60Class::std_vector__Destroy_4(int aiArg1, int aiArg2)
{
    std__Destroy_range_7(aiArg1, aiArg2, (int)this + 8);
}

extern "C" void __cdecl std__Allocate_3(int, int);

struct FUN_0065dd50_Class
{
    void __thiscall ForwardCall_0065dd50(int a);
};

// @fnv 0x0065dd50
// src: GUESS 0x0065dd50 (confidence: low)
void __thiscall FUN_0065dd50_Class::ForwardCall_0065dd50(int a)
{
    std__Allocate_3(a, 0);
}

struct FUN_0065dd70_Class
{
    void __thiscall Helper_0065dd70();
};

extern "C" void __cdecl std_allocator_max_size_7(void*);

// @fnv 0x0065dd70
// src: GUESS 0x0065dd70 (confidence: low)
void __thiscall FUN_0065dd70_Class::Helper_0065dd70()
{
    ((void(__thiscall*)(void*))std_allocator_max_size_7)((char*)this + 8);
}

extern "C" void __cdecl Object_AllocateElementStorage(int, int);

struct FUN_0065ddc0_class
{
    void __thiscall ForwardCall_0065ddc0(int a);
};

// @fnv 0x0065ddc0
// src: GUESS 0x0065ddc0 (confidence: low)
void __thiscall FUN_0065ddc0_class::ForwardCall_0065ddc0(int a)
{
    Object_AllocateElementStorage(a, 0);
}

struct std_allocator // src: XBOX_DEBUG_PDB 0x83021938 (old: FUN_0065dde0_Class)
{
    void max_size();
    void ForwardCall_0065dde0();
};

// @fnv 0x0065dde0
// src: GUESS 0x0065dde0 (confidence: low)
void std_allocator::ForwardCall_0065dde0()
{
    ((std_allocator*)((char*)this + 8))->max_size();
}

extern "C" void __cdecl std__Destroy_range_9(int, int, int);

struct std_vector_View101 // src: XBOX_DEBUG_PDB 0x82876820 (old: FUN_0065de00_Class)
{
    void _Destroy(int a, int b);
};

// Calls FUN_0065e510 with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065de00
// src: XBOX_DEBUG_PDB 0x82876820
void std_vector_View101::_Destroy(int aiArg1, int aiArg2)
{
    std__Destroy_range_9(aiArg1, aiArg2, (int)this + 8);
}

extern "C" void __cdecl std__Destroy_range_10(int, int, int);

struct std_vector_View102 // src: XBOX_DEBUG_PDB 0x828768a0 (old: FUN_0065de80_Class)
{
    void _Destroy(int a, int b);
};

// Calls FUN_0065e5a0 with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065de80
// src: XBOX_DEBUG_PDB 0x828768a0
void std_vector_View102::_Destroy(int aiArg1, int aiArg2)
{
    std__Destroy_range_10(aiArg1, aiArg2, (int)this + 8);
}

extern "C" void __cdecl std__Allocate_4(int, int);

struct FUN_0065deb0_Class
{
    void __thiscall ForwardCall_0065deb0(int arg);
};

// @fnv 0x0065deb0
// src: GUESS 0x0065deb0 (confidence: low)
void __thiscall FUN_0065deb0_Class::ForwardCall_0065deb0(int arg)
{
    std__Allocate_4(arg, 0);
}

extern "C" void __cdecl std__Destroy_range_11(void*, void*, void*);

struct std_vector_View103 // src: XBOX_DEBUG_PDB 0x82876968 (old: FUN_0065df10_class)
{
    void __thiscall _Destroy(void* b, void* c);
};

// @fnv 0x0065df10
// src: XBOX_DEBUG_PDB 0x82876968
void __thiscall std_vector_View103::_Destroy(void* apFirst, void* apSecond)
{
    std__Destroy_range_11(apFirst, apSecond, (char*)this + 8);
}

void __cdecl std__Allocate_5(int a, int b);

struct FUN_0065df40_class
{
    void __thiscall ForwardCall_0065df40(int a);
};

// @fnv 0x0065df40
// src: GUESS 0x0065df40 (confidence: low)
void __thiscall FUN_0065df40_class::ForwardCall_0065df40(int a)
{
    std__Allocate_5(a, 0);
}

struct std_allocator_View // src: XBOX_DEBUG_PDB 0x8287b548 (old: FUN_0065df60_class)
{
    void max_size();
    void ForwardCall_0065df60();
};

// @fnv 0x0065df60
// src: GUESS 0x0065df60 (confidence: low)
void std_allocator_View::ForwardCall_0065df60()
{
    ((std_allocator_View*)((char*)this + 8))->max_size();
}

extern "C" void __cdecl CallWithByteResult(int, int, int);

struct FUN_0065df80_class
{
    void __thiscall CallWithByteResult_Thunk(int a, int b);
};

// Calls CallWithByteResult with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065df80
// src: GUESS 0x0065df80 (confidence: medium)
void __thiscall FUN_0065df80_class::CallWithByteResult_Thunk(int aiArg1, int aiArg2)
{
    CallWithByteResult(aiArg1, aiArg2, (int)this + 8);
}

struct FUN_0065dfb0_Class
{
    void __thiscall ForwardCall_0065dfb0(int a);
};

extern "C" void __cdecl std__Allocate_6(int a, int b);

// @fnv 0x0065dfb0
// src: GUESS 0x0065dfb0 (confidence: low)
void __thiscall FUN_0065dfb0_Class::ForwardCall_0065dfb0(int a)
{
    std__Allocate_6(a, 0);
}

struct FUN_0065dfd0_class
{
    bool __thiscall FaceGenData_Iterator_AreIdentical(int);
    bool __thiscall IsNotIdentical(int);
};
// Returns the logical negation of FUN_0065e1a0(b).
// @fnv 0x0065dfd0
// src: GUESS 0x0065dfd0 (confidence: high)
bool __thiscall FUN_0065dfd0_class::IsNotIdentical(int b)
{
    return !FaceGenData_Iterator_AreIdentical(b);
}

struct FUN_0065e000_class
{
    int __thiscall FaceGenData_Iterator_Set_(int a, int b);
    int __thiscall FaceGenData_Iterator_Set(int a, int b);
};

// Calls FUN_0065da80 with the two arguments, then returns this.
// @fnv 0x0065e000
// src: COMMUNITY 0x0065e000
int __thiscall FUN_0065e000_class::FaceGenData_Iterator_Set(int a, int b)
{
    FaceGenData_Iterator_Set_(a, b);
    return (int)this;
}

struct FUN_0065e9a0
{
    void __thiscall Destroy(void* p);
};

// Iterates from a to b in 0xc-byte steps and calls Destroy on each element through c.
// @fnv 0x0065e820
// src: GUESS 0x0065e820 (confidence: medium)
void Object_DestroyElementRange(void* pBegin, void* pEnd, FUN_0065e9a0* pDestroyer)
{
    for (; pBegin != pEnd; pBegin = (char*)pBegin + 0xc)
        pDestroyer->Destroy(pBegin);
}

struct FUN_0065e9a0_t
{
    void __thiscall PrintDebugMessage_Thunk(void*);
};
// Iterates from a to b in 8-byte steps, calling FUN_0065e9a0 on c for each element.
// @fnv 0x0065e850
// src: GUESS 0x0065e850 (confidence: high)
void __cdecl std__Destroy_range_12(void* pBegin, void* pEnd, void* pCallback)
{
    for (; pBegin != pEnd; pBegin = (char*)pBegin + 8)
        ((FUN_0065e9a0_t*)pCallback)->PrintDebugMessage_Thunk(pBegin);
}

struct FUN_0065ea00_class
{
    void __thiscall ForwardCall_0065ea00(void*);
};

// Iterates over the range from first to last in 0x34-byte steps, calling FUN_0065ea00 on each element via obj.
// @fnv 0x0065e8e0
// src: XBOX_RETAIL_PDB 0x824621a0 (confidence: medium)
void __cdecl std__Destroy_range_15(void* first, void* last, FUN_0065ea00_class* obj)
{
    for (; first != last; first = (char*)first + 0x34)
        obj->ForwardCall_0065ea00(first);
}

struct FUN_0065ea60_class
{
    void __thiscall ForwardCall_0065ea60(void*);
};

// Iterates from p to e in 0x58-byte steps, calling FUN_0065ea60 on obj for each element.
// @fnv 0x0065e970
// src: XBOX_RETAIL_PDB 0x824620c0
void std__Destroy_range_18(void* apBegin, void* apEnd, void* apTarget)
{
    for (; apBegin != apEnd; apBegin = (char*)apBegin + 0x58)
        ((FUN_0065ea60_class*)apTarget)->ForwardCall_0065ea60(apBegin);
}

extern "C" void __cdecl Object_ForwardCall_0065eb00(int);

struct FUN_0065e9c0_class
{
    void __thiscall ForwardCall_0065e9c0(int arg);
};

// @fnv 0x0065e9c0
// src: GUESS 0x0065e9c0 (confidence: low)
void __thiscall FUN_0065e9c0_class::ForwardCall_0065e9c0(int aiValue)
{
    Object_ForwardCall_0065eb00(aiValue);
}

extern "C" void __cdecl Object_ForwardCall_0065eb10(void*);

struct FUN_0065e9e0_Class
{
    void __thiscall ForwardCall_0065e9e0(void* a);
};

// @fnv 0x0065e9e0
// src: GUESS 0x0065e9e0 (confidence: low)
void __thiscall FUN_0065e9e0_Class::ForwardCall_0065e9e0(void* a)
{
    Object_ForwardCall_0065eb10(a);
}

extern "C" void __cdecl Runtime_ForwardCall_0065eb30(int);

struct FUN_0065ea20_Class
{
    void __thiscall ForwardCall_0065ea20(int a);
};

// @fnv 0x0065ea20
// src: GUESS 0x0065ea20 (confidence: low)
void __thiscall FUN_0065ea20_Class::ForwardCall_0065ea20(int aiValue)
{
    Runtime_ForwardCall_0065eb30(aiValue);
}

void Object_ForwardCall_0065eb40(int a);

struct FUN_0065ea40_class
{
    void ForwardCall_0065ea40(int a);
};

// @fnv 0x0065ea40
// src: GUESS 0x0065ea40 (confidence: low)
void FUN_0065ea40_class::ForwardCall_0065ea40(int aiValue)
{
    Object_ForwardCall_0065eb40(aiValue);
}

void __cdecl Runtime_ForwardCall_0065eb50(void* a);

struct FUN_0065ea60_cls
{
    void __thiscall ForwardCall_0065ea60(void* a);
};

// @fnv 0x0065ea60
// src: GUESS 0x0065ea60 (confidence: low)
void __thiscall FUN_0065ea60_cls::ForwardCall_0065ea60(void* a)
{
    Runtime_ForwardCall_0065eb50(a);
}

struct std_vector_View106 // src: XBOX_DEBUG_PDB 0x8287ade0 (old: FUN_0065ee70_class)
{
    void __thiscall std_vector_Destructor_6();
};

struct FUN_0065ee30_class
{
    void __thiscall ForwardCall_0065ee30();
};

// @fnv 0x0065ee30
// src: GUESS 0x0065ee30 (confidence: low)
void __thiscall FUN_0065ee30_class::ForwardCall_0065ee30()
{
    ((std_vector_View106*)((char*)this + 4))->std_vector_Destructor_6();
}

extern "C" void __cdecl CallInterfaceWithResult(int, int, int);

struct FUN_0065f2b0_class
{
    void __thiscall std_vector_float_std_allocator_float_Destroy(int a, int b);
};

// Calls CallInterfaceWithResult with the two arguments and a pointer to this object's offset 8.
// @fnv 0x0065f2b0
// src: COMMUNITY 0x0065f2b0
void __thiscall FUN_0065f2b0_class::std_vector_float_std_allocator_float_Destroy(int aiArg1, int aiArg2)
{
    CallInterfaceWithResult(aiArg1, aiArg2, (int)this + 8);
}

extern "C" void __cdecl std__Destroy_range_19(int, int, int);

struct std_vector_View107 // src: XBOX_DEBUG_PDB 0x828786d8 (old: FUN_0065f400_class)
{
    void __thiscall _Destroy(int a, int b);
};

// @fnv 0x0065f400
// src: XBOX_DEBUG_PDB 0x828786d8
void __thiscall std_vector_View107::_Destroy(int aiArg1, int aiArg2)
{
    std__Destroy_range_19(aiArg1, aiArg2, (int)this + 8);
}

struct std_allocator_View7 // src: XBOX_DEBUG_PDB 0x82879088 (old: FUN_0065f7c0_Class)
{
    void max_size();
};

struct FUN_0065f580_Class
{
    void ForwardCall_0065f580();
};

// @fnv 0x0065f580
// src: GUESS 0x0065f580 (confidence: low)
void FUN_0065f580_Class::ForwardCall_0065f580()
{
    ((std_allocator_View7*)((char*)this + 8))->max_size();
}

extern "C" void __cdecl std__Allocate_7(int a, int b);

struct FUN_0065f6c0_class
{
    void __thiscall ForwardCall_0065f6c0(int a);
};

// @fnv 0x0065f6c0
// src: GUESS 0x0065f6c0 (confidence: low)
void __thiscall FUN_0065f6c0_class::ForwardCall_0065f6c0(int aiValue)
{
    std__Allocate_7(aiValue, 0);
}

extern "C" void* __cdecl AllocateChecked(void*, void*);

struct FUN_0065f7a0_Class
{
    void* __thiscall std_allocator_char_allocate(void* arg);
};

// @fnv 0x0065f7a0
// src: COMMUNITY 0x0065f7a0
void* __thiscall FUN_0065f7a0_Class::std_allocator_char_allocate(void* arg)
{
    return AllocateChecked(arg, 0);
}

extern "C" void __cdecl stdext_unchecked_uninitialized_copy_2(int, int, int, int);

struct FUN_0065f890_class
{
    void __thiscall std_vector__Ucopy(int a1, int a2, int a3);
};

// @fnv 0x0065f890
// src: GUESS 0x0065f890 (confidence: medium)
void __thiscall FUN_0065f890_class::std_vector__Ucopy(int aiArg1, int aiArg2, int aiArg3)
{
    stdext_unchecked_uninitialized_copy_2(aiArg1, aiArg2, aiArg3, (int)(this + 8));
}

extern "C" void __cdecl stdext_unchecked_uninitialized_copy_3(int, int, int, int);

struct FUN_0065f930_Class
{
    void __thiscall std_vector__Ucopy_2(int a, int b, int c);
};

// Calls FUN_0065fea0 with the three arguments and a pointer to this object's offset 8.
// @fnv 0x0065f930
// src: GUESS 0x0065f930 (confidence: medium)
void __thiscall FUN_0065f930_Class::std_vector__Ucopy_2(int aiArg1, int aiArg2, int aiArg3)
{
    stdext_unchecked_uninitialized_copy_3(aiArg1, aiArg2, aiArg3, (int)this + 8);
}

extern "C" void _NiFreeAlias(void*);
extern void* NiTMapBase_vftable_38; // src: EXE 0x010658d0 (old: DAT_010658d0)

struct NiTMapBase_View160 : public NiTPointerMap<int, int> // src: XBOX_DEBUG_PDB 0x8286e4d8 (old: FUN_00658e70_cls)
{
    void NiTMapBase_Destructor_21();
};

// @fnv 0x00658e70
// src: XBOX_DEBUG_PDB 0x8286e4d8
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,NiPointer<BSFaceGenModelMap::Entry> > >,char const *,NiPointer<BSFaceGenModelMap::Entry> >::~NiTMapBase<DFALL<NiTMapItem<char const *,NiPointer<BSFaceGenModelMap::Entry> > >,char const *,NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | debug, call graph (shared callers), high
void NiTMapBase_View160::NiTMapBase_Destructor_21()
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_vftable_38;
    RemoveAll();
    _NiFreeAlias(reinterpret_cast<void*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 8)));
}

struct Flt
{
    operator unsigned int();
};

struct FUN_00b64d60_Class
{
    void __thiscall UpdateQueries();
};

struct Sun_View2 // src: XBOX_DEBUG_PDB 0x8283bac0 (old: FUN_00642860_Class)
{
    void Sun_StartSunOcclusion();
};

// Sets the byte at offset 0x24 to 1, then reads a pointer at 0x28 and, if non-null, calls its UpdateQueries method.
// @fnv 0x00642860
// src: COMMUNITY 0x00642860
// pdb: Sun::StartSunOcclusion | Sun.obj | debug, upstream name already matches, high
// pdb locals: paccum
void Sun_View2::Sun_StartSunOcclusion()
{
    *reinterpret_cast<unsigned char*>(this + 0x24) = 1;
    unsigned int p = reinterpret_cast<Flt*>(this + 0x28)->operator unsigned int();
    if (p)
        reinterpret_cast<FUN_00b64d60_Class*>(reinterpret_cast<void*>(p))->UpdateQueries();
}

extern Setting fAVDUnarmedDamageMult; // src: XBOX_RETAIL_PDB 0x83016098 (old: originalRuntimeFloatSetting332)
extern Setting originalRuntimeFloatSetting333;

// Returns a float setting scaled by collection->GetFloat(0x2d) plus an offset when index is 0x38, otherwise 0.0f.
// @fnv 0x00643ed0
// src: COMMUNITY 0x00643ed0
// pdb: AiFormulas::AVDeriveUnarmedDamage | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, aiWhich
// pdb locals: fresult
float AiFormulas_AVDeriveUnarmedDamage(GameSettingCollection* apActor, int aiWhich)
{
    float result = 0.0f;
    if (aiWhich == 0x38)
        result = *fAVDUnarmedDamageMult.Float() * apActor->GetFloat(0x2d) +
                 *originalRuntimeFloatSetting333.Float();
    return result;
}

namespace fnv_00643f20 {
extern Setting fFollowSlowdownZoneWidth; // src: XBOX_RETAIL_PDB 0x83015d94 (old: originalRuntimeFloatSetting287)
extern Setting fFollowStopZoneMinMult; // src: XBOX_RETAIL_PDB 0x83015da0 (old: originalRuntimeFloatSetting288)
float BSMAX_2(float a, float b);
// Returns FUN_00404010 called with value times the float setting and value minus another float setting.
// @fnv 0x00643f20
// src: COMMUNITY 0x00643f20
// pdb: AiFormulas::GetFollowRadiusStop | AiFormulas.obj | debug, upstream name already matches, high
// pdb params: afbasePackRadius
float AiFormulas_GetFollowRadiusStop(float afbasePackRadius)
{
    return BSMAX_2(afbasePackRadius * *fFollowStopZoneMinMult.Float(),
                        afbasePackRadius - *fFollowSlowdownZoneWidth.Float());
}
}  // namespace fnv_00643f20

struct FUN_00644350_Class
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
    if (((FUN_00644350_Class*)x)->IsGreaterThan(y))
        return 1;
    else if (((FUN_00644350_Class*)y)->IsGreaterThan(x))
        return -1;
    else
        return 0;
}

void* __cdecl operator new(unsigned int size, void* placement);
struct FUN_00644490_Class
{
    void __thiscall BSSimpleArray_NavMeshTriangle_1024_ConstructItems(char* items, unsigned int count);
};
// @fnv 0x00644490
// src: COMMUNITY 0x00644490
void __thiscall FUN_00644490_Class::BSSimpleArray_NavMeshTriangle_1024_ConstructItems(char* acBuffer, unsigned int count)
{
    for (unsigned int i = 0; i < count; ++i)
    {
        void* p = operator new(0x10, acBuffer + i * 0x10);
    }
}

struct FUN_006444e0_Class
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
void* __thiscall FUN_006444e0_Class::PerActivitySettings_PerActivitySettings(int aiFirst, int aiSecond, int aiThird, int aiFourth)
{
    m_iWordAt00 = aiFirst;
    m_iWordAt04 = aiSecond;
    m_8 = aiThird;
    m_C = aiFourth;
    return this;
}

namespace fnv_00644540 {
extern Setting originalRuntimeFloatSetting334;
extern Setting originalRuntimeFloatSetting335;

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
        multiplier = *originalRuntimeFloatSetting335.Float();
    else
        multiplier = *originalRuntimeFloatSetting334.Float();
    result2 = value * multiplier;
    return result2;
}
}  // namespace fnv_00644540

extern Setting fBlockSkillBase; // src: XBOX_RETAIL_PDB 0x830170f0 (old: g_011ce840)
extern Setting fBlockSkillMult; // src: XBOX_RETAIL_PDB 0x830170fc (old: g_011cfd8c)

// Converts value to float and returns the sum of fBlockSkillBase's float setting plus fBlockSkillMult's float setting multiplied by that value.
// @fnv 0x006463a0
// src: XBOX_PDB 0x006463a0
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
extern Setting fMagicMedicineSkillBase; // src: XBOX_RETAIL_PDB 0x83019eb8 (old: g_011d17d0)
extern Setting fMagicMedicineSkillMult; // src: XBOX_RETAIL_PDB 0x83019ec4 (old: originalRuntimeFloatSetting1216)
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

namespace fnv_00649580 {
extern double g_d100;
extern Setting fMagicSurvivalSkillBase; // src: XBOX_RETAIL_PDB 0x83019ed0 (old: g_011d1854)
extern Setting originalRuntimeFloatSetting1217;
// Reads actor value 44, divides it by g_d100, scales it by a runtime setting and adds another setting's float value, returning the sum.
// @fnv 0x00649580
// src: XBOX_RETAIL_PDB 0x8244e2c0
// pdb: MagicFormulas::CalcDiseaseTransferChance | MagicFormulas.obj | debug, object-file run extension, low
// pdb params: aiResistance
// pdb locals: fresult
float __cdecl MagicFormulas_CalcSurvivalEffectivenessMult(ActorValueOwner* apActorValueOwner)
{
    float v;
    float r;
    v = apActorValueOwner->GetActorValueFloatByIndex(44) / g_d100;
    r = *fMagicSurvivalSkillBase.Float() + v * *originalRuntimeFloatSetting1217.Float();
    return r;
}
}  // namespace fnv_00649580

struct NiPixelData_View7 // src: XBOX_DEBUG_PDB 0x8263abd8 (confidence: medium) (old: S_0064dac0)
{
    int __thiscall NiPixelData_GetPixels(int, int);
};
// Returns the value at this+0x50 plus b times the element at index this+0x60 of the array at this+0x5C, plus the element at index a of that array.
// @fnv 0x0064dac0
// src: XBOX_PDB 0x0064dac0
// pdb: NiPixelData::GetPixels | TESRegionDataLandscape.obj | debug, call graph, medium
// pdb params: uiMipmapLevel, uiFace
int __thiscall NiPixelData_View7::NiPixelData_GetPixels(int a, int b)
{
    return *(int*)((char*)this + 0x50) + b * *(int*)(*(int*)((char*)this + 0x5C) + *(int*)((char*)this + 0x60) * 4) +
           *(int*)(*(int*)((char*)this + 0x5C) + a * 4);
}

unsigned int __cdecl FUN_00ec7c56(void);
struct FUN_0064db20_Class
{
    void* __thiscall GetEntryAt(unsigned int a);
};
// Bounds-checks index a against the container's count, then returns the pointer to the entry at offset a*16 in the buffer at this+12.
// @fnv 0x0064db20
// pdb: std::vector<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> >::operator[] | BSFaceGenImage.obj | debug, call graph, low
// pdb params: _Pos
void* __thiscall FUN_0064db20_Class::GetEntryAt(unsigned int auiIndex)
{
    if (auiIndex >= ((FUN_0064db00_class*)this)->GetFieldAtOffset10())
        FUN_00ec7c56();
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

struct std_allocator_View3 // src: XBOX_DEBUG_PDB 0x82851578 (old: FUN_0064e2d0_Holder)
{
    unsigned int __thiscall std_allocator_max_size() const;
};
// @fnv 0x0064e2d0
// src: XBOX_DEBUG_PDB 0x82851578
unsigned int __thiscall std_allocator_View3::std_allocator_max_size() const
{
    unsigned int _Count = 0xfffffff;
    return _Count > 0 ? _Count : 1;
}

struct std_vector_View79 // src: XBOX_DEBUG_PDB 0x828513d0 (old: FUN_0064e300_Class)
{
    int __thiscall std_vector_capacity();
};
// Returns 0 when the pointer at offset 0xc is null, otherwise the difference between the values at offsets 0x14 and 0xc shifted right by 4.
// @fnv 0x0064e300
// src: XBOX_DEBUG_PDB 0x828513d0
int __thiscall std_vector_View79::std_vector_capacity()
{
    return !*(int*)((char*)this + 0xc) ? 0 : (*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0xc)) >> 4;
}

extern "C" void __cdecl Runtime_CopyToUninitializedStorage(int a, int b, int c, void* d);

struct std_vector_View80 // src: XBOX_DEBUG_PDB 0x828514c0 (old: FUN_0064e340_class)
{
    void* __thiscall std_vector__Ufill_2(int a, int b, int c);
};

// Calls FUN_0064e550 with a, b, c and this+8, then returns a + (b << 4).
// @fnv 0x0064e340
// src: XBOX_DEBUG_PDB 0x828514c0
void* __thiscall std_vector_View80::std_vector__Ufill_2(int pBase, int b, int c)
{
    Runtime_CopyToUninitializedStorage(pBase, b, c, (char*)this + 8);
    return (char*)pBase + (b << 4);
}

char __cdecl std_Move_cat_unsigned_char(int*, int*);
void __cdecl std__Destroy_range_2(int, int, int, char);
extern "C" void __cdecl std__Destroy_range(int, int, int);
// @fnv 0x0064e3f0
// src: GUESS 0x0064e3f0 (confidence: high)
extern "C" void __cdecl std__Destroy_range(int a, int b, int c)
{
    char v = std_Move_cat_unsigned_char(&a, &b);
    std__Destroy_range_2(a, b, c, v);
}

int __cdecl CallWithFlag(int* p);
void __cdecl std__Fill_2(int a, int b, int c);
// @fnv 0x0064e4b0
// src: XBOX_DEBUG_PDB 0x828518a0 (confidence: medium)
void __cdecl std_fill(int a, int b, int c)
{
    std__Fill_2(CallWithFlag(&a), CallWithFlag(&b), c);
}

struct FUN_0064e680_S
{
    int m0;
    int m1;
    int m2;
    int m3;
};
// Copies the four-int struct pointed to by c into each struct from a up to b.
// @fnv 0x0064e680
// src: XBOX_DEBUG_PDB 0x82851ef0 (confidence: medium)
void std__Fill_2(FUN_0064e680_S* apBegin, FUN_0064e680_S* apEnd, FUN_0064e680_S* apSource)
{
    for (; apBegin != apEnd; apBegin++)
        *apBegin = *apSource;
}

struct FUN_0064e7f0_S
{
    int f0;
    int f4;
    int f8;
    int fC;
};
// Copies the structs in the range [a, b) into the destination starting at c and returns the advanced destination pointer.
// @fnv 0x0064e7f0
FUN_0064e7f0_S* __cdecl CopyStructRange(FUN_0064e7f0_S* apBegin, FUN_0064e7f0_S* apEnd, FUN_0064e7f0_S* apDest)
{
    for (; apBegin != apEnd; ++apDest, ++apBegin)
        *apDest = *apBegin;
    return apDest;
}

struct FUN_0064e980_Block
{
    int m0;
    int m4;
    int m8;
    int mC;
};
// Copies blocks from b down to a into c, stepping backwards, and returns the resulting destination pointer.
// @fnv 0x0064e980
void* __cdecl CopyBlocksBackward(void* apStart, FUN_0064e980_Block* apEnd, FUN_0064e980_Block* apDestEnd)
{
    while (apStart != apEnd)
    {
        apEnd--;
        apDestEnd--;
        *apDestEnd = *apEnd;
    }
    return apDestEnd;
}

namespace fnv_006505d0 {
struct Flt
{
    operator unsigned int();
};
struct BSFaceGenModel_View2 // src: XBOX_DEBUG_PDB 0x82857210 (old: FUN_006505d0_class)
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    Flt* m_8;
    unsigned int __thiscall GetFloatValue();
};
// Returns the value of the Flt object pointed to by m_8, or 0 if m_8 is null.
// @fnv 0x006505d0
// pdb: BSFaceGenModel::GetEGMFilename | BSFaceGenManager.obj | debug, call graph, high
unsigned int __thiscall BSFaceGenModel_View2::GetFloatValue()
{
    return m_8 ? (unsigned int)*m_8 : 0;
}
}  // namespace fnv_006505d0

struct FanGenCtlsGrpC_View3 // src: XBOX_DEBUG_PDB 0x83011d60 (old: Holder00aad6b0)
{
    void __thiscall FanGenCtlsGrpC_geneticRandomSymmetrical();
};
// @fnv 0x00652fc0
// src: GUESS 0x00652fc0 (confidence: low)
// pdb: BSFaceGenManager::RandomizeFace | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: apOutCoord
void __cdecl Object_ProcessState_00652fc0(float a1, int a2, int a3)
{
    if (a3 != 0 && a2 != 0)
    {
        ((FanGenCtlsGrpC_View3*)((char*)BSFaceGenManager::GetFaceGenManager(a1, a2, a3) + 0x118))->FanGenCtlsGrpC_geneticRandomSymmetrical();
    }
}

struct std_allocator_View2 // src: XBOX_DEBUG_PDB 0x83013300 (old: Class_00658100)
{
    unsigned int __thiscall max_size();
};
// @fnv 0x00658100
// src: XBOX_DEBUG_PDB 0x83013300
unsigned int __thiscall std_allocator_View2::max_size()
{
    unsigned int v = 0x4444444;
    return v > 0 ? v : 1;
}

struct Dummy658130
{
    unsigned __thiscall std_allocator_max_size_3();
};
// @fnv 0x00658130
// src: GUESS 0x00658130 (confidence: high)
// pdb: NiPointer<NiProperty>::NiPointer<NiProperty> | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: ptr
unsigned __thiscall Dummy658130::std_allocator_max_size_3()
{
    unsigned x = 0x1E1E1E1;
    return x > 0 ? x : 1;
}

unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl Object_InvokeCallbackForRange(int, int, int, unsigned char);
// Computes a byte from a1 and a2 via FUN_0065e750, then passes a1, a2, a3 and that byte to FUN_00659260.
// @fnv 0x00658bd0
// src: XBOX_RETAIL_PDB 0x8245b950 (confidence: medium)
// pdb: std::_Cons_val<std::allocator<float>,float,float> | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _Alval, _Pdest, _Src
void std__Destroy_range_3(int a1, int a2, int a3)
{
    unsigned char tmp = std_Move_cat_unsigned_char(&a1, &a2);
    Object_InvokeCallbackForRange(a1, a2, a3, tmp);
}

namespace fnv_00658c60 {
unsigned char __cdecl std_Move_cat_unsigned_char(int*, int*);
void __cdecl ForEachItem(int, int, int, unsigned char);
// Calls FUN_0065e750 on a and b to get a byte, then passes a, b, c and that byte to ForEachItem.
// @fnv 0x00658c60
// src: XBOX_DEBUG_PDB 0x8286e2c8 (confidence: medium)
// pdb: std::_Destroy_range<std::allocator<FanFgResidualS> > | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _First, _Last, _Al
void std__Destroy_range_4(int a, int b, int c)
{
    unsigned char d = std_Move_cat_unsigned_char(&a, &b);
    ForEachItem(a, b, c, d);
}
}  // namespace fnv_00658c60

void __cdecl operator delete(void* p);
struct BSTCaseInsensitiveStringMap_View8 // src: XBOX_DEBUG_PDB 0x8286de58 (old: FUN_00658bb0_Class)
{
    void __thiscall BSTCaseInsensitiveStringMap_Destructor();
};
struct BSTCaseInsensitiveStringMap_View9 // src: XBOX_RETAIL_PDB 0x82459c48 (old: FUN_00658d00_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSTCaseInsensitiveStringMap_Destructor on this, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x00658d00
// src: XBOX_RETAIL_PDB 0x82459c48
// pdb: BSTCaseInsensitiveStringMap<NiPointer<BSFaceGenModelMap::Entry> >::`scalar deleting destructor' | BSFaceGenManager.obj | retail, vtable slot, high
void* __thiscall BSTCaseInsensitiveStringMap_View9::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<BSTCaseInsensitiveStringMap_View8*>(this)->BSTCaseInsensitiveStringMap_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

void _Deallocate(void*);
struct NiTMapBase_View161 // src: XBOX_RETAIL_PDB 0x82458b68 (old: FUN_00658ea0_cls)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x00658ea0
// src: XBOX_RETAIL_PDB 0x82458b68
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,NiPointer<BSFaceGenModelMap::Entry> > >,char const *,NiPointer<BSFaceGenModelMap::Entry> >::`scalar deleting destructor' | BSFaceGenManager.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View161::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_View160*)this)->NiTMapBase_Destructor_21();
    if (flags & 1)
        _Deallocate((void*)this);
    return (void*)this;
}

void __cdecl operator delete(void* p);
struct NiTMap_View55 // src: XBOX_DEBUG_PDB 0x8286e498 (old: FUN_00658ed0_Class)
{
    void __thiscall NiTMap_Destructor_18();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMap_Destructor_18, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x00658ed0
// src: XBOX_RETAIL_PDB 0x82458bd8
// pdb: NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >::`scalar deleting destructor' | BSFaceGenManager.obj | retail, vtable slot, high
void* __thiscall NiTMap_View55::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_Destructor_18();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTStringTemplateMap_View14 : public NiTStringMap_View3 // src: XBOX_RETAIL_PDB 0x82458c58 (old: FUN_00658f00_Class)
{
    NiTStringTemplateMap_View14* __thiscall NiTStringTemplateMap_ScalarDeletingDestructor_4(unsigned int flags);
};

// @fnv 0x00658f00
// src: XBOX_RETAIL_PDB 0x82458c58
// pdb: NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> >::`scalar deleting destructor' | BSFaceGenManager.obj | retail, vtable slot, high
NiTStringTemplateMap_View14* __thiscall NiTStringTemplateMap_View14::NiTStringTemplateMap_ScalarDeletingDestructor_4(unsigned int flags)
{
    this->NiTStringTemplateMap_Destructor_4();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct S_006590c0
{
    void* __thiscall CopyPairTo(void* p, int q);
};
// Copies the two-int pair at this into p, runs FUN_00659170 on this, and returns p.
// @fnv 0x006590c0
void* __thiscall S_006590c0::CopyPairTo(void* apDest, int q)
{
    Pair tmp = *(Pair*)this;
    ((FUN_00659170*)this)->FUN_00659170::FUN_00659170();
    *(Pair*)apDest = tmp;
    return apDest;
}

struct FUN_006a68b0_Class
{
    void ForwardCall_006a68b0();
};
void __cdecl operator delete(void*);
struct DFALL_AllocNode_View2 // src: XBOX_RETAIL_PDB 0x8236b6d8 (old: FUN_00659140_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_006a68b0 on this, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x00659140
// src: XBOX_RETAIL_PDB 0x8236b6d8
void* __thiscall DFALL_AllocNode_View2::ScalarDeletingDestructor(unsigned int flags)
{
    ((FUN_006a68b0_Class*)this)->ForwardCall_006a68b0();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int NiTStringMap_vftable_3; // src: EXE 0x010658f0 (old: DAT_010658f0)
struct NiTStringMap_View4 // src: XBOX_DEBUG_PDB 0x8286f290 (old: FUN_00659230)
{
    void* vptr;
    void __thiscall InitializeWithGlobal(int a, unsigned char b);
    NiTStringMap_View4(int a, unsigned char b);
};
// Calls InitializeWithGlobal with the two arguments, then sets the vtable pointer to NiTStringMap_vftable_3.
// @fnv 0x00659230
// src: XBOX_DEBUG_PDB 0x8286f290
NiTStringMap_View4::NiTStringMap_View4(int a, unsigned char b)
{
    InitializeWithGlobal(a, b);
    vptr = (void*)&NiTStringMap_vftable_3;
}

void _Deallocate(void*);
struct NiTStringMap_View10 // src: XBOX_DEBUG_PDB 0x8286f3e8 (old: S_006592c0)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006592c0
// src: XBOX_DEBUG_PDB 0x8286f3e8
// pdb: NiTStringMap<NiPointer<BSFaceGenModelMap::Entry> >::`scalar deleting destructor' | BSFaceGenManager.obj | debug, vtable slot, medium
void* NiTStringMap_View10::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTStringMap_View3*)this)->NiTStringMap_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int NiTStringTemplateMap_vftable_3; // src: EXE 0x01065890 (old: DAT_01065890)
struct FUN_00659330_class
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    unsigned char m_10;
    void* __thiscall InitializeWithGlobal(int a, unsigned char b);
};
// Calls Construct on this, then stores a pointer to NiTStringTemplateMap_vftable_3 and the byte b into the object's fields.
// @fnv 0x00659330
void* __thiscall FUN_00659330_class::InitializeWithGlobal(int a, unsigned char b)
{
    ((FUN_00659460_cls*)this)->Construct(a);
    m_iWordAt00 = &NiTStringTemplateMap_vftable_3;
    m_10 = b;
    return this;
}

struct FanLinCtlS_View2 // src: XBOX_DEBUG_PDB 0x8286f6d8 (confidence: medium) (old: FUN_00659380_cls)
{
    void __thiscall ScalarDeletingDestructor(int a);
};

// @fnv 0x00659360
// src: GUESS 0x00659360 (confidence: low)
void __cdecl Object_ForwardCall_00659360(int a)
{
    ((FanLinCtlS_View2*)a)->ScalarDeletingDestructor(0);
}

struct FanFgResidualS_View // src: XBOX_DEBUG_PDB 0x8286f720 (confidence: medium) (old: FUN_006593b0_class)
{
    void __thiscall ScalarDeletingDestructor(int a);
};
// @fnv 0x00659370
// src: GUESS 0x00659370 (confidence: low)
void __cdecl Runtime_ForwardCall_00659370(int a)
{
    ((FanFgResidualS_View*)a)->ScalarDeletingDestructor(0);
}

void __cdecl operator delete(void*);
struct FanLinCtlS // src: XBOX_DEBUG_PDB 0x8286f6d8 (confidence: medium) (old: FUN_00659380_class)
{
    void __thiscall FanLinCtlS_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FanLinCtlS_Destructor, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x00659380
// src: XBOX_DEBUG_PDB 0x8286f6d8 (confidence: medium)
void* __thiscall FanLinCtlS::ScalarDeletingDestructor(unsigned int flags)
{
    FanLinCtlS_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);
struct FanFgResidualS_View3 // src: XBOX_RETAIL_PDB 0x8245acd8 (confidence: medium) (old: FUN_00659440_Class)
{
    void __thiscall FanFgResidualS_Destructor();
};
struct FanFgResidualS // src: XBOX_DEBUG_PDB 0x8286f720 (confidence: medium) (old: FUN_006593b0_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FanFgResidualS_Destructor on this, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006593b0
// src: XBOX_DEBUG_PDB 0x8286f720 (confidence: medium)
void* __thiscall FanFgResidualS::ScalarDeletingDestructor(unsigned int flags)
{
    ((FanFgResidualS_View3*)this)->FanFgResidualS_Destructor();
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
struct FanLinCtlS_View4 // src: XBOX_DEBUG_PDB 0x8286f768 (confidence: medium) (old: FUN_006593e0_Class)
{
    FaceGenMatrixStorage m_iWordAt00;
    char m_20[28];
    NarrowString m_40;
    ~FanLinCtlS_View4();
};
// @fnv 0x006593e0
// src: XBOX_DEBUG_PDB 0x8286f768 (confidence: medium)
FanLinCtlS_View4::~FanLinCtlS_View4()
{}

namespace fnv_00659440 {
struct FanFgResidualS_View2 // src: XBOX_RETAIL_PDB 0x8245acd8 (confidence: medium) (old: FUN_00659440)
{
    char pad[8];
    FaceGenMatrix<float> arr[4];
    ~FanFgResidualS_View2();
};
// @fnv 0x00659440
// src: XBOX_RETAIL_PDB 0x8245acd8 (confidence: medium)
FanFgResidualS_View2::~FanFgResidualS_View2()
{}
}  // namespace fnv_00659440

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
struct FUN_00659500_Holder
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    FUN_00659500_Holder* __thiscall InitSemaphore(int a, int b);
};
// Stores the two integer arguments and creates a semaphore with them as initial and maximum counts, returning this.
// @fnv 0x00659500
FUN_00659500_Holder* __thiscall FUN_00659500_Holder::InitSemaphore(int aiInitialCount, int aiMaxCount)
{
    m_iWordAt00 = (void*)aiInitialCount;
    m_iWordAt04 = (void*)aiMaxCount;
    m_8 = CreateSemaphoreA(0, (long)m_iWordAt00, (long)m_iWordAt04, 0);
    return this;
}

struct FUN_0065b3e0_Holder
{
    char _pad[16];
    void* m_10;
    void* m_14;
    void* __thiscall GetPointerByFlag(bool);
};
// Returns m_14 when flag is true, otherwise m_10.
// @fnv 0x0065b3e0
// pdb: std::_Iterator012<std::random_access_iterator_tag,FR2Vect3TC<short>,int,FR2Vect3TC<short> const *,FR2Vect3TC<short> const &,std::_Iterator_base12>::~_Iterator012<std::random_access_iterator_tag,FR2Vect3TC<short>,int,FR2Vect3TC<short> const *,FR2Vect3TC<short> const &,std::_Iterator_base12> | BSFaceGenModel.obj | debug, object-file run extension, low
void* __thiscall FUN_0065b3e0_Holder::GetPointerByFlag(bool abUseSecond)
{
    return abUseSecond ? m_14 : m_10;
}

unsigned int __cdecl FUN_00ec7c56(void);
struct std_vector_View94 // src: XBOX_DEBUG_PDB 0x82874430 (old: FUN_0065cc70_Holder)
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    int __thiscall std_vector_OperatorIndex(unsigned int param);
};
// Bounds-checks param against the holder's count, then returns the int stored at offset 0xc plus param.
// @fnv 0x0065cc70
// src: XBOX_DEBUG_PDB 0x82874430
// pdb: std::vector<signed char,std::allocator<signed char> >::operator[] | BSFaceGenModel.obj | debug, call graph (shared callers), medium
// pdb params: _Pos
int __thiscall std_vector_View94::std_vector_OperatorIndex(unsigned int uiIndex)
{
    if (uiIndex >= ((FUN_0065cc50_Class*)this)->GetFieldAtOffset10())
        FUN_00ec7c56();
    do
    {
    } while (0);
    return *(int*)((char*)this + 0xc) + (int)uiIndex;
}

struct TextureBasis
{
    unsigned int GetPointerSpanCount_0065cea0();
};
unsigned int __cdecl FUN_00ec7c56();
struct Holder : TextureBasis
{
    int std_vector_OperatorIndex_2(unsigned int);
};
// @fnv 0x0065cec0
// src: XBOX_DEBUG_PDB 0x82874760
// pdb: std::vector<FffModeTexS,std::allocator<FffModeTexS> >::operator[] | BSFaceGenModel.obj | debug, call graph, medium
// pdb params: _Pos
int Holder::std_vector_OperatorIndex_2(unsigned int auiIndex)
{
    if (auiIndex >= TextureBasis::GetPointerSpanCount_0065cea0())
        FUN_00ec7c56();
    do
    {
    } while (0);
    return auiIndex * 0x58 + *(int*)((char*)this + 0xC);
}

struct Holder65cf50
{
    Pair data;
    void __thiscall FaceGenData_Iterator_IncBy6();
    void* __thiscall CopyDataAfterCallback(void* p, int q);
};
// Saves data, calls FUN_0065dae0, then writes the saved pair to p and returns p.
// @fnv 0x0065cf50
// pdb: std::_Vector_const_iterator<std::_Vector_val<FR2Vect3TC<short>,std::allocator<FR2Vect3TC<short> > > >::operator++ | BSFaceGenModel.obj | debug, object-file run extension, low
// pdb params: __formal
// pdb locals: _Tmp
void* __thiscall Holder65cf50::CopyDataAfterCallback(void* pDest, int iUnused)
{
    Pair tmp = data;
    FaceGenData_Iterator_IncBy6();
    *(Pair*)pDest = tmp;
    return pDest;
}

struct FUN_0064df10_helper
{
    void deallocate(void* p, unsigned int n);
};
struct FUN_0065d150_class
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
void __thiscall FUN_0065d150_class::ClearStorage()
{
    if (m_iThirdValue)
    {
        ((FUN_0064dee0_Class*)this)->ForwardToHelper((int)m_iThirdValue, (int)m_10);
        ((FUN_0064df10_helper*)((char*)this + 8))->deallocate(m_iThirdValue, (unsigned int)((char*)m_14 - (char*)m_iThirdValue >> 4));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

namespace fnv_0065d330 {
struct FUN_0064df10_helper
{
    void __thiscall deallocate(void*, unsigned int);
};
struct FUN_0065d330Class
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
void __thiscall FUN_0065d330Class::ClearAndFreeArray()
{
    if (m_iThirdValue)
    {
        ((FUN_0065dc60Class*)this)->std_vector__Destroy_4(m_iThirdValue, m_10);
        ((FUN_0064df10_helper*)((char*)this + 8))->deallocate((void*)m_iThirdValue, (unsigned int)((m_14 - m_iThirdValue) >> 5));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}
}  // namespace fnv_0065d330

void __cdecl std__Destroy_range_8(int a1, int a2, void* a3);
struct FUN_0065dd90_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void __thiscall std_vector__Destroy_5(int a1, int a2);
};
// Forwards the two arguments and the address of m_8 to FUN_0065e480.
// @fnv 0x0065dd90
// src: GUESS 0x0065dd90 (confidence: high)
void __thiscall FUN_0065dd90_Class::std_vector__Destroy_5(int aiArg1, int aiArg2)
{
    std__Destroy_range_8(aiArg1, aiArg2, &m_8);
}

struct _Out_0044a170
{
    void __thiscall FaceGenData_Iterator_Set(int, void*);
};
struct FUN_0065ded0_Class
{
    _Out_0044a170* __thiscall std_vector_float_std_allocator_float_Make_iter(_Out_0044a170* a1, int a2, int a3);
};
// Calls FUN_0065e000 on a1 with a3 and this, then returns a1.
// @fnv 0x0065ded0
// src: COMMUNITY 0x0065ded0
_Out_0044a170* __thiscall FUN_0065ded0_Class::std_vector_float_std_allocator_float_Make_iter(_Out_0044a170* a1, int aiUnused, int aiArg)
{
    a1->FaceGenData_Iterator_Set(aiArg, this);
    return a1;
}

struct FUN_0065e020_Cls
{
    int __thiscall std_allocator_max_size_4();
};
// @fnv 0x0065e020
// src: GUESS 0x0065e020 (confidence: high)
int __thiscall FUN_0065e020_Cls::std_allocator_max_size_4()
{
    unsigned int val = 0x15555555;
    return val > 0 ? val : 1;
}

struct FUN_0065e050_Holder
{
    int __thiscall std_allocator_max_size_5();
};
// @fnv 0x0065e050
// src: GUESS 0x0065e050 (confidence: high)
int __thiscall FUN_0065e050_Holder::std_allocator_max_size_5()
{
    unsigned int x = 0x1fffffff;
    return x > 0 ? x : 1;
}

struct FUN_0065e080_S
{
    int __thiscall std_allocator_max_size_6();
};
// @fnv 0x0065e080
// src: GUESS 0x0065e080 (confidence: high)
int __thiscall FUN_0065e080_S::std_allocator_max_size_6()
{
    unsigned int x = 0x7FFFFFF;
    return x > 0 ? x : 1;
}

struct FUN_0065e0b0_Class
{
    unsigned int std_allocator_max_size_7();
};
// @fnv 0x0065e0b0
// src: GUESS 0x0065e0b0 (confidence: high)
unsigned int FUN_0065e0b0_Class::std_allocator_max_size_7()
{
    unsigned int value = 0x5D1745D;
    return value > 0 ? value : 1;
}

struct FUN_0065e110_Holder
{
    int GetPositiveValue();
};
// @fnv 0x0065e110
int FUN_0065e110_Holder::GetPositiveValue()
{
    unsigned int a = 0x4924924;
    return a > 0 ? a : 1;
}

struct std_allocator_View8 // src: XBOX_DEBUG_PDB 0x8287b510 (old: S_0065e140)
{
    unsigned int max_size();
};
// @fnv 0x0065e140
// src: XBOX_DEBUG_PDB 0x8287b510
unsigned int std_allocator_View8::max_size()
{
    unsigned int v = 0x9249249;
    return v > 0 ? v : 1;
}

struct std_allocator_View6 // src: XBOX_DEBUG_PDB 0x8287b548 (old: FUN_0065e170_Cls)
{
    unsigned __thiscall max_size();
};
// @fnv 0x0065e170
// src: XBOX_DEBUG_PDB 0x8287b548
unsigned __thiscall std_allocator_View6::max_size()
{
    unsigned int value = 0x2e8ba2e;
    return value > 0 ? value : 1;
}

namespace fnv_0065e2d0 {
unsigned char __cdecl std_Move_cat_unsigned_char(int*, int*);
void __cdecl Object_DestroyElementRange(int, int, int, unsigned char);
// @fnv 0x0065e2d0
// src: GUESS 0x0065e2d0 (confidence: high)
void __cdecl std__Destroy_range_5(int aiFirst, int aiSecond, int aiThird)
{
    unsigned char v = std_Move_cat_unsigned_char(&aiFirst, &aiSecond);
    Object_DestroyElementRange(aiFirst, aiSecond, aiThird, v);
}
}  // namespace fnv_0065e2d0

namespace fnv_0065e360 {
bool __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl std__Destroy_range_12(int, int, int, bool);
// Calls FUN_0065e750 on a and b to get a bool, then passes a, b, c and that bool to FUN_0065e850.
// @fnv 0x0065e360
// src: GUESS 0x0065e360 (confidence: high)
void __cdecl std__Destroy_range_6(int aiFirst, int aiSecond, int aiThird)
{
    bool d = std_Move_cat_unsigned_char(&aiFirst, &aiSecond);
    std__Destroy_range_12(aiFirst, aiSecond, aiThird, d);
}
}  // namespace fnv_0065e360

namespace fnv_0065e3f0 {
bool __cdecl std_Move_cat_unsigned_char(int*, int*);
void __cdecl std__Destroy_range_13(int, int, int, bool);
// Calls FUN_0065e750 on a and b, then passes a, b, c and the returned bool to FUN_0065e880.
// @fnv 0x0065e3f0
// src: GUESS 0x0065e3f0 (confidence: high)
void __cdecl std__Destroy_range_7(int aiValueA, int aiValueB, int aiValueC)
{
    bool tmp = std_Move_cat_unsigned_char(&aiValueA, &aiValueB);
    std__Destroy_range_13(aiValueA, aiValueB, aiValueC, tmp);
}
}  // namespace fnv_0065e3f0

namespace fnv_0065e480 {
unsigned char __cdecl std_Move_cat_unsigned_char(int* a, int* b);
void __cdecl std__Destroy_range_14(int a, int b, int c, int d);
// @fnv 0x0065e480
// src: GUESS 0x0065e480 (confidence: high)
void __cdecl std__Destroy_range_8(int aiFirst, int aiSecond, int aiThird)
{
    unsigned char v;
    v = std_Move_cat_unsigned_char(&aiFirst, &aiSecond);
    std__Destroy_range_14(aiFirst, aiSecond, aiThird, v);
}
}  // namespace fnv_0065e480

unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl std__Destroy_range_15(int, int, int, unsigned char);
// Calls FUN_0065e750 on a and b to get a byte, then passes a, b, c and that byte to FUN_0065e8e0.
// @fnv 0x0065e510
// src: XBOX_RETAIL_PDB 0x824621a0
void std__Destroy_range_9(int aiFirst, int aiSecond, int aiThird)
{
    unsigned char v = std_Move_cat_unsigned_char(&aiFirst, &aiSecond);
    std__Destroy_range_15(aiFirst, aiSecond, aiThird, v);
}

unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl std__Destroy_range_16(int, int, int, int);
// Calls FUN_0065e750 on a and b to get a byte, then passes a, b, c and that byte to FUN_0065e910.
// @fnv 0x0065e5a0
// src: XBOX_RETAIL_PDB 0x82461fe0
void __cdecl std__Destroy_range_10(int aiFirst, int aiSecond, int aiThird)
{
    unsigned char v = std_Move_cat_unsigned_char(&aiFirst, &aiSecond);
    std__Destroy_range_16(aiFirst, aiSecond, aiThird, v);
}

namespace fnv_0065e630 {
struct DummyTag
{
    char dummy;
};
DummyTag __cdecl std_Move_cat_unsigned_char(void* a, void* b);
void __cdecl std__Destroy_range_17(void* a, void* b, void* c, int d);
// Calls FUN_0065e750 on the addresses of a and b, then passes its dummy byte as the fourth argument to FUN_0065e940 along with a, b and c.
// @fnv 0x0065e630
// src: XBOX_RETAIL_PDB 0x82462228
void __cdecl std__Destroy_range_11(void* pFirst, void* pSecond, void* pThird)
{
    std__Destroy_range_17(pFirst, pSecond, pThird, (unsigned char)std_Move_cat_unsigned_char(&pFirst, &pSecond).dummy);
}
}  // namespace fnv_0065e630

namespace fnv_0065e6c0 {
int __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl std__Destroy_range_18(int, int, int, int);
// @fnv 0x0065e6c0
void __cdecl CallWithByteResult(int aiValue1, int aiValue2, int aiValue3)
{
    unsigned char c;
    c = std_Move_cat_unsigned_char(&aiValue1, &aiValue2);
    std__Destroy_range_18(aiValue1, aiValue2, aiValue3, c);
}
}  // namespace fnv_0065e6c0

// Iterates over 0x20-byte entries from a1 up to a2, calling a3->FUN_0065e9c0 on each entry.
// @fnv 0x0065e880
// src: GUESS 0x0065e880 (confidence: high)
void __cdecl std__Destroy_range_13(int a1, int a2, FUN_0065e9c0_class* a3)
{
    for (; a1 != a2; a1 += 0x20)
        a3->ForwardCall_0065e9c0(a1);
}

// Iterates over the range from a to b in 0x2c-byte steps, calling c->FUN_0065e9e0 on each element.
// @fnv 0x0065e8b0
// src: GUESS 0x0065e8b0 (confidence: high)
void __cdecl std__Destroy_range_14(char* pBegin, char* pEnd, FUN_0065e9e0_Class* c)
{
    for (; pBegin != pEnd; pBegin += 0x2c)
        c->ForwardCall_0065e9e0(pBegin);
}

// Iterates over the range from _First to _Last in steps of 0x38, calling _Dest->FUN_0065ea20 on each element.
// @fnv 0x0065e910
// src: XBOX_RETAIL_PDB 0x82461fe0 (confidence: medium)
void std__Destroy_range_16(int _First, int _Last, FUN_0065ea20_Class* _Dest)
{
    for (; _First != _Last; _First += 0x38)
    {
        _Dest->ForwardCall_0065ea20(_First);
    }
}

// @fnv 0x0065e940
// src: XBOX_RETAIL_PDB 0x82462228 (confidence: medium)
void std__Destroy_range_17(int a, int b, FUN_0065ea40_class* c)
{
    for (; a != b; a += 0x1c)
    {
        c->ForwardCall_0065ea40(a);
    }
}

struct FffModeGS_View5 // src: XBOX_DEBUG_PDB 0x82878070 (confidence: medium) (old: S_0065eb60)
{
    void __thiscall OperatorAssign(void* p);
};
// @fnv 0x0065ea80
// src: GUESS 0x0065ea80 (confidence: medium)
char* __cdecl std__Copy_opt_5(char* apSourceBegin, char* apSourceEnd, char* apDest)
{
    for (; apSourceBegin != apSourceEnd; apDest += 0x1c, apSourceBegin += 0x1c)
    {
        ((FffModeGS_View5*)apDest)->OperatorAssign(apSourceBegin);
    }
    return apDest;
}

struct FffModeTexS_View4 // src: XBOX_DEBUG_PDB 0x828780c0 (confidence: medium) (old: S_0065eb90)
{
    void __thiscall FUN_0065eb90(int);
};
// @fnv 0x0065eac0
// src: GUESS 0x0065eac0 (confidence: medium)
int std__Copy_opt_6(int pBegin, int pEnd, int pDest)
{
    for (; pBegin != pEnd; pDest += 0x58, pBegin += 0x58)
        ((FffModeTexS_View4*)pDest)->FUN_0065eb90(pBegin);
    return pDest;
}

struct FUN_0065ec10_class
{
    void __thiscall FUN_0065ec10(int b);
};

// @fnv 0x0065eb00
// src: GUESS 0x0065eb00 (confidence: low)
void __cdecl Object_ForwardCall_0065eb00(int a)
{
    ((FUN_0065ec10_class*)(void*)a)->FUN_0065ec10(0);
}

struct FUN_0065ec40_class
{
    void FUN_0065ec40(int a);
};
// @fnv 0x0065eb10
// src: GUESS 0x0065eb10 (confidence: low)
void Object_ForwardCall_0065eb10(FUN_0065ec40_class* self, int a)
{
    self->FUN_0065ec40(0);
}

struct FffTriDiffMorphS_View // src: XBOX_DEBUG_PDB 0x8287ab50 (confidence: medium) (old: FUN_0065ec70_class)
{
    void ScalarDeletingDestructor(int a);
};

// @fnv 0x0065eb20
// src: GUESS 0x0065eb20 (confidence: low)
void __cdecl Object_ForwardCall_0065eb20(FffTriDiffMorphS_View* self)
{
    self->ScalarDeletingDestructor(0);
}

struct FffModeGS // src: XBOX_DEBUG_PDB 0x8287abe0 (confidence: medium) (old: FUN_0065ecd0_Class)
{
    void ScalarDeletingDestructor(int a);
};
// @fnv 0x0065eb40
// src: GUESS 0x0065eb40 (confidence: low)
void Object_ForwardCall_0065eb40(int a)
{
    ((FffModeGS*)a)->ScalarDeletingDestructor(0);
}

struct FffModeTexS_View2 // src: XBOX_DEBUG_PDB 0x8287ac28 (old: FUN_0065ed00_Class)
{
    void __thiscall ScalarDeletingDestructor(int a);
};
// @fnv 0x0065eb50
// src: GUESS 0x0065eb50 (confidence: low)
void __cdecl Runtime_ForwardCall_0065eb50(int a)
{
    ((FffModeTexS_View2*)a)->ScalarDeletingDestructor(0);
}

struct Sub_0065eed0
{
    void __thiscall AssignVectorContents(const Sub_0065eed0*);
};
struct FffModeGS_View4 // src: XBOX_DEBUG_PDB 0x82878070 (confidence: medium) (old: Owner_0065eb60)
{
    float m_iWordAt00;
    Sub_0065eed0 m_iWordAt04;
    FffModeGS_View4& __thiscall OperatorAssign(const FffModeGS_View4&);
};
// Copies the float member and the nested object from src into this object, then returns *this.
// @fnv 0x0065eb60
// src: XBOX_DEBUG_PDB 0x82878070 (confidence: medium)
FffModeGS_View4& __thiscall FffModeGS_View4::OperatorAssign(const FffModeGS_View4& src)
{
    m_iWordAt00 = src.m_iWordAt00;
    m_iWordAt04.AssignVectorContents(&src.m_iWordAt04);
    return *this;
}

namespace fnv_0065ec10 {
struct FUN_0065ec10_class
{
    void* NarrowString_Thunk();
    void* FUN_0065ec10(unsigned int flags);
};
// Calls FUN_0065ed30, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x0065ec10
void* FUN_0065ec10_class::FUN_0065ec10(unsigned int flags)
{
    NarrowString_Thunk();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_0065ec10

void __cdecl operator delete(void*);
struct FffTriStatMorphS // src: XBOX_DEBUG_PDB 0x8287ab98 (confidence: medium) (old: FUN_0065eca0_class)
{
    void __thiscall FffTriStatMorphS_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FffTriStatMorphS_Destructor, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x0065eca0
// src: XBOX_DEBUG_PDB 0x8287ab98 (confidence: medium)
void* __thiscall FffTriStatMorphS::ScalarDeletingDestructor(unsigned int flags)
{
    FffTriStatMorphS_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct FffModeGS_View // src: XBOX_DEBUG_PDB 0x8287abe0 (confidence: medium) (old: FUN_0065ecd0_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_0065ee30 on this, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x0065ecd0
// src: XBOX_DEBUG_PDB 0x8287abe0 (confidence: medium)
void* __thiscall FffModeGS_View::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<FUN_0065ee30_class*>(this)->ForwardCall_0065ee30();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl operator delete(void* p);
struct FffModeTexS // src: XBOX_DEBUG_PDB 0x8287ac28 (old: FUN_0065ed00_class)
{
    void __thiscall FffModeTexS_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_0065ee50, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x0065ed00
// src: XBOX_DEBUG_PDB 0x8287ac28
void* FffModeTexS::ScalarDeletingDestructor(unsigned int flags)
{
    FffModeTexS_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_0065ed70 {
struct std_vector_View137 // src: XBOX_DEBUG_PDB 0x82873ed0 (old: S_0065c6a0)
{
    ~std_vector_View137();
};
struct NarrowString
{
    ~NarrowString();
};
struct FffTriDiffMorphS_View3 // src: XBOX_DEBUG_PDB 0x8287acd0 (confidence: medium) (old: FUN_0065ed70)
{
    ~FffTriDiffMorphS_View3();
    NarrowString m_pcFileName;
    char m_auiShapeKeys[27];
    std_vector_View137 m_data;
};
// @fnv 0x0065ed70
// src: XBOX_DEBUG_PDB 0x8287acd0 (confidence: medium)
FffTriDiffMorphS_View3::~FffTriDiffMorphS_View3()
{}
}  // namespace fnv_0065ed70

namespace fnv_0065edd0 {
struct NarrowString
{
    ~NarrowString();
};
struct std_vector_View104 // src: XBOX_DEBUG_PDB 0x8250ef08 (old: FUN_0065edd0_t)
{
    void std_vector_Destructor();
};
struct FffTriStatMorphS_View3 // src: XBOX_DEBUG_PDB 0x8287ad08 (confidence: medium) (old: FUN_0065edd0_class)
{
    NarrowString m_idv;
    std_vector_View104 m_obj;
    ~FffTriStatMorphS_View3();
};
// Destructor that calls std_vector_Destructor on the sub-object at offset 0x20 of this instance.
// @fnv 0x0065edd0
// src: XBOX_DEBUG_PDB 0x8287ad08 (confidence: medium)
FffTriStatMorphS_View3::~FffTriStatMorphS_View3()
{
    ((std_vector_View104*)((char*)this + 0x20))->std_vector_Destructor();
}
}  // namespace fnv_0065edd0

void std_vector_Destructor_7();
void __stdcall FUN_0065ee50_Helper(void*, unsigned int, int, void (*)());
struct FffModeTexS_View3 // src: XBOX_RETAIL_PDB 0x82461a08 (old: FUN_0065ee50_S)
{
    char m_auiShapeKeys[16];
    char m_aiIndexedValues[72];
    void FffModeTexS_Destructor();
};
// Calls FUN_0065ee50_Helper on the sub-object at this+16 with 24, 3 and std_vector_Destructor_7.
// @fnv 0x0065ee50
// src: XBOX_RETAIL_PDB 0x82461a08
void FffModeTexS_View3::FffModeTexS_Destructor()
{
    FUN_0065ee50_Helper((void*)((char*)this + 16), 24, 3, std_vector_Destructor_7);
}

struct std_vector_View144 // src: XBOX_DEBUG_PDB 0x82878550 (old: S_0065f2e0)
{
    int _0;
    int _4;
    int _8;
    int m_iThirdValue;
    int _10;
    int m_14;
    int capacity();
};
// @fnv 0x0065f2e0
// src: XBOX_DEBUG_PDB 0x82878550
int std_vector_View144::capacity()
{
    return m_iThirdValue == 0 ? 0 : (m_14 - m_iThirdValue) / 6;
}

struct FUN_0065f4b0_Class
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
int FUN_0065f4b0_Class::GetPointerRangeLengthOrZero()
{
    return m_C == 0 ? 0 : m_14 - m_C;
}

namespace fnv_0065f550 {
struct _Out_0044a170
{
    void FaceGenData_Iterator_Set(int, void*);
};
struct FUN_0065f550_Class
{
    char _0[0x10];
    int m_10;
    _Out_0044a170* __thiscall CallWithSelf(_Out_0044a170* p);
};
// Calls p->FUN_0065e000 with m_10 and this, then returns p.
// @fnv 0x0065f550
_Out_0044a170* __thiscall FUN_0065f550_Class::CallWithSelf(_Out_0044a170* pOut)
{
    pOut->FaceGenData_Iterator_Set(m_10, this);
    return pOut;
}
}  // namespace fnv_0065f550

struct std_allocator_View9 // src: XBOX_DEBUG_PDB 0x82879088 (old: S_0065f7c0)
{
    unsigned int max_size();
};
// @fnv 0x0065f7c0
// src: XBOX_DEBUG_PDB 0x82879088
unsigned int std_allocator_View9::max_size()
{
    unsigned int v = 0x2AAAAAAA;
    return v > 0 ? v : 1;
}

struct FUN_0065f7f0_Class
{
    unsigned int __thiscall std_allocator_char_max_size() const;
};
// @fnv 0x0065f7f0
// src: COMMUNITY 0x0065f7f0
unsigned int __thiscall FUN_0065f7f0_Class::std_allocator_char_max_size() const
{
    unsigned int _Count = (unsigned int)-1 / sizeof(char);
    return (0 < _Count ? _Count : 1);
}

namespace fnv_0065f960 {
// Exe 0x0065f960: unit-local Interface view; declarations and layout are preserved.
struct BlkInterfaceView
{
    static void __cdecl PrintDebugMessage(int a, int b, int c, int d);
};
unsigned char __cdecl std_Move_cat_unsigned_char(int* a, int* b);
// @fnv 0x0065f960
void CallInterfaceWithResult(int aiValue1, int aiValue2, int aiValue3, int aiValue4)
{
    unsigned char r = std_Move_cat_unsigned_char(&aiValue1, &aiValue2);
    BlkInterfaceView::PrintDebugMessage(aiValue1, aiValue2, aiValue3, (int)r);
}
}  // namespace fnv_0065f960

unsigned char __cdecl std_Move_cat_unsigned_char(void* a, void* b);
void __cdecl std__Destroy_range_20(void* a, void* b, void* c, unsigned char d);
// @fnv 0x0065f9a0
// src: XBOX_DEBUG_PDB 0x82879a60
void __cdecl std__Destroy_range_19(void* pFirst, void* pSecond, void* pThird)
{
    unsigned char r = std_Move_cat_unsigned_char(&pFirst, &pSecond);
    std__Destroy_range_20(pFirst, pSecond, pThird, r);
}

struct std_vector_View110 // src: XBOX_RETAIL_PDB 0x82461be0 (old: FUN_0065fb10_Class)
{
    void __thiscall std_vector_Constructor_4(const std_vector_View110& other);
};
struct FffModeGS_View3 // src: XBOX_DEBUG_PDB 0x8287db20 (confidence: medium) (old: FUN_0065fa80_Holder)
{
    float m_iWordAt00;
    std_vector_View110 m_iWordAt04;
    FffModeGS_View3& __thiscall FffModeGS_Constructor(const FffModeGS_View3& other);
};
// @fnv 0x0065fa80
// src: XBOX_DEBUG_PDB 0x8287db20 (confidence: medium)
FffModeGS_View3& __thiscall FffModeGS_View3::FffModeGS_Constructor(const FffModeGS_View3& other)
{
    m_iWordAt00 = other.m_iWordAt00;
    m_iWordAt04.std_vector_Constructor_4(other.m_iWordAt04);
    return *this;
}

int __cdecl FUN_00ec7ce3(void* a1, unsigned int a2, void* a3, unsigned int a4);
// @fnv 0x0065fe60
// src: GUESS 0x0065fe60 (confidence: medium)
char* std__Copy_opt_7(char* pBegin, char* pEnd, char* pDest)
{
    char* end;
    {
        int size = pEnd - pBegin;
        end = pDest + size;
        if (size > 0)
            FUN_00ec7ce3(pDest, size, pBegin, size);
    }
    return end;
}

// @fnv 0x0065ff00
// src: XBOX_DEBUG_PDB 0x82879a60 (confidence: medium)
void __cdecl std__Destroy_range_20(char* _First, char* _Last, FUN_0065e9a0_holder* _Dest)
{
    for (; _First != _Last; _First += 6)
        _Dest->PrintDebugMessage_Thunk((int*)_First);
}

extern "C" void __cdecl Runtime_CopyCheckedRange(int a, int b, int c, int d, int e, int f);

struct FUN_0065ff30_Class
{
    void __thiscall std_vector__Ucopy_3(int a, int b, int c, int d, int e);
};

// @fnv 0x0065ff30
// src: GUESS 0x0065ff30 (confidence: medium)
void __thiscall FUN_0065ff30_Class::std_vector__Ucopy_3(int aiArg1, int aiArg2, int aiArg3, int aiArg4, int aiArg5)
{
    Runtime_CopyCheckedRange(aiArg1, aiArg2, aiArg3, aiArg4, aiArg5, (int)(this + 8));
}

struct FUN_0065ff60_class
{
    void __thiscall std_vector__Ucopy_4(int a, int b, int c, int d, int e);
};
extern "C" void __cdecl stdext_unchecked_uninitialized_copy_4(int a, int b, int c, int d, int e, int f);
// Passes the five arguments plus a pointer to this object's offset 8 to FUN_00660190.
// @fnv 0x0065ff60
// src: GUESS 0x0065ff60 (confidence: medium)
void __thiscall FUN_0065ff60_class::std_vector__Ucopy_4(int aiArg1, int aiArg2, int aiArg3, int aiArg4, int aiArg5)
{
    stdext_unchecked_uninitialized_copy_4(aiArg1, aiArg2, aiArg3, aiArg4, aiArg5, (int)(this + 8));
}

struct NiRTTI;
struct NiProperty;

struct PropHelper
{
    void* GetProperty(unsigned int);
};
void* DynamicCastByRTTI(const NiRTTI*, NiProperty*);
extern int DAT_011f49e0;
extern const char* const SkyShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012005b8 (old: DAT_012005b8/g_012005b8)
struct Sun_View4 // src: XBOX_RETAIL_PDB 0x8243e1a8 (old: FUN_00642940_class)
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
// src: COMMUNITY 0x00642940
// pdb: Sun::RemoveTextures | Sun.obj | retail, upstream name already matches, high
// pdb locals: pssp, pprop
void Sun_View4::Sun_RemoveTextures()
{
    void* pProperty;
    SkyShaderProperty* obj;
    pProperty = ((PropHelper*)((Flt*)((char*)this + 0x10))->operator unsigned int())->GetProperty(3);
    obj = (SkyShaderProperty*)DynamicCastByRTTI((const NiRTTI*)&SkyShaderProperty_ms_RTTI, (NiProperty*)pProperty);
    if (obj)
    {
        obj->SetBaseMap(0);
        obj->SetTextureFile(&DAT_011f49e0);
    }
    pProperty = ((PropHelper*)((Flt*)((char*)this + 0x14))->operator unsigned int())->GetProperty(3);
    obj = (SkyShaderProperty*)DynamicCastByRTTI((const NiRTTI*)&SkyShaderProperty_ms_RTTI, (NiProperty*)pProperty);
    if (obj)
    {
        obj->SetBaseMap(0);
        obj->SetTextureFile(&DAT_011f49e0);
    }
}

struct Arr16
{
    void BSSimpleArray_NavMeshTriangle_1024_ConstructItems(int a, int b);
};
struct FUN_00644400_Class
{
    virtual void v0();
    virtual int v1(int a);
    void BSSimpleArray_NavMeshTriangle_1024_InitialSetup(unsigned int a, unsigned int b);
};
// @fnv 0x00644400
// src: COMMUNITY 0x00644400
// pdb: BSSimpleArray<FollowerDist,1024>::Clear | AiFormulas.obj | debug, object-file run extension, low
// pdb params: abFreeMemory
void FUN_00644400_Class::BSSimpleArray_NavMeshTriangle_1024_InitialSetup(unsigned int a, unsigned int b)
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

struct std_vector_View87 // src: XBOX_DEBUG_PDB 0x8286beb0 (old: FUN_00657e60_Class)
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall std_vector__Tidy_2();
};
// @fnv 0x00657e60
// src: XBOX_DEBUG_PDB 0x8286beb0
// pdb: std::_Vector_val<FanFgResidualS,std::allocator<FanFgResidualS> >::_Vector_val<FanFgResidualS,std::allocator<FanFgResidualS> > | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _Al
// pdb locals: _Alproxy
void __thiscall std_vector_View87::std_vector__Tidy_2()
{
    if (m_iThirdValue)
    {
        ((std_vector_View91*)this)->_Destroy(m_iThirdValue, m_10);
        ((FUN_0064df10_helper*)((char*)this + 8))->deallocate((void*)m_iThirdValue, (unsigned int)((m_14 - m_iThirdValue) / 0x88));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct FR2MatrixVTC_View9 // src: XBOX_DEBUG_PDB 0x827e6f90 (old: H_0060b3b0)
{
    float* GetElementPointerChecked(unsigned int a) const;
};
int __cdecl _memcmp(const void* a, const void* b, unsigned int n);
// @fnv 0x00658160
// src: XBOX_RETAIL_PDB 0x8245af10
// pdb: FR2MatrixVTC<float>::operator= | BSFaceGenManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to FR2MatrixVTC<float>::operator==
// pdb params: m
bool FR2MatrixVTC_View11::OperatorAssign(int other)
{
    if (*(unsigned int*)((char*)other + 0x18) != *(unsigned int*)((char*)this + 0x18) ||
        *(unsigned int*)((char*)other + 0x1c) != *(unsigned int*)((char*)this + 0x1c))
        return false;
    if (*(unsigned int*)((char*)this + 0x18) == 0 || *(unsigned int*)((char*)this + 0x1c) == 0)
        return true;
    return _memcmp(((FR2MatrixVTC_View9*)this)->GetElementPointerChecked(0), ((FR2MatrixVTC_View9*)other)->GetElementPointerChecked(0),
                   (*(unsigned int*)((char*)this + 0x18) << 2) * *(unsigned int*)((char*)this + 0x1c)) == 0;
}

struct std_vector_View97 // src: XBOX_DEBUG_PDB 0x82875528 (old: FUN_0065d460_Class)
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void __thiscall std_vector__Tidy_5();
};
// @fnv 0x0065d460
// src: XBOX_DEBUG_PDB 0x82875528
void __thiscall std_vector_View97::std_vector__Tidy_5()
{
    if (m_iThirdValue)
    {
        ((FUN_0065dd90_Class*)this)->std_vector__Destroy_5((int)m_iThirdValue, (int)m_10);
        ((FUN_0064df10_helper*)((char*)this + 8))->deallocate(m_iThirdValue, (unsigned int)(((int)m_14 - (int)m_iThirdValue) / 44));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct std_vector_View98 // src: XBOX_DEBUG_PDB 0x828758e8 (old: FUN_0065d660_Class)
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall std_vector__Tidy_6();
};
// @fnv 0x0065d660
// src: XBOX_DEBUG_PDB 0x828758e8
void __thiscall std_vector_View98::std_vector__Tidy_6()
{
    if (m_iThirdValue)
    {
        ((std_vector_View102*)this)->_Destroy(m_iThirdValue, m_10);
        ((FUN_0064df10_helper*)((char*)this + 8))->deallocate((void*)m_iThirdValue, (unsigned int)((m_14 - m_iThirdValue) / 0x38));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct std_vector_View99 // src: XBOX_DEBUG_PDB 0x82875cc0 (old: FUN_0065d860_class)
{
    int m_iWordAt00;
    int m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void __thiscall std_vector__Tidy_7();
};
// @fnv 0x0065d860
// src: XBOX_DEBUG_PDB 0x82875cc0
void __thiscall std_vector_View99::std_vector__Tidy_7()
{
    if (m_iThirdValue)
    {
        ((std_vector_View103*)this)->_Destroy(m_iThirdValue, m_10);
        ((FUN_0064df10_helper*)((char*)this + 8))->deallocate(m_iThirdValue, (int)((int)m_14 - (int)m_iThirdValue) / 0x1c);
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct EGMDeltaList;
int __fastcall Object_GetPointerSpanCount_00657bc0(EGMDeltaList*);
struct Elem_65eed0
{
    short a, b, c;
};
Elem_65eed0* __cdecl stdext_unchecked_copy_3(Elem_65eed0*, Elem_65eed0*, Elem_65eed0*);

struct std_vector_View15 // src: XBOX_RETAIL_PDB 0x82461b90 (old: Vec_65eed0)
{
    void* unk00;
    void* _Myfirstiter;
    FUN_0064df10_helper _Alval;
    Elem_65eed0* _Myfirst;
    Elem_65eed0* _Mylast;
    Elem_65eed0* _Myend;
    void std_vector_clear_2();
    bool std_vector__Buy_6(unsigned int);
    Elem_65eed0* std_vector__Ucopy(Elem_65eed0*, Elem_65eed0*, Elem_65eed0*);
    std_vector_View15* AssignVectorContents(std_vector_View15* _Right);
};

// Assigns the contents of _Right into this vector, reusing, growing or reallocating storage depending on the two sizes.
// @fnv 0x0065eed0
// src: GUESS 0x0065eed0 (confidence: medium)
std_vector_View15* std_vector_View15::AssignVectorContents(std_vector_View15* _Right)
{
    if (this != _Right)
    {
        if (Object_GetPointerSpanCount_00657bc0((EGMDeltaList*)_Right) == 0)
        {
            std_vector_clear_2();
        }
        else if ((unsigned int)Object_GetPointerSpanCount_00657bc0((EGMDeltaList*)_Right) <= (unsigned int)Object_GetPointerSpanCount_00657bc0((EGMDeltaList*)this))
        {
            Elem_65eed0* _Ptr = stdext_unchecked_copy_3(_Right->_Myfirst, _Right->_Mylast, _Myfirst);
            ((std_vector_View107*)this)->_Destroy((int)_Ptr, (int)_Mylast);
            _Mylast = _Myfirst + Object_GetPointerSpanCount_00657bc0((EGMDeltaList*)_Right);
        }
        else if ((unsigned int)Object_GetPointerSpanCount_00657bc0((EGMDeltaList*)_Right) <= (unsigned int)((std_vector_View144*)this)->capacity())
        {
            Elem_65eed0* _Ptr = _Right->_Myfirst + Object_GetPointerSpanCount_00657bc0((EGMDeltaList*)this);
            stdext_unchecked_copy_3(_Right->_Myfirst, _Ptr, _Myfirst);
            _Mylast = std_vector__Ucopy(_Ptr, _Right->_Mylast, _Mylast);
        }
        else
        {
            if (_Myfirst != 0)
            {
                ((std_vector_View107*)this)->_Destroy((int)_Myfirst, (int)_Mylast);
                _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
            }
            if (std_vector__Buy_6(Object_GetPointerSpanCount_00657bc0((EGMDeltaList*)_Right)))
                _Mylast = std_vector__Ucopy(_Right->_Myfirst, _Right->_Mylast, _Myfirst);
        }
    }
    return this;
}

struct std_vector_View108 // src: XBOX_DEBUG_PDB 0x8287b2e8 (old: FUN_0065f430_class)
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    int m_10;
    int m_14;
    void std_vector__Tidy_9();
};
// @fnv 0x0065f430
// src: XBOX_DEBUG_PDB 0x8287b2e8
void std_vector_View108::std_vector__Tidy_9()
{
    if (m_iThirdValue)
    {
        ((std_vector_View107*)this)->_Destroy((int)m_iThirdValue, m_10);
        ((FUN_0064df10_helper*)((char*)this + 8))->deallocate(m_iThirdValue, (unsigned int)((m_14 - (int)m_iThirdValue) / 6));
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct BSFaceGenAnimationData_View5 // src: XBOX_RETAIL_PDB 0x8244ff90 (old: FUN_0064cc90_Class)
{
    void __thiscall BSFaceGenAnimationData_SetAnimHeadCulled(unsigned char abCulled);
};

// If bFlag differs from the byte at this+0x18f, calls vtable slot 47 when bFlag is set, then stores bFlag at this+0x18f.
// @fnv 0x0064cc90
// src: XBOX_PDB 0x0064cc90
// pdb: BSFaceGenAnimationData::SetAnimHeadCulled | BSFaceGenAnimationData.obj | retail, upstream name already matches, high
// pdb params: abCulled
void BSFaceGenAnimationData_View5::BSFaceGenAnimationData_SetAnimHeadCulled(unsigned char abCulled)
{
    if (abCulled == *(unsigned char*)((char*)this + 0x18f))
        return;
    if (abCulled)
        ((void(__thiscall*)(void*, float, int, int, int, int))(*((void***)this))[47])(this, 0.0f, 1, 1, 1, 1);
    *(unsigned char*)((char*)this + 0x18f) = abCulled;
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dst, int value, unsigned int size);
struct FUN_00659490_cls2
{
    void* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    FUN_00659490_cls2* InitArray(int count);
};
// Sets the vtable, stores count, allocates count*4 zeroed bytes into m_data and returns this.
// @fnv 0x00659490
FUN_00659490_cls2* FUN_00659490_cls2::InitArray(int count)
{
    unsigned int size;
    m_vtbl = &NiTMapBase_vftable_38;
    m_uiItemCount = count;
    m_auiShapeKeys = 0;
    size = m_uiItemCount << 2;
    m_data = NiMalloc(size);
    memset(m_data, 0, m_uiItemCount << 2);
    return this;
}

struct std_vector_View96 // src: XBOX_DEBUG_PDB 0x82874bd8 (old: FUN_0065d050)
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall _Tidy();
};

// @fnv 0x0065d050
// src: XBOX_DEBUG_PDB 0x82874bd8
void std_vector_View96::_Tidy()
{
    if (m_iThirdValue)
    {
        ((FUN_0065db60_class*)this)->std_vector__Destroy_3(m_iThirdValue, m_10);
        ((FUN_0064df10_helper*)((char*)this + 8))->deallocate((void*)m_iThirdValue, (m_14 - m_iThirdValue) / 0xc);
    }
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

struct FUN_0065f240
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
void FUN_0065f240::Clear()
{
    if (m_buf)
    {
        ((FUN_0065f2b0_class*)this)->std_vector_float_std_allocator_float_Destroy(m_buf, m_iElementCount);
        ((FUN_0064df10_helper*)((char*)this + 8))
            ->deallocate((void*)m_buf, (unsigned int)(((int)m_cap - (int)m_buf) >> 2));
    }
    m_buf = 0;
    m_iElementCount = 0;
    m_cap = 0;
}

extern const StartMenu sPartCrippledByPlayerMessage; // src: XBOX_RETAIL_PDB 0x8301d28c (old: g_011d30b4)
extern const StartMenu sFrenziedByPlayerMessage; // src: XBOX_RETAIL_PDB 0x8301d298 (old: g_011d41a4)

int __cdecl _sprintf_s(char* buffer, unsigned int sizeOfBuffer, char const* format, ...);

// @fnv 0x006495d0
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

struct NiPixelData_View2 // src: XBOX_DEBUG_PDB 0x8284fd28 (old: FUN_0064da80_Class)
{
    int __thiscall NiPixelData_GetWidth(int uiMipmapLevel, int uiFace);
};

// @fnv 0x0064da80
// src: COMMUNITY 0x0064da80
// pdb: NiPixelData::GetWidth | BSFaceGenImage.obj | debug, upstream name already matches, high
// pdb params: uiMipmapLevel, uiFace
int __thiscall NiPixelData_View2::NiPixelData_GetWidth(int uiMipmapLevel, int uiFace)
{
    return reinterpret_cast<int*>(*reinterpret_cast<int**>(reinterpret_cast<unsigned char*>(this) + 0x54))[uiMipmapLevel];
}

struct NiPixelData_View3 // src: XBOX_DEBUG_PDB 0x8284fdc0 (old: FUN_0064daa0_Class)
{
    int __thiscall NiPixelData_GetHeight(int uiMipmapLevel, int uiFace);
};
// @fnv 0x0064daa0
// src: COMMUNITY 0x0064daa0
// pdb: NiPixelData::GetHeight | BSFaceGenImage.obj | debug, upstream name already matches, high
// pdb params: uiMipmapLevel, uiFace
int __thiscall NiPixelData_View3::NiPixelData_GetHeight(int uiMipmapLevel, int uiFace)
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
// src: COMMUNITY 0x00653000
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

struct FUN_00658ad0_arg
{
    int m_iWordAt00;
    char* m_iWordAt04;
    Helper62d0 m_8;
};

struct NiTStringTemplateMap_View12 // src: XBOX_RETAIL_PDB 0x8289c798 (old: FUN_00658ad0_class)
{
    void __thiscall AssignString(FUN_00658ad0_arg* pkItem, char* pcKey, GO val);
};

int __cdecl strcpy_s(char*, unsigned int, char*);
int __cdecl strlen(char*);
void* __cdecl _NiMalloc(unsigned int);
extern unsigned int _data_011c16bc;

// @fnv 0x00658ad0
// pdb: NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> >::SetValue | BSFaceGenManager.obj | retail, vtable slot, high
// pdb params: pkItem, pcKey, val
// pdb locals: uiLen
void __thiscall NiTStringTemplateMap_View12::AssignString(FUN_00658ad0_arg* pkItem, char* pcKey, GO val)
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

struct BSTCaseInsensitiveStringMap_View7 : NiTStringMap_View3 // src: XBOX_DEBUG_PDB 0x8286de58 (old: FUN_00658bb0)
{
    ~BSTCaseInsensitiveStringMap_View7();
};

// @fnv 0x00658bb0
// src: XBOX_DEBUG_PDB 0x8286de58
// pdb: BSTCaseInsensitiveStringMap<NiPointer<BSFaceGenModelMap::Entry> >::~BSTCaseInsensitiveStringMap<NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | debug, call graph (shared callers), medium
BSTCaseInsensitiveStringMap_View7::~BSTCaseInsensitiveStringMap_View7()
{
    *(void**)this = &g_BSTCaseInsensitiveStringMap_vftable;
    NiTStringMap_View3::NiTStringMap_Destructor();
}

struct FUN_0065d240_class
{
    void __thiscall ClearAndFree();
};

// If the buffer at offset 0xc is non-null, calls CallWithThisOffset on it and deallocates it, then zeroes the pointers at 0xc, 0x10 and 0x14.
// @fnv 0x0065d240
void __thiscall FUN_0065d240_class::ClearAndFree()
{
    if (*(int*)((char*)this + 0xc) != 0)
    {
        ((FUN_0065dbf0_class*)this)->CallWithThisOffset(*(int*)((char*)this + 0xc), *(int*)((char*)this + 0x10));
        ((FUN_0064df10_helper*)((char*)this + 8))
            ->deallocate(*(void**)((char*)this + 0xc),
                         (unsigned int)((*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0xc)) >> 3));
    }
    *(int*)((char*)this + 0xc) = 0;
    *(int*)((char*)this + 0x10) = 0;
    *(int*)((char*)this + 0x14) = 0;
}

struct FUN_0065d560_Class
{
    void __thiscall ClearAndFreeBuffer();
};

// @fnv 0x0065d560
void FUN_0065d560_Class::ClearAndFreeBuffer()
{
    if (*(int*)((char*)this + 0xc) != 0)
    {
        ((std_vector_View101*)this)->_Destroy(*(int*)((char*)this + 0xc), *(int*)((char*)this + 0x10));
        ((FUN_0064df10_helper*)((char*)this + 8))
            ->deallocate(*(void**)((char*)this + 0xc),
                         (*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0xc)) / 0x34);
    }
    *(int*)((char*)this + 0xc) = 0;
    *(int*)((char*)this + 0x10) = 0;
    *(int*)((char*)this + 0x14) = 0;
}

struct std_vector_View100 // src: XBOX_DEBUG_PDB 0x82876098 (old: FUN_0065da00_class)
{
    void std_vector__Tidy_8();
};
// @fnv 0x0065da00
// src: XBOX_DEBUG_PDB 0x82876098
void std_vector_View100::std_vector__Tidy_8()
{
    if (*(int*)((char*)this + 0xc) != 0)
    {
        ((FUN_0065df80_class*)this)->CallWithByteResult_Thunk(*(int*)((char*)this + 0xc), *(int*)((char*)this + 0x10));
        ((FUN_0064df10_helper*)((char*)this + 8))
            ->deallocate(*(void**)((char*)this + 0xc),
                         (*(int*)((char*)this + 0x14) - *(int*)((char*)this + 0xc)) / 0x58);
    }
    *(int*)((char*)this + 0xc) = 0;
    *(int*)((char*)this + 0x10) = 0;
    *(int*)((char*)this + 0x14) = 0;
}

struct FUN_0065dbd0_Class
{
    int a0;
    int a4;
    int ForwardCall_0065dbd0();
};
// @fnv 0x0065dbd0
// src: GUESS 0x0065dbd0 (confidence: low)
int FUN_0065dbd0_Class::ForwardCall_0065dbd0()
{
    return ((FUN_0065e050_Holder*)((char*)this + 8))->std_allocator_max_size_5();
}

struct FUN_0065dc40_Class
{
    int CallNestedMethod();
};
// @fnv 0x0065dc40
int FUN_0065dc40_Class::CallNestedMethod()
{
    return ((FUN_0065e080_S*)((char*)this + 8))->std_allocator_max_size_6();
}

struct FUN_0065de60_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int GetPositiveValue_Thunk();
};

// @fnv 0x0065de60
// src: GUESS 0x0065de60 (confidence: medium)
int FUN_0065de60_Class::GetPositiveValue_Thunk()
{
    return ((FUN_0065e110_Holder*)((char*)this + 8))->GetPositiveValue();
}

struct FUN_0065def0_class
{
    int m_iWordAt00;
    int m_iWordAt04;
    unsigned int ForwardCall_0065def0();
};
// @fnv 0x0065def0
// src: GUESS 0x0065def0 (confidence: low)
unsigned int FUN_0065def0_class::ForwardCall_0065def0()
{
    return ((std_allocator_View8*)((char*)this + 8))->max_size();
}

// @fnv 0x0065eb30
// src: GUESS 0x0065eb30 (confidence: low)
void* __cdecl Runtime_ForwardCall_0065eb30(unsigned int a)
{
    return ((FffTriStatMorphS*)a)->ScalarDeletingDestructor(0);
}

struct CIdvFilenameDestructorHelper
{
    void __thiscall NarrowString();
};

struct FUN_0065ed30_class
{
    void __thiscall NarrowString_Thunk();
};

// @fnv 0x0065ed30
// src: GUESS 0x0065ed30 (confidence: medium)
void __thiscall FUN_0065ed30_class::NarrowString_Thunk()
{
    reinterpret_cast<CIdvFilenameDestructorHelper*>(reinterpret_cast<unsigned char*>(this) + 4)->NarrowString();
}

struct CIdvFilenameDtorHelper
{
    void Dtor();
};

struct FUN_0065ed50_Class
{
    void Dtor_Thunk();
};

// @fnv 0x0065ed50
// src: GUESS 0x0065ed50 (confidence: medium)
void FUN_0065ed50_Class::Dtor_Thunk()
{
    ((CIdvFilenameDtorHelper*)((char*)this + 0x10))->Dtor();
}

struct FUN_0044a9d0_Class
{
    unsigned int std_allocator_char_max_size();
};
struct FUN_0065f6e0_Class
{
    int m0;
    int m4;
    FUN_0044a9d0_Class m8;
    unsigned int GetNestedValue();
};
// @fnv 0x0065f6e0
unsigned int FUN_0065f6e0_Class::GetNestedValue()
{
    return m8.std_allocator_char_max_size();
}

extern const char DAT_0104f2ac;
struct AutoMemContext_View3 // src: XBOX_DEBUG_PDB 0x824a7ff8 (old: FUN_00404eb0)
{
    int state;
    AutoMemContext_View3(int memContext, int overridable, const char* source, int aiLine);
    ~AutoMemContext_View3();
};
struct FUN_00508050
{
    float FUN_00508050_value();
};
struct BSStringT_View50 // src: XBOX_DEBUG_PDB 0x824a1420 (old: FUN_00559450)
{
    FUN_00508050* FUN_00559450_value();
};
struct Sun_View // src: XBOX_DEBUG_PDB 0x8283ba20 (old: FUN_006427c0_Class)
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    BSStringT_View50 unk28;
    float Sun_GetSunOcclusionPercent();
};
// Returns the value from the object obtained via unk28, or 0.0f if that object is null.
// @fnv 0x006427c0
// src: COMMUNITY 0x006427c0
// pdb: Sun::GetSunOcclusionPercent | Sun.obj | debug, upstream name already matches, high
// pdb locals: tempMemContext, paccum
float Sun_View::Sun_GetSunOcclusionPercent()
{
    AutoMemContext_View3 scope(0x21, 1, &DAT_0104f2ac, 0x235);
    FUN_00508050* value = unk28.FUN_00559450_value();
    if (value)
        return value->FUN_00508050_value();
    return 0.0f;
}

struct Value_006428b0
{
    int FUN_00441110();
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
struct NiAVObject_View70 // src: XBOX_RETAIL_PDB 0x82214a80 (old: Link_006428b0)
{
    Value_006428b0* NiAVObject_GetProperty();
};
struct BSStringT_View38 // src: XBOX_DEBUG_PDB 0x824a1420 (old: Container_006428b0)
{
    NiAVObject_View70* Modelloader_GetReferencedThis(int index);
};
struct Sun_View5 // src: XBOX_RETAIL_PDB 0x824470e0 (old: Object_006428b0)
{
    unsigned int unk00, unk04, unk08, unk0c, unk10;
    BSStringT_View38 unk14;
    float GetLinkedValueFloat();
};
// Looks up the value at container index 3, and if its FUN_00441110 result is 13, returns that value's unk6c float; otherwise returns 0.0f.
// @fnv 0x006428b0
// pdb: Sun::GetIntensity | Sun.obj | debug, object-file run extension, low
// pdb locals: pshadeProperty
float Sun_View5::GetLinkedValueFloat()
{
    Value_006428b0* value =
        (unk14.Modelloader_GetReferencedThis(3)->NiAVObject_GetProperty() == 0 ? false
                                                    : unk14.Modelloader_GetReferencedThis(3)->NiAVObject_GetProperty()->FUN_00441110() == 13)
            ? unk14.Modelloader_GetReferencedThis(3)->NiAVObject_GetProperty()
            : 0;
    if (value)
        return value->unk6c;
    return 0.0f;
}

extern double DAT_010356d8;
extern double DAT_01012060;
float __cdecl RandomFloat_2(float afMin, float afMax);

// @fnv 0x006429e0
// src: XBOX_PDB 0x006429e0
// pdb: AiFormulas::RandomHour | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: afMin, afMax
// pdb locals: fhour, fadjustedMax, fadjustedHour
float __cdecl AiFormulas_RandomHour(float afMin, float afMax)
{
    float lo2 = (afMin > afMax) ? afMax + DAT_010356d8 : afMax;
    float r = RandomFloat_2(afMin, lo2);
    float s = r - DAT_010356d8;
    r = s >= DAT_01012060 ? s : r;
    return r;
}

extern Setting fDispTargetCharBase; // src: XBOX_RETAIL_PDB 0x8301520c (old: g_011cddec)
extern Setting fDispTargetCharMult; // src: XBOX_RETAIL_PDB 0x83015218 (old: originalRuntimeFloatSetting112)
extern Setting fDispTargetCharOffset; // src: XBOX_RETAIL_PDB 0x83015290 (old: originalRuntimeFloatSetting117)
extern Setting fDispTargetKarmaMult; // src: XBOX_RETAIL_PDB 0x83015224 (old: originalRuntimeFloatSetting113)
extern Setting originalRuntimeFloatSetting114;
extern Setting fDispActorRespMult; // src: XBOX_RETAIL_PDB 0x8301523c (old: g_011cdc28)
extern Setting fDispTargetRaceMult; // src: XBOX_RETAIL_PDB 0x83015248 (old: g_011cdfa8)
extern Setting fDispTargetFactionMult; // src: XBOX_RETAIL_PDB 0x83015254 (old: g_011cddc4)
extern Setting fDispTargetFactionRankBase; // src: XBOX_RETAIL_PDB 0x83015260 (old: g_011cd890)
extern Setting fDispTargetWeaponBase; // src: XBOX_RETAIL_PDB 0x83015278 (old: originalRuntimeFloatSetting116)
extern Setting fDispTargetDiseaseBase; // src: XBOX_RETAIL_PDB 0x83015284 (old: g_011cd438)

// Sums base, a level-scaled term, and several setting-weighted terms (some skipped when flag is set) plus extra, returning the total.
// @fnv 0x00642a60
// src: COMMUNITY 0x00642a60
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
                      (*originalRuntimeFloatSetting114.Float() + *fDispActorRespMult.Float() * aiResponActor));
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

extern Setting DAT_011cdf78;
extern Setting fAVDPoisonResistEnduranceMult; // src: XBOX_RETAIL_PDB 0x83016068 (old: DAT_011cdf44)
extern Setting fAVDRadResistEnduranceOffset; // src: XBOX_RETAIL_PDB 0x8301608c (old: DAT_011cde50)
extern Setting fAVDRadResistEnduranceMult; // src: XBOX_RETAIL_PDB 0x83016080 (old: DAT_011cdce8)

struct ActorValueOwner_View4 // src: XBOX_RETAIL_PDB 0x82471da0 (old: FUN_0066ef50_Class)
{
    double ActorValueOwner_GetClampedActorFloatValue(int aiWhich);
};

// Returns a scaled value from the actor's ActorValueOwner_GetClampedActorFloatValue(7) plus a setting, multiplied by another setting, depending on the action (0x13 or 0x14); otherwise 0.
// @fnv 0x00643e40
// src: COMMUNITY 0x00643e40
// pdb: AiFormulas::AVDeriveResistance | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, aiWhich
// pdb locals: fresult
float __cdecl AiFormulas_AVDeriveResistance(ActorValueOwner_View4* apActor, int aiWhich)
{
    float result = 0.0f;
    switch (aiWhich)
    {
    case 0x13:
        result = (float)((apActor->ActorValueOwner_GetClampedActorFloatValue(7) + *DAT_011cdf78.Float()) * *fAVDPoisonResistEnduranceMult.Float());
        break;
    case 0x14:
        result = (float)((apActor->ActorValueOwner_GetClampedActorFloatValue(7) + *fAVDRadResistEnduranceOffset.Float()) * *fAVDRadResistEnduranceMult.Float());
        break;
    }
    return result;
}

class FUN_00644350_cls
{
  public:
    int m_iWordAt00;
    float m_iWordAt04;
    float m_8;
    unsigned char IsGreaterThan(FUN_00644350_cls* other);
};

// @fnv 0x00644350
// pdb: BSSimpleArray<FollowerDist,1024>::BSSimpleArray<FollowerDist,1024> | AiFormulas.obj | retail, object-file run extension, low
// pdb params: aiInitialSize
unsigned char FUN_00644350_cls::IsGreaterThan(FUN_00644350_cls* other)
{
    return (m_8 == other->m_8) ? ((m_iWordAt04 > other->m_iWordAt04) ? 1 : 0) : ((m_8 > other->m_8) ? 1 : 0);
}

struct ActorValueOwner_View // src: XBOX_RETAIL_PDB 0x82471da0 (old: AVOwnerStub_646400)
{
    virtual float GetAV0(int index);
    virtual float GetBaseAV(int index);
    virtual float GetAV2(int index);
    virtual float GetCurAV(int index);
    float GetScaledAV(int aiWhich);
};

struct Setting_View34 // src: XBOX_DEBUG_PDB 0x824a60f0 (old: FloatSetting_646400)
{
    float* Float();
};

extern Setting_View34 originalRuntimeFloatSetting762;
extern Setting_View34 fKnockdownCurrentHealthThreshold; // src: XBOX_RETAIL_PDB 0x83017db0 (old: originalRuntimeFloatSetting763)
extern Setting_View34 fKnockdownAgilBase; // src: XBOX_RETAIL_PDB 0x83017204 (old: g_011ce78c)
extern Setting_View34 fKnockdownAgilMult; // src: XBOX_RETAIL_PDB 0x83017210 (old: g_011ce064)
extern Setting_View34 fKnockdownDamageBase; // src: XBOX_RETAIL_PDB 0x8301721c (old: g_011ceecc)
extern Setting_View34 gs_011cecd0;
extern Setting_View34 fKnockdownChance; // src: XBOX_RETAIL_PDB 0x83017234 (old: gs_011ce808)
unsigned int DialogueRandom();

// @fnv 0x00646400
// src: COMMUNITY 0x00646400
// pdb: CombatFormulas::CheckKnockdown | CombatFormulas.obj | retail, object-file run extension, low
// pdb params: apActor, aiDamage
// pdb locals: fcurrentHealth, bresult, fnewHealth, fpercentage, fmodAgility, fdamage, fchance, fagility, idieRoll
bool ActorValueOwner_ShouldDamageKnockdownTarget(ActorValueOwner_View* owner, int value)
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
            if (basePct3 > *originalRuntimeFloatSetting762.Float())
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
                    float numer2 = *fKnockdownDamageBase.Float() + *gs_011cecd0.Float() * value;
                    float chance7 = numer2 / denom4;
                    if (chance7 >= *fKnockdownChance.Float())
                    {
                        chance7 = *fKnockdownChance.Float();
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

extern double DAT_01012060;
extern double DAT_01016408;
extern double DAT_01017a40;

struct FUN_00647a30_Obj
{
    virtual void unk00();
    virtual float unk04(int arg);
};

struct FUN_00647a30_Flag
{
    unsigned char Check();
};

// @fnv 0x00647a30
// src: XBOX_PDB 0x00647a30
// pdb: CombatFormulas::CalcTargetedLimbDamage | CombatFormulas.obj | retail, upstream name already matches, high
// pdb params: apTarget, apBodyPart, afHealthDamage
// pdb locals: fresult, fbaseHealth, fbodyPartHealthPercent
float __cdecl CombatFormulas_CalcTargetedLimbDamage(FUN_00647a30_Obj* apTarget, FUN_00647a30_Flag* apBodyPart, float afHealthDamage)
{
    float result2 = 0.0f;
    if (apTarget != 0 && apBodyPart != 0)
    {
        int flag = apBodyPart->Check();
        float f = (float)flag * DAT_01016408;
        float t2 = apTarget->unk04(0x10);
        if (t2 <= DAT_01012060)
        {
            result2 = afHealthDamage;
        }
        else if (f > DAT_01012060)
        {
            result2 = (float)((afHealthDamage / (f * t2)) * DAT_01017a40);
        }
    }
    return result2;
}

class SettingValue
{
  public:
    float* GetValue();
};

extern SettingValue fBloodSplatterCountBase; // src: XBOX_RETAIL_PDB 0x83017c3c (old: g_011cee24)
extern SettingValue fBloodSplatterCountDamageBase; // src: XBOX_RETAIL_PDB 0x83017c48 (old: g_011cf314)
extern SettingValue fBloodSplatterCountDamageMult; // src: XBOX_RETAIL_PDB 0x83017c54 (old: g_011ced28)
extern SettingValue fBloodSplatterCountRandomMargin; // src: XBOX_RETAIL_PDB 0x83017c60 (old: g_011ceb38)

float __cdecl RandomFloat_2(float afMin, float afMax);
int __cdecl BSMAX_00647b70(int a, int b);

// @fnv 0x00647ae0
// pdb: CombatFormulas::GetScreenSplatterCount | CombatFormulas.obj | debug, call graph, medium
// pdb params: fDamage
// pdb locals: itotal, fbase, fdamage, frandom
int __cdecl ComputeScaledSettingSum(float scale)
{
    float v5 = *fBloodSplatterCountBase.GetValue();
    float v2 = *fBloodSplatterCountDamageBase.GetValue() + scale * *fBloodSplatterCountDamageMult.GetValue();
    float v4 = RandomFloat_2(-(*fBloodSplatterCountRandomMargin.GetValue()), *fBloodSplatterCountRandomMargin.GetValue());
    int r = BSMAX_00647b70(0, (int)(v5 + v2 + v4));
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

struct Setting_View49 // src: XBOX_DEBUG_PDB 0x824a60f0 (old: S_00648ea0_Setting)
{
    float* __thiscall Setting_Float_2();
};

extern Setting_View49 fSpeechChallengeMultiplier; // src: XBOX_RETAIL_PDB 0x830196a0 (old: DAT_011d0c90)
extern Setting_View49 fSpeechChallengeSpeechBase; // src: XBOX_RETAIL_PDB 0x830196b8 (old: DAT_011d07c0)
extern Setting_View49 DAT_011d1110;
extern Setting_View49 DAT_011d0a24;
extern Setting_View49 fSpeechAutoSuccessThreshold; // src: XBOX_RETAIL_PDB 0x83019694 (old: DAT_011d00f0)

extern double DAT_01017a40;
extern double DAT_01011588;

// Computes a weighted product of two normalized values and returns it scaled by DAT_01017a40, clamped to 100 when it exceeds the fSpeechAutoSuccessThreshold threshold.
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

    normalized9 = 1.0 + *fSpeechChallengeMultiplier.Setting_Float_2() * (afPlayerSpeech - *fSpeechChallengeSpeechBase.Setting_Float_2()) / DAT_01017a40;
    normalized8 = 1.0 + *DAT_011d1110.Setting_Float_2() * (afTargetDisposition - *DAT_011d0a24.Setting_Float_2()) / DAT_01017a40;

    weightInt2 = 100 - aiTopicDifficulty;
    weightFactor = weightInt2 / DAT_01017a40;

    product3 = normalized9 * normalized8 * weightFactor;

    if (product3 > *fSpeechAutoSuccessThreshold.Setting_Float_2())
    {
        result = 100;
    }
    else
    {
        result = (int)(product3 * DAT_01017a40 + DAT_01011588);
    }

    return result;
}

extern int BSFaceGenAnimationData_pTag; // src: XBOX_RETAIL_PDB 0x8306d704 (old: DAT_011d5744)

// @fnv 0x006499d0
// src: COMMUNITY 0x006499d0
int __cdecl Get_Ni_FAD()
{
    return BSFaceGenAnimationData_pTag;
}

extern double DAT_01012060;
extern double DAT_01012070;

struct BSFaceGenAnimationData_View4 // src: XBOX_RETAIL_PDB 0x8244fbd8 (old: FUN_0064bda0_Class)
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void PrintInfo();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void hkpCharacterMotion_applyForce();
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
// pdb: BSFaceGenAnimationData::GetCurrentExpression | BSFaceGenAnimationData.obj | retail, upstream name already matches, high
// pdb locals: fgreatestFVal, mostSignificantExpression, eexp, fval
inline void BSFaceGenAnimationData_View4::vf00()
{}
inline void BSFaceGenAnimationData_View4::vf04()
{}
inline void BSFaceGenAnimationData_View4::vf08()
{}
inline void BSFaceGenAnimationData_View4::vf0c()
{}
inline void BSFaceGenAnimationData_View4::vf10()
{}
inline void BSFaceGenAnimationData_View4::vf14()
{}
inline void BSFaceGenAnimationData_View4::vf18()
{}
inline void BSFaceGenAnimationData_View4::vf1c()
{}
inline void BSFaceGenAnimationData_View4::vf20()
{}
inline void BSFaceGenAnimationData_View4::vf24()
{}
inline void BSFaceGenAnimationData_View4::NiGPUProgramCache_Clear()
{}
inline void BSFaceGenAnimationData_View4::vf2c()
{}
inline void BSFaceGenAnimationData_View4::vf30()
{}
inline void BSFaceGenAnimationData_View4::vf34()
{}
inline void BSFaceGenAnimationData_View4::PrintInfo()
{}
inline void BSFaceGenAnimationData_View4::vf3c()
{}
inline void BSFaceGenAnimationData_View4::vf40()
{}
inline void BSFaceGenAnimationData_View4::vf44()
{}
inline void BSFaceGenAnimationData_View4::vf48()
{}
inline void BSFaceGenAnimationData_View4::vf4c()
{}
inline void BSFaceGenAnimationData_View4::vf50()
{}
inline void BSFaceGenAnimationData_View4::vf54()
{}
inline void BSFaceGenAnimationData_View4::vf58()
{}
inline void BSFaceGenAnimationData_View4::hkpCharacterMotion_applyForce()
{}
inline void BSFaceGenAnimationData_View4::vf60()
{}
inline void BSFaceGenAnimationData_View4::vf64()
{}
inline void BSFaceGenAnimationData_View4::vf68()
{}
inline void BSFaceGenAnimationData_View4::vf6c()
{}
inline void BSFaceGenAnimationData_View4::vf70()
{}
inline void BSFaceGenAnimationData_View4::vf74()
{}
inline void BSFaceGenAnimationData_View4::vf78()
{}
inline void BSFaceGenAnimationData_View4::vf7c()
{}
inline void BSFaceGenAnimationData_View4::vf80()
{}
inline void BSFaceGenAnimationData_View4::vf84()
{}
inline void BSFaceGenAnimationData_View4::vf88()
{}
inline void BSFaceGenAnimationData_View4::vf8c()
{}
inline void BSFaceGenAnimationData_View4::vf90()
{}
inline float BSFaceGenAnimationData_View4::vf94(int)
{
    return 0.0f;
}

// src: XBOX_PDB 0x0064bda0
int __thiscall BSFaceGenAnimationData_View4::BSFaceGenAnimationData_GetCurrentExpression()
{
    int result = -1;

    {
        float bestValue = 0.0f;

        {
            int index = -1;

            for (; index < 15; ++index)
            {
                float value = this->vf94(index);

                if (value > DAT_01012060 && value >= DAT_01012060 && value <= DAT_01012070 && value > bestValue)
                {
                    bestValue = value;
                    result = index;
                }
            }
        }
    }

    return result;
}

struct BSSpinLock // src: XBOX_DEBUG_PDB 0x824ba590 (old: FUN_0040fbf0_lock)
{
    void BSSpinLock_Lock(int);
    void BSSpinLock_Unlock();
};
struct BSFaceGenAnimationData_View // src: XBOX_RETAIL_PDB 0x8244fbd8 (old: FUN_0064be40_shell)
{
    bool BSFaceGenAnimationData_UpdateEyeTracking(float afTime, int apHeadNode);
    int BSFaceGenAnimationData_GetCurrentExpression();
    void ModifyEyeHeadingAndPitchBasedOnExpression(int deltaY, float* deltaX, float* limit, float elapsed);
    void SetEyeHeadingAndPitch(float x, float y);
};
struct Setting_View13 // src: XBOX_DEBUG_PDB 0x824a60f0 (old: FUN_00403e20_setting)
{
    float* Setting_Float_2();
};
extern Setting_View13 BSFaceGenAnimationData_fTrackSpeed; // src: XBOX_RETAIL_PDB 0x8301d384 (old: DAT_011d5924)
void __cdecl BSClamp_float(float* value, float minimum, float maximum);

// @fnv 0x0064be40
// src: XBOX_PDB 0x0064be40
// pdb: BSFaceGenAnimationData::UpdateEyeTracking | BSFaceGenAnimationData.obj | retail, upstream name already matches, high
// pdb params: afTime, apHeadNode
// pdb locals: bres, fexpModDesiredPitch, feyeHeadingDelta, feyePitchDelta, fexpModDesiredHeading, fmaxAbsEyeDeltaThisTime, mostSignificantExpression
bool BSFaceGenAnimationData_View::BSFaceGenAnimationData_UpdateEyeTracking(float afTime, int apHeadNode)
{
    ((BSSpinLock*)((char*)this + 0x1a0))->BSSpinLock_Lock(0);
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
        float desiredY = *BSFaceGenAnimationData_fTrackSpeed.Setting_Float_2() * afTime;
        BSClamp_float(&desiredX, -desiredY, desiredY);
        BSClamp_float(&stage, -desiredY, desiredY);
        *(float*)((char*)this + 0x140) += desiredX;
        *(float*)((char*)this + 0x144) += stage;
        SetEyeHeadingAndPitch(*(float*)((char*)this + 0x140), *(float*)((char*)this + 0x144));
    }
    ((BSSpinLock*)((char*)this + 0x1a0))->BSSpinLock_Unlock();
    return updateNeeded;
}

struct S_0064ccf0_Obj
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
struct NiRefObject_View16 // src: XBOX_DEBUG_PDB 0x825b1fb8 (old: S_0064ccf0_Base)
{
    int unk04;
    NiRefObject_View16();
    virtual ~NiRefObject_View16();
};
struct NiPointer_View82 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: S_0064ccf0_Ptr)
{
    S_0064ccf0_Obj* unk00;
    NiPointer_View82(S_0064ccf0_Obj* p);
    ~NiPointer_View82();
    NiPointer_View82& operator=(S_0064ccf0_Obj* p);
    operator S_0064ccf0_Obj*() const;
};
struct std_vector_View136 // src: XBOX_DEBUG_PDB 0x82874070 (old: S_0064ccf0_Member)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    std_vector_View136();
    ~std_vector_View136();
};
struct BSFaceGenImage_View : NiRefObject_View16 // src: EXE 0x010653c4 (old: FUN_0064ccf0)
{
    NiPointer_View82 unk08;
    std_vector_View136 unk0c;
    int unk24;
    int unk28;
    BSFaceGenImage_View(S_0064ccf0_Obj* a);
    virtual ~BSFaceGenImage_View();
};
// Stores the given object pointer and, if non-null, caches its vfn_94 and vfn_98 results in unk24 and unk28; otherwise zeroes both.
// @fnv 0x0064ccf0
// src: XBOX_RETAIL_PDB 0x82452158
// pdb: std::vector<BSFaceGenRGBA,std::allocator<BSFaceGenRGBA> >::_Assign_n | BSFaceGenImage.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSFaceGenImage::BSFaceGenImage
// pdb params: _Count, _Val
// pdb locals: _Tmp
BSFaceGenImage_View::BSFaceGenImage_View(S_0064ccf0_Obj* pObj) : unk08(0)
{
    unk08 = pObj;
    if (unk08)
    {
        unk24 = ((S_0064ccf0_Obj*)unk08)->vfn_94();
        unk28 = ((S_0064ccf0_Obj*)unk08)->vfn_98();
    }
    else
    {
        unk28 = 0;
        unk24 = 0;
    }
}

extern unsigned char DAT_011f94b0;

// @fnv 0x0064d870
// src: COMMUNITY 0x0064d870
unsigned char __cdecl BSShaderManager_GetTintMipMaps()
{
    return DAT_011f94b0;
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

extern "C" int __cdecl stdext_unchecked_copy(int, int, int);

class std_vector_View18 // src: XBOX_DEBUG_PDB 0x828503c8 (old: FUN_0064dc50_cls)
{
  public:
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    PairDword* std_vector_float_std_allocator_float_Make_iter(PairDword* out, int a, int b);
    void ForwardToHelper(int a, int b);
    PairDword std_vector_erase_2(int p1, int p2, int p3, int p4);
};

// @fnv 0x0064dc50
// src: XBOX_DEBUG_PDB 0x828503c8
PairDword std_vector_View18::std_vector_erase_2(int p1, int p2, int p3, int p4)
{
    PairDword B;
    PairDword A;
    std_vector_float_std_allocator_float_Make_iter(&B, p1, p2);
    std_vector_float_std_allocator_float_Make_iter(&A, p3, p4);
    if (B.IsNotIdentical(&A))
    {
        int r = stdext_unchecked_copy(A.b, m_10, B.b);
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

class std_vector_View9 // src: XBOX_DEBUG_PDB 0x828503c8 (old: FUN_0064dcf0_cls)
{
  public:
    Vec2i* GetFirst(Vec2i* out);
    Vec2i* GetSecond(Vec2i* out);
    Ret8 Combine(Vec2i b, Vec2i a);
    void Apply(Vec2i c, int a1, BlkVector4fView* q);
    void ApplyToCopy(int a1, const BlkVector4fView* a2);
};

// @fnv 0x0064dcf0
void std_vector_View9::ApplyToCopy(int a1, const BlkVector4fView* pSource)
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

struct FUN_0064dda0_target
{
    char pad_00[0x10];
    unsigned int m_10;
};
unsigned int __cdecl FUN_00ec7c56(void);
struct FUN_0064dda0_cls
{
    unsigned int m_iWordAt00;
    unsigned int m_iWordAt04;
    unsigned char __thiscall CheckValid();
    FUN_0064dda0_target* __thiscall GetTarget();
    unsigned int __thiscall std__Vector_const_iterator_OperatorMultiply();
};
// @fnv 0x0064dda0
// src: GUESS 0x0064dda0 (confidence: high)
unsigned int __thiscall FUN_0064dda0_cls::std__Vector_const_iterator_OperatorMultiply()
{
    if (!CheckValid())
        FUN_00ec7c56();
    do
    {
    } while (0);
    if (m_iWordAt04 >= GetTarget()->m_10)
        FUN_00ec7c56();
    do
    {
    } while (0);
    return m_iWordAt04;
}

unsigned int __cdecl FUN_00ec7c56(void);
struct S_0064ddf0_Container
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned int end;
};
struct S_0064ddf0_Elem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct S_0064ddf0_Iter
{
    int unk00;
    S_0064ddf0_Elem* ptr;
    bool ActorCause_IsValid();
    S_0064ddf0_Container* FaceGenData_Iterator_FaceGenData_GetUnk00();
    S_0064ddf0_Iter* Increment();
};
// @fnv 0x0064ddf0
S_0064ddf0_Iter* S_0064ddf0_Iter::Increment()
{
    if (!ActorCause_IsValid())
    {
        FUN_00ec7c56();
    }
    do
    {
    } while (0);
    if (!((unsigned int)ptr < FaceGenData_Iterator_FaceGenData_GetUnk00()->end))
    {
        FUN_00ec7c56();
    }
    do
    {
    } while (0);
    ++ptr;
    return this;
}

namespace std {
struct exception
{
    virtual ~exception() throw();
    const char* _Mywhat; // src: XBOX_RETAIL_PDB +0x4 (old: message)
    bool _Mydofree; // src: XBOX_RETAIL_PDB +0x8 (old: ownsMessage)
};
struct bad_alloc : public exception
{
    bad_alloc(const char* = 0) throw();
};
}
// @fnv 0x0064e430
// src: GUESS 0x0064e430 (confidence: high)
extern "C" void __cdecl Array_AllocateElements16Checked(int count, int unused)
{
    if ((unsigned int)count <= 0u)
        count = 0;
    else if (0xffffffffu / (unsigned int)count < 16u)
        throw std::bad_alloc();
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

struct FUN_0064e630_flag
{
    bool m_flag;
};

// @fnv 0x0064e630
// src: GUESS 0x0064e630 (confidence: medium)
extern "C" void __cdecl stdext__Unchecked_uninitialized_move_2(void* apFirst, void* apSecond, void* c, void* d)
{
    FUN_0064e630_flag zeroFlag = {};
    unsigned char zz = std_Move_cat_unsigned_char(&c);
    ForwardToHandler(CallWithFlag((int*)&apFirst), CallWithFlag((int*)&apSecond), c, d, zz, zeroFlag.m_flag);
}

extern "C" void __cdecl std__Copy_backward_opt_2(void* a1, void* a2, void* a3, unsigned char a4, unsigned char a5,
                                     unsigned char a6);
struct SpawnedFlagBox
{
    unsigned char v;
};

// @fnv 0x0064e6c0
// src: GUESS 0x0064e6c0 (confidence: medium)
extern "C" void __cdecl std__Move_backward_opt(void* a1, void* a2, void* a3, unsigned char a4)
{
    SpawnedFlagBox flagA3 = {};
    unsigned char flagB;
    flagB = std_Move_cat_unsigned_char(&a1, &a3);
    std__Copy_backward_opt_2(a1, a2, a3, a4, flagB, flagA3.v);
}

struct S_0064e860_Block
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
};
struct S_0064e860_TagBase
{
};
struct S_0064e860_TagA : S_0064e860_TagBase
{
};
struct S_0064e860_TagB
{
};
struct S_0064e860_TagC
{
};
void* __cdecl CopyBlocksBackward(S_0064e860_Block* a, S_0064e860_Block* b, int c, S_0064e860_TagA t1,
                                 S_0064e860_TagB t2, S_0064e860_TagC t3);
// @fnv 0x0064e860
// src: GUESS 0x0064e860 (confidence: medium)
S_0064e860_Block* __cdecl std__Copy_backward_opt_2(S_0064e860_Block* first, S_0064e860_Block* last, S_0064e860_Block* dest)
{
    S_0064e860_Block* result = dest - (last - first);
    CopyBlocksBackward(first, last, CallWithFlag((int*)&dest), S_0064e860_TagA(), S_0064e860_TagB(), S_0064e860_TagC());
    return result;
}

struct S_0064e8c0_Blk
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};
// Copy-constructs a block from src into the memory at where.
// @fnv 0x0064e8c0
void __cdecl CopyConstructBlock(void* apDest, S_0064e8c0_Blk* src)
{
    void* mem = apDest;
    new (mem) S_0064e8c0_Blk(*src);
}

extern "C" void __cdecl std__Uninit_copy(int a, int b, int c, int d, int e, int f);

struct FlagBox5317
{
    unsigned char v;
};

// @fnv 0x0064e920
// src: GUESS 0x0064e920 (confidence: medium)
extern "C" void __cdecl stdext_unchecked_uninitialized_copy(int a, int b, int c, int iFourth)
{
    FlagBox5317 flag1 = {};
    unsigned char flag2 = std_Move_cat_unsigned_char((void*)&a, (void*)&c);
    std__Uninit_copy(CallWithFlag((int*)&a), CallWithFlag((int*)&b), c, iFourth, flag2, flag1.v);
}

struct BSFaceGenKeyframeMultiple_View // src: XBOX_DEBUG_PDB 0x8279f188 (old: FUN_0064fcd0_Other)
{
    virtual int v00();
    virtual int v01();
    virtual int v02();
    virtual float v03();
    unsigned int __thiscall TESMain_GetThread(int flag);
    float __thiscall BSFaceGenKeyframeMultiple_GetQuantity(unsigned int index);
};

struct BSFaceGenKeyframeMultiple_View2 // src: XBOX_RETAIL_PDB 0x82453288 (old: FUN_0064fcd0_Self)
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
    BSFaceGenKeyframeMultiple_View2* __thiscall CopyFrom(BSFaceGenKeyframeMultiple_View* aOther);
};

// If the other object's v01 matches, copies its v03, its FUN_0044edb0(1) result and each FUN_005dd4e0 value into this object, then returns this.
// @fnv 0x0064fcd0
// pdb: BSFaceGenKeyframeMultiple::operator= | BSFaceGenKeyframe.obj | retail, call graph, high
// pdb params: aOther
// pdb locals: i
BSFaceGenKeyframeMultiple_View2* BSFaceGenKeyframeMultiple_View2::CopyFrom(BSFaceGenKeyframeMultiple_View* aOther)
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

struct FUN_00438af0_cls
{
    void FUN_00438af0();
};

struct BSFaceGenModelMap_View3 // src: EXE 0x01065678 (old: FUN_0064fe10_cls)
{
    virtual void unk00();
    BSTCaseInsensitiveStringMap_View7 m_04;

    virtual ~BSFaceGenModelMap_View3();
};

// Destructor that calls FUN_00438af0 on the member at m_04.
// @fnv 0x0064fe10
// src: XBOX_DEBUG_PDB 0x82856ae8
// pdb: NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> >::NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSFaceGenModelMap::~BSFaceGenModelMap
// pdb params: uiHashSize, bCopy
BSFaceGenModelMap_View3::~BSFaceGenModelMap_View3()
{
    reinterpret_cast<FUN_00438af0_cls*>(&m_04)->FUN_00438af0();
}

struct PathingSolutionBase
{
    int unk04;
    PathingSolutionBase();
    ~PathingSolutionBase();
    virtual void Release()
    {}
};

struct BSFaceGenModelMap_Entry : PathingSolutionBase // src: EXE 0x0106569c (old: FUN_00650100)
{
    NiPointer<PathingSolution> m_pPathingSolution;
    BSFaceGenModelMap_Entry();
};

// Constructs a PathingSolutionHolder, initialising its PathingSolution pointer to null.
// @fnv 0x00650100
// src: XBOX_DEBUG_PDB 0x82856d80
// pdb: BSFaceGenModelMap::Entry::Entry | BSFaceGenManager.obj | debug, object-file gap fill, medium
BSFaceGenModelMap_Entry::BSFaceGenModelMap_Entry() : m_pPathingSolution(0)
{}

struct S_006503b0_Elem;
struct S_006503b0_Slot
{
    int unk00;
    S_006503b0_Slot(int);
    ~S_006503b0_Slot();
    void FUN_0066b0d0(int);
    S_006503b0_Elem* Modelloader_GetReferencedThis();
};
struct S_006503b0_Elem
{
    int unk00;
    int unk04;
    S_006503b0_Slot slot08;
    int FUN_00726070();
};
struct NiTMapBase_View4 // src: XBOX_DEBUG_PDB 0x82b75690 (confidence: medium) (old: S_006503b0_List)
{
    int FUN_004b9ba0();
    void NiTMap_Ptr_GetNext(int* pos, int* out, S_006503b0_Slot* slot);
    void RemoveKey(int item);
};
void __cdecl BSFaceGenManager_LockFaceGenAccess();
void __cdecl BSFaceGenManager_UnlockFaceGenAccess();
struct BSFaceGenModelMap_View4 // src: XBOX_RETAIL_PDB 0x82458df8 (old: S_006503b0_Owner)
{
    int unk00;
    NiTMapBase_View4 list04;
    void BSFaceGenModelMap_RemoveAllUnusedModels();
};
// Iterates list04, removing each item whose nested slot reports 1, then calls FUN_00652140 and FUN_00652190 around the loop.
// @fnv 0x006503b0
// src: COMMUNITY 0x006503b0
// pdb: BSFaceGenModelMap::RemoveAllUnusedModels | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb locals: spentry, pkey, itr
void BSFaceGenModelMap_View4::BSFaceGenModelMap_RemoveAllUnusedModels()
{
    BSFaceGenManager_LockFaceGenAccess();
    int pos2 = list04.FUN_004b9ba0();
    int item3;
    S_006503b0_Slot slot(0);
    while (pos2 != 0)
    {
        list04.NiTMap_Ptr_GetNext(&pos2, &item3, &slot);
        if (slot.Modelloader_GetReferencedThis()->slot08.Modelloader_GetReferencedThis()->FUN_00726070() == 1)
        {
            list04.RemoveKey(item3);
        }
        slot.FUN_0066b0d0(0);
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
// src: COMMUNITY 0x00650480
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

struct Holder_657c50
{
    void __thiscall Fin();
};

// A single-word entry position uses checked distance helper 0x006580b0; Pair holds two words.
struct EntryPosition
{
    int m_iWordAt00;
    void* __thiscall Method(void* p);
};

struct Blk_657c50
{
    int m_iWordAt00;
    int m_iWordAt04;
};

struct FUN_00657c50_cls
{
    int __thiscall Check();
    void* __thiscall Get1(void* out);
    Holder_657c50* __thiscall Get3(void* out, void* a, void* x);
    void __thiscall Apply(int a, int b, int c, int d);
    void* __thiscall std_vector_insert(void* a, EntryPosition b, int c, int d);
};

// @fnv 0x00657c50
// src: GUESS 0x00657c50 (confidence: high)
// pdb: std::vector<FanLinCtlS,std::allocator<FanLinCtlS> >::_Tidy | BSFaceGenManager.obj | debug, object-file run extension, low
void* FUN_00657c50_cls::std_vector_insert(void* a, EntryPosition pair, int c, int d)
{
    Blk_657c50 t14;
    int t12;
    int dummy;
    void* x = !Check() ? 0 : pair.Method(Get1(&t12));
    Apply(pair.m_iWordAt00, c, 1, d);
    Get3(&t14, a, x)->Fin();
    return a;
}

struct Sub_657cd0_08
{
    int Alloc(unsigned int count);
};

extern "C" void __cdecl Grow_65f640(void);

class FUN_00657cd0_cls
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
bool FUN_00657cd0_cls::ReserveEntries(unsigned int idx)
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
            Grow_65f640();
        }
        else
        {
            m_0c = ((Sub_657cd0_08*)&m_08)->Alloc(idx);
            m_10 = m_0c;
            m_14 = m_0c + idx * 0x3c;
        }
    }
    return true;
}

struct std_vector_View86 // src: XBOX_DEBUG_PDB 0x8286bcd0 (old: FUN_00657d50_cls)
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    void __thiscall std_vector__Tidy();
};

struct std_vector_View85 // src: XBOX_DEBUG_PDB 0x8286c268 (old: FUN_00657d50_callee_a)
{
    void __thiscall _Destroy(int a1, int a2);
};

struct FUN_00657d50_callee_b
{
    void __thiscall FUN_0064df10(int a1, int a2);
};

// @fnv 0x00657d50
// src: XBOX_DEBUG_PDB 0x8286bcd0
// pdb: std::_Vector_val<FanLinCtlS,std::allocator<FanLinCtlS> >::~_Vector_val<FanLinCtlS,std::allocator<FanLinCtlS> > | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb locals: _Alproxy
void std_vector_View86::std_vector__Tidy()
{
    if (m_0c != 0)
    {
        reinterpret_cast<std_vector_View85*>(this)->_Destroy(m_0c, m_10);
        reinterpret_cast<FUN_00657d50_callee_b*>(&m_08)->FUN_0064df10(m_0c, (m_14 - m_0c) / 60);
    }
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
}

void __cdecl OverflowAbort_0065f640();

struct SubPool_08
{
    int m_00;
    char* Grow(unsigned int index);
};

struct FUN_00657dd0_cls
{
    int m_00;
    int m_04;
    SubPool_08 m_08;
    char* m_0c;
    char* m_10;
    char* m_14;
    unsigned int GetCount();
    bool std_vector__Buy(unsigned int index);
};

// @fnv 0x00657dd0
// src: GUESS 0x00657dd0 (confidence: high)
// pdb: std::vector<FanFgResidualS,std::allocator<FanFgResidualS> >::_Tidy | BSFaceGenManager.obj | debug, object-file run extension, low
bool FUN_00657dd0_cls::std_vector__Buy(unsigned int index)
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
            OverflowAbort_0065f640();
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

struct FUN_00657ee0_sub
{
    int unk00;
    unsigned int __thiscall Alloc(unsigned int n);
};

struct FUN_00657ee0_cls
{
    int unk00;
    int unk04;
    FUN_00657ee0_sub m_08;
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
bool FUN_00657ee0_cls::AllocateElementStorage(unsigned int a)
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

class FUN_006580b0_cls
{
  public:
    int unk00;
    SpanEntry* m_pEntries;

    bool CheckState();
    bool CheckEntry(FUN_006580b0_cls* other);
    int GetEntryOffset(FUN_006580b0_cls* other);
};

// If CheckState or CheckEntry fails it calls FUN_00ec7c56, then returns the byte distance between m_pEntries pointers divided by 4.
// @fnv 0x006580b0
// pdb: std::vector<unsigned char,std::allocator<unsigned char> >::_Destroy | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _First, _Last
int FUN_006580b0_cls::GetEntryOffset(FUN_006580b0_cls* other)
{
    if (CheckState() == 0 || CheckEntry(other) == 0)
    {
        FUN_00ec7c56();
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
    void FUN_006e5cc0(FNV_MapKey*);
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
    FNV_MapNode* InvokeVirtualMethod_006c63e0();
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
            node->key.FUN_006e5cc0(&key);
            return;
        }
        node = node->next;
    }
    node = InvokeVirtualMethod_006c63e0();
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

extern "C" void __stdcall FUN_00ec7894(Hldr0044* p, void* dat);
extern "C" void __cdecl FormHeap_Allocate(int scaled);
extern "C" int DAT_01140ef8;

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
            FUN_00ec7894(&h, &DAT_01140ef8);
        }
    }

    FormHeap_Allocate(aiValue * 60);
}

class std_vector_View76 // src: XBOX_DEBUG_PDB 0x8250eec8 (old: Base_b9895)
{
  public:
    std_vector_View76();
    ~std_vector_View76();

    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

class FR2MatrixVTC_View5 : public std_vector_View76 // src: XBOX_DEBUG_PDB 0x8286e850 (old: FUN_00659000)
{
  public:
    void unk_Alloc(int size);

    int m_18;
    int m_1c;

    FR2MatrixVTC_View5(int a, int b);
};

// Initializes the base, stores the two arguments in m_18 and m_1c, then allocates m_1c * m_18 bytes via unk_Alloc.
// @fnv 0x00659000
// src: XBOX_DEBUG_PDB 0x8286e850
// pdb: FR2MatrixVTC<float>::FR2MatrixVTC<float> | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: nr, nc
FR2MatrixVTC_View5::FR2MatrixVTC_View5(int aiFirst, int aiSecond) : std_vector_View76()
{
    m_18 = aiFirst;
    m_1c = aiSecond;
    unk_Alloc(m_1c * m_18);
}

struct std_vector_View56 // src: XBOX_DEBUG_PDB 0x82874500 (old: FUN_0065cd70_Elem)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;

    void ClearAllElements();
    ~std_vector_View56();
};

struct EGMData_View2 // src: XBOX_RETAIL_PDB 0x82462f80 (old: FUN_00659600)
{
    int unk00;
    std_vector_View56 m_aiIndexedValues[2];

    ~EGMData_View2();
};

// @fnv 0x00659600
// src: XBOX_RETAIL_PDB 0x82462f80
// pdb: EGTData::EGTData | BSFaceGenModel.obj | debug, object-file run extension, low
// pdb params: apEGTFilename
EGMData_View2::~EGMData_View2()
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
struct EGTData_View2 // src: XBOX_DEBUG_PDB 0x8286fad8 (old: FUN_00659670)
{
    unsigned int mode;
    PacketEntry entries[2];
    EGTData_View2(unsigned int selector);
};
// Constructs a PacketScope from selector and calls FUN_00ab2640 with it, this, and the two entries.
// @fnv 0x00659670
// src: XBOX_DEBUG_PDB 0x8286fad8
// pdb: EGTData::EGTData | BSFaceGenModel.obj | debug, object-file run extension, low
// pdb params: aOther
EGTData_View2::EGTData_View2(unsigned int selector)
{
    PacketScope scope(selector);
    fffReadEgtFile(&scope, this, &entries[0], &entries[1]);
}

struct std_vector_View40 // src: XBOX_DEBUG_PDB 0x82874688 (old: FUN_00659710_elem)
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    void Init();
    ~std_vector_View40();
};

class EGTData_View3 // src: XBOX_DEBUG_PDB 0x8286fbc8 (old: FUN_00659710_cls)
{
  public:
    int m_00;
    std_vector_View40 m_04[2];
    ~EGTData_View3();
};

// Destructor that calls Init on both elements of the m_04 array.
// @fnv 0x00659710
// src: XBOX_DEBUG_PDB 0x8286fbc8
// pdb: EGTData::~EGTData | BSFaceGenModel.obj | debug, object-file run extension, low
EGTData_View3::~EGTData_View3()
{
    m_04[0].Init();
    m_04[1].Init();
}

const NiFixedString& BSFaceGenModelExtraData_GetTag();

// Attaches the model to named face-generation extra data.
// @fnv 0x0065be60
// pdb: BSFaceGenModelExtraData::BSFaceGenModelExtraData | BSFaceGenModel.obj | retail, upstream name already matches, high
// pdb params: apModel
BSFaceGenModelExtraData::BSFaceGenModelExtraData(int apModel)
    : NiExtraData(BSFaceGenModelExtraData_GetTag()), m_spModel(0)
{
    m_spModel = (BSFaceGenModel*)apModel;
}

struct FUN_0065cfb0
{
    ~FUN_0065cfb0();
};
struct std_vector_View44 : FUN_0065cfb0 // src: XBOX_DEBUG_PDB 0x828740b0 (old: FUN_0065c7c0)
{
    ~std_vector_View44();
    void ClearStorage();
};
// @fnv 0x0065c7c0
// src: XBOX_DEBUG_PDB 0x828740b0
// pdb: std::vector<FutVect4TC<int>,std::allocator<FutVect4TC<int> > >::~vector<FutVect4TC<int>,std::allocator<FutVect4TC<int> > > | BSFaceGenModel.obj | debug, object-file gap fill, medium
std_vector_View44::~std_vector_View44()
{
    ClearStorage();
}

// Container default constructor: base storage takes a default allocator, then reserve nothing.

class NiPoint3_View176 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: C5C820Allocator)
{
  public:
    NiPoint3_View176();
    NiPoint3_View176(const NiPoint3_View176& kOther);
};

class C5C820Storage
{
  public:
    C5C820Storage(NiPoint3_View176 kAlloc);
    ~C5C820Storage();
    void* m_pFirst;
    void* m_pLast;
    void* m_pRecordEnd;
};

class std_vector_View45 : public C5C820Storage // src: XBOX_DEBUG_PDB 0x828740e0 (old: FUN_0065c820)
{
  public:
    std_vector_View45();
    void Buy(unsigned int uiCapacity);
};

// @fnv 0x0065c820
// src: XBOX_DEBUG_PDB 0x828740e0
// pdb: std::vector<FR2Vect2TC<float>,std::allocator<FR2Vect2TC<float> > >::vector<FR2Vect2TC<float>,std::allocator<FR2Vect2TC<float> > > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_View45::std_vector_View45() : C5C820Storage(NiPoint3_View176())
{
    Buy(0);
}

struct FUN_0065cfb0_base
{
    int unk00;
    ~FUN_0065cfb0_base();
};

struct std_vector_View46 : FUN_0065cfb0_base // src: XBOX_DEBUG_PDB 0x82874120 (old: FUN_0065c890_cls)
{
    void ClearAndFree();
    ~std_vector_View46();
};

// @fnv 0x0065c890
// src: XBOX_DEBUG_PDB 0x82874120
// pdb: std::vector<FR2Vect2TC<float>,std::allocator<FR2Vect2TC<float> > >::~vector<FR2Vect2TC<float>,std::allocator<FR2Vect2TC<float> > > | BSFaceGenModel.obj | debug, object-file gap fill, medium
std_vector_View46::~std_vector_View46()
{
    ClearAndFree();
}

class ScopeBase_c960
{
  public:
    ~ScopeBase_c960();
    int unk04;
};

class std_vector_View47 : public ScopeBase_c960 // src: XBOX_DEBUG_PDB 0x82874190 (old: FUN_0065c960_cls)
{
  public:
    ~std_vector_View47();
    void unk08();
};

// Destructor that calls unk08 on the object before base destruction.
// @fnv 0x0065c960
// src: XBOX_DEBUG_PDB 0x82874190
// pdb: std::vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> >::~vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> > | BSFaceGenModel.obj | debug, object-file gap fill, medium
std_vector_View47::~std_vector_View47()
{
    this->unk08();
}

struct Mem_65ca30
{
    ~Mem_65ca30();
};
struct std_vector_View49 // src: XBOX_DEBUG_PDB 0x82874200 (old: FUN_0065ca30)
{
    Mem_65ca30 m_mem;
    void std_vector__Tidy_5();
    ~std_vector_View49();
};
// @fnv 0x0065ca30
// src: XBOX_DEBUG_PDB 0x82874200
// pdb: std::vector<FffTriSurfLabelS,std::allocator<FffTriSurfLabelS> >::~vector<FffTriSurfLabelS,std::allocator<FffTriSurfLabelS> > | BSFaceGenModel.obj | debug, object-file gap fill, medium
std_vector_View49::~std_vector_View49()
{
    std_vector__Tidy_5();
}

struct NiPoint3_View // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: FUN_006815c0)
{
    int unk00;
    NiPoint3_View();
    NiPoint3_View(const NiPoint3_View&);
};
struct FUN_0065d3a0
{
    FUN_0065d3a0(NiPoint3_View value);
    ~FUN_0065d3a0();
};
struct std_vector_View50 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x82874230 (old: FUN_0065ca90)
{
    std_vector_View50();
    void __thiscall std_vector__Buy_3(int value);
};
// Constructs the base with a default value and initializes the object by calling FUN_0065d4e0 with 0.
// @fnv 0x0065ca90
// src: XBOX_DEBUG_PDB 0x82874230
// pdb: std::vector<FffTriDiffMorphS,std::allocator<FffTriDiffMorphS> >::vector<FffTriDiffMorphS,std::allocator<FffTriDiffMorphS> > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_View50::std_vector_View50() : FUN_0065d3a0(NiPoint3_View())
{
    std_vector__Buy_3(0);
}

namespace fnv_0065cb00 {
struct FUN_0065cfb0
{
    ~FUN_0065cfb0();
};
struct std_vector_View51 : FUN_0065cfb0 // src: XBOX_DEBUG_PDB 0x82874270 (old: FUN_0065cb00)
{
    void ClearAndFreeBuffer();
    ~std_vector_View51();
};
// @fnv 0x0065cb00
// src: XBOX_DEBUG_PDB 0x82874270
// pdb: std::vector<FffTriDiffMorphS,std::allocator<FffTriDiffMorphS> >::~vector<FffTriDiffMorphS,std::allocator<FffTriDiffMorphS> > | BSFaceGenModel.obj | debug, object-file gap fill, medium
std_vector_View51::~std_vector_View51()
{
    ClearAndFreeBuffer();
}
}  // namespace fnv_0065cb00

// Container default constructor: base storage takes a default allocator, then reserve nothing.

class NiPoint3_View177 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: C5CB60Allocator)
{
  public:
    NiPoint3_View177();
    NiPoint3_View177(const NiPoint3_View177& kOther);
};

class C5CB60Storage
{
  public:
    C5CB60Storage(NiPoint3_View177 kAlloc);
    ~C5CB60Storage();
    void* m_pFirst;
    void* m_pLast;
    void* m_pRecordEnd;
};

class std_vector_View52 : public C5CB60Storage // src: XBOX_DEBUG_PDB 0x828742a0 (old: FUN_0065cb60)
{
  public:
    std_vector_View52();
    void Buy(unsigned int uiCapacity);
};

// Constructs the storage with a default allocator and calls Buy(0) to initialise it.
// @fnv 0x0065cb60
// src: XBOX_DEBUG_PDB 0x828742a0
// pdb: std::vector<FffTriStatMorphS,std::allocator<FffTriStatMorphS> >::vector<FffTriStatMorphS,std::allocator<FffTriStatMorphS> > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_View52::std_vector_View52() : C5CB60Storage(NiPoint3_View177())
{
    Buy(0);
}

namespace fnv_0065cbd0 {
struct FUN_0065cfb0
{
    ~FUN_0065cfb0();
};
struct std_vector_View93 : FUN_0065cfb0 // src: XBOX_DEBUG_PDB 0x828742e0 (old: FUN_0065cbd0)
{
    ~std_vector_View93();
};
// Destructor that calls FUN_0065d660 on this object.
// @fnv 0x0065cbd0
// src: XBOX_DEBUG_PDB 0x828742e0
std_vector_View93::~std_vector_View93()
{
    ((std_vector_View98*)this)->std_vector__Tidy_6();
}
}  // namespace fnv_0065cbd0

struct FUN_0065cfb0_Base
{
    ~FUN_0065cfb0_Base();
};

struct std_vector_View55 : FUN_0065cfb0_Base // src: XBOX_DEBUG_PDB 0x82874500 (old: FUN_0065cd10)
{
    void std_vector__Tidy_7();
    ~std_vector_View55();
};

// @fnv 0x0065cd10
// src: XBOX_DEBUG_PDB 0x82874500
std_vector_View55::~std_vector_View55()
{
    std_vector__Tidy_7();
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
class std_vector_View12 // src: XBOX_DEBUG_PDB 0x82875b48 (old: B65CD70Vector)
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
void std_vector_View12::ClearAllElements()
{
    erase(begin(), end());
}

namespace fnv_0065cdd0 {
struct NiPoint3_View // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: FUN_006815c0)
{
    int value;
    NiPoint3_View();
    NiPoint3_View(const NiPoint3_View&);
};
struct FUN_0065d3a0
{
    FUN_0065d3a0(NiPoint3_View value);
    ~FUN_0065d3a0();
    void __thiscall std_vector__Buy_5(int value);
};
struct std_vector_View95 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x82874648 (old: FUN_0065cdd0)
{
    std_vector_View95();
};
// Constructs the base with a default value and then calls FUN_0065d980 with 0.
// @fnv 0x0065cdd0
// src: XBOX_DEBUG_PDB 0x82874648
std_vector_View95::std_vector_View95() : FUN_0065d3a0(NiPoint3_View())
{
    std_vector__Buy_5(0);
}
}  // namespace fnv_0065cdd0

class C65CE40List
{
  public:
    ~C65CE40List();

    int unk00;
    int unk04;
};

class std_vector_View57 : public C65CE40List // src: XBOX_DEBUG_PDB 0x82874688 (old: FUN_0065ce40)
{
  public:
    ~std_vector_View57();

    void RemoveAll();
};

// Destructor that calls RemoveAll to clear the list's contents.
// @fnv 0x0065ce40
// src: XBOX_DEBUG_PDB 0x82874688
// pdb: std::vector<FffModeTexS,std::allocator<FffModeTexS> >::begin | BSFaceGenModel.obj | debug, object-file run extension, low
std_vector_View57::~std_vector_View57()
{
    RemoveAll();
}

struct FNVPair8
{
    unsigned int lo;
    unsigned int hi;
};

class std_vector_View13 // src: XBOX_RETAIL_PDB 0x824622e0 (confidence: medium) (old: FUN_0065cef0_cls)
{
  public:
    FNVPair8* CallWithSelf(FNVPair8* out);
    FNVPair8* SetIteratorDataAndOwner(FNVPair8* out);
    void BuildAndComparePair(FNVPair8* out, FNVPair8 y, FNVPair8 x);
    void std_vector_FffModeTexS_std_allocator_FffModeTexS_clear();
};

// Reads two FNVPair8 values via CallWithSelf and FUN_0044a170, then passes them to BuildAndComparePair to produce an output pair.
// @fnv 0x0065cef0
// src: XBOX_PDB 0x0065cef0
// pdb: std::vector<FffModeTexS,std::allocator<FffModeTexS> >::clear | BSFaceGenModel.obj | debug, object-file run extension, low
void std_vector_View13::std_vector_FffModeTexS_std_allocator_FffModeTexS_clear()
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

struct FUN_0065cfd0_sub
{
    int m_iWordAt00;
    void* __thiscall Alloc(unsigned int n);
};

extern "C" void __cdecl ThrowVectorTooLong();

struct FUN_0065cfd0_cls
{
    int m_00;
    int m_04;
    FUN_0065cfd0_sub m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    unsigned int CountItems();
    bool ReserveItems(unsigned int n);
};

// @fnv 0x0065cfd0
bool FUN_0065cfd0_cls::ReserveItems(unsigned int n)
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

struct FUN_0065d0d0_sub
{
    int unk00;
    void* Reserve(unsigned int count);
};

struct FUN_0065d0d0_cls
{
    unsigned int unk00;
    unsigned int unk04;
    FUN_0065d0d0_sub m_08;
    char* m_0c;
    char* m_10;
    char* m_14;

    unsigned int GetCount();
    bool ReserveBuffers(unsigned int count);
};

// @fnv 0x0065d0d0
bool FUN_0065d0d0_cls::ReserveBuffers(unsigned int count)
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

struct S_0065d1c0_Element
{
    int __thiscall ForwardCall_0065dc20(unsigned int a);
};

struct S_0065d1c0_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    S_0065d1c0_Element m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;

    unsigned int __thiscall ForwardCall_0065dbd0();
    bool __thiscall AllocateElements(unsigned int a);
};

extern void __cdecl ThrowVectorTooLong();

// Resets the element pointers, then allocates a elements via m_8 and stores the base, current and end pointers; returns false when a is zero.
// @fnv 0x0065d1c0
bool __thiscall S_0065d1c0_Class::AllocateElements(unsigned int a)
{
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;

    if (a == 0)
    {
        return false;
    }
    else if (ForwardCall_0065dbd0() < a)
    {
        ThrowVectorTooLong();
    }
    else
    {
        m_iThirdValue = m_8.ForwardCall_0065dc20(a);
        m_10 = m_iThirdValue;
        m_14 = m_iThirdValue + a * 8;
    }

    return true;
}

struct FUN_0065d2b0_sub
{
    int unk00;
    int Alloc(int n);
};

extern "C" void __cdecl ThrowVectorTooLong();

struct FUN_0065d2b0_cls
{
    int unk00;
    int unk04;
    FUN_0065d2b0_sub m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    unsigned int GetCount();
    bool std_vector__Buy_2(int n);
};

// Resets the three fields, then either calls ThrowVectorTooLong when the count is below n or allocates n and sets the range from the result.
// @fnv 0x0065d2b0
// src: GUESS 0x0065d2b0 (confidence: high)
bool FUN_0065d2b0_cls::std_vector__Buy_2(int aiCount)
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

struct S_0065d3e0_Pool
{
    int unk00;
    char* ForwardCall_0065ddc0(unsigned n);
};
void __cdecl ThrowVectorTooLong();
struct S_0065d3e0_Class
{
    int unk00;
    int unk04;
    S_0065d3e0_Pool unk08;
    char* unk0c;
    char* unk10;
    char* unk14;
    unsigned Helper_0065dd70();
    bool AllocateBuffer(unsigned n);
};

// @fnv 0x0065d3e0
bool S_0065d3e0_Class::AllocateBuffer(unsigned n)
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
        if (Helper_0065dd70() < n)
        {
            ThrowVectorTooLong();
        }
        else
        {
            unk0c = unk08.ForwardCall_0065ddc0(n);
            unk10 = unk0c;
            unk14 = unk0c + n * 0x2c;
        }
    }
    return true;
}

class FUN_0065d4e0_Pool
{
  public:
    unsigned int unk00;
    unsigned int Alloc(unsigned int count);
};

class FUN_0065d4e0_cls
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    FUN_0065d4e0_Pool m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;

    unsigned int GetCount();
    bool std_vector__Buy_3(unsigned int n);
};

void FUN_0065d4e0_GrowFail();

// @fnv 0x0065d4e0
// src: GUESS 0x0065d4e0 (confidence: high)
bool FUN_0065d4e0_cls::std_vector__Buy_3(unsigned int n)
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
            FUN_0065d4e0_GrowFail();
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

struct FUN_0065d5e0_sub
{
    int m_iWordAt00;
    unsigned char* Alloc(unsigned int index);
};

void FUN_0065f640_reserve();

struct FUN_0065d5e0_cls
{
    int m_iWordAt00;
    int m_iWordAt04;
    FUN_0065d5e0_sub m_8;
    unsigned char* m_iThirdValue;
    unsigned char* m_10;
    unsigned char* m_14;
    unsigned int Count();
    bool AllocateEntries(unsigned int index);
};

// Clears the three pointers, then either reserves capacity when index exceeds Count() or allocates index entries of 0x38 bytes and sets the begin/end pointers.
// @fnv 0x0065d5e0
bool FUN_0065d5e0_cls::AllocateEntries(unsigned int index)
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
            FUN_0065f640_reserve();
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

namespace fnv_0065d740 {
struct FNVPair8
{
    unsigned int lo;
    unsigned int hi;
    bool Compare(FNVPair8* other);
};

extern "C" unsigned int __cdecl stdext_unchecked_copy_2(unsigned int a, unsigned int b, unsigned int c);

class std_vector_View19 // src: XBOX_DEBUG_PDB 0x82875b48 (old: FUN_0065d740_cls)
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int m_10;
    void std_vector_float_std_allocator_float_Make_iter(FNVPair8* out, unsigned int a, unsigned int b);
    void _Destroy(unsigned int a, unsigned int b);
    FNVPair8* std_vector_erase_3(FNVPair8* out, unsigned int a, unsigned int b, unsigned int c, unsigned int d);
};

// @fnv 0x0065d740
// src: XBOX_DEBUG_PDB 0x82875b48
FNVPair8* std_vector_View19::std_vector_erase_3(FNVPair8* out, unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    FNVPair8 local1;
    FNVPair8 local7;

    std_vector_float_std_allocator_float_Make_iter(&local1, a, b);
    std_vector_float_std_allocator_float_Make_iter(&local7, c, d);
    if (local1.Compare(&local7))
    {
        unsigned int t = stdext_unchecked_copy_2(local7.hi, m_10, local1.hi);
        _Destroy(t, m_10);
        m_10 = t;
    }
    *out = local1;
    return out;
}
}  // namespace fnv_0065d740

struct Lay_d8e0_Pair
{
    int m_00;
    int m_04;
    bool IsLess(Lay_d8e0_Pair* other);
};

extern "C" int __cdecl Lay_d8e0_Combine(int a, int b, int c);

struct FUN_0065d8e0_cls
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
Lay_d8e0_Pair* FUN_0065d8e0_cls::BuildAndComparePair(Lay_d8e0_Pair* out, int aiFirstA, int aiFirstB, int aiSecondA,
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
    bool std_vector__Buy_5(unsigned int _Capacity);
};

// Resets the vector's pointers, then allocates _Capacity elements via _Alval, setting _Myfirst, _Mylast and _Myend; returns false for zero capacity.
// @fnv 0x0065d980
// src: GUESS 0x0065d980 (confidence: high)
bool D980Vector::std_vector__Buy_5(unsigned int _Capacity)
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

struct FUN_0065dae0_target
{
    char pad_00[0x10];
    unsigned int m_10;
};
unsigned int __cdecl FUN_00ec7c56(void);
struct FUN_0065dae0_cls
{
    unsigned int m_iWordAt00;
    unsigned int m_iWordAt04;
    unsigned char __thiscall CheckValid();
    FUN_0065dae0_target* __thiscall GetTarget();
    FUN_0065dae0_cls* __thiscall FaceGenData_Iterator_IncBy6();
};
// @fnv 0x0065dae0
// src: COMMUNITY 0x0065dae0
FUN_0065dae0_cls* __thiscall FUN_0065dae0_cls::FaceGenData_Iterator_IncBy6()
{
    if (!CheckValid())
        FUN_00ec7c56();
    do
    {
    } while (0);
    if (m_iWordAt04 >= GetTarget()->m_10)
        FUN_00ec7c56();
    do
    {
    } while (0);
    m_iWordAt04 += 6;
    return this;
}

struct std_allocator_View5 // src: XBOX_DEBUG_PDB 0x83021938 (old: FUN_0065e0e0_cls)
{
    unsigned int max_size();
};

// @fnv 0x0065e0e0
// src: XBOX_DEBUG_PDB 0x83021938
unsigned int std_allocator_View5::max_size()
{
    unsigned int count = 0x4ec4ec4;
    return count > 0 ? count : 1;
}

struct S_0065e1a0
{
    int unk00;
    int unk04;
    bool ActorCause_IsValid();
    bool LightRefData_IsEqual(S_0065e1a0* other);
    bool FaceGenData_Iterator_AreIdentical(S_0065e1a0* other);
};
// @fnv 0x0065e1a0
// src: COMMUNITY 0x0065e1a0
bool S_0065e1a0::FaceGenData_Iterator_AreIdentical(S_0065e1a0* other)
{
    if (!ActorCause_IsValid() || !LightRefData_IsEqual(other))
        FUN_00ec7c56();
    do
    {
    } while (0);
    return unk04 == other->unk04;
}

namespace fnv_0065e310 {
struct FUN_0065e310_cls
{
    int unk00;
    int unk04;
    int unk08;
    void __thiscall std_bad_alloc_bad_alloc(int arg);
};

extern "C" void __stdcall FUN_00ec7894(void* obj, void* dtor);
extern "C" void* __cdecl FormHeap_Allocate(unsigned int size);
extern int DAT_01140ef8;

// @fnv 0x0065e310
// src: GUESS 0x0065e310 (confidence: medium)
extern "C" void __cdecl Array_AllocateElements12Checked(int count, int)
{
    FUN_0065e310_cls tmp;
    if ((unsigned int)count <= 0)
    {
        count = 0;
    }
    else
    {
        if (0xffffffffu / (unsigned int)count < 12)
        {
            tmp.std_bad_alloc_bad_alloc(0);
            FUN_00ec7894(&tmp, &DAT_01140ef8);
        }
    }
    FormHeap_Allocate((unsigned int)count * 12);
}
}  // namespace fnv_0065e310

namespace fnv_0065e430 {
namespace std {
class bad_alloc
{
  public:
    virtual ~bad_alloc();
    bad_alloc(const char* message = 0);
    const char* message;
    bool ownsMessage;
};
}

// @fnv 0x0065e430
// src: GUESS 0x0065e430 (confidence: high)
void* __cdecl std__Allocate_3(unsigned int count)
{
    if (count <= 0u)
        count = 0;
    else if (0xffffffffu / count < 32u)
        throw std::bad_alloc();

    return ::operator new(count * 32u);
}
}  // namespace fnv_0065e430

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

struct S_0065e550_Err
{
    virtual void vf00();
    int unk04;
    int unk08;
    S_0065e550_Err(int code);
    ~S_0065e550_Err();
};

void* __cdecl operator new(unsigned int size);

// Clamps n to 0, throws S_0065e550_Err(0) if n * 0x34 would overflow, and returns operator new(n * 0x34).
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
        throw S_0065e550_Err(0);
    }
    return operator new(auiCount * 0x34);
}

namespace fnv_0065e5e0 {
struct FUN_0065e5e0_Hldr
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    void Init(int code);
};

extern "C" void __stdcall FUN_00ec7894(FUN_0065e5e0_Hldr* p, void* dat);
extern "C" void* __cdecl FormHeap_Allocate(unsigned int size);
extern "C" int DAT_01140ef8;

// @fnv 0x0065e5e0
// src: XBOX_RETAIL_PDB 0x8281dfe0
void* __cdecl std__Allocate_4(unsigned int n)
{
    FUN_0065e5e0_Hldr h;

    if (n <= 0)
    {
        n = 0;
    }
    else
    {
        if (0xFFFFFFFFu / n < 56)
        {
            h.Init(0);
            FUN_00ec7894(&h, &DAT_01140ef8);
        }
    }

    return FormHeap_Allocate(n * 56);
}
}  // namespace fnv_0065e5e0

namespace fnv_0065e670 {
class FUN_0065e670_cls
{
  public:
    FUN_0065e670_cls(int unk00);
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
};

extern "C" char DAT_01140ef8;
int __cdecl FormHeap_Allocate(unsigned int size);
void __stdcall FUN_00ec7894(FUN_0065e670_cls* obj, char* msg);

// @fnv 0x0065e670
// src: XBOX_RETAIL_PDB 0x82461140
void __cdecl std__Allocate_5(unsigned int count, int unused)
{
    if (count <= 0)
    {
        count = 0;
    }
    else
    {
        if (0xffffffffu / count < 0x1c)
        {
            FUN_0065e670_cls local(0);
            FUN_00ec7894(&local, &DAT_01140ef8);
        }
    }
    FormHeap_Allocate(count * 0x1c);
}
}  // namespace fnv_0065e670

struct LengthErrB9739
{
    virtual void v0();
    int m_iWordAt04;
    int m_8;
    LengthErrB9739(int msg);
    ~LengthErrB9739() throw();
};

// @fnv 0x0065e700
// src: XBOX_DEBUG_PDB 0x8287bd18
void* __cdecl std__Allocate_6(unsigned int count)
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
int __cdecl std__Copy_opt_6(int, int, int, EmptyTag, EmptyTag, EmptyTag);
// @fnv 0x0065e7c0
// src: GUESS 0x0065e7c0 (confidence: medium)
int __cdecl std__Copy_opt_4(int first, int last, int destination)
{
    int result = ((last - first) / 88) * 88 + destination;
    {
        EmptyTag firstZero = {};
        EmptyTag secondZero = {};
        EmptyTag option;
        std__Copy_opt_6(first, last, CallWithFlag(&destination), option, secondZero, firstZero);
    }
    return result;
}

class FUN_0065f060_base
{
  public:
    ~FUN_0065f060_base();
    int unk04;
};

class std_vector_View58 : public FUN_0065f060_base // src: XBOX_DEBUG_PDB 0x8286c090 (old: FUN_0065f060)
{
  public:
    ~std_vector_View58();
    void unk08();
};

// Destructor that calls unk08() on this object.
// @fnv 0x0065f060
// src: GUESS 0x0065f060 (confidence: medium)
// pdb: std::vector<unsigned char,std::allocator<unsigned char> >::~vector<unsigned char,std::allocator<unsigned char> > | BSFaceGenManager.obj | debug, call graph, low
std_vector_View58::~std_vector_View58()
{
    this->unk08();
}

struct Alloc_65f0c0
{
    void deallocate(void* p, unsigned int n);
};

char* __cdecl Copy_65f8c0(char* first, char* last, char* dest);

struct std_vector_View5 // src: XBOX_RETAIL_PDB 0x82461a58 (old: Vec_65f0c0)
{
    void* unk00;
    void* _Myfirstiter;
    Alloc_65f0c0 _Alval;
    char* _Myfirst;
    char* _Mylast;
    char* _Myend;

    unsigned int size() const;
    unsigned int capacity() const;
    void clear();
    void _Destroy(char* first, char* last);
    char* _Ucopy(char* first, char* last, char* dest);
    bool _Buy(unsigned int n);
    std_vector_View5& std_vector_OperatorAssign(const std_vector_View5& _Right);
};

// Copy-assigns _Right into this vector, reusing existing storage when possible and reallocating when _Right is larger than capacity.
// @fnv 0x0065f0c0
// src: XBOX_RETAIL_PDB 0x82461a58
std_vector_View5& std_vector_View5::std_vector_OperatorAssign(const std_vector_View5& _Right)
{
    if (this != &_Right)
    {
        if (_Right.size() == 0)
        {
            clear();
        }
        else if (_Right.size() <= size())
        {
            char* _Ptr = Copy_65f8c0(_Right._Myfirst, _Right._Mylast, _Myfirst);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Myfirst + _Right.size();
        }
        else if (_Right.size() <= capacity())
        {
            char* _Ptr = _Right._Myfirst + size();
            Copy_65f8c0(_Right._Myfirst, _Ptr, _Myfirst);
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

struct std_vector_View35 // src: XBOX_DEBUG_PDB 0x82878aa0 (old: Vec_65eed0_callees_b6530)
{
    Pair8_b6530* CallWithSelf(Pair8_b6530* out);
    Pair8_b6530* SetIteratorDataAndOwner(Pair8_b6530* out);
    void std_vector_erase_4(Pair8_b6530* out, Pair8_b6530 a, Pair8_b6530 b);
};

// Reads two pairs via CallWithSelf and FUN_0044a170, then passes them to FUN_0065f5a0 to produce a result.
// @fnv 0x0065f320
// src: XBOX_RETAIL_PDB 0x82461b90
void std_vector_View15::std_vector_clear_2()
{
    Pair8_b6530 first;
    Pair8_b6530 firstTmp4;
    Pair8_b6530 second3;
    Pair8_b6530 secondTmp;
    Pair8_b6530 result;

    first = *((std_vector_View35*)this)->CallWithSelf(&firstTmp4);
    second3 = *((std_vector_View35*)this)->SetIteratorDataAndOwner(&secondTmp);
    ((std_vector_View35*)this)->std_vector_erase_4(&result, second3, first);
}

namespace fnv_0065f4f0 {
struct FNVPair8
{
    unsigned int lo;
    unsigned int hi;
};

class FUN_0065f4f0_cls
{
  public:
    FNVPair8* CallWithSelf(FNVPair8* out);
    FNVPair8* SetIteratorDataAndOwner(FNVPair8* out);
    void UnlinkEqualIteratorRange(FNVPair8* out, FNVPair8 y, FNVPair8 x);
    void std_vector_clear_3();
};

// Reads two FNVPair8 values via CallWithSelf and FUN_0044a170, then passes them to FUN_0065f700 to produce an output pair.
// @fnv 0x0065f4f0
// src: GUESS 0x0065f4f0 (confidence: high)
void FUN_0065f4f0_cls::std_vector_clear_3()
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
}  // namespace fnv_0065f4f0

namespace fnv_0065f5a0 {
struct FNVPair8
{
    unsigned int lo;
    unsigned int hi;
    bool IsNotIdentical(FNVPair8* other);
};

class std_vector_View20 // src: XBOX_DEBUG_PDB 0x828786d8 (old: FUN_0065f5a0_cls)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int m_10;
    FNVPair8* std_vector_float_std_allocator_float_Make_iter(FNVPair8* out, int a, int b);
    void _Destroy(int a, int b);
    FNVPair8* std_vector_erase_4(FNVPair8* out, int a, int b, int c, int d);
};

// @fnv 0x0065f5a0
// src: XBOX_DEBUG_PDB 0x82878aa0
FNVPair8* std_vector_View20::std_vector_erase_4(FNVPair8* out, int a, int b, int c, int d)
{
    FNVPair8 A5;
    FNVPair8 B;

    std_vector_float_std_allocator_float_Make_iter(&A5, a, b);
    std_vector_float_std_allocator_float_Make_iter(&B, c, d);
    if (A5.IsNotIdentical(&B))
    {
        int t = (int)stdext_unchecked_copy_3((Elem_65eed0*)B.hi, (Elem_65eed0*)m_10, (Elem_65eed0*)A5.hi);
        _Destroy(t, m_10);
        m_10 = t;
    }
    *out = A5;
    return out;
}
}  // namespace fnv_0065f5a0

namespace fnv_0065f640 {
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
}  // namespace fnv_0065f640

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

struct S_0065f8c0_PtrTag
{
    char v;
};
struct S_0065f8c0_ChkTag
{
    char v;
};
struct S_0065f8c0_IterTag
{
    char v;
    S_0065f8c0_IterTag()
    {}
};
S_0065f8c0_PtrTag __cdecl std_Move_cat_unsigned_char(char** first, char** dest);
S_0065f8c0_IterTag __cdecl return_value(char** first, char** dest);
char* __cdecl CallWithFlag(char** p);
char* __cdecl std__Copy_opt_7(char* first, char* last, char* dest, S_0065f8c0_IterTag a, S_0065f8c0_PtrTag b,
                           S_0065f8c0_ChkTag c);

// @fnv 0x0065f8c0
// src: GUESS 0x0065f8c0 (confidence: medium)
char* __cdecl stdext_unchecked_copy_4(char* first, char* last, char* dest)
{
    return std__Copy_opt_7(CallWithFlag(&first), CallWithFlag(&last), dest, return_value(&first, &dest),
                        std_Move_cat_unsigned_char(&first, &dest), S_0065f8c0_ChkTag());
}

namespace fnv_0065f9e0 {
namespace std {
class bad_alloc
{
  public:
    bad_alloc(const char* message);
    virtual ~bad_alloc();
    virtual const char* what() const;

  private:
    const char* message_;
    bool owns_message_;
};
}
// @fnv 0x0065f9e0
// src: XBOX_RETAIL_PDB 0x824610c8
extern "C" void __cdecl std__Allocate_7(int count, int unused)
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
}  // namespace fnv_0065f9e0

namespace fnv_0065fa30 {
namespace std {
class bad_alloc
{
  public:
    virtual ~bad_alloc();
    bad_alloc(const char* message = 0);
    const char* description;
    int ownsMessage;
};
}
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
            throw std::bad_alloc();
    }
    return ::operator new(count);
}
}  // namespace fnv_0065fa30

extern void std_vector_Destructor_7();
extern void std_vector_Constructor_5();
void __stdcall FUN_00ecaebb(void* dst, void* src, unsigned int size, unsigned int count, void (*copyCtor)(),
                            void (*dtor)());

struct FUN_0065fab0_cls
{
    float m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    FUN_0065fab0_cls* CopyFieldsAndConstructElementArray(FUN_0065fab0_cls* src);
};

// Copies the four leading fields from src and copies three 0x18-byte elements at offset 0x10 using the given copy constructor and destructor.
// @fnv 0x0065fab0
// src: GUESS 0x0065fab0 (confidence: medium)
FUN_0065fab0_cls* FUN_0065fab0_cls::CopyFieldsAndConstructElementArray(FUN_0065fab0_cls* apSource)
{
    m_iWordAt00 = apSource->m_iWordAt00;
    m_iWordAt04 = apSource->m_iWordAt04;
    m_8 = apSource->m_8;
    m_iThirdValue = apSource->m_iThirdValue;
    FUN_00ecaebb((char*)this + 0x10, (char*)apSource + 0x10, 0x18, 3, std_vector_Constructor_5, std_vector_Destructor_7);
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
//   int CallWithFlag(int* p) { bool flag; return FUN_0043b1d0(p, flag); }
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
struct S_0065ff90_Tag
{
};
struct S_0065ff90_Dest
{
    int* m_ptr;
    unsigned int m_iElementCount;
};
_DummyTag __cdecl std_Move_cat_unsigned_char(S_0065ff90_Dest* dest);
void __cdecl Runtime_ForwardCall_00660210(int first, int last, S_0065ff90_Dest dest, _DummyTag cat, S_0065ff90_Tag tag);
// @fnv 0x0065ff90
// src: GUESS 0x0065ff90 (confidence: low)
void __cdecl Runtime_ProcessRangeWithCallFlags_0065ff90(int first, int last, S_0065ff90_Dest dest)
{
    Runtime_ForwardCall_00660210(CallWithFlag(&first), CallWithFlag(&last), dest, std_Move_cat_unsigned_char(&dest), S_0065ff90_Tag());
}

namespace fnv_0065ffe0 {
struct SpawnedFlagBox
{
    unsigned char v;
};

int __cdecl Runtime_ForwardCall_00660230(int a, int b, int c, int d, unsigned char e, unsigned char f);
unsigned char __cdecl std_Move_cat_unsigned_char(void* p);

// @fnv 0x0065ffe0
// src: GUESS 0x0065ffe0 (confidence: low)
int __cdecl Object_DispatchIteratorRange_0065ffe0(int a, int b, int c, int d)
{
    SpawnedFlagBox flagA3 = {};
    unsigned char flagB = std_Move_cat_unsigned_char(&c);
    return Runtime_ForwardCall_00660230(CallWithFlag(&a), CallWithFlag(&b), c, d, flagB, flagA3.v);
}
}  // namespace fnv_0065ffe0

#include "../../include/NiMemObject.h"
struct BSFaceGenKeyframeMultiple_View3 // src: EXE 0x0106544c (old: FUN_0064ec10_obj)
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
    BSFaceGenKeyframeMultiple_View3(const BSFaceGenKeyframeMultiple_View3&);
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
    BSFaceGenKeyframeMultiple_View3*& AddEight(void*);
    void* DereferenceIfNotNull(void*);
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(void* const&);
};
struct CloneVector
{
    float x, y, z;
};
struct BSFaceGenAnimationData_View2 : NiMemObject // src: XBOX_RETAIL_PDB 0x82451240 (old: FUN_00649680)
{
    int value00, value04, value08;
    BSFaceGenKeyframeMultiple_View3* extra;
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
    BSFaceGenAnimationData_View2();
    BSFaceGenAnimationData_View2* BSFaceGenAnimationData_CreateCopyBS();
};
// @fnv 0x0064c5a0
// src: COMMUNITY 0x0064c5a0
// pdb: BSFaceGenAnimationData::CreateCopyBS | BSFaceGenAnimationData.obj | retail, upstream name already matches, high
// pdb locals: pretval, pcopy, iter, pcurrent, ptemp
BSFaceGenAnimationData_View2* BSFaceGenAnimationData_View2::BSFaceGenAnimationData_CreateCopyBS()
{
    BSFaceGenAnimationData_View2* copy = new BSFaceGenAnimationData_View2;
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
        copy->extra = new BSFaceGenKeyframeMultiple_View3(*extra);
    else
        copy->extra = 0;
    void* position;
    BSFaceGenKeyframeMultiple_View3* cloned;
    position = list88.Modelloader_GetReferencedThis();
    while (position)
    {
        BSFaceGenKeyframeMultiple_View3* eligible0 = list88.AddEight(position);
        BSFaceGenKeyframeMultiple_View3* item0;
        if (item0 = eligible0->IsCopyable() ? eligible0 : 0)
            cloned = new BSFaceGenKeyframeMultiple_View3(*item0);
        else
            cloned = 0;
        copy->list88.NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(cloned);
        position = list88.DereferenceIfNotNull(position);
    }
    position = listbc.Modelloader_GetReferencedThis();
    while (position)
    {
        BSFaceGenKeyframeMultiple_View3* item1 = listbc.AddEight(position);
        BSFaceGenKeyframeMultiple_View3* eligible1;
        if (eligible1 = item1->IsCopyable() ? item1 : 0)
            cloned = new BSFaceGenKeyframeMultiple_View3(*eligible1);
        else
            cloned = 0;
        copy->listbc.NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(cloned);
        position = listbc.DereferenceIfNotNull(position);
    }
    position = listf0.Modelloader_GetReferencedThis();
    while (position)
    {
        BSFaceGenKeyframeMultiple_View3* eligible2 = listf0.AddEight(position);
        BSFaceGenKeyframeMultiple_View3* item2;
        if (item2 = eligible2->IsCopyable() ? eligible2 : 0)
            cloned = new BSFaceGenKeyframeMultiple_View3(*item2);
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

class BSFaceGenModel_View15 // src: XBOX_RETAIL_PDB 0x82457bd0 (old: Ref653)
{
  public:
    int unk00;
    int unk04;
    Owner653* m_pkOwnerManager;

    Obj653* GetHandleObject();
};

// Returns the object held by the owner's handle, or the object of a temporary empty handle when the owner pointer is null.
// @fnv 0x00653180
// pdb: BSFaceGenModel::GetMorph | BSFaceGenManager.obj | debug, object-file gap fill, medium
Obj653* BSFaceGenModel_View15::GetHandleObject()
{
    return (m_pkOwnerManager ? m_pkOwnerManager->m_kHandle : Handle653(0)).Get();
}

struct std_vector_View83 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x8286b880 (old: FUN_00657a80)
{
    std_vector_View83();
};

// Constructs the object, initialising the base with FUN_006815c0() and then calling FUN_00657dd0(0) on this.
// @fnv 0x00657a80
// src: XBOX_DEBUG_PDB 0x8286b880
// pdb: std::vector<FanFgResidualS,std::allocator<FanFgResidualS> >::vector<FanFgResidualS,std::allocator<FanFgResidualS> > | BSFaceGenManager.obj | debug, object-file run extension, low
std_vector_View83::std_vector_View83() : FUN_0065d3a0(NiPoint3_View())
{
    ((FUN_00657dd0_cls*)this)->std_vector__Buy(0);
}

// Destructor: clear the contents, then the base container is destroyed.

class E7AF0Base
{
  public:
    ~E7AF0Base();

    void* m_pResource;
    unsigned int m_uiSize;
};

class std_vector_View39 : public E7AF0Base // src: XBOX_DEBUG_PDB 0x8286b8c0 (old: FUN_00657af0)
{
  public:
    ~std_vector_View39();
    void Clear();
};

// @fnv 0x00657af0
// src: XBOX_DEBUG_PDB 0x8286b8c0
// pdb: std::vector<FanFgResidualS,std::allocator<FanFgResidualS> >::~vector<FanFgResidualS,std::allocator<FanFgResidualS> > | BSFaceGenManager.obj | debug, object-file gap fill, low
std_vector_View39::~std_vector_View39()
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
// src: GUESS 0x00658ca0 (confidence: high)
// pdb: BSTCaseInsensitiveStringMap<NiPointer<BSFaceGenModelMap::Entry> >::KeyToHashIndex | BSFaceGenManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to std::_Destroy_range<std::allocator<unsigned char> >
// pdb params: apKey
// pdb locals: iretVal
C658CA0Element* __cdecl std__Allocate(unsigned int ItemUpdateArray, C658CA0Element*)
{
    if (ItemUpdateArray <= 0)
        ItemUpdateArray = 0;
    else if (((unsigned int)(-1) / ItemUpdateArray) < sizeof(C658CA0Element))
        throw C658CA0BadAlloc(0);

    return (C658CA0Element*)::operator new(ItemUpdateArray * sizeof(C658CA0Element));
}

struct Node_658d50
{
    Node_658d50* next;
    void* data;
};

struct NiTMap_View110 // src: XBOX_DEBUG_PDB 0x8286e498 (old: Base_658d50)
{
    virtual ~NiTMap_View110();
};

struct NiTStringTemplateMap_View13 : NiTMap_View110 // src: XBOX_DEBUG_PDB 0x8286e3d8 (old: FUN_00658d50)
{
    unsigned int count;
    Node_658d50** buckets;
    int unk0c;
    unsigned char flag;
    ~NiTStringTemplateMap_View13();
};

void __cdecl NiFree(void* p);

// If flag is set, walks every bucket, frees each node's data with NiFree, and advances to the next node.
// @fnv 0x00658d50
// src: XBOX_DEBUG_PDB 0x8286e3d8
// pdb: NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> >::~NiTStringTemplateMap<NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >,NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | debug, call graph (shared callers), high
// pdb locals: i, pkItem, pkSave
NiTStringTemplateMap_View13::~NiTStringTemplateMap_View13()
{
    if (this->flag)
    {
        for (unsigned int i = 0; i < this->count; ++i)
        {
            Node_658d50* node = this->buckets[i];
            while (node)
            {
                Node_658d50* tmp = node;
                node = node->next;
                NiFree(tmp->data);
            }
        }
    }
}

struct NiTMapBase_View254 // src: XBOX_DEBUG_PDB 0x8286e4d8 (old: ObjectCleanupBase658e10)
{
    virtual ~NiTMapBase_View254();
};
struct NiTMap_View54 : NiTMapBase_View254 // src: XBOX_DEBUG_PDB 0x8286e498 (old: FUN_00658e10)
{
    void FUN_00438af0();
    virtual ~NiTMap_View54();
};
// @fnv 0x00658e10
// src: XBOX_DEBUG_PDB 0x8286e498
// pdb: NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> >::~NiTMap<char const *,NiPointer<BSFaceGenModelMap::Entry> > | BSFaceGenManager.obj | debug, call graph, medium
NiTMap_View54::~NiTMap_View54()
{
    FUN_00438af0();
}

struct DFALL_View3 // src: XBOX_DEBUG_PDB 0x8293aa80 (confidence: medium) (old: FUN_00659080_Class)
{
    void __thiscall DFALL_Deallocate_2(DFALL_AllocNode_View2* obj);
};
// If obj is non-null, calls its ScalarDeletingDestructor method with argument 1.
// @fnv 0x00659080
// src: XBOX_DEBUG_PDB 0x8293aa80 (confidence: medium)
void DFALL_View3::DFALL_Deallocate_2(DFALL_AllocNode_View2* pObject)
{
    DFALL_AllocNode_View2* a = pObject;
    DFALL_AllocNode_View2* p = a;
    p ? p->ScalarDeletingDestructor(1) : 0;
}

struct std_vector_View48 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x828741c0 (old: FUN_0065c9c0)
{
    std_vector_View48();
    void AllocateBuffer(unsigned int flag);
};
// @fnv 0x0065c9c0
// src: XBOX_DEBUG_PDB 0x828741c0
// pdb: std::vector<FffTriSurfLabelS,std::allocator<FffTriSurfLabelS> >::vector<FffTriSurfLabelS,std::allocator<FffTriSurfLabelS> > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_View48::std_vector_View48() : FUN_0065d3a0(NiPoint3_View())
{
    AllocateBuffer(0);
}

class NiPoint3_View169 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: B65CCA0List)
{
  public:
    NiPoint3_View169();
    NiPoint3_View169(const NiPoint3_View169& kOther);

    void* m_pvHandle;
};

class B65CCA0Base
{
  public:
    B65CCA0Base(NiPoint3_View169 kList);
    ~B65CCA0Base();

    int unk04;
};

class std_vector_View54 : public B65CCA0Base // src: XBOX_DEBUG_PDB 0x828744c0 (old: FUN_0065cca0_cls)
{
  public:
    std_vector_View54();

    void Reset(int iFlags);
};

// @fnv 0x0065cca0
// src: XBOX_DEBUG_PDB 0x828744c0
// pdb: std::vector<FffModeGS,std::allocator<FffModeGS> >::vector<FffModeGS,std::allocator<FffModeGS> > | BSFaceGenModel.obj | debug, object-file run extension, low
std_vector_View54::std_vector_View54() : B65CCA0Base(NiPoint3_View169())
{
    Reset(0);
}

unsigned char* __cdecl return_value(unsigned char* out, int* a1, int* a2);
void __cdecl std__Copy_opt_3(int a, int b, int c, unsigned char d, unsigned char e, unsigned char f);

struct FlagA
{
    bool v;
};

// @fnv 0x0065e1f0
// src: GUESS 0x0065e1f0 (confidence: medium)
void __cdecl stdext_unchecked_copy_2(int aiValueA, int aiValueB, int aiValueC)
{
    FlagA FLAGA = {};
    unsigned char flagB = std_Move_cat_unsigned_char(&aiValueA, &aiValueC);
    unsigned char out;
    std__Copy_opt_3(CallWithFlag(&aiValueA), CallWithFlag(&aiValueB), aiValueC, *return_value(&out, &aiValueA, &aiValueC),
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

struct FUN_0044d6c0_class
{
    int unk00;
    int unk04;
    int unk08;
    void* __thiscall std_bad_alloc_bad_alloc(void** a);
};

// @fnv 0x0065e3a0
// src: GUESS 0x0065e3a0 (confidence: high)
void __cdecl std__Allocate_2(int aiCount, int)
{
    if ((unsigned int)aiCount <= 0u)
    {
        aiCount = 0;
    }
    else if (0xFFFFFFFFu / (unsigned int)aiCount < 8u)
    {
        FUN_0044d6c0_class holder;
        holder.std_bad_alloc_bad_alloc(0);
        FUN_00ec7894((Hldr0044*)&holder, (void*)&DAT_01140ef8);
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
B65E760Item* __cdecl std__Copy_opt_5(B65E760Item* pkCurrentObject, B65E760Item* pkLast, B65E760Item* pkDest,
                                  B65E760IterCategory kCategory, B65E760ScalarTag kScalar, B65E760CheckedTag kChecked);

// @fnv 0x0065e760
// src: GUESS 0x0065e760 (confidence: medium)
B65E760Item* __cdecl std__Copy_opt_3(B65E760Item* pkCurrentObject, B65E760Item* pkLast, B65E760Item* pkDest)
{
    B65E760Item* pkResult = pkDest + (pkLast - pkCurrentObject);
    B65E760CheckedTag kChecked = {};
    B65E760ScalarTag kScalar = {};
    B65E760IterCategory kCategory4;
    std__Copy_opt_5(pkCurrentObject, pkLast, B65E760Unchecked(&pkDest), kCategory4, kScalar, kChecked);
    return pkResult;
}

struct std_vector_View105 : FUN_0065cfb0 // src: XBOX_DEBUG_PDB 0x8287ade0 (old: FUN_0065ee70)
{
    ~std_vector_View105();
};
// Destructor that calls FUN_0065f430 on this object.
// @fnv 0x0065ee70
// src: XBOX_DEBUG_PDB 0x8287ade0
std_vector_View105::~std_vector_View105()
{
    ((std_vector_View108*)this)->std_vector__Tidy_9();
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
char* stdext_unchecked_uninitialized_copy_3(char* pcFirst, char* pcLast, char* pcDest, int iCount)
{
    return EA0CopyImpl(EA0Unwrap(&pcFirst), EA0Unwrap(&pcLast), pcDest, iCount, EA0Category(&pcFirst, &pcDest),
                       EA0RangeTag());
}

struct std_vector_View84 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x8286b8f0 (old: FUN_00657b50)
{
    std_vector_View84();
};
// Constructs the object, passing FUN_006815c0() to the base constructor and then calling FUN_00657ee0(0) on this.
// @fnv 0x00657b50
// src: XBOX_DEBUG_PDB 0x8286b8f0
// pdb: std::vector<unsigned char,std::allocator<unsigned char> >::vector<unsigned char,std::allocator<unsigned char> > | BSFaceGenManager.obj | debug, call graph, low
std_vector_View84::std_vector_View84() : FUN_0065d3a0(NiPoint3_View())
{
    ((FUN_00657ee0_cls*)this)->AllocateElementStorage(0);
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
typedef Elem_65eed0* It;
PtrCat __cdecl std_Move_cat_unsigned_char(It& a, It& b);
RaTag __cdecl return_value(const It& a, const It& b);
It __cdecl ComputeIndexAndCall(int first, int last, It dest, RaTag cat, PtrCat pc, RCTag rc);
}
// Copies the elements in [first, last) to dest, choosing the copy strategy from the iterator category tags.
// @fnv 0x0065f820
// src: GUESS 0x0065f820 (confidence: medium)
Elem_65eed0* __cdecl stdext_unchecked_copy_3(Elem_65eed0* first, Elem_65eed0* last, Elem_65eed0* dest)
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
// Calls CopyRange with CallWithFlag applied to first and last, dest, al, and FUN_0065e750(first, dest).
// @fnv 0x0065fde0
// src: GUESS 0x0065fde0 (confidence: medium)
extern "C" void __cdecl stdext_unchecked_uninitialized_copy_2(int first, int last, int dest, int al)
{
    using namespace de;
    de::CopyRange(CallWithFlag(&first), CallWithFlag(&last), dest, al, de::std_Move_cat_unsigned_char(first, dest), RCTag());
}

struct TagA
{
    char v;
};

TagA* __cdecl return_value(TagA* flag, int* a, int* b);
int __cdecl std__Copy_opt_2(int a, int b, int c, TagA d, unsigned char e, TagA f);

// @fnv 0x0064e380
// src: GUESS 0x0064e380 (confidence: medium)
extern "C" int __cdecl stdext_unchecked_copy(int arg1, int arg2, int arg3)
{
    TagA flag1 = {};
    char flag2 = std_Move_cat_unsigned_char(&arg1, &arg3);
    TagA flag3;

    return std__Copy_opt_2(CallWithFlag(&arg1), CallWithFlag(&arg2), arg3, *return_value(&flag3, &arg1, &arg3), flag2,
                        flag1);
}

int __cdecl CallWithFlag(int* p);

struct Tag
{
};

void __cdecl SpawnCallee6(int a1, int a2, int a3, Tag a4, Tag a5, Tag a6);

// @fnv 0x0064e5a0
// src: GUESS 0x0064e5a0 (confidence: medium)
int __cdecl std__Copy_opt_2(int a1, int a2, int a3)
{
    int value = (((a2 - a1) >> 4) << 4) + a3;
    Tag x1 = {};
    Tag xTmp = {};
    Tag x3;
    SpawnCallee6(a1, a2, CallWithFlag(&a3), x3, xTmp, x1);
    return value;
}

// Constructs count 16-byte elements at dst via obj->FUN_0064e7d0; on exception destroys already-built elements with FUN_0065e9a0 and rethrows.
// @fnv 0x0064e710
void __cdecl ConstructArrayWithRollback(char* apElements, unsigned int count, void* value, FUN_0064e7d0_class* obj)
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
            reinterpret_cast<FUN_0065e9a0_holder*>(obj)->PrintDebugMessage_Thunk((int*)p);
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
Elem64e9* __cdecl std__Uninit_copy(Elem64e9* _First, Elem64e9* _Last, Elem64e9* _Dest, Alloc64e9& _Al, NonscalarTag64e9,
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

class BSFaceGenBaseMorphExtraData_View2 : public NiMemObject // src: XBOX_RETAIL_PDB 0x82466d68 (old: FUN_006624c0)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    BSFaceGenBaseMorphExtraData_View2(NiTriBasedGeom* apMesh, int apAdditionalVertices, int aiAdditionalVerticesCount);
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

    BSFaceGenBaseMorphExtraData_View2* pExtra3 = new BSFaceGenBaseMorphExtraData_View2(out, pMeshData->unk14, pMeshData->unk18);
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
    bool std_vector__Buy_4(unsigned int _Capacity);
};

// Resets the vector pointers and allocates storage for _Capacity items, returning false when _Capacity is zero.
// @fnv 0x0065d7e0
// src: GUESS 0x0065d7e0 (confidence: high)
bool VecItemVector::std_vector__Buy_4(unsigned int _Capacity)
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

struct S_0065fb10_Elem
{
    short a;
    short b;
    short c;
};
struct S_0065fb10_Alloc
{
    S_0065fb10_Alloc(const S_0065fb10_Alloc&);
};
struct S_0065fb10_Iter
{
    S_0065fb10_Elem* ptr;
    void* cont;
};
struct std_vector_View4 // src: XBOX_RETAIL_PDB 0x82461740 (old: S_0065fb10_Base)
{
    int unk00;
    int unk04;
    S_0065fb10_Alloc _Alval;
    S_0065fb10_Elem* _Myfirst;
    S_0065fb10_Elem* _Mylast;
    S_0065fb10_Elem* _Myend;
    std_vector_View4(S_0065fb10_Alloc al);
    ~std_vector_View4();
    unsigned int Object_GetPointerSpanCount_00657bc0() const;
    bool std_vector__Buy_6(unsigned int n);
    S_0065fb10_Iter std_vector_begin() const;
    S_0065fb10_Iter std_vector_end() const;
    S_0065fb10_Elem* std_vector__Ucopy_3(S_0065fb10_Iter first, S_0065fb10_Iter last, S_0065fb10_Elem* dest);
    void std_vector__Tidy_9();
};
struct std_vector_View109 : std_vector_View4 // src: XBOX_RETAIL_PDB 0x82461be0 (old: FUN_0065fb10)
{
    std_vector_View109(const std_vector_View109& other);
};
// @fnv 0x0065fb10
// src: XBOX_RETAIL_PDB 0x82461be0
std_vector_View109::std_vector_View109(const std_vector_View109& other) : std_vector_View4(other._Alval)
{
    if (std_vector__Buy_6(other.Object_GetPointerSpanCount_00657bc0()))
    {
        try
        {
            _Mylast = std_vector__Ucopy_3(other.std_vector_begin(), other.std_vector_end(), _Myfirst);
        }
        catch (...)
        {
            std_vector__Tidy_9();
            throw;
        }
    }
}

struct Base64ce20
{
    virtual void Slot00();
    unsigned int unk04;
    ~Base64ce20();
};

struct ObjectPointer64ce20
{
    void* m_object;
    ObjectPointer64ce20& operator=(void* object);
    ~ObjectPointer64ce20();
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

struct BSFaceGenImage_View2 : Base64ce20 // src: EXE 0x010653c4 (old: FUN_0064ce20)
{
    ObjectPointer64ce20 m_object;
    SlotIdBuffer m_iSlotIds;
    ~BSFaceGenImage_View2();
};

// Calls FUN_0064db70 on m_iSlotIds, then sets m_object to 0.
// @fnv 0x0064ce20
// src: XBOX_RETAIL_PDB 0x82452228
// pdb: BSFaceGenImage::~BSFaceGenImage | BSFaceGenImage.obj | debug, call graph, medium
BSFaceGenImage_View2::~BSFaceGenImage_View2()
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
void __cdecl std__Move_backward_opt(int* pFirst, int* pLast, ItE4E0 kDest, PtrCatE4E0 kPtrCat, CatTagE4E0 kCat,
                          RangeTagE4E0 kRange);

// Calls FUN_0064e6c0 with the raw pointers from kFirst and kLast, kDest, and tags computed from kFirst, kDest and a range tag.
// @fnv 0x0064e4e0
// src: GUESS 0x0064e4e0 (confidence: medium)
void __cdecl stdext__Unchecked_move_backward_2(ItE4E0 kFirst, ItE4E0 kLast, ItE4E0 kDest)
{
    std__Move_backward_opt(CallWithFlag(kFirst), CallWithFlag(kLast), kDest, return_value(kFirst, kDest), std_Move_cat_unsigned_char(kDest),
                 RangeTagE4E0());
}

struct NiPoint3_View165 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: Allocator65C750)
{
    NiPoint3_View165();
    NiPoint3_View165(const NiPoint3_View165& kOther);
    int unk00;
};
struct Base65C750
{
    Base65C750(NiPoint3_View165 kAllocator);
    ~Base65C750();
    int unk00;
};
struct std_vector_View43 : public Base65C750 // src: XBOX_DEBUG_PDB 0x82874070 (old: FUN_0065c750)
{
    std_vector_View43();
    void Init(int iCount);
};

// @fnv 0x0065c750
// src: XBOX_DEBUG_PDB 0x82874070
// pdb: std::vector<FutVect4TC<int>,std::allocator<FutVect4TC<int> > >::vector<FutVect4TC<int>,std::allocator<FutVect4TC<int> > > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_View43::std_vector_View43() : Base65C750(NiPoint3_View165())
{
    Init(0);
}

struct ItQ
{
    int* p;
    int c;
};
struct std_vector_View3 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x8286c090 (old: FUN_0065fc10)
{
    int unk00;
    int unk04;
    int m_al;
    int* m_pHeadNode;
    int* m_last;
    int* m_kRayEnd;
    int GetFieldAtOffset10();
    bool AllocateElementStorage(unsigned int n);
    ItQ std_vector_end();
    ItQ std_vector_begin();
    int* std_vector__Ucopy_4(ItQ f, ItQ l, int* d);
    void std_vector__Tidy_3();
    std_vector_View3(std_vector_View3& r);
};
// Constructs the base from r.m_al; if FUN_00657ee0(r.FUN_0065cc50()) is true, sets m_last via FUN_0065ff60, calling FUN_00657f60 on exception.
// @fnv 0x0065fc10
// src: GUESS 0x0065fc10 (confidence: high)
std_vector_View3::std_vector_View3(std_vector_View3& arSource) : FUN_0065d3a0(*(NiPoint3_View*)&arSource.m_al)
{
    if (AllocateElementStorage(arSource.GetFieldAtOffset10()))
    {
        try
        {
            m_last = std_vector__Ucopy_4(arSource.std_vector_begin(), arSource.std_vector_end(), m_pHeadNode);
        }
        catch (...)
        {
            std_vector__Tidy_3();
            FUN_00ec7894(0, 0);
        }
    }
}

class FloatSource
{
  public:
    float FUN_006a78f0();
};
struct FloatGetterGlobal
{
    float* Setting_Float_2();
};
extern FloatGetterGlobal fDamageGunWeapCondMult, fDamageGunWeapCondBase; // src: XBOX_RETAIL_PDB 0x83016b14 (old: DAT_011cfb5c)
// Returns the value from src scaled by the sum of two global float values, or 0.0f if src is null.
// @fnv 0x006479e0
// src: COMMUNITY 0x006479e0
// pdb: CombatFormulas::CalcExplosionDamage | CombatFormulas.obj | debug, upstream name already matches, high
// pdb params: pExplosion
// pdb locals: fdamage
float CombatFormulas_CalcExplosionDamage(FloatSource* pExplosion)
{
    float result;
    if (pExplosion != 0)
        result = pExplosion->FUN_006a78f0();
    else
        result = 0.0f;
    float factor = result;
    factor = (*fDamageGunWeapCondBase.Setting_Float_2() + (+*fDamageGunWeapCondMult.Setting_Float_2())) * factor;
    return factor;
}

namespace ctor_0065c8f0 {

struct NiPoint3_View // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: FUN_006815c0)
{
    NiPoint3_View();
    NiPoint3_View(const NiPoint3_View& other);
};

struct FUN_0065d3a0
{
    FUN_0065d3a0(NiPoint3_View al) throw();
    ~FUN_0065d3a0();
    void std_vector__Buy_2(int value);
};

struct std_vector_View92 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x82874150 (old: FUN_0065c8f0)
{
    std_vector_View92();
};

// Constructs a std_vector_View92 object by delegating to the base FUN_0065d3a0 with a default NiPoint3_View and calling FUN_0065d2b0 with 0.
// @fnv 0x0065c8f0
// src: XBOX_DEBUG_PDB 0x82874150
// pdb: std::vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> >::vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_View92::std_vector_View92() : FUN_0065d3a0(NiPoint3_View())
{
    std_vector__Buy_2(0);
}

}

namespace ctor_0065d3a0 {

struct FUN_0065de30
{
    FUN_0065de30(const FUN_0065de30& other);
};

struct RebindAllocator
{
    RebindAllocator(const FUN_0065de30& other);
    ~RebindAllocator();
};

struct FUN_0065dc90
{
    int unk00;
    int unk04;
    FUN_0065dc90(RebindAllocator al) throw();
};

struct FUN_0065d3a0 : FUN_0065dc90
{
    FUN_0065de30 alval;
    FUN_0065d3a0(FUN_0065de30 al) throw();
};

// Constructs a FUN_0065d3a0 object by delegating to the FUN_0065dc90 base and copying the FUN_0065de30 argument into alval.
// @fnv 0x0065d3a0
FUN_0065d3a0::FUN_0065d3a0(FUN_0065de30 al) throw() : FUN_0065dc90(al), alval(al)
{}

}

struct Elem6_f380
{
    short a, b, c;
};
struct Alloc_f380
{
    Elem6_f380* ForwardCall_0065f6c0(unsigned int n);
};
void __cdecl ThrowVectorTooLong();
struct std_vector_View72 // src: XBOX_RETAIL_PDB 0x82461740 (old: VecF380)
{
    int unk00;
    int unk04;
    Alloc_f380 _Alval;
    Elem6_f380* _Myfirst;
    Elem6_f380* _Mylast;
    Elem6_f380* _Myend;
    unsigned int ForwardCall_0065f580() const;
    bool std_vector__Buy_6(unsigned int _Capacity);
};
// Resets first/last/end pointers; returns false if _Capacity is 0, throws if it exceeds FUN_0065f580(), else allocates that many elements and returns true.
// @fnv 0x0065f380
// src: XBOX_RETAIL_PDB 0x82461740
bool std_vector_View72::std_vector__Buy_6(unsigned int _Capacity)
{
    _Myfirst = 0;
    _Mylast = 0;
    _Myend = 0;
    if (_Capacity == 0)
        return false;
    else if (ForwardCall_0065f580() < _Capacity)
        ThrowVectorTooLong();
    else
    {
        _Myfirst = _Alval.ForwardCall_0065f6c0(_Capacity);
        _Mylast = _Myfirst;
        _Myend = _Myfirst + _Capacity;
    }
    return true;
}

#include <math.h>
extern Setting fSneakBaseValue; // src: XBOX_RETAIL_PDB 0x83015020 (old: originalRuntimeFloatSetting86)
extern Setting fSneakMaxDistance; // src: XBOX_RETAIL_PDB 0x8301502c (old: originalRuntimeFloatSetting87)
extern Setting fSneakSoundLosMult; // src: XBOX_RETAIL_PDB 0x8301505c (old: originalRuntimeFloatSetting90)
extern Setting originalRuntimeFloatSetting92;
extern Setting fSneakSoundsMult; // src: XBOX_RETAIL_PDB 0x83015080 (old: originalRuntimeFloatSetting93)
extern Setting originalRuntimeFloatSetting97;
extern Setting fSneakAlertMod; // src: XBOX_RETAIL_PDB 0x830150d4 (old: originalRuntimeFloatSetting98)
extern Setting originalRuntimeFloatSetting99;
extern Setting fSneakPerceptionSkillMax; // src: XBOX_RETAIL_PDB 0x830150ec (old: originalRuntimeFloatSetting100)
extern Setting fSneakExteriorDistanceMult; // src: XBOX_RETAIL_PDB 0x830150f8 (old: originalRuntimeFloatSetting101)
extern Setting fSneakDistanceAttenuationExponent; // src: XBOX_RETAIL_PDB 0x83015104 (old: originalRuntimeFloatSetting102)
extern Setting fSneakCombatMod; // src: XBOX_RETAIL_PDB 0x830154a0 (old: originalRuntimeFloatSetting150)
extern Setting fSneakActionMult; // src: XBOX_RETAIL_PDB 0x83015098 (old: g_011cd080)
extern Setting fDetectionSneakLightMod; // src: XBOX_RETAIL_PDB 0x830150a4 (old: g_011cdb84)
float BSMAX_2(float, float);

// Sums a base setting with distance-falloff terms for quantity, value, level and resistance and returns it as int; a total between 0 and 1 becomes 1.
// @fnv 0x00642bc0
// src: COMMUNITY 0x00642bc0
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
    float m = *originalRuntimeFloatSetting99.Float() +
              (*fSneakPerceptionSkillMax.Float() - *originalRuntimeFloatSetting99.Float()) * (aiPercep / 10.0f);
    m *= 1.0f + e * *fSneakAlertMod.Float() + i * *originalRuntimeFloatSetting97.Float() +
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
    float g = BSMAX_2((a - afDistance) / a, 0.0f);
    g = pow((double)g, (double)*fSneakDistanceAttenuationExponent.Float());
    // Attenuation adjusted for count.
    float j = g;
    if (!n)
        j = g * *fSneakSoundLosMult.Float();
    // Scaled quantity.
    int o = (int)*fSneakActionMult.Float() * aiActionSound;
    // Quantity contribution.
    float q = BSMAX_2(j * *fSneakSoundsMult.Float() * o, 0.0f);
    // Level contribution multiplier.
    float p = (*fDetectionSneakLightMod.Float() + aiLightLevel) * *originalRuntimeFloatSetting92.Float();
    // Resistance multiplier, using integer division.
    float h = (100 - aiBlindess) / 100;
    // Value contribution.
    float b = BSMAX_2(k * g * p * h, 0.0f);
    // Attenuated skill contribution.
    float f = m * g;
    c = c + q + b;
    if (c < 1.0 && c > 0.0)
        l = 1;
    else
        l = (int)c;
    return l;
}

struct BSSimpleArray_View72 : BSSimpleArray_View // src: XBOX_RETAIL_PDB 0x82449460 (old: FUN_006443d0)
{
    virtual ~BSSimpleArray_View72();
};
// @fnv 0x006443d0
// src: XBOX_RETAIL_PDB 0x82449460
// pdb: BSSimpleArray<FollowerDist,1024>::`scalar deleting destructor' | AiFormulas.obj | retail, vtable slot, high
BSSimpleArray_View72::~BSSimpleArray_View72()
{}

namespace fnv_006592f0 {
extern "C" void __cdecl Object_ForwardCall_00659360(int);

struct FUN_006592f0_Class
{
    void __thiscall ForwardCall_006592f0(int a);
};

// @fnv 0x006592f0
// src: GUESS 0x006592f0 (confidence: low)
void __thiscall FUN_006592f0_Class::ForwardCall_006592f0(int a)
{
    Object_ForwardCall_00659360(a);
}
}  // namespace fnv_006592f0

namespace fnv_00659310 {
extern "C" int __cdecl Runtime_ForwardCall_00659370(int);

struct FUN_00659310_Class
{
    int __thiscall ForwardCall_00659310(int a);
};

// @fnv 0x00659310
// src: GUESS 0x00659310 (confidence: low)
int __thiscall FUN_00659310_Class::ForwardCall_00659310(int a)
{
    return Runtime_ForwardCall_00659370(a);
}
}  // namespace fnv_00659310

struct BGSLoadGameBuffer;
void __cdecl PrintDebugMessage(BGSLoadGameBuffer*);
struct FUN_0065e9a0_Class
{
    void __thiscall PrintDebugMessage_Thunk(BGSLoadGameBuffer* p);
};
// @fnv 0x0065e9a0
// src: GUESS 0x0065e9a0 (confidence: medium)
void __thiscall FUN_0065e9a0_Class::PrintDebugMessage_Thunk(BGSLoadGameBuffer* apBuffer)
{
    PrintDebugMessage(apBuffer);
}

void __cdecl Object_ForwardCall_0065eb20(void*);

struct FUN_0065ea00_Class
{
    void __thiscall ForwardCall_0065ea00(void* a);
};

// @fnv 0x0065ea00
// src: GUESS 0x0065ea00 (confidence: low)
void __thiscall FUN_0065ea00_Class::ForwardCall_0065ea00(void* apObj)
{
    Object_ForwardCall_0065eb20(apObj);
}

namespace fnv_0065ec40 {
extern "C" void __cdecl Deallocate(void*);
struct FUN_0065ec40_Class
{
    void Dtor_Thunk();
    void* FUN_0065ec40(unsigned int flags);
};
// Calls FUN_0065ed50, then if the low bit of flags is set calls Deallocate on this and returns this.
// @fnv 0x0065ec40
void* FUN_0065ec40_Class::FUN_0065ec40(unsigned int flags)
{
    Dtor_Thunk();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_0065ec40

namespace fnv_0065ec70 {
struct FffTriDiffMorphS_View // src: XBOX_DEBUG_PDB 0x8287ab50 (confidence: medium) (old: FUN_0065ec70_class)
{
    void __thiscall FffTriDiffMorphS_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x0065ec70
// src: XBOX_DEBUG_PDB 0x8287ab50 (confidence: medium)
void* __thiscall FffTriDiffMorphS_View::ScalarDeletingDestructor(unsigned int flags)
{
    FffTriDiffMorphS_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_0065ec70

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
struct FR2MatrixVTC_View12 : GridStorage // src: XBOX_DEBUG_PDB 0x8286e770 (old: FUN_00658f30)
{
    unsigned int rows, columns;
    FR2MatrixVTC_View12(const FR2MatrixVTC_View12&);
};
// Copies rows and columns from other, allocates storage, and memcpys the grid data if both instances have allocated memory.
// @fnv 0x00658f30
// src: XBOX_DEBUG_PDB 0x8286e770
// pdb: FR2MatrixVTC<float>::FR2MatrixVTC<float> | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: m
FR2MatrixVTC_View12::FR2MatrixVTC_View12(const FR2MatrixVTC_View12& other) : rows(other.rows), columns(other.columns)
{
    Allocate(rows * columns);
    if (Size() && other.Size())
        memcpy(At(0), other.At(0), rows * columns * sizeof(unsigned int));
}
