extern "C" void* const TESGrass_vftable[]; // src: EXE 0x0102814c (old: DAT_0102814c)
extern "C" void* const TESGrass_vftable_30[]; // src: EXE 0x01028128 (old: DAT_01028128)


// src/staging/blk_00500000_od.cpp: functions whose original source file is not known yet

#include <stddef.h>
#include "../../include/Actor.h"
#include "../../include/BGSImpactData.h"
#include "../../include/BGSTerrainManager.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiPoint4.h"
#include "../../include/PathingRequest.h"
#include "../../include/TESObjectDOOR.h"
#include "../../include/TESObjectCELL.h"
#include "../../include/TESObjectMISC.h"
#include "../../include/TESKey.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/BSFaceGenMorphData.h"
#include "../../include/GO.h"
#include "../../include/NiUpdateData.h"
#include "../../include/TESForm.h"
#include "../../include/TESObject.h"
#include "../../include/Setting.h"

struct FUN_00505c20_class
{
    unsigned char GetByteAtOffset9A();
};

// @fnv 0x00505c20
unsigned char FUN_00505c20_class::GetByteAtOffset9A()
{
    return ((unsigned char*)this)[0x9a];
}

struct FUN_00507550_Class
{
    void ParticleShaderProperty_SetTexture0x118(void* p);
};
// @fnv 0x00507550
// src: COMMUNITY 0x00507550
void FUN_00507550_Class::ParticleShaderProperty_SetTexture0x118(void* p)
{
    *(GO*)((char*)this + 0x118) = p;
}

struct FUN_00507570_Class
{
    void ParticleShaderProperty_SetLifetimeVar(float value);
};

// @fnv 0x00507570
// src: COMMUNITY 0x00507570
void FUN_00507570_Class::ParticleShaderProperty_SetLifetimeVar(float value)
{
    *(float*)((char*)this + 0x80) = value;
}


// @fnv 0x00507610
// src: XBOX_PDB 0x00507610
void PathingRequest::PathingRequestClosePoint_SetMinDistance(float value)
{
    *(float*)((char*)this + 0xb0) = value;
}

struct FUN_005076c0Class
{
    void __thiscall PathingRequestCoveredMove_SetAttackerHealth(float value);
};

// @fnv 0x005076c0
// src: XBOX_PDB 0x005076c0
void __thiscall FUN_005076c0Class::PathingRequestCoveredMove_SetAttackerHealth(float value)
{
    *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0xC0) = value;
}

struct FUN_005076e0_Class
{
    void SetFieldAtOffsetF4_005076e0(float value);
};

// @fnv 0x005076e0
// src: GUESS 0x005076e0 (confidence: low)
void FUN_005076e0_Class::SetFieldAtOffsetF4_005076e0(float value)
{
    *(float*)((char*)this + 0xf4) = value;
}

struct FUN_00507720_Class
{
    void __thiscall SetFieldAtOffset100_00507720(float value);
};
// @fnv 0x00507720
// src: GUESS 0x00507720 (confidence: low)
void __thiscall FUN_00507720_Class::SetFieldAtOffset100_00507720(float value)
{
    *(float*)((char*)this + 0x100) = value;
}

struct FUN_00507740_Class
{
    void ParticleShaderProperty_SetBlendOp(int value);
};

// @fnv 0x00507740
// src: COMMUNITY 0x00507740
void FUN_00507740_Class::ParticleShaderProperty_SetBlendOp(int value)
{
    *(int*)((char*)this + 0x110) = value;
}

struct FUN_00507760_Class
{
    void ParticleShaderProperty_SetZTestFunc(int value);
};

// @fnv 0x00507760
// src: COMMUNITY 0x00507760
void FUN_00507760_Class::ParticleShaderProperty_SetZTestFunc(int value)
{
    *(int*)((char*)this + 0x114) = value;
}

struct FUN_00507780
{
    void SetBoltsRadiusStrength(float value);
};

// @fnv 0x00507780
void FUN_00507780::SetBoltsRadiusStrength(float afStrength)
{
    *(float*)((char*)this + 0x134) = afStrength;
}

struct FUN_005077a0_Class
{
    void BoltShaderProperty_SetSegmentVariance(float value);
};

// @fnv 0x005077a0
// src: XBOX_PDB 0x005077a0
// pdb: ParticleShaderProperty::SetTexture | TESEffectShader.obj | debug, object-file run extension, low
// pdb params: pTex
void FUN_005077a0_Class::BoltShaderProperty_SetSegmentVariance(float value)
{
    *(float*)((char*)this + 0x148) = value;
}

struct Flt
{
    operator unsigned int();
};

struct FUN_00507d80_Class
{
    unsigned int FOPipboyManager_Get3rdPersonPipboyRoot();
};

// @fnv 0x00507d80
// src: XBOX_PDB 0x00507d80
// pdb: TESEffectShader::AnimateParticleEffectBirthrate | TESEffectShader.obj | retail, object-file run extension, low
// pdb note: debug build links it to FOPipboyManager::Get3rdPersonPipboyRoot
// pdb params: afCurrentBirthrate, afTimeDelta, afTime, abFade
unsigned int FUN_00507d80_Class::FOPipboyManager_Get3rdPersonPipboyRoot()
{
    return *(Flt*)((char*)this + 0xdc);
}

struct FUN_00508050_Class
{
    float GetFieldAtOffset44();
};

// @fnv 0x00508050
// src: GUESS 0x00508050 (confidence: low)
float FUN_00508050_Class::GetFieldAtOffset44()
{
    return *(float*)((char*)this + 0x44);
}

struct FUN_00508070_class
{
    float Projectile_GetDistanceMoved();
};

// @fnv 0x00508070
// src: XBOX_PDB 0x00508070
float FUN_00508070_class::Projectile_GetDistanceMoved()
{
    return *(float*)((char*)this + 0x110);
}

extern "C" void __cdecl _ref_006815c0();

struct FurnitureMark_View2 // src: XBOX_DEBUG_PDB 0x826647f0 (old: FUN_00509890_class)
{
    void __thiscall _ref_006815c0();
    void* __thiscall FurnitureMark_ctor(bool);
};

// Calls _ref_006815c0, zeroes the short at offset 0xc, stores flag at offset 0xe, and returns this.
// @fnv 0x00509890
// src: XBOX_DEBUG_PDB 0x00509890
// pdb: FurnitureMark::FurnitureMark | TESFurniture.obj | debug, call graph, high
// pdb params: aiNumber
void* __thiscall FurnitureMark_View2::FurnitureMark_ctor(bool aiNumber)
{
    _ref_006815c0();
    *reinterpret_cast<short*>(reinterpret_cast<char*>(this) + 0xc) = 0;
    *reinterpret_cast<char*>(reinterpret_cast<char*>(this) + 0xe) = aiNumber;
    return this;
}

struct FUN_0050d1d0_class
{
    bool IsFlag8Set() const;
};

// @fnv 0x0050d1d0
bool FUN_0050d1d0_class::IsFlag8Set() const
{
    return (*(const int*)((const char*)this + 0xa8) & 8) ? true : false;
}

struct FUN_0050d1f0_Class
{
    bool __thiscall TESObjectLIGH_GetFlickerSlow() const;
};

// @fnv 0x0050d1f0
// src: COMMUNITY 0x0050d1f0
bool __thiscall FUN_0050d1f0_Class::TESObjectLIGH_GetFlickerSlow() const
{
    return (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0xa8) & 0x40) ? true : false;
}

struct FUN_0050d210_Class
{
    bool IsFlag80Set() const;
};

// @fnv 0x0050d210
bool FUN_0050d210_Class::IsFlag80Set() const
{
    return (*(const int*)((const char*)this + 0xa8) & 0x80) ? true : false;
}

struct FUN_0050d230_class
{
    bool TESObjectLIGH_GetPulseSlow() const;
};

// @fnv 0x0050d230
// src: COMMUNITY 0x0050d230
bool FUN_0050d230_class::TESObjectLIGH_GetPulseSlow() const
{
    return (*(const unsigned int*)((char*)this + 0xa8) & 0x100) ? true : false;
}

struct TESObjectList_View // src: XBOX_DEBUG_PDB 0x8253eea0 (old: FUN_00510110_class)
{
    void TESObjectList_lnk_Destroy();
    void TESObjectList_Destructor();
};
// @fnv 0x00510110
// src: XBOX_RETAIL_PDB 0x82336ce8 (confidence: medium)
void TESObjectList_View::TESObjectList_Destructor()
{
    TESObjectList_lnk_Destroy();
}

struct TESObjectList_View6 // src: XBOX_DEBUG_PDB 0x8266fae0 (old: FUN_00510360_Class)
{
    void* TESObjectList_lnk_GetNext(TESObject* lpNode);
};
// @fnv 0x00510360
// src: COMMUNITY 0x00510360
// pdb: TESObjectList::lnk_GetNext | TESObject.obj | debug, upstream name already matches, high
// pdb params: lpNode
void* TESObjectList_View6::TESObjectList_lnk_GetNext(TESObject* lpNode)
{
    return lpNode->GetNext();
}

struct FUN_00510380_Class
{
    unsigned int __thiscall GetTerrainMinLevel(BGSTerrainManager* a);
};
// @fnv 0x00510380
// pdb: TESObjectList::lnk_GetPrev | TESObject.obj | debug, object-file run extension, low
// pdb params: lpNode
unsigned int __thiscall FUN_00510380_Class::GetTerrainMinLevel(BGSTerrainManager* apTerrainManager)
{
    return apTerrainManager->GetMinLevel();
}

extern "C" int __cdecl _BSStringLength(const char*);

struct std_basic_string_View11 // src: XBOX_RETAIL_PDB 0x82336d68 (old: FUN_005103a0_class)
{
    void __thiscall FindSubstring(const char* a, const char* b, int c);
    void __thiscall std_basic_string_find(const char* a, const char* b);
};

// @fnv 0x005103a0
// src: XBOX_RETAIL_PDB 0x82336d68
void __thiscall std_basic_string_View11::std_basic_string_find(const char* a, const char* b)
{
    FindSubstring(a, b, _BSStringLength(a));
}

extern "C" int __cdecl _memcmp(const void* s1, const void* s2, unsigned int n);

// @fnv 0x005104b0
// src: COMMUNITY 0x005104b0
void __cdecl std_char_traits_char_compare(const void* apFirst, const void* apSecond, unsigned int auiLength)
{
    _memcmp(apFirst, apSecond, auiLength);
}

extern "C" void* __cdecl FUN_00eca2e0(void* p, int c, size_t n);

// @fnv 0x005104d0
// src: COMMUNITY 0x005104d0
void __cdecl std_char_traits_char_assign_005104d0(void* p, size_t n, char* pcValue)
{
    FUN_00eca2e0(p, *pcValue, n);
}

// Exe 0x005113d0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BlkOffset08View
{
    unsigned int GetFlags();
    unsigned int HasFlag10000000();
};

// @fnv 0x005113d0
// pdb: TESObjectACTI::GetNonPipboyRadio | TESObjectACTI.obj | debug, call graph, medium
unsigned int BlkOffset08View::HasFlag10000000()
{
    return (GetFlags() & 0x10000000) != 0;
}

struct PlayerCharacter_View71 // src: XBOX_DEBUG_PDB 0x8267b938 (old: FUN_00519020_Class)
{
    void SetField688(int value);
};

// @fnv 0x00519020
void PlayerCharacter_View71::SetField688(int value)
{
    *(int*)((char*)this + 0x688) = value;
}



// @fnv 0x005194d0
// src: XBOX_PDB 0x005194d0
// pdb: TESObjectDOOR::IsRandomDoor | TESObjectDOOR.obj | debug, upstream name already matches, high
bool TESObjectDOOR::IsRandomDoor()
{
    if (!m_kRandomTeleportTargets.IsEmpty())
        return true;
    return false;
}

extern "C" void* NiTPointerMap_vftable_4; // src: EXE 0x0102b3d0 (old: DAT_0102b3d0)

struct NiTPointerMap_View11 // src: XBOX_RETAIL_PDB 0x8233ec58 (old: FUN_00519b20_cls)
{
    void* m_p;
    void __thiscall ConstructArray(void* arg);
    void* __thiscall NiTPointerMap_Constructor_4(void* arg);
};

// Calls ConstructArray with arg, sets m_p to the address of NiTPointerMap_vftable_4, and returns this.
// @fnv 0x00519b20
// src: XBOX_RETAIL_PDB 0x8233ec58
// pdb: NiTPointerMap<int,bool>::NiTPointerMap<int,bool> | TESObjectDOOR.obj | debug, object-file run extension, low
// pdb params: uiHashSize
void* __thiscall NiTPointerMap_View11::NiTPointerMap_Constructor_4(void* arg)
{
    ConstructArray(arg);
    m_p = &NiTPointerMap_vftable_4;
    return this;
}

namespace fnv_0051cee0 {
extern "C" void* __cdecl BSTreeManager_GetInstance(int);
struct Flt
{
    operator unsigned int();
};
// @fnv 0x0051cee0
// pdb: BSTreeManager::GetDistantBillboardAlphaProperty | TESObjectTREE.obj | debug, object-file gap fill, medium
unsigned int __cdecl GetFloatAsUInt()
{
    return ((Flt*)((char*)BSTreeManager_GetInstance(1) + 0xc))->operator unsigned int();
}
}  // namespace fnv_0051cee0

extern "C" unsigned int __cdecl NiNode_Destructor(void*);

struct NiNode_View53 // src: XBOX_RETAIL_PDB 0x82bf4728 (old: Unk_00a5e930)
{
    unsigned int __thiscall NiNode_Destructor();
};

struct NiBillboardNode_View3 // src: XBOX_DEBUG_PDB 0x82681340 (old: FUN_0051cfe0_Class)
{
    unsigned int __thiscall NiBillboardNode_Destructor();
};

// @fnv 0x0051cfe0
// src: XBOX_DEBUG_PDB 0x82681340
// pdb: NiBillboardNode::~NiBillboardNode | TESObjectTREE.obj | debug, call graph, medium
unsigned int __thiscall NiBillboardNode_View3::NiBillboardNode_Destructor()
{
    return ((NiNode_View53*)this)->NiNode_Destructor();
}

struct FUN_0051f4d0_class
{
    unsigned int GetField1CC();
};

// @fnv 0x0051f4d0
unsigned int FUN_0051f4d0_class::GetField1CC()
{
    return *(unsigned int*)((char*)this + 0x1cc);
}

struct FUN_0051f4f0_Class
{
    void UpdateState_0051f4f0(int value);
};

// @fnv 0x0051f4f0
// src: GUESS 0x0051f4f0 (confidence: low)
void FUN_0051f4f0_Class::UpdateState_0051f4f0(int value)
{
    *(int*)((char*)this + 0x1cc) = value;
}

struct FUN_0051f530_class
{
    void __thiscall TESObjectWEAP_SetVATSEffect(int value);
};

// @fnv 0x0051f530
// src: COMMUNITY 0x0051f530
void __thiscall FUN_0051f530_class::TESObjectWEAP_SetVATSEffect(int value)
{
    *(int*)((char*)this + 0x370) = value;
}

extern "C" void* __cdecl _NiFreeAlias(void*);

extern void* NiTMapBase_vftable_21; // src: EXE 0x0102b3f0 (old: DAT_0102b3f0)

struct NiTMapBase_View27 // src: XBOX_DEBUG_PDB 0x8267d028 (old: FUN_00519c50_class)
{
    void* pVft;
    int _0x4;
    void* _0x8;
    void __thiscall NiTPointerMap_RemoveAll();
    void __thiscall NiTMapBase_Destructor_16();
};

// @fnv 0x00519c50
// src: XBOX_DEBUG_PDB 0x8267d028
// pdb: NiTPointerMap<int,bool>::~NiTPointerMap<int,bool> | TESObjectDOOR.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTMapBase<NiTPointerAllocator<unsigned int>,int,bool>::~NiTMapBase<NiTPointerAllocator<unsigned int>,int,bool>
void __thiscall NiTMapBase_View27::NiTMapBase_Destructor_16()
{
    pVft = &NiTMapBase_vftable_21;
    NiTPointerMap_RemoveAll();
    _NiFreeAlias(_0x8);
}

extern "C" void __cdecl _Deallocate(void*);
void __cdecl TERMINAL_MENU_ITEM_Destructor();
struct TERMINAL_MENU_ITEM // src: XBOX_DEBUG_PDB 0x82658040 (old: FUN_005010c0_class)
{
    void __thiscall TERMINAL_MENU_ITEM_Destructor();
    void* __thiscall TERMINAL_MENU_ITEM_ScalarDeletingDestructor(unsigned int flags);
};
// Calls TERMINAL_MENU_ITEM_Destructor, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x005010c0
// src: XBOX_DEBUG_PDB 0x82658040
// pdb: TERMINAL_MENU_ITEM::`scalar deleting destructor' | BGSTerminal.obj | debug, object-file gap fill, medium
void* __thiscall TERMINAL_MENU_ITEM::TERMINAL_MENU_ITEM_ScalarDeletingDestructor(unsigned int flags)
{
    TERMINAL_MENU_ITEM_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct FUN_00507660_class
{
    void ParticleShaderProperty_SetColor2(NiPoint4 p);
};

// Stores the given NiPoint4 into the object at offset 0xd4.
// @fnv 0x00507660
// src: COMMUNITY 0x00507660
void FUN_00507660_class::ParticleShaderProperty_SetColor2(NiPoint4 aPoint)
{
    *(NiPoint4*)((char*)this + 0xd4) = aPoint;
}

void __cdecl Deallocate(void*);
struct NiTPointerMap_View12 // src: XBOX_RETAIL_PDB 0x8233ecc8 (old: FUN_00519b50_class)
{
    void __thiscall NiTPointerMap_Destructor_5();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTPointerMap_Destructor_5, then frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00519b50
// src: XBOX_RETAIL_PDB 0x8233ecc8
// pdb: NiTPointerMap<int,bool>::`scalar deleting destructor' | TESObjectDOOR.obj | retail, vtable slot, high
void* __thiscall NiTPointerMap_View12::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_Destructor_5();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTMapBase_View27;
void __cdecl _Deallocate(void* p);

struct NiTMapBase_View128 // src: XBOX_RETAIL_PDB 0x8233e570 (old: FUN_00519c80_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls FUN_00519c50 on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x00519c80
// src: XBOX_RETAIL_PDB 0x8233e570
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,int,bool>::`scalar deleting destructor' | TESObjectDOOR.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View128::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_View27*)this)->NiTMapBase_Destructor_16();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct DoorLock // src: XBOX_RETAIL_PDB 0x8221aa68 (old: FUN_00501cd0_class)
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    unsigned int m_10;
    void* m_14;
    void* __thiscall DoorLock_DoorLock();
};
// @fnv 0x00501cd0
// src: XBOX_PDB 0x00501cd0
// pdb: DoorLock::DoorLock | DoorLock.obj | retail, upstream name already matches, high
// pdb params: apDoorRef
// pdb locals: ptel, pDoorLock
void* __thiscall DoorLock::DoorLock_DoorLock()
{
    m_00 = 0;
    m_04 = 0;
    m_0c = 0;
    m_10 = 0xffffffff;
    m_14 = 0;
    m_08 = 0;
    return this;
}

TESForm* __cdecl GetFormByID(unsigned int id);

// @fnv 0x00505000
// src: XBOX_PDB 0x00505000
// pdb: TESCombatStyle::GetDefaultCombatStyle | TESCombatStyle.obj | debug, upstream name already matches, high
TESForm* __cdecl TESCombatStyle_GetDefaultCombatStyle()
{
    return GetFormByID(0x3d);
}

struct FUN_00507590_Data
{
    float a;
    float b;
    float c;
};
struct FUN_00507590_Class
{
    void __thiscall SetData(FUN_00507590_Data v);
};
// Copies the passed three-float data value into the object at offset 0x90.
// @fnv 0x00507590
void __thiscall FUN_00507590_Class::SetData(FUN_00507590_Data aData)
{
    *(FUN_00507590_Data*)((char*)this + 0x90) = aData;
}

struct Vec12_5075c0
{
    int x;
    int y;
    int z;
};
struct S5075c0
{
    void __thiscall ParticleShaderProperty_SetAcceleration(Vec12_5075c0 v);
};
// Stores the three-int vector v into the object at offset 0x9c.
// @fnv 0x005075c0
// src: COMMUNITY 0x005075c0
void __thiscall S5075c0::ParticleShaderProperty_SetAcceleration(Vec12_5075c0 v)
{
    *(Vec12_5075c0*)((char*)this + 0x9c) = v;
}

struct FUN_00507630_Cls
{
    unsigned char _pad[0xC4];
    NiPoint4 fld;
    void __thiscall SetPoint(NiPoint4 p);
};
// Stores the passed NiPoint4 into the fld member.
// @fnv 0x00507630
void __thiscall FUN_00507630_Cls::SetPoint(NiPoint4 aPoint)
{
    fld = aPoint;
}

struct FUN_00507690_Class
{
    char _pad[0xe4];
    NiPoint4 m_0xe4;
    void __thiscall ParticleShaderProperty_SetColor3(NiPoint4 v);
};
// Stores the passed NiPoint4 value into the member at offset 0xe4.
// @fnv 0x00507690
// src: COMMUNITY 0x00507690
void __thiscall FUN_00507690_Class::ParticleShaderProperty_SetColor3(NiPoint4 aPoint)
{
    m_0xe4 = aPoint;
}

struct FUN_00508100_shell
{
    float GetEndKeyTime_00508100();
};
struct FUN_00759450_shell
{
    float NiPSysSpawnModifier_GetLifeSpan();
};
struct TESEffectShader_View5 // src: XBOX_DEBUG_PDB 0x82662948 (old: FUN_005082b0_shell)
{
    void TESEffectShader_AnimateValue(float, float, float, unsigned char, float, float, float, float, float);
};

struct TESEffectShader_View2 // src: XBOX_DEBUG_PDB 0x826625f8 (old: FUN_00508090_shell)
{
    float TESCombatStyle_GetWeaponMinRangeMult() const;
    float GetActorRadius();
    float GetEndKeyTime_00508100();
    float NiControllerSequence_GetLastTime();
    float NiPSysSpawnModifier_GetLifeSpan();
    void TESEffectShader_AnimateValue(float, float, float, unsigned char, float, float, float, float, float);
    void TESEffectShader_AnimateFillEffectAlpha(float afCurrentAlpha, float afTimeDelta, float afTime, unsigned char abFade);
};

// Forwards a, b, c and d to UpdateEnvelope together with the results of FUN_009a9350, GetActorRadius, FUN_00508100, FUN_00508120 and FUN_00759450.
// @fnv 0x00508090
// src: COMMUNITY 0x00508090
// pdb: TESEffectShader::AnimateFillEffectAlpha | TESEffectShader.obj | debug, upstream name already matches, high
// pdb params: afCurrentAlpha, afTimeDelta, afTime, abFade
void __thiscall TESEffectShader_View2::TESEffectShader_AnimateFillEffectAlpha(float afCurrentAlpha, float afTimeDelta, float afTime, unsigned char abFade)
{
    TESEffectShader_AnimateValue(afCurrentAlpha, afTimeDelta, afTime, abFade, TESCombatStyle_GetWeaponMinRangeMult(), GetActorRadius(), GetEndKeyTime_00508100(), NiControllerSequence_GetLastTime(), NiPSysSpawnModifier_GetLifeSpan());
}

struct FUN_0050e640_Holder
{
    char _0[4];
    unsigned char _4;
    bool __thiscall MatchesValue(unsigned char v);
};
// Returns true when the holder's byte at offset 4 equals the given value, or false if the holder is null.
// @fnv 0x0050e640
// pdb: NiPointer<NiLight>::NiPointer<NiLight> | TESLight.obj | debug, object-file run extension, low
// pdb params: ptr
bool __thiscall FUN_0050e640_Holder::MatchesValue(unsigned char v)
{
    return this ? _4 == v : false;
}

float __cdecl NiSqrt_004579e0(float);
// Returns the square root of the sum of squares of the three short components pointed to by p.
// @fnv 0x0050ec80
// src: XBOX_PDB 0x0050ec80
// pdb: stdext::exception::_Raise | TESObject.obj | retail, object-file run extension, low
float __fastcall NiNPShortPoint3_Length(short* pComponents)
{
    return NiSqrt_004579e0(
        (float)(*pComponents * *pComponents + pComponents[1] * pComponents[1] + pComponents[2] * pComponents[2]));
}

struct AVH
{
    static int __cdecl GetActorValueForSectionIndex(int, unsigned char);
};
struct TESObjectBOOK_View2 // src: XBOX_DEBUG_PDB 0x82676878 (old: FUN_00514fd0_class)
{
    int __thiscall TESObjectBOOK_GetTeaches();
};
// @fnv 0x00514fd0
// src: COMMUNITY 0x00514fd0
// pdb: TESObjectBOOK::GetTeaches | TESObjectBOOK.obj | debug, upstream name already matches, high
int __thiscall TESObjectBOOK_View2::TESObjectBOOK_GetTeaches()
{
    if (reinterpret_cast<const signed char*>(this)[0xc1] == -1)
        return -1;
    return AVH::GetActorValueForSectionIndex(2, reinterpret_cast<const unsigned char*>(this)[0xc1]);
}

bool __cdecl TESObjectDOOR_CanBeRandomTeleport(int);
struct LH
{
    bool IsInList(int&);
};
struct TESObjectDOOR_View2 // src: XBOX_DEBUG_PDB 0x8267be70 (old: FUN_00519500_class)
{
    bool TESObjectDOOR_RandomlyTeleportsTo(int apSpace);
};
// Returns true if a is non-zero, passes FUN_00519570, and is contained in the list at this+0x88.
// @fnv 0x00519500
// src: XBOX_DEBUG_PDB 0x00519500
// pdb: TESObjectDOOR::RandomlyTeleportsTo | TESObjectDOOR.obj | debug, call graph, high
// pdb params: apSpace
// pdb locals: bretval
bool TESObjectDOOR_View2::TESObjectDOOR_RandomlyTeleportsTo(int apSpace)
{
    bool r = false;
    if (apSpace && TESObjectDOOR_CanBeRandomTeleport(apSpace) && ((LH*)((char*)this + 0x88))->IsInList(apSpace))
        r = true;
    return r;
}

void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dst, int c, unsigned int n);
struct FUN_00519b20
{
    void* __thiscall ConstructArray(unsigned int n);
};
// Sets the vtable and count, allocates a zeroed array of n 4-byte elements, and returns this.
// @fnv 0x00519b80
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,int,bool>::GetAt | TESObjectDOOR.obj | debug, object-file run extension, low
// pdb params: key, val
// pdb locals: pkItem, uiIndex
void* __thiscall FUN_00519b20::ConstructArray(unsigned int n)
{
    unsigned int size;
    ((void**)this)[0] = &NiTMapBase_vftable_21;
    ((unsigned int*)this)[1] = n;
    ((unsigned int*)this)[3] = 0;
    size = ((unsigned int*)this)[1] * 4;
    ((void**)this)[2] = NiMalloc(size);
    memset(((void**)this)[2], 0, ((unsigned int*)this)[1] * 4);
    return this;
}

struct TESGrassBase
{
    TESGrassBase();
    ~TESGrassBase();
    void SetFormType(int);
    unsigned char m_00;
    unsigned char m_01;
    unsigned char m_02;
    unsigned char m_03;
    unsigned char m_04;
    unsigned char m_05;
    unsigned char m_06;
    unsigned char m_07;
    unsigned char m_08;
    unsigned char m_09;
    unsigned char m_0a;
    unsigned char m_0b;
    unsigned char m_0c;
    unsigned char m_0d;
    unsigned char m_0e;
    unsigned char m_0f;
    unsigned char m_10;
    unsigned char m_11;
    unsigned char m_12;
    unsigned char m_13;
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;
    unsigned char m_18;
    unsigned char m_19;
    unsigned char m_1a;
    unsigned char m_1b;
    unsigned char m_1c;
    unsigned char m_1d;
    unsigned char m_1e;
    unsigned char m_1f;
    unsigned char m_20;
    unsigned char m_21;
    unsigned char m_22;
    unsigned char m_23;
    unsigned char m_24;
    unsigned char m_25;
    unsigned char m_26;
    unsigned char m_27;
    unsigned char m_28;
    unsigned char m_29;
    unsigned char m_2a;
    unsigned char m_2b;
    unsigned char m_2c;
    unsigned char m_2d;
    unsigned char m_2e;
    unsigned char m_2f;
};
struct TESGrassModel
{
    TESGrassModel();
    ~TESGrassModel();
    void* vft;
};
struct TESGrass_View : TESGrassBase // src: XBOX_RETAIL_PDB 0x82332228 (old: FUN_00509a10)
{
    TESGrassModel m_30;
    TESGrass_View();
    void ResetFormData();
};
// @fnv 0x00509a10
// src: XBOX_RETAIL_PDB 0x82332228
// pdb: TESGrass::TESGrass | TESGrass.obj | retail, call graph, medium
TESGrass_View::TESGrass_View()
{
    ((void**)this)[0] = (void*)TESGrass_vftable;
    ((void**)((char*)this + 0x30))[0] = (void*)TESGrass_vftable_30;
    SetFormType(0x24);
    ResetFormData();
}

// @fnv 0x0050a5a0
// pdb: TESKey::TESKey | TESKey.obj | retail, upstream name already matches, high
TESKey::TESKey()
{
    SetFormType(0x2e);
    SetInitializationState(true);
}

struct TESObjectREFR_Flags
{
    unsigned int GetFlags();
    void SetFlags(unsigned int flags);
    void MarkAsModified(int aiChangeFlags);
    void __thiscall SetRefFlag40000000(bool set);
};

// @fnv 0x00511370
void __thiscall TESObjectREFR_Flags::SetRefFlag40000000(bool set)
{
    unsigned int flags = GetFlags();
    if (set)
        flags |= 0x40000000;
    else
        flags &= ~0x40000000;
    SetFlags(flags);
    MarkAsModified(1);
}

// Setting mutators at 0x004ed780 and 0x0050e620 are absent from the shared header; preserve their call ABIs locally.
extern "C" void AssignSettingFloat();
extern "C" void AssignSettingByte();
typedef Setting* (__thiscall *AssignSettingFloatFn)(Setting*, float);
typedef bool (__thiscall *AssignSettingByteFn)(Setting*, unsigned char);

extern unsigned char ATTENUATION_SETTINGS_cUsageFlags; // src: XBOX_RETAIL_PDB 0x83068f30 (old: DAT_011c8fa0)
extern double _DAT_01012060;

extern Setting ATTENUATION_SETTINGS_fLinearRadiusMult; // src: XBOX_RETAIL_PDB 0x83001db8 (old: g_011c8fb0)
extern Setting bUseLinear; // src: XBOX_RETAIL_PDB 0x83001d4c (old: g_011c8ff0)
extern Setting bUseQuadratic; // src: XBOX_RETAIL_PDB 0x83001d58 (old: g_011c9028)
extern Setting ATTENUATION_SETTINGS_eLinearMethod; // src: XBOX_RETAIL_PDB 0x83001d70 (old: g_011c9054)
extern Setting bUseConstant; // src: XBOX_RETAIL_PDB 0x83001d40 (old: g_011c9060)
extern Setting ATTENUATION_SETTINGS_fQuadraticRadiusMult; // src: XBOX_RETAIL_PDB 0x83001dc4 (old: g_011c906c)
extern Setting ATTENUATION_SETTINGS_eQuadraticMethod; // src: XBOX_RETAIL_PDB 0x83001d7c (old: g_011c907c)

// @fnv 0x0050e6c0
bool __cdecl InitSettingsDefaults()
{
    ATTENUATION_SETTINGS_cUsageFlags = 0;

    if (reinterpret_cast<AssignSettingByteFn>(AssignSettingByte)(&bUseConstant, 1))
        ATTENUATION_SETTINGS_cUsageFlags |= 1;

    if (reinterpret_cast<AssignSettingByteFn>(AssignSettingByte)(&bUseLinear, 1))
        ATTENUATION_SETTINGS_cUsageFlags |= 2;

    if (reinterpret_cast<AssignSettingByteFn>(AssignSettingByte)(&bUseQuadratic, 1))
        ATTENUATION_SETTINGS_cUsageFlags |= 4;

    if (!ATTENUATION_SETTINGS_cUsageFlags)
        ATTENUATION_SETTINGS_cUsageFlags |= 4;

    if (*ATTENUATION_SETTINGS_eLinearMethod.Int() != 0 && *ATTENUATION_SETTINGS_eLinearMethod.Int() != 1 && *ATTENUATION_SETTINGS_eLinearMethod.Int() != 2)
        ATTENUATION_SETTINGS_eLinearMethod.ProcessAndReturnValue_0045ce80(1);

    if (*ATTENUATION_SETTINGS_eQuadraticMethod.Int() != 0 && *ATTENUATION_SETTINGS_eQuadraticMethod.Int() != 1 && *ATTENUATION_SETTINGS_eQuadraticMethod.Int() != 2)
        ATTENUATION_SETTINGS_eQuadraticMethod.ProcessAndReturnValue_0045ce80(2);

    if (*ATTENUATION_SETTINGS_fLinearRadiusMult.Float() == 0.0)
        reinterpret_cast<AssignSettingFloatFn>(AssignSettingFloat)(&ATTENUATION_SETTINGS_fLinearRadiusMult, 1.0f);

    if (*ATTENUATION_SETTINGS_fQuadraticRadiusMult.Float() == 0.0)
        reinterpret_cast<AssignSettingFloatFn>(AssignSettingFloat)(&ATTENUATION_SETTINGS_fQuadraticRadiusMult, 1.0f);

    return true;
}


struct LockExtraData
{
    void* pVft;
    TESBoundObject* pKey;
    bool IsLocked();
};





extern Actor* g_thePlayer;
extern TESBoundObject* g_pLockpickItem;

struct TESObjectCONT_View4 // src: XBOX_RETAIL_PDB 0x8233d170 (old: FUN_00516cd0_class)
{
    bool __thiscall TESObjectCONT_CanActivate(TESObjectREFR* apItemActivated, Actor* apActionRef, bool abAllowLockpicking);
};

// @fnv 0x00516cd0
// src: XBOX_RETAIL_PDB 0x00516cd0
// pdb: TESObjectCONT::CanActivate | TESObjectCONT.obj | retail, object-file run extension, high
// pdb params: apItemActivated, apActionRef, abAllowLockpicking
// pdb locals: pLock, pActionActor, euseItem
bool __thiscall TESObjectCONT_View4::TESObjectCONT_CanActivate(TESObjectREFR* apItemActivated, Actor* apActionRef, bool abAllowLockpicking)
{
    int pLock;
    Actor* pActor;
    LockExtraData* iCount;

    if (apActionRef == 0 || !apActionRef->IsActor())
        return false;

    iCount = apItemActivated->GetLock();
    if (iCount == 0 || !iCount->IsLocked())
        return true;

    pActor = apActionRef;
    if (apActionRef != g_thePlayer && apItemActivated->CanBeUsed(pActor, true))
        return true;

    pLock = 0;
    if (iCount->pKey != 0 && pActor->Actor_HasObjects(iCount->pKey, 0, 1, 0, pLock))
    {
        return true;
    }
    else
    {
        if (abAllowLockpicking)
        {
            if (pActor->Actor_HasObjects(g_pLockpickItem, 0, 1, 0, pLock))
                return true;
        }
    }

    return false;
}

int DAT_011c6200;
// @fnv 0x005039e0
// src: COMMUNITY 0x005039e0
int FixedStrings_GetArrowQuiver()
{
    return DAT_011c6200;
}

struct FUN_00505b80_cls
{
    unsigned char TESCombatStyle_GetPowerAttackChance(int aePowerAttack);
    unsigned char FUN_0073cb80();
    unsigned char TESCombatStyle_GetPowerAttackF();
    unsigned char GetByteAtOffset9A();
    unsigned char GetByteAtOffset9B();
    unsigned char PathingRequest_GetSoftGoalRadius();
};

// Dispatches on aType (0x5c-0x60) to one of five member functions and returns its result, or 0 for other values.
// @fnv 0x00505b80
// src: XBOX_DEBUG_PDB 0x00505b80
// pdb: TESCombatStyle::GetPowerAttackChance | TESCombatStyle.obj | debug, call graph, high
// pdb params: aePowerAttack
unsigned char FUN_00505b80_cls::TESCombatStyle_GetPowerAttackChance(int aePowerAttack)
{
    switch (aePowerAttack)
    {
    case 0x5c:
        return FUN_0073cb80();
    case 0x5d:
        return TESCombatStyle_GetPowerAttackF();
    case 0x5e:
        return GetByteAtOffset9A();
    case 0x5f:
        return GetByteAtOffset9B();
    case 0x60:
        return PathingRequest_GetSoftGoalRadius();
    }
    return 0;
}

class ThisBase_c40
{
  public:
    virtual ~ThisBase_c40();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;

    ThisBase_c40();
};

class ThisMember18_c40
{
  public:
    ThisMember18_c40();
    int m_04;
    int m_08;
    int m_0C;
    int m_10;
    int m_14;
    int m_18;
    int m_1C;
    int m_20;
    int m_24;
    int m_28;
    int m_2C;
    int m_30;
    int m_34;
    int m_38;
    int m_3C;
    int m_40;
    int m_44;
    int m_48;
    int m_4C;
    int m_50;
    int m_54;
    int m_58;
    int m_5C;
    int m_60;
    int m_64;
    int m_68;
    int m_6C;
    int m_70;
    int m_74;
    int m_78;
    int m_7C;
    int m_80;
    int m_84;
    int m_88;
    int m_8C;
    int m_90;
    int m_94;
    int m_98;
    int m_9C;
    int m_A0;
    int m_A4;
    int m_A8;
    int m_AC;
    int m_B0;
    int m_B4;
    int m_B8;
    int m_BC;
    int m_C0;
    int m_C4;
    int m_C8;
    int m_CC;
    int m_D0;
    int m_D4;
    int m_D8;
    int m_DC;
    int m_E0;
    int m_E4;
    int m_E8;
    int m_EC;
    int m_F0;
    int m_F4;
    int m_F8;
    int m_FC;
    int m_100;
    int m_104;
    int m_108;
    int m_10C;
    int m_110;
    int m_114;
    int m_118;
    int m_11C;
    int m_120;
    int m_124;
    int m_128;
    int m_12C;
    int m_130;
    int m_134;
};

class ThisMemberD_c40
{
  public:
    int m_00;
    int m_04;
    int m_08;

    ThisMemberD_c40();
    ~ThisMemberD_c40();
};

class TESEffectShader_View3 : public ThisBase_c40 // src: EXE 0x0102685c (old: FUN_00505c40)
{
  public:
    ThisMember18_c40 m_18;
    ThisMemberD_c40 m_14c;
    ThisMemberD_c40 m_158;
    ThisMemberD_c40 m_164;

    TESEffectShader_View3();
    virtual ~TESEffectShader_View3();
    virtual void unk00();
    void CallA_c40(int a1);
    void CallB_c40();
};

// Initializes the object by calling CallA_c40 with 0x4f and then CallB_c40.
// @fnv 0x00505c40
// src: XBOX_RETAIL_PDB 0x82330150
// pdb: TESEffectShader::TESEffectShader | TESEffectShader.obj | retail, call graph, high
TESEffectShader_View3::TESEffectShader_View3()
{
    CallA_c40(0x4f);
    CallB_c40();
}

class TESEffectShader_View // src: XBOX_RETAIL_PDB 0x82330118 (old: FUN_00507da0_cls)
{
  public:
    int unk00;
    float NiAVObject_GetWorldScale();
    float Explosion_GetRadius(float value);
    float BGSProjectile_GetMuzzleFlashDuration(float value);
    float GetField90Float(float value);
    float FUN_0051b8e0(float value);
    void TESEffectShader_AnimateValue(float afCurrentValue, float afTimeDelta, float afTime, unsigned char abFade, float afFadeIn);
    void TESEffectShader_BirthParticles(float a, float b, float c, unsigned char flag);
};

// Computes a value by chaining FUN_008d01e0, FUN_00644930, FUN_00507e10, GetField90Float and FUN_0051b8e0, then passes it with a, b, c and flag to UpdateEnvelope.
// @fnv 0x00507da0
// src: COMMUNITY 0x00507da0
void TESEffectShader_View::TESEffectShader_BirthParticles(float a, float b, float c, unsigned char flag)
{
    TESEffectShader_AnimateValue(a, b, c, flag, FUN_0051b8e0(GetField90Float(BGSProjectile_GetMuzzleFlashDuration(Explosion_GetRadius(NiAVObject_GetWorldScale())))));
}

extern "C" double gModifierZero;
extern float runtimeInitializationFloat2255;

float sin_004e44b0(float fValue);

class PathingRequest_View // src: XBOX_DEBUG_PDB 0x828e9b40 (confidence: medium) (old: B5081D0Actor)
{
  public:
    float GetFloatAt64();
    float GetFloatAtOffset68() const;

    float TESEffectShader_CalculateEdgeAlphaPulse(float fTime);
};

// @fnv 0x005081d0
// src: COMMUNITY 0x005081d0
// pdb: TESEffectShader::CalculateEdgeEffectPulse | TESEffectShader.obj | debug, object-file run extension, low
// pdb params: afTime
float PathingRequest_View::TESEffectShader_CalculateEdgeAlphaPulse(float fTime)
{
    if (GetFloatAt64() > gModifierZero)
        return GetFloatAt64() * sin_004e44b0(fTime * runtimeInitializationFloat2255 * GetFloatAtOffset68());
    else
        return 1.0f;
}

extern "C" double gModifierZero;
extern float runtimeInitializationFloat2255;

float C508240Curve(float fValue);

class TESObjectREFR_View8 // src: XBOX_DEBUG_PDB 0x826f4050 (old: C508240Ref)
{
  public:
    float GetScale();
    float GetHeight();

    float TESEffectShader_CalculateFillAlphaPulse(float fDistance);
};

// @fnv 0x00508240
// src: COMMUNITY 0x00508240
// pdb: TESEffectShader::CalculateFillEffectPulse | TESEffectShader.obj | debug, object-file run extension, low
// pdb params: afTime
float TESObjectREFR_View8::TESEffectShader_CalculateFillAlphaPulse(float afValue)
{
    if (GetScale() > gModifierZero)
        return GetScale() * C508240Curve(afValue * runtimeInitializationFloat2255 * GetHeight());
    else
        return 1.0f;
}

namespace std {
float abs(float);
}
float BSMAX_2(float, float);
float BSMIN(float, float);
unsigned int ParticleShader_GetNumParticles();
struct Envelope
{
    float TESEffectShader_AnimateValue(float afCurrentValue, float afTimeDelta, float afTime, unsigned char abFade, float afFadeIn, float afFadeOut,
                         float afFullTime, float afFullValue, float afPersistentValue);
};
// @fnv 0x005082b0
// src: XBOX_DEBUG_PDB 0x005082b0
// pdb: TESEffectShader::AnimateValue | TESEffectShader.obj | debug, call graph (shared callers), high
// pdb params: afCurrentValue, afTimeDelta, afTime, abFade, afFadeIn, afFadeOut, afFullTime, afFullValue, afPersistentValue
// pdb locals: ffadeRate
float Envelope::TESEffectShader_AnimateValue(float afCurrentValue, float afTimeDelta, float afTime, unsigned char abFade, float afFadeIn,
                               float afFadeOut, float afFullTime, float afFullValue, float afPersistentValue)
{
    if (abFade)
    {
        if (afTime < afFadeIn + afFullTime)
            abFade = 0;
        else
        {
            float scale = 0.0f;
            if (afFadeOut > 0.0 && afFullValue - afPersistentValue != 0.0)
                scale = (1.0 / afFadeOut) * std::abs(afFullValue - afPersistentValue);
            if (scale < 0.33f)
                scale = 0.33f;
            scale = ParticleShader_GetNumParticles() * afTimeDelta * scale;
            afCurrentValue = BSMAX_2(0.0f, afCurrentValue - scale);
        }
    }
    if (!abFade)
    {
        if (afTime < afFadeIn)
            afCurrentValue = BSMIN(afFullValue, afCurrentValue + afTimeDelta / afFadeIn * afFullValue);
        else if (afFullTime > afTime - afFadeIn)
            afCurrentValue = afFullValue;
        else if (afFadeOut > afTime - afFadeIn - afFullTime)
            afCurrentValue = BSMAX_2(afPersistentValue, afCurrentValue - afTimeDelta / afFadeOut * std::abs(afFullValue - afPersistentValue));
        else
            afCurrentValue = afPersistentValue;
    }
    return afCurrentValue;
}

extern char TESFlora_vftable; // src: EXE 0x01026bd0 (old: DAT_01026bd0)
extern char TESFlora_vftable_c; // src: EXE 0x01026a4c (old: DAT_01026a4c)
extern char TESFlora_vftable_3c; // src: EXE 0x01026a34 (old: DAT_01026a34)
extern char TESFlora_vftable_48; // src: EXE 0x01026a10 (old: DAT_01026a10)
extern char TESFlora_vftable_68; // src: EXE 0x010269fc (old: DAT_010269fc)
extern char TESFlora_vftable_74; // src: EXE 0x010269e8 (old: DAT_010269e8)
extern char TESFlora_vftable_7c; // src: EXE 0x010269d8 (old: DAT_010269d8)

class ActorStateBase
{
  public:
    ActorStateBase();
    void* m_00;
    int m_04;
    int m_08;
};

class ActorStateSub
{
  public:
    ActorStateSub();
    ~ActorStateSub();
    void TESForm_SetFormType(int a);
    void TESForm_SetInitialized(int a);
    void* m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class TESFlora_View4 : public ActorStateBase // src: XBOX_RETAIL_PDB 0x82330370 (old: FUN_00508450_cls)
{
  public:
    TESFlora_View4();
    ActorStateSub m_0c;
    void* m_3c;
    int m_40;
    int m_44;
    void* m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    void* m_68;
    int m_6c;
    int m_70;
    void* m_74;
    int m_78;
    void* m_7c;
};

// @fnv 0x00508450
// src: XBOX_RETAIL_PDB 0x82330370
// pdb: TESFlora::TESFlora | TESFlora.obj | retail, call graph, high
TESFlora_View4::TESFlora_View4()
{
    this->m_00 = (void*)&TESFlora_vftable;
    this->m_0c.m_00 = (void*)&TESFlora_vftable_c;
    this->m_3c = (void*)&TESFlora_vftable_3c;
    this->m_48 = (void*)&TESFlora_vftable_48;
    this->m_68 = (void*)&TESFlora_vftable_68;
    this->m_74 = (void*)&TESFlora_vftable_74;
    this->m_7c = (void*)&TESFlora_vftable_7c;
    this->m_0c.TESForm_SetFormType(0x26);
    this->m_0c.TESForm_SetInitialized(1);
}

struct TESBoundAnimObject_View4 // src: XBOX_DEBUG_PDB 0x8266e388 (old: FUN_0050a850_Primary)
{
    virtual ~TESBoundAnimObject_View4();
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
};

struct TESLeveledList_View3 // src: XBOX_RETAIL_PDB 0x822cfd88 (old: FUN_0050a850_Secondary30)
{
    virtual ~TESLeveledList_View3();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};

struct TESModelTextureSwap_View6 // src: XBOX_RETAIL_PDB 0x822d2340 (old: FUN_0050a850_Secondary4c)
{
    virtual ~TESModelTextureSwap_View6();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

struct TESLevCharacter_View3 : TESBoundAnimObject_View4, TESLeveledList_View3, TESModelTextureSwap_View6 // src: XBOX_RETAIL_PDB 0x823325d0 (old: FUN_0050a850)
{
    virtual ~TESLevCharacter_View3();
};

// @fnv 0x0050a850
// src: XBOX_RETAIL_PDB 0x823325d0
// pdb: TESLevCharacter::~TESLevCharacter | TESLevCharacter.obj | debug, object-file run extension, low
TESLevCharacter_View3::~TESLevCharacter_View3()
{}

class TESBoundObject_View // src: XBOX_RETAIL_PDB 0x82336f08 (old: B0B8F0Form)
{
  public:
    TESBoundObject_View();
    virtual ~TESBoundObject_View();

    void SetFormType(int eType);
    void SetFlag(int iValue);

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
};

class TESLeveledList_View2 // src: XBOX_DEBUG_PDB 0x825998d0 (old: B0B8F0Component)
{
  public:
    TESLeveledList_View2();
    virtual ~TESLeveledList_View2();
};

class TESLevSpell_View : public TESBoundObject_View, public TESLeveledList_View2 // src: XBOX_RETAIL_PDB 0x82333770 (old: FUN_0050b8f0)
{
  public:
    TESLevSpell_View();
    virtual ~TESLevSpell_View();
};

// @fnv 0x0050b8f0
// src: XBOX_RETAIL_PDB 0x82333770
// pdb: TESLevSpell::TESLevSpell | TESLevSpell.obj | retail, call graph, high
TESLevSpell_View::TESLevSpell_View()
{
    SetFormType(0x4c);
    SetFlag(1);
}

class TESObjectLIGH_View4 // src: XBOX_DEBUG_PDB 0x8266b260 (confidence: medium) (old: Obj50DDB0)
{
  public:
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    unsigned int m_uiValue1;

    void TESObjectLIGH_SetDynamic(bool bSet);
};

// @fnv 0x0050ddb0
// src: COMMUNITY 0x0050ddb0
void TESObjectLIGH_View4::TESObjectLIGH_SetDynamic(bool bSet)
{
    bSet ? (m_uiValue1 |= 1) : (m_uiValue1 &= ~1);
}

extern int DAT_011c620c;

// @fnv 0x0050de10
// src: COMMUNITY 0x0050de10
int __cdecl FixedStrings_GetAttachLight()
{
    return DAT_011c620c;
}

struct S_0050de20_Obj
{
    int unk00;
    int unk04;
    void IncRefCount();
    void DecRefCount();
};
struct S_0050de20_A
{
    NiPointer<S_0050de20_Obj> unk00;
    int unk04;
};
struct TESObjectLIGH_View // src: XBOX_RETAIL_PDB 0x82335bc0 (old: S_0050de20_Class)
{
    bool __thiscall TESObjectLIGH_Update_(NiPointer<S_0050de20_Obj> p, int* q, int b);
    bool __thiscall TESObjectLIGH_Update(S_0050de20_A* apLight, int apExtra);
};
// Forwards the object pointer and the int field of the given entry to FUN_0050de60 along with b and returns its result.
// @fnv 0x0050de20
// src: COMMUNITY 0x0050de20
// pdb: TESObjectLIGH::Update | TESLight.obj | retail, call graph, high
// pdb params: apLight, apExtra
bool __thiscall TESObjectLIGH_View::TESObjectLIGH_Update(S_0050de20_A* apLight, int apExtra)
{
    return TESObjectLIGH_Update_(apLight->unk00, &apLight->unk04, apExtra);
}

extern int FileFinder_pFinder; // src: XBOX_RETAIL_PDB 0x8308df14 (old: DAT_011f81dc)

// @fnv 0x0050f6e0
// src: COMMUNITY 0x0050f6e0
int FileFinder_GetSingleton()
{
    return FileFinder_pFinder;
}

struct S_5102e0_Node
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c();
    virtual ~S_5102e0_Node();
    int unk04f;
    int unk08f;
    int unk0cf;
    int unk10f;
    int unk14f;
    int unk18f;
    S_5102e0_Node* FUN_00441110();
};
struct TESObjectList_View7 // src: XBOX_RETAIL_PDB 0x82336a30 (old: S_5102e0_List)
{
    int unk00;
    int unk04;
    S_5102e0_Node* head;
    void TESObjectList_lnk_Destroy();
};
// @fnv 0x005102e0
// src: XBOX_RETAIL_PDB 0x82336a30
// pdb: TESObjectList::lnk_Destroy | TESObject.obj | debug, object-file gap fill, medium
// pdb locals: lpNode
void TESObjectList_View7::TESObjectList_lnk_Destroy()
{
    while (head)
    {
        S_5102e0_Node* next = head->FUN_00441110();
        delete head;
        head = next;
    }
    unk00 = 0;
    unk04 = 0;
    head = 0;
}

extern unsigned int g_010173f0;

extern "C" unsigned int __cdecl FindNextMatch(void* p, unsigned int n, char* c);
extern "C" unsigned int __cdecl CompareRun(unsigned int found, char* a1, unsigned int count);

struct FUN_005103d0_cls
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int m_14;
    unsigned int GetBase();
    unsigned int FindSubstring(char* a1, unsigned int start, unsigned int count);
};

// Searches the buffer from start for a match of a1 of length count, returning its offset from the base or g_010173f0 if not found.
// @fnv 0x005103d0
unsigned int FUN_005103d0_cls::FindSubstring(char* pPattern, unsigned int start, unsigned int count)
{
    unsigned int remaining;
    unsigned int pos;
    unsigned int found4;

    if (count == 0 && start <= m_14)
    {
        return start;
    }
    if (start < m_14)
    {
        remaining = m_14 - start;
        if (count <= remaining)
        {
            remaining = remaining - (count - 1);
            pos = GetBase() + start;
            for (; (found4 = FindNextMatch((void*)pos, remaining, pPattern)) != 0;
                 remaining -= found4 - pos + 1, pos = found4 + 1)
            {
                if (CompareRun(found4, pPattern, count) == 0)
                {
                    return found4 - GetBase();
                }
            }
        }
    }
    return g_010173f0;
}

struct NiTPointerMapBase
{
    virtual ~NiTPointerMapBase();
};

struct NiTPointerMap_View49 : NiTPointerMapBase // src: XBOX_DEBUG_PDB 0x8267cfe8 (old: FUN_00519bf0)
{
    virtual ~NiTPointerMap_View49();
};

// Destructor that calls NiTPointerMap_RemoveAll on this object to clear the map.
// @fnv 0x00519bf0
// src: XBOX_DEBUG_PDB 0x8267cfe8
// pdb: NiTPointerMap<int,bool>::~NiTPointerMap<int,bool> | TESObjectDOOR.obj | debug, call graph, high
NiTPointerMap_View49::~NiTPointerMap_View49()
{
    ((NiTMapBase_View27*)this)->NiTPointerMap_RemoveAll();
}

// FUN_0051cf00 (132 bytes) - the constructor of NiBillboardNode.
//
//   0051cf00  55                    push ebp
//   0051cf01  8bec                  mov ebp, esp
//   0051cf03  6aff                  push -1
//   0051cf05  68e84bef00            push __ehhandler
//   0051cf0a  64a100000000          mov eax, dword ptr fs:[0]
//   0051cf10  50                    push eax
//   0051cf11  51                    push ecx            <- this home [ebp-0x10]
//   0051cf12  a1bc161c01            mov eax, __security_cookie
//   0051cf17  33c5                  xor eax, ebp
//   0051cf19  50                    push eax            <- cookie [ebp-0x14]
//   0051cf1a  8d45f4                lea eax, [ebp-0xc]
//   0051cf1d  64a300000000          mov dword ptr fs:[0], eax
//   0051cf23  894df0                mov dword ptr [ebp-0x10], ecx
//   0051cf26  6a00                  push 0
//   0051cf28  8b4df0                mov ecx, dword ptr [ebp-0x10]
//   0051cf2b  e8801d5400            call 0xa5ecb0        <- base ctor
//   0051cf30  c745fc00000000        mov dword ptr [ebp-4], 0      <- EH state 0
//   0051cf37  8b45f0                mov eax, dword ptr [ebp-0x10]
//   0051cf3a  c70044bf0201          mov dword ptr [eax], 0x102bf44  <- own vftable
//   0051cf40  33c9                  xor ecx, ecx
//   0051cf42  8b55f0                mov edx, dword ptr [ebp-0x10]
//   0051cf45  66898aac000000        mov word ptr [edx+0xac], cx
//   0051cf4c  8b45f0                mov eax, dword ptr [ebp-0x10]
//   0051cf4f  d9ee                  fldz
//   0051cf51  d998b0000000          fstp dword ptr [eax+0xb0]
//   0051cf57  6a01                  push 1
//   0051cf59  8b4df0                mov ecx, dword ptr [ebp-0x10]
//   0051cf5c  e89f000000            call 0x51d000
//   0051cf61  6a01                  push 1
//   0051cf63  8b4df0                mov ecx, dword ptr [ebp-0x10]
//   0051cf66  e8f5000000            call 0x51d060
//   0051cf6b  c745fcffffffff        mov dword ptr [ebp-4], 0xffffffff
//   0051cf72  8b45f0                mov eax, dword ptr [ebp-0x10]
//   0051cf75  8b4df4                mov ecx, dword ptr [ebp-0xc]
//   0051cf78  64890d00000000        mov dword ptr fs:[0], ecx
//   0051cf7f  59                    pop ecx
//   0051cf80  8be5                  mov esp, ebp
//   0051cf82  5d                    pop ebp
//   0051cf83  c3                    ret
//
// The module is an unoptimised (/Od) build, and this is a constructor of a
// POLYMORPHIC class whose vftable lives at 0x102bf44
// (RTTI at 0x102bf44: .?AVNiBillboardNode@@).  Three facts drive
// the shape:
//
//  * the class has a base class with a NON-TRIVIAL destructor, so the
//    constructor gets an exception-handling frame: the "push -1 / push
//    __ehhandler / mov eax,fs:[0]" prologue, the state word at [ebp-4] (0
//    right after the base ctor call, -1 at scope exit) and, because MSVC
//    2008 arms the /GS cookie for every function that carries an EH frame,
//    the "mov eax,__security_cookie / xor eax,ebp / push eax" trio;
//  * a constructor returns `this` in EAX, so the vptr store goes THROUGH
//    EAX ("mov eax,[ebp-0x10] / mov dword ptr [eax],<vftable>"); under /Od
//    the `this` home is reloaded from the frame for every use;
//  * /Od re-reads `this` from the frame for every use and materialises a
//    call argument into a scratch register, so the base ctor call and the
//    two member calls are all "push arg / mov ecx,[ebp-0x10] / call".
//
// The base class is a stand-in: only its SIZE matters (the derived members
// have to land on +0xac and +0xb0) and its constructor/destructor are
// declared but never defined, so the call target and the cleanup funclet
// are bound by the checker from the original's own bytes.

struct NiBillboardBase
{
    virtual void vfunc_base();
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
    int unkA0;
    int unkA4;
    int unkA8;
    NiBillboardBase(int flags);
    ~NiBillboardBase();
};

struct NiBillboardNode_View2 : public NiBillboardBase // src: EXE 0x0102bf44 (old: FUN_0051cf00_NiBillboardNode)
{
    unsigned short m_0ac;
    float m_0b0;
    virtual void vfunc_node();
    void NiBillboardNode_SetMode(int flags);
    void NiBillboardNode_SetUpdateControllers(int flags);
    NiBillboardNode_View2();
    ~NiBillboardNode_View2();
};

// Initializes the billboard node: clears m_0ac and m_0b0, then calls FUN_0051d000(1) and FUN_0051d060(1).
// @fnv 0x0051cf00
// src: XBOX_DEBUG_PDB 0x82681268
// pdb: NiBillboardNode::NiBillboardNode | TESObjectTREE.obj | debug, call graph, high
NiBillboardNode_View2::NiBillboardNode_View2() : NiBillboardBase(0)
{
    m_0ac = 0;
    m_0b0 = 0.0f;
    NiBillboardNode_SetMode(1);
    NiBillboardNode_SetUpdateControllers(1);
}

class FormPart508
{
  public:
    virtual void InitItem();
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
};

class ModelPart508
{
  public:
    virtual void GetModelFilePath();
    int unk04;
    int unk08;
};

class ScriptPart508
{
  public:
    virtual void GetScript();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

class DestructPart508
{
  public:
    virtual void GetDestructible();
    int unk04;
    int unk08;
};

class SoundPart508
{
  public:
    virtual void GetSoundByEditorID();
    int unk04;
};

class WaterPart508
{
  public:
    virtual void GetWater();
    int unk04;
};

class ActivatorBase508 : public FormPart508,
                         public ModelPart508,
                         public ScriptPart508,
                         public DestructPart508,
                         public SoundPart508,
                         public WaterPart508
{
  public:
    virtual ~ActivatorBase508();

    void ClearData();
};

class ListPart508
{
  public:
    virtual void GetList();

    int unk04;
    int unk08;
};

class TESFlora_View5 : public ListPart508, public ActivatorBase508 // src: EXE 0x01026bd0 (old: FUN_00508510_Activator)
{
  public:
    virtual ~TESFlora_View5();
};

// @fnv 0x00508510
// src: XBOX_RETAIL_PDB 0x82330420
// pdb: TESFlora::~TESFlora | TESFlora.obj | retail, object-file gap fill, high
TESFlora_View5::~TESFlora_View5()
{
    ClearData();
}

struct Item;

struct List
{
    unsigned int __thiscall NiNode_GetArrayCount();
    Item* __thiscall NiNode_GetAt(unsigned int i);
};

struct Item
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3();
    void* __thiscall NiAVObject_GetProperty(int kind);
};

// pdb: structure T, size 0x8 (here 0x1), 1 members
struct T
{
    void __thiscall NiMaterialProperty_SetEmittance(void* p);
};

extern void* DAT_011f4998;
void __cdecl TESObjectLIGH_StopParticlesRecursive(List* pNode);

// Iterates the list, recursing into items whose v3() is nonzero and otherwise calling FUN_004bc450 on the result of NiAVObject_GetProperty(2).
// @fnv 0x0050d640
// src: XBOX_RETAIL_PDB 0x0050d640
// pdb: TESObjectLIGH::StopParticlesRecursive | TESLight.obj | retail, object-file gap fill, high
// pdb params: pNode
// pdb locals: n, pObj, pProp, pMat
void __cdecl TESObjectLIGH_StopParticlesRecursive(List* pNode)
{
    for (unsigned int i = 0; i < pNode->NiNode_GetArrayCount(); i++)
    {
        Item* item = pNode->NiNode_GetAt(i);
        if (item != 0)
        {
            if (item->v3() != 0)
                TESObjectLIGH_StopParticlesRecursive((List*)item);
            else
            {
                void* t = item->NiAVObject_GetProperty(2);
                if (t != 0)
                {
                    T* local = (T*)t;
                    local->NiMaterialProperty_SetEmittance(&DAT_011f4998);
                }
            }
        }
    }
}

extern double DAT_01011590;
extern double DAT_01029100;
extern double DAT_010290f8;
extern double DAT_010290f0;
extern double DAT_010290e8;
extern double DAT_010290e0;
extern double DAT_0101ff48;
extern double DAT_010290d8;
extern double DAT_01011588;
extern double DAT_010290d0;
extern double DAT_010290c8;
extern double DAT_01012060;
extern double DAT_01021928;
extern double DAT_01020998;
extern double DAT_01012070;
extern float DAT_01012054;
extern double DAT_010290c0;
extern double DAT_010290b8;
extern double DAT_010290b0;
extern double DAT_01016408;
extern float DAT_0101e2bc;
extern float DAT_010181bc;
unsigned int __cdecl crt_Random();
float __cdecl sin_004e44b0(float v);
float __cdecl BSMIN(float a, float b);
float __cdecl BSMAX_2(float a, float b);
float __cdecl crt_fabs(float v);
struct Obj
{
    float Projectile_GetSpreadLooking();
    float Sky_GetCurrentWeatherPct();
    float TESObjectWEAP_GetSpeed();
    void NiPointLight_SetConstantAttenuation(float v);
    void NiPointLight_SetLinearAttenuation(float v);
    void NiPointLight_SetQuadraticAttenuation(float v);
    void NiAVObject_SetTranslate_3(float a, float b, float c);
    void NiAVObject_Update(NiUpdateData& u);
    float TESCombatStyle_GetDodgeDuringAttackMult();
    void NiLight_SetDimmer(float fDimmer);
};
struct Ptr
{
    void* m_p;
    ~Ptr();
    Obj* Modelloader_GetReferencedThis();
};
struct TimeGlobal
{
    float FUN_0084d030();
};
extern TimeGlobal appTimer; // src: XBOX_RETAIL_PDB 0x830910a8 (old: DAT_011f6394)
extern Setting fFlickerMovement; // src: XBOX_RETAIL_PDB 0x83001d64 (old: DAT_011c8fcc)
struct TQ
{
    void TaskQueueInterface_QueueObjectUpdate();
};
TQ* __stdcall TaskQueueInterface_GetInstance(void* p);
bool __cdecl AILinearTaskThreadManager_ShouldQueue3DTask();
struct Host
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
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    unsigned int m_a8;
    int unkAC;
    int unkB0;
    float m_b4;
    bool TESObjectLIGH_Update_(Ptr p1, float* p2, NiPoint3* p3);
};
// @fnv 0x0050de60
// src: COMMUNITY 0x0050de60
// pdb: TESObjectLIGH::Update | TESLight.obj | debug, object-file run extension, low
// pdb params: aspLight, apWantDimmer, apExtra
// pdb locals: killTheLight, ppointLight, fsin2, foffset2, dimmer, foffset1, fsin3, fsin1, fflickerscale, imaxint, speedScale, foffset3, fextraflicker, UpdateData, currentDimmer, dimmerDelta
bool Host::TESObjectLIGH_Update_(Ptr p1, float* apTime, NiPoint3* p3)
{
    Obj* s;
    s = p1.Modelloader_GetReferencedThis();
    {
        bool obj = false;
        if ((m_a8 & 8) || (m_a8 & 0x40))
        {
            float base;
            base = appTimer.FUN_0084d030();
            float b = 1.0f;
            float flag;
            flag = 0.0f;
            float x = 0.0f;
            if (s)
            {
                b = s->Projectile_GetSpreadLooking();
                flag = s->Sky_GetCurrentWeatherPct();
                x = s->TESObjectWEAP_GetSpeed();
            }
            if (m_a8 & 0x40)
                base = (float)(base / DAT_01011590);
            unsigned long curr = -1;
            b = (float)(((double)crt_Random() / DAT_01029100 + DAT_010290f8) * base + b);
            flag = (float)(((double)crt_Random() / DAT_01029100 + DAT_010290f0) * base + flag);
            x = (float)(((double)crt_Random() / DAT_010290e8 + DAT_010290e0) * base + x);
            if (b > DAT_0101ff48)
                b = (float)(b - DAT_0101ff48);
            if (flag > DAT_0101ff48)
                flag = (float)(flag - DAT_0101ff48);
            if (DAT_0101ff48 < x)
                x = (float)(x - DAT_0101ff48);
            if (s)
            {
                s->NiPointLight_SetConstantAttenuation(b);
                s->NiPointLight_SetLinearAttenuation(flag);
                s->NiPointLight_SetQuadraticAttenuation(x);
            }
            float idx;
            idx = sin_004e44b0((float)((b + DAT_010290d8) * 2.0));
            float a2;
            a2 = sin_004e44b0((float)((flag + DAT_01011588) * DAT_010290d8));
            float cost;
            cost = sin_004e44b0((float)((x + DAT_010290d0) * DAT_010290c8));
            float unk24;
            unk24 = *fFlickerMovement.Setting_Float_2();
            float p;
            p = (float)(unk24 * idx * a2 / DAT_01011590);
            unk24 = (unk24 + p > DAT_01012060) ? p : 0.0f;
            p1.Modelloader_GetReferencedThis()->NiAVObject_SetTranslate_3((float)(idx * unk24), (float)(a2 * unk24), (float)(cost * unk24));
            if (AILinearTaskThreadManager_ShouldQueue3DTask())
            {
                TaskQueueInterface_GetInstance(p1.Modelloader_GetReferencedThis())->TaskQueueInterface_QueueObjectUpdate();
            }
            else
            {
                NiUpdateData upd(0.0f, false, 0);
                p1.Modelloader_GetReferencedThis()->NiAVObject_Update(upd);
            }
            float frac;
            frac =
                (float)((sin_004e44b0((float)((DAT_010290d0 + x) * DAT_01021928)) / DAT_01020998) +
                        (((sin_004e44b0((float)((flag + DAT_01011588) * DAT_010290e0)) + DAT_01012070) / DAT_01011590) *
                         (sin_004e44b0((float)((b + DAT_010290d8) * DAT_010290f8)) + DAT_01012070)) /
                            DAT_01011590 / DAT_01021928);
            frac = BSMAX_2(DAT_01012054, BSMIN(1.0f, frac));
            frac = (float)(frac * DAT_01011588 + DAT_01011588);
            p1.Modelloader_GetReferencedThis()->NiLight_SetDimmer((float)((frac * DAT_010290c0 + DAT_010290b8) * m_b4));
        }
        else
        {
            if ((m_a8 & 0x80) || (m_a8 & 0x100) || (p3 && *reinterpret_cast<const float*>(reinterpret_cast<const char*>(p3) + 0x0C) == 0.0))
            {
                float tim2;
                tim2 = p1.Modelloader_GetReferencedThis()->TESCombatStyle_GetDodgeDuringAttackMult();
                float cnt;
                cnt = appTimer.FUN_0084d030();
                float fin = DAT_0101e2bc;
                if ((m_a8 & 0x40) || (m_a8 & 0x100))
                    fin = DAT_010181bc;
                if (tim2 < *apTime)
                    tim2 = (float)(tim2 + fin * cnt);
                else
                    tim2 = (float)(tim2 - fin * cnt);
                p1.Modelloader_GetReferencedThis()->NiLight_SetDimmer(tim2);
                if (crt_fabs((float)(tim2 - *apTime)) < fin)
                {
                    if (p3 && *reinterpret_cast<const float*>(reinterpret_cast<const char*>(p3) + 0x0C) == 0.0)
                    {
                        obj = true;
                    }
                    else if ((m_a8 & 8) || (m_a8 & 0x40))
                    {
                        *apTime = (float)(((crt_Random() % 75) * DAT_01016408 + DAT_010290b0) * m_b4);
                    }
                    else if ((m_a8 & 0x80) || (m_a8 & 0x100))
                    {
                        if (*apTime > DAT_01011588)
                            *apTime = (float)(m_b4 * DAT_010290b0);
                        else
                            *apTime = m_b4;
                    }
                }
            }
        }
        return obj;
    }
}

struct Region
{
    bool IsInterior();
};
struct Reference
{
    Region* World();
    Region* Cell();
};
struct Node
{
    bool Empty();
    void** Item();
    Node* Next();
    unsigned int Size();
};
struct SelectionMap
{
    int vtable;
    int size;
    int table;
    int count;
    SelectionMap(unsigned int);
    ~SelectionMap();
    bool Lookup(unsigned int, bool*);
    void Set(unsigned int, bool);
};
struct Selector
{
    Node* List();
    void* FindRandomSelection(Reference*, int);
};
struct PlayerSelection
{
    unsigned char Previous(Selector*);
    void Record(Selector*, unsigned char);
};
extern PlayerSelection* selectionPlayer;
unsigned int DialogueRandom();
void* FindSelection(void*, Region*, void**);
// Picks a random unvisited entry from the selector's list, resolves it via FindSelection against the reference's region, and records the chosen index.
// @fnv 0x005195e0
// pdb: TESObjectDOOR::FindRandomTeleportTarget | TESObjectDOOR.obj | debug, object-file gap fill, medium
// pdb params: apStartDoor, apActionRef
// pdb locals: pbackup, pretdoor, pstartspace, icount, ifailures, ilasttry, checked, ibackuptry, itry, plist, iindex, bchecked, ptryspace
void* Selector::FindRandomSelection(Reference* apReference, int unused)
{
    void* fallback = 0;
    void* result = 0;
    if (apReference)
    {
        Region* region = apReference->World();
        if (!region && apReference->Cell() && apReference->Cell()->IsInterior())
            region = apReference->Cell();
        if (region)
        {
            SelectionMap visitedMap(37);
            unsigned int attempts = 0;
            unsigned int uiListSize = List()->Size();
            unsigned int previous = -1;
            unsigned int index = -1;
            int size = selectionPlayer->Previous(this);
            while (attempts < uiListSize && !fallback)
            {
                attempts++;
                previous = DialogueRandom() % uiListSize;
                bool seen = false;
                while (visitedMap.Lookup(previous, &seen) && seen)
                {
                    previous = DialogueRandom() % uiListSize;
                    seen = false;
                }
                void* current = 0;
                unsigned int entry = 0;
                Node* node = List();
                while (node && !node->Empty())
                {
                    if (entry == previous)
                    {
                        current = *node->Item();
                        break;
                    }
                    else
                    {
                        entry++;
                        node = node->Next();
                    }
                }
                fallback = FindSelection(current, region, &result);
                if (result && index == -1)
                    index = previous;
                if (fallback && previous == size)
                {
                    result = fallback;
                    index = previous;
                    fallback = 0;
                }
                visitedMap.Set(entry, true);
            }
            if (previous != -1)
                selectionPlayer->Record(this, (unsigned char)previous);
        }
    }
    return fallback;
}

struct BSStringT_View97 // src: XBOX_DEBUG_PDB 0x824a7008 (old: S_5010f0_Str)
{
    int unk00;
    int unk04;
    ~BSStringT_View97();
};

struct Script_View11 // src: XBOX_RETAIL_PDB 0x823c6348 (old: S_5010f0_Ptr)
{
    int unk00;
    ~Script_View11();
};

struct TESCondition_View6 // src: XBOX_RETAIL_PDB 0x82480eb8 (old: S_5010f0_Cond)
{
    int unk00;
    ~TESCondition_View6();
};

struct TERMINAL_MENU_ITEM_View2 // src: XBOX_DEBUG_PDB 0x82658088 (old: FUN_005010f0)
{
    BSStringT_View97 m00;
    BSStringT_View97 m08;
    Script_View11 m10;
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
    TESCondition_View6 m64;

    ~TERMINAL_MENU_ITEM_View2();
};

// Destructor for the TERMINAL_MENU_ITEM_View2 object; the body is empty and member destructors run implicitly.
// @fnv 0x005010f0
// src: XBOX_DEBUG_PDB 0x82658088
// pdb: TERMINAL_MENU_ITEM::~TERMINAL_MENU_ITEM | BGSTerminal.obj | debug, object-file gap fill, medium
TERMINAL_MENU_ITEM_View2::~TERMINAL_MENU_ITEM_View2()
{}

struct ProcessLists_View10 // src: XBOX_DEBUG_PDB 0x82664858 (old: FUN_005098e0_Object)
{
    unsigned int unk000;
    unsigned int unk004;
    unsigned int unk008;
    unsigned int unk00C;
    unsigned int unk010;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01C;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02C;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03C;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04C;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05C;
    unsigned int unk060;
    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06C;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07C;
    unsigned int unk080;
    unsigned int unk084;
    unsigned int unk088;
    unsigned int unk08C;
    unsigned int unk090;
    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09C;
    unsigned int unk0A0;
    unsigned int unk0A4;
    unsigned int unk0A8;
    unsigned int unk0AC;
    unsigned int unk0B0;
    unsigned int unk0B4;
    unsigned int unk0B8;
    unsigned int unk0BC;
    unsigned int unk0C0;
    unsigned int unk0C4;
    unsigned int unk0C8;
    unsigned int unk0CC;
    unsigned int unk0D0;
    unsigned int unk0D4;
    unsigned int unk0D8;
    unsigned int unk0DC;
    unsigned int unk0E0;
    unsigned int unk0E4;
    unsigned int unk0E8;
    unsigned int unk0EC;
    unsigned int unk0F0;
    unsigned int unk0F4;
    unsigned int unk0F8;
    unsigned int unk0FC;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10C;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11C;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12C;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13C;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14C;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned char unk15C;
    unsigned char unk15D;

    bool IsFlagged() const;
};

// Returns true if unk15C or unk15D is nonzero.
// @fnv 0x005098e0
bool ProcessLists_View10::IsFlagged() const
{
    return unk15C || unk15D;
}


class NiPoint3Init : public NiPoint3
{
  public:
    NiPoint3Init(float afX, float afY, float afZ);
};



// These nonvirtual helpers are not yet declared by TESObjectREFR.h.
// Cast their external symbols to the original thiscall signatures at each use.
extern "C" void ReferenceGetDoorData();
extern "C" void ReferenceGetTeleportData();
extern "C" void ReferenceGetDoorMarker();
extern "C" void ReferenceGetDoorOffset();
extern "C" void ReferenceGetDoorRotation();
typedef void* (__thiscall *GetDoorDataFn)(TESObjectREFR*);
typedef TeleportableReference* (__thiscall *GetTeleportDataFn)(TESObjectREFR*);
typedef TESObjectREFR* (__thiscall *GetDoorMarkerFn)(TESObjectREFR*);
typedef NiPoint3* (__thiscall *GetDoorOffsetFn)(TESObjectREFR*, NiPoint3*, float);
typedef const NiPoint3& (__thiscall *GetDoorRotationFn)(const TESObjectREFR*);

struct TeleportableReference
{
    void FUN_00537e90(TESObjectREFR* apLinkedDoor);
    void PathingLocation_SetLocation(const NiPoint3& arPos);
    void SetVec(const NiPoint3& arRot);
};

float __cdecl BSMAX_2(float, float);
extern Setting fRandomDoorDistance; // src: XBOX_RETAIL_PDB 0x83002430 (old: g_011c9398)
extern Setting fAutoDoorActivateDistance; // src: XBOX_RETAIL_PDB 0x8300243c (old: g_011c93c4)

// Links two door references by setting each door's teleport data to point at the other, using marker positions or computed offsets.
// @fnv 0x00519810
// src: XBOX_PDB 0x00519810
// pdb: TESObjectDOOR::LinkRandomTeleportDoors | TESObjectDOOR.obj | retail, upstream name already matches, high
// pdb params: apDoor1, apDoor2
// pdb locals: pbasedoor1, pbasedoor2, ptel2, ptel1, fdefdist, pmark, f180, fautodist, delta
void __cdecl TESObjectDOOR_LinkRandomTeleportDoors(TESObjectREFR* apDoor1, TESObjectREFR* apDoor2)
{
    if (apDoor1 && apDoor2 && apDoor1 != apDoor2)
    {
        TESObjectDOOR* pBaseA = dynamic_cast<TESObjectDOOR*>(apDoor1->BGSSaveFormBuffer_GetForm());
        TESObjectDOOR* pBaseDoorB = dynamic_cast<TESObjectDOOR*>(apDoor2->BGSSaveFormBuffer_GetForm());
        if (pBaseA && pBaseDoorB)
        {
            if (!reinterpret_cast<GetDoorDataFn>(ReferenceGetDoorData)(apDoor1) && !reinterpret_cast<GetDoorDataFn>(ReferenceGetDoorData)(apDoor2))
            {
                TeleportableReference* pTeleportDataA = reinterpret_cast<GetTeleportDataFn>(ReferenceGetTeleportData)(apDoor1);
                TeleportableReference* pTeleportDataB = reinterpret_cast<GetTeleportDataFn>(ReferenceGetTeleportData)(apDoor2);
                if (pTeleportDataA && pTeleportDataB)
                {
                    float fDist = *fRandomDoorDistance.Float();
                    float afValueAfterThirdFloat = BSMAX_2(fDist, *fAutoDoorActivateDistance.Float() + 100.0);
                    float fPi = 3.1415927f;

                    pTeleportDataA->FUN_00537e90(apDoor2);
                    TESObjectREFR* pMarkerB = reinterpret_cast<GetDoorMarkerFn>(ReferenceGetDoorMarker)(apDoor2);
                    if (pMarkerB)
                    {
                        pTeleportDataA->PathingLocation_SetLocation(*static_cast<const TESObjectREFR*>(pMarkerB)->GetPos());
                        pTeleportDataA->SetVec(reinterpret_cast<GetDoorRotationFn>(ReferenceGetDoorRotation)(pMarkerB));
                    }
                    else
                    {
                        float kOffsetB[3];
                        reinterpret_cast<GetDoorOffsetFn>(ReferenceGetDoorOffset)(apDoor2, reinterpret_cast<NiPoint3*>(kOffsetB), fPi);
                        if (pBaseDoorB->IsAutomaticDoor())
                            (*reinterpret_cast<NiPoint3*>(kOffsetB)) *= afValueAfterThirdFloat;
                        else
                            (*reinterpret_cast<NiPoint3*>(kOffsetB)) *= fDist;
                        pTeleportDataA->PathingLocation_SetLocation(*static_cast<const TESObjectREFR*>(apDoor2)->GetPos() + *reinterpret_cast<NiPoint3*>(kOffsetB));
                        pTeleportDataA->SetVec(NiPoint3Init(0.0f, 0.0f, reinterpret_cast<GetDoorRotationFn>(ReferenceGetDoorRotation)(apDoor2).z + fPi));
                    }

                    pTeleportDataB->FUN_00537e90(apDoor1);
                    pMarkerB = reinterpret_cast<GetDoorMarkerFn>(ReferenceGetDoorMarker)(apDoor1);
                    if (pMarkerB)
                    {
                        pTeleportDataB->PathingLocation_SetLocation(*static_cast<const TESObjectREFR*>(pMarkerB)->GetPos());
                        pTeleportDataB->SetVec(reinterpret_cast<GetDoorRotationFn>(ReferenceGetDoorRotation)(pMarkerB));
                    }
                    else
                    {
                        float kOffsetA[3];
                        reinterpret_cast<GetDoorOffsetFn>(ReferenceGetDoorOffset)(apDoor1, reinterpret_cast<NiPoint3*>(kOffsetA), fPi);
                        if (pBaseA->IsAutomaticDoor())
                            (*reinterpret_cast<NiPoint3*>(kOffsetA)) *= afValueAfterThirdFloat;
                        else
                            (*reinterpret_cast<NiPoint3*>(kOffsetA)) *= fDist;
                        pTeleportDataB->PathingLocation_SetLocation(*static_cast<const TESObjectREFR*>(apDoor1)->GetPos() + *reinterpret_cast<NiPoint3*>(kOffsetA));
                        pTeleportDataB->SetVec(NiPoint3Init(0.0f, 0.0f, reinterpret_cast<GetDoorRotationFn>(ReferenceGetDoorRotation)(apDoor1).z + fPi));
                    }
                }
            }
        }
    }
}

struct TESObjectCELL_Ext : TESForm
{
    bool IsInterior();
};
// Returns true if p is a cell (type 0x39) that is interior, or if p has form type 0x41.
// @fnv 0x00519570
// src: XBOX_PDB 0x00519570
// pdb: TESObjectDOOR::CanBeRandomTeleport | TESObjectDOOR.obj | retail, upstream name already matches, high
// pdb params: apForm
// pdb locals: bretval, pcell
bool TESObjectDOOR_CanBeRandomTeleport(TESForm* apForm)
{
    bool result = false;
    if (apForm)
    {
        switch (apForm->FNV_GetFormType())
        {
        case 0x39: {
            TESObjectCELL* cell = dynamic_cast<TESObjectCELL*>(apForm);
            if (cell && ((TESObjectCELL_Ext*)cell)->IsInterior())
                result = true;
        }
        break;
        case 0x41:
            result = true;
            break;
        }
    }
    return result;
}
