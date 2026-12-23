#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiPSysData.h"
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiPSysFieldModifier.h"
#include "../../../../include/NiPSysPositionModifier.h"
#include "../../../../include/NiPSysRadialFieldModifier.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/NiTransform.h"
#include "../../../../include/NiMatrix3.h"
// src/gamebryo2.2/corelibs/niparticle/nipsysradialfieldmodifier_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysradialfieldmodifier.cpp
extern "C" void* NiPSysRadialFieldModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091da8 (old: g_012026b0)
void* __cdecl NiPSysRadialFieldModifier_GetRTTI();
extern int NiPSysFieldModifier_vftable; // src: EXE 0x010c0b5c (old: DAT_010c0b5c)
struct NiPSysFieldModifier_View3 : NiPSysPositionModifier // src: XBOX_RETAIL_PDB 0x82890aa8 (old: FUN_00c31ff0)
{
    int _m18;
    float _m1c;
    float _m20;
    bool _m24;
    float _m28;
    float _m2c;
    NiPSysFieldModifier_View3();
};
extern "C" char __stdcall NiPSysFieldModifier_IsEqual(void*);
unsigned char __stdcall NiPSysRadialFieldModifier_IsEqual(void* pkObject);
struct NiTArray_View46 // src: XBOX_DEBUG_PDB 0x826ded28 (confidence: medium) (old: S_00c28a90_Arr)
{
    int unk00;
    int unk04;
    unsigned short size;
    unsigned short esize;
    unsigned short unk0c;
    unsigned short growBy;
    void NiTArray_SetSize_2(unsigned int);
    void FUN_0096ae90(unsigned int, char*&);
};
struct S_00c28a90_Base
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
    void NiPSysFieldModifier_GetViewerStrings(NiTArray_View46* a);
};
extern const char* NiPSysRadialFieldModifier_ms_RTTI_View; // src: XBOX_RETAIL_PDB 0x83091da8 (old: DAT_012026b0)
char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char* s);
char* __cdecl NiGetViewerString_9(const char* name, float value);
struct NiPSysRadialFieldModifier_View2 : S_00c28a90_Base // src: XBOX_RETAIL_PDB 0x828859d0 (old: S_00c28a90)
{
    float m30;
    void WriteToArray(NiTArray_View46* pkStrings);
};
__forceinline void S_00c28a90_Add(NiTArray_View46* a, char* s)
{
    unsigned int i = a->esize;
    if (i >= a->size)
        a->NiTArray_SetSize_2(i + a->growBy);
    a->FUN_0096ae90(i, s);
}

struct Point3ParameterData
{
    NiPoint3 m_kValue;
    float m_fXValue;
    float m_fYValue;
    float m_fZValue;
    unsigned short m_usFirstValue;
    unsigned short m_usSecondValue;
};

struct FieldMod
{
    void* vtbl;
    int m_uiRefCount;
    int m_kName;
    int m_uiUpdateOrder;
    NiAVObject* m_pkTarget;
    int m_bModifierActive;
    NiAVObject* m_pkFieldObject;
    float m_fInfluence;
    void Update(float fTime, NiPSysData* pkData);
};

extern int NiPSysRadialFieldModifier_vftable; // src: EXE 0x010be99c (old: DAT_010be99c)
void* __cdecl Object_DispatchCommandFour(unsigned int size);

struct RadialFieldObject_00c285d0 : NiPSysFieldModifier_View3
{
    static void* operator new(unsigned int, void* where) throw()
    {
        return where;
    }
    float m30;
    RadialFieldObject_00c285d0()
    {
        m30 = 0.0f;
        *((int*)this) = (int)&NiPSysRadialFieldModifier_vftable;
    }
};

struct NiPSysRadialFieldModifier_View // src: XBOX_RETAIL_PDB 0x828854f8 (old: FUN_00c285d0_cls)
{
    int unk0;
    void NiPSysFieldModifier_CopyMembers(void* pkDest, unsigned int kCloning);
    void* NiPSysRadialFieldModifier_CreateClone(unsigned int kCloning);
};

// @fnv 0x00c285d0
// src: XBOX_PDB 0x00c285d0
// pdb: NiPSysRadialFieldModifier::CreateClone | NiPSysRadialFieldModifier.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
void* NiPSysRadialFieldModifier_View::NiPSysRadialFieldModifier_CreateClone(unsigned int kCloning)
{
    RadialFieldObject_00c285d0* p = new (Object_DispatchCommandFour(0x34)) RadialFieldObject_00c285d0;
    NiPSysFieldModifier_CopyMembers(p, kCloning);
    return p;
}
