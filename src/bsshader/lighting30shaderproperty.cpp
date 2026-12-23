// Xbox 360 source path: d:/_fallout3/platforms/common/code/bsshader/lighting30shaderproperty.cpp

#include "../../include/BSFadeNode.h"

struct NiRTTI_View3 // src: XBOX_DEBUG_PDB 0x83953860 (old: GlobalObjectO2_00a7b610)
{
    NiRTTI_View3();
};
extern NiRTTI_View3 NiMaterialProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f4a5c (old: DAT_011f4a5c/g_011f4a5c)

// Returns the address of the global object g_011f4a5c.
// @fnv 0x00a756c0
// src: COMMUNITY 0x00a756c0
NiRTTI_View3* __cdecl NiMaterialProperty_GetRTTI()
{
    return &NiMaterialProperty_ms_RTTI;
}

void* __fastcall NiMaterialProperty_ctor(void*);

// @fnv 0x00a756d0
// src: EXE 0x00a756d0
// pdb: NiMaterialProperty::CreateObject | NiMaterialProperty.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiMaterialProperty_CreateObject()
{
    void* p = BSFadeNode::operator new(0x4c);
    if (p)
        return NiMaterialProperty_ctor(p);
    return 0;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* value);

extern long NiMaterialProperty_ms_iNextIndex; // src: XBOX_RETAIL_PDB 0x83043c8c (old: DAT_011aa070)
extern float DAT_0101e570;
extern char NiMaterialProperty_vftable; // src: EXE 0x0109d6c4 (old: DAT_0109d6c4)

void __fastcall NiObjectNET_Constructor(void* self);

struct ObjectWithFloats
{
    void* m_vptr;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    long m_18;
    volatile float m_1c;
    volatile float m_20;
    float m_24;
    float m_28;
    float m_2c;
    volatile float m_30;
    volatile int m_34;
    float m_38;
    float m_3c;
    float m_40;
    int m_44;
    int m_48;
};

// @fnv 0x00a75650
// src: XBOX_RETAIL_PDB 0x00a75650
// pdb: NiMaterialProperty::NiMaterialProperty | NiMaterialProperty.obj | retail, call graph, high
void* __fastcall NiMaterialProperty_ctor(void* self)
{
    ObjectWithFloats* p = (ObjectWithFloats*)self;
    NiObjectNET_Constructor(self);
    p->m_vptr = (void*)&NiMaterialProperty_vftable;
    p->m_1c = 0.0f;
    p->m_20 = 0.0f;
    p->m_24 = 0.0f;
    p->m_28 = 0.0f;
    p->m_2c = 0.0f;
    p->m_30 = 0.0f;
    p->m_24 = 0.0f;
    p->m_34 = 0;
    p->m_20 = 0.0f;
    p->m_1c = 0.0f;
    p->m_30 = 0.0f;
    p->m_2c = 0.0f;
    p->m_28 = 0.0f;
    p->m_38 = DAT_0101e570;
    p->m_3c = 1.0f;
    p->m_40 = 1.0f;
    p->m_18 = InterlockedIncrement(&NiMaterialProperty_ms_iNextIndex);
    p->m_44 = 1;
    p->m_48 = 0;
    return self;
}
