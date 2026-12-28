extern "C" void* const NiPSysEmitterInitialRadiusCtlr_vtable[];
extern "C" void* const NiPSysGrowFadeModifier_vtable[];

// staging/blk_00c20000_o2.cpp: NiPSysParticle, NiPSysBoxEmitter, Host, NiPSysBoxEmitterWrapper and more (45 functions)

#include <windows.h>
// src/staging/blk_00c20000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.

#include "../../include/BSFadeNode.h"
#include "../../include/NiLODData.h"
#include "../../include/NiPSysBoxEmitter.h"
#include "../../include/NiPSysModifier.h"
#include "../../include/NiPSysPositionModifier.h"

extern int BSStripParticleSystem_vtable;

// @fnv 0x00c25820
// src: XBOX_RETAIL_PDB 0x00c25820
// pdb: BSStripParticleSystem::CreateObject | BSStripParticleSystem.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSFadeNode* __cdecl BSStripParticleSystem_CreateObject()
{
    BSFadeNode* node = static_cast<BSFadeNode*>(BSFadeNode::operator new(0x110));
    if (node)
    {
        node->NiParticleSystem_Construct();
        *reinterpret_cast<void**>(node) = reinterpret_cast<void*>(&BSStripParticleSystem_vtable);
        return node;
    }
    return 0;
}

namespace fnv_CreateObject {
extern "C" void* g_positionModifierVtable;

// Allocates a NiPSysPositionModifier, runs its constructor, sets its vtable, and returns it (or null on allocation failure).
// @fnv 0x00c28b20
// src: XBOX_RETAIL_PDB 0x00c28b20
// pdb: NiPSysPositionModifier::CreateObject | NiPSysPositionModifier.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiPSysPositionModifier* NiPSysPositionModifier_CreateObject()
{
    NiPSysPositionModifier* p = (NiPSysPositionModifier*)BSFadeNode::operator new(0x18);
    if (p)
    {
        p->NiPSysPositionModifier::NiPSysPositionModifier();
        *reinterpret_cast<void**>(p) = &g_positionModifierVtable;
        return p;
    }
    return 0;
}
}  // namespace fnv_CreateObject

namespace fnv_CreateObject_00c29d00 {
void* __fastcall NiPSysModifierBoolCtlr_NiPSysModifierBoolCtlr(void* pcModifierName);
extern int NiPSysModifierActiveCtlr_vtable;

// @fnv 0x00c29d00
// src: XBOX_RETAIL_PDB 0x00c29d00
// pdb: NiPSysModifierActiveCtlr::CreateObject | NiPSysModifierActiveCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiPSysModifierActiveCtlr_CreateObject()
{
    void* p = BSFadeNode::operator new(0x40);
    if (p)
    {
        NiPSysModifierBoolCtlr_NiPSysModifierBoolCtlr(p);
        *reinterpret_cast<void**>(p) = &NiPSysModifierActiveCtlr_vtable;
        return p;
    }
    return 0;
}
}  // namespace fnv_CreateObject_00c29d00

namespace fnv_CreateObject_00c2a050 {
extern int NiPSysInitialRotAngleVarCtlr_vtable;

// @fnv 0x00c2a050
// src: XBOX_RETAIL_PDB 0x00c2a050
// pdb: NiPSysInitialRotAngleVarCtlr::CreateObject | NiPSysInitialRotAngleVarCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSFadeNode* __cdecl NiPSysInitialRotAngleVarCtlr_CreateObject()
{
    void* p = BSFadeNode::operator new(0x40);
    if (p)
    {
        BSFadeNode* q = reinterpret_cast<BSFadeNode*>(p);
        q->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<int**>(p) = &NiPSysInitialRotAngleVarCtlr_vtable;
        return q;
    }
    return 0;
}
}  // namespace fnv_CreateObject_00c2a050

namespace fnv_CreateObject_00c2a870 {
extern int NiPSysGravityStrengthCtlr_vtable;

// @fnv 0x00c2a870
// src: XBOX_RETAIL_PDB 0x00c2a870
// pdb: NiPSysGravityStrengthCtlr::CreateObject | NiPSysGravityStrengthCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiPSysGravityStrengthCtlr_CreateObject()
{
    void* p = BSFadeNode::operator new(0x40);
    if (p)
    {
        reinterpret_cast<BSFadeNode*>(p)->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<void**>(p) = &NiPSysGravityStrengthCtlr_vtable;
        return p;
    }
    return 0;
}
}  // namespace fnv_CreateObject_00c2a870

namespace fnv_CreateObject_00c2b110 {
extern int NiPSysFieldMagnitudeCtlr_vtable;

// Allocates a 0x40-byte BSFadeNode, constructs it, sets its vtable to NiPSysFieldMagnitudeCtlr_vtable, and returns the pointer or 0 on allocation failure.
// @fnv 0x00c2b110
// src: XBOX_RETAIL_PDB 0x00c2b110
// pdb: NiPSysFieldMagnitudeCtlr::CreateObject | NiPSysFieldMagnitudeCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiPSysFieldMagnitudeCtlr_CreateObject()
{
    void* p = BSFadeNode::operator new(0x40);
    if (p)
    {
        ((BSFadeNode*)p)->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<void**>(p) = &NiPSysFieldMagnitudeCtlr_vtable;
        return p;
    }
    return 0;
}
}  // namespace fnv_CreateObject_00c2b110

namespace fnv_CreateObject_00c2b200 {
extern int NiPSysFieldAttenuationCtlr_vtable;

// Allocates a 0x40-byte BSFadeNode, calls Init on it, sets its vtbl to NiPSysFieldAttenuationCtlr_vtable and returns it, or returns 0 on allocation failure.
// @fnv 0x00c2b200
// src: XBOX_RETAIL_PDB 0x00c2b200
// pdb: NiPSysFieldAttenuationCtlr::CreateObject | NiPSysFieldAttenuationCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* NiPSysFieldAttenuationCtlr_CreateObject()
{
    BSFadeNode* node = static_cast<BSFadeNode*>(BSFadeNode::operator new(0x40));
    if (node)
    {
        BSFadeNode* obj = reinterpret_cast<BSFadeNode*>(node);
        obj->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<void**>(node) = &NiPSysFieldAttenuationCtlr_vtable;
        return node;
    }
    return 0;
}
}  // namespace fnv_CreateObject_00c2b200

namespace fnv_CreateObject_00c2b620 {
extern "C" void* NiPSysEmitterLifeSpanCtlr_vtable;

// Allocates a 0x40-byte BSFadeNode, calls Init on it, sets its vtable to NiPSysEmitterLifeSpanCtlr_vtable and returns it, or returns null if allocation fails.
// @fnv 0x00c2b620
// src: XBOX_RETAIL_PDB 0x00c2b620
// pdb: NiPSysEmitterLifeSpanCtlr::CreateObject | NiPSysEmitterLifeSpanCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiPSysEmitterLifeSpanCtlr_CreateObject()
{
    void* p = BSFadeNode::operator new(0x40);
    if (p)
    {
        BSFadeNode* q = (BSFadeNode*)p;
        q->NiPSysModifierFloatCtlr_View();
        *(void**)q = &NiPSysEmitterLifeSpanCtlr_vtable;
        return q;
    }
    return 0;
}
}  // namespace fnv_CreateObject_00c2b620

namespace fnv_CreateObject_00c2b720 {
// @fnv 0x00c2b720
// src: XBOX_RETAIL_PDB 0x00c2b720
// pdb: NiPSysEmitterInitialRadiusCtlr::CreateObject | NiPSysEmitterInitialRadiusCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiPSysEmitterInitialRadiusCtlr_CreateObject()
{
    BSFadeNode* node = (BSFadeNode*)BSFadeNode::operator new(0x40);
    if (node)
    {
        BSFadeNode* obj = (BSFadeNode*)node;
        obj->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<void**>(node) = (void*)NiPSysEmitterInitialRadiusCtlr_vtable;
        return node;
    }
    return 0;
}
}  // namespace fnv_CreateObject_00c2b720

namespace fnv_CreateObject_00c2b870 {
extern const void* NiPSysEmitterDeclinationVarCtlr_vtable;

// @fnv 0x00c2b870
// src: XBOX_RETAIL_PDB 0x00c2b870
// pdb: NiPSysEmitterDeclinationVarCtlr::CreateObject | NiPSysEmitterDeclinationVarCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSFadeNode* __cdecl NiPSysEmitterDeclinationVarCtlr_CreateObject()
{
    BSFadeNode* p = (BSFadeNode*)BSFadeNode::operator new(0x40);
    if (p)
    {
        p->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<const void**>(p) = &NiPSysEmitterDeclinationVarCtlr_vtable;
        return p;
    }
    return 0;
}
}  // namespace fnv_CreateObject_00c2b870

namespace fnv_CreateObject_00c30600 {
extern void* NiPSysAirFieldInheritVelocityCtlr_vtable;

// @fnv 0x00c30600
// src: XBOX_RETAIL_PDB 0x00c30600
// pdb: NiPSysAirFieldInheritVelocityCtlr::CreateObject | NiPSysAirFieldInheritVelocityCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiPSysAirFieldInheritVelocityCtlr_CreateObject()
{
    void* p = BSFadeNode::operator new(0x40);
    if (p)
    {
        reinterpret_cast<BSFadeNode*>(p)->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<void**>(p) = &NiPSysAirFieldInheritVelocityCtlr_vtable;
        return p;
    }
    return 0;
}
}  // namespace fnv_CreateObject_00c30600

void __fastcall InitBase_Class(void*);
extern int NiPSysUpdateCtlr_vtable;

// @fnv 0x00c270f0
// src: XBOX_RETAIL_PDB 0x00c270f0
// pdb: NiPSysUpdateCtlr::CreateObject | NiPSysUpdateCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSFadeNode* __cdecl NiPSysUpdateCtlr_CreateObject()
{
    BSFadeNode* node = static_cast<BSFadeNode*>(BSFadeNode::operator new(0x34));
    if (node)
    {
        InitBase_Class(node);
        *(float*)((char*)node + 0x18) = 0.0f;
        *(int**)((char*)node + 0) = &NiPSysUpdateCtlr_vtable;
        *(float*)((char*)node + 0x14) = 0.0f;
        return node;
    }
    return 0;
}

extern float g_fMaxFallDistance80F;
extern int NiPSysResetOnLoopCtlr_vtable;
void __fastcall InitBase_Class(void*);

// @fnv 0x00c283b0
// src: XBOX_RETAIL_PDB 0x00c283b0
// pdb: NiPSysResetOnLoopCtlr::CreateObject | NiPSysResetOnLoopCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSFadeNode* __cdecl NiPSysResetOnLoopCtlr_CreateObject()
{
    BSFadeNode* p = (BSFadeNode*)BSFadeNode::operator new(0x38);
    if (p)
    {
        InitBase_Class(p);
        *(float*)((char*)p + 0x34) = g_fMaxFallDistance80F;
        *(int*)p = (int)&NiPSysResetOnLoopCtlr_vtable;
        return p;
    }
    return 0;
}

extern int NiPSysEmitterCtlrData_vtable;
// @fnv 0x00c2ba60
// src: XBOX_RETAIL_PDB 0x00c2ba60
// pdb: NiPSysEmitterCtlrData::CreateObject | NiPSysEmitterCtlrData.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSFadeNode* __cdecl NiPSysEmitterCtlrData_CreateObject()
{
    BSFadeNode* p = (BSFadeNode*)BSFadeNode::operator new(0x28);
    if (p)
    {
        NiLODData* pLodData = (NiLODData*)p;
        pLodData->NiLODData::NiLODData();
        *(int*)((char*)p + 8) = 0;
        *(int*)((char*)p + 12) = 0;
        *(int*)((char*)p + 16) = 0;
        *(int*)((char*)p + 24) = 0;
        *(int*)((char*)p + 28) = 0;
        *(int*)((char*)p + 32) = 0;
        *(int*)p = (int)&NiPSysEmitterCtlrData_vtable;
    }
    else
    {
        p = 0;
    }
    return p;
}

extern int NiPSysDragFieldModifier_vtable;
extern int _NiPoint3_ZERO;
extern int g_fZeroVectorY_011f4270;
extern int g_fZeroVectorZ_011f4274;

struct NiPSysFieldModifier_View
{
    void* vtbl;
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
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    void Init();
};

// Allocates a 0x40-byte NiPSysFieldModifier_View, calls Init, sets its vtbl and initializes m_30, m_34, m_38 and m_3c; returns null on allocation failure.
// @fnv 0x00c2c7b0
// src: XBOX_RETAIL_PDB 0x00c2c7b0
// pdb: NiPSysDragFieldModifier::CreateObject | NiPSysDragFieldModifier.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiPSysFieldModifier_View* __cdecl NiPSysDragFieldModifier_CreateObject()
{
    NiPSysFieldModifier_View* p = (NiPSysFieldModifier_View*)BSFadeNode::operator new(0x40);
    if (p)
    {
        p->Init();
        p->vtbl = (void*)&NiPSysDragFieldModifier_vtable;
        *(char*)&p->m_30 = 0;
        p->m_34 = _NiPoint3_ZERO;
        p->m_38 = g_fZeroVectorY_011f4270;
        p->m_3c = g_fZeroVectorZ_011f4274;
    }
    else
    {
        p = 0;
    }
    return p;
}

struct CloningProcess;
struct NiPSysParticle
{
    char m_auiShapeKeys[0x18];
    NiPSysModifier* m_pSys;
    float m_fXValue;
    float m_fLife;
    unsigned char m_ucSpawnGeneration;
    float m_fMass;
    float m_pfTreeSize;
    void NiPSysFieldModifier_CopyMembers(NiPSysParticle* pkDest, CloningProcess* kCloning);
};
// @fnv 0x00c32020
// src: XBOX_RETAIL_PDB 0x00c32020
// pdb: NiPSysFieldModifier::CopyMembers | NiPSysFieldModifier.obj | retail, upstream name already matches, high
// pdb params: pkDest, kCloning
void NiPSysParticle::NiPSysFieldModifier_CopyMembers(NiPSysParticle* pkDest, CloningProcess* kCloning)
{
    ((NiPSysModifier*)this)->CopyMembers((NiPSysModifier*)pkDest, *kCloning);
    pkDest->m_pSys = m_pSys;
    pkDest->m_fXValue = m_fXValue;
    pkDest->m_fLife = m_fLife;
    pkDest->m_ucSpawnGeneration = m_ucSpawnGeneration;
    pkDest->m_fMass = m_fMass;
    pkDest->m_pfTreeSize = m_pfTreeSize;
}

extern int NiPSysBombModifier_vtable;
extern int g_kOBUnitX_011a946c;
extern int g_fUnitXAxisY;
extern int g_fUnitXAxisZ;

// Allocates a 0x38-byte NiPSysPositionModifier, runs its constructor, sets the vtable and initializes fields from globals and zero, returning the object or null.
// @fnv 0x00c2e4c0
// src: XBOX_RETAIL_PDB 0x00c2e4c0
// pdb: NiPSysBombModifier::CreateObject | NiPSysBombModifier.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiPSysPositionModifier* NiPSysBombModifier_CreateObject()
{
    NiPSysPositionModifier* p = static_cast<NiPSysPositionModifier*>(BSFadeNode::operator new(0x38));
    if (p)
    {
        p->NiPSysPositionModifier::NiPSysPositionModifier();
        *reinterpret_cast<void**>(p) = &NiPSysBombModifier_vtable;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0x18) = 0;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0x1c) = g_kOBUnitX_011a946c;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0x20) = g_fUnitXAxisY;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0x24) = g_fUnitXAxisZ;
        *reinterpret_cast<float*>(reinterpret_cast<char*>(p) + 0x28) = 0.0f;
        *reinterpret_cast<float*>(reinterpret_cast<char*>(p) + 0x2c) = 0.0f;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0x30) = 0;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0x34) = 0;
        return p;
    }
    return 0;
}

struct NiPSysFieldModifier_ctor_helper
{
    void NiPSysFieldModifier_View();
};

extern int NiPSysVortexFieldModifier_vtable;

// Allocates a 0x3c-byte object, runs its constructor, sets its vtable and initializes three fields at offsets 0x30-0x38, returning the object or null.
// @fnv 0x00c26790
// src: XBOX_RETAIL_PDB 0x00c26790
// pdb: NiPSysVortexFieldModifier::CreateObject | NiPSysVortexFieldModifier.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiPSysFieldModifier_View* __cdecl NiPSysVortexFieldModifier_CreateObject()
{
    NiPSysFieldModifier_View* p = (NiPSysFieldModifier_View*)BSFadeNode::operator new(0x3c);
    if (p)
    {
        ((NiPSysFieldModifier_ctor_helper*)p)->NiPSysFieldModifier_View();
        p->vtbl = (void*)&NiPSysVortexFieldModifier_vtable;
        *(int*)((char*)p + 0x30) = _NiPoint3_ZERO;
        *(int*)((char*)p + 0x34) = g_fZeroVectorY_011f4270;
        *(int*)((char*)p + 0x38) = g_fZeroVectorZ_011f4274;
        return p;
    }
    return 0;
}


// @fnv 0x00c21f60
// src: XBOX_RETAIL_PDB 0x00c21f60
// pdb: NiPSysEmitter::CopyMembers | NiPSysEmitter.obj | retail, call graph, high
// pdb params: pkDest, kCloning
void NiPSysBoxEmitter::NiPSysEmitter_CopyMembers(NiPSysModifier* pkDest, CloningProcess& kCloning)
{
    CopyMembers(pkDest, kCloning);
    float* pSrc = (float*)((char*)this + 0x18);
    float* pDst = (float*)((char*)pkDest + 0x18);
    pDst[0] = pSrc[0];
    pDst[1] = pSrc[1];
    pDst[2] = pSrc[2];
    pDst[3] = pSrc[3];
    pDst[4] = pSrc[4];
    pDst[5] = pSrc[5];
    *(int*)((char*)pkDest + 0x30) = *(int*)((char*)this + 0x30);
    *(int*)((char*)pkDest + 0x34) = *(int*)((char*)this + 0x34);
    *(int*)((char*)pkDest + 0x38) = *(int*)((char*)this + 0x38);
    *(int*)((char*)pkDest + 0x3c) = *(int*)((char*)this + 0x3c);
    *(float*)((char*)pkDest + 0x40) = *(float*)((char*)this + 0x40);
    *(float*)((char*)pkDest + 0x48) = *(float*)((char*)this + 0x48);
    *(float*)((char*)pkDest + 0x4c) = *(float*)((char*)this + 0x4c);
    *(float*)((char*)pkDest + 0x44) = *(float*)((char*)this + 0x44);
}

struct NiPSysGravityModifier_View : BSFadeNode
{
    BSFadeNode* InitDefaults();
};

// @fnv 0x00c22ad0
// src: XBOX_RETAIL_PDB 0x00c22ad0
// pdb: NiPSysGravityModifier::CreateObject | NiPSysGravityModifier.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSFadeNode* NiPSysGravityModifier_CreateObject()
{
    NiPSysGravityModifier_View* object = static_cast<NiPSysGravityModifier_View*>(BSFadeNode::operator new(0x40));

    if (object)
        return object->InitDefaults();

    return 0;
}

struct NiPSysData_View
{
    void* m_vtbl;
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
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    NiPSysData_View();
};
extern int BSStripPSysData_vtable;
// Allocates a 0x90-byte NiPSysData_View, runs its constructor, sets the vtable to BSStripPSysData_vtable and clears m_7c, returning the object or null.
// @fnv 0x00c25ca0
NiPSysData_View* __cdecl NiPSysData_Construct()
{
    NiPSysData_View* p = (NiPSysData_View*)BSFadeNode::operator new(0x90);
    if (p)
    {
        p->NiPSysData_View::NiPSysData_View();
        p->m_vtbl = (void*)&BSStripPSysData_vtable;
        p->m_7c = 0;
        return p;
    }
    return 0;
}

extern float kFloat_10000_01022958;
extern int NiPSysTurbulenceFieldModifier_vtable;

// Allocates a 0x3c-byte object, calls Init, sets fields at offsets 0x30/0x34/0x38 and the vtable pointer, then returns it (or null).
// @fnv 0x00c27350
// src: XBOX_RETAIL_PDB 0x00c27350
// pdb: NiPSysTurbulenceFieldModifier::CreateObject | NiPSysTurbulenceFieldModifier.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiPSysFieldModifier_View* __cdecl NiPSysTurbulenceFieldModifier_CreateObject()
{
    NiPSysFieldModifier_View* p = (NiPSysFieldModifier_View*)BSFadeNode::operator new(0x3c);
    if (p)
    {
        p->Init();
        *(float*)((char*)p + 0x30) = 0.0f;
        *(int*)p = (int)&NiPSysTurbulenceFieldModifier_vtable;
        *(float*)((char*)p + 0x38) = g_fMaxFallDistance80F;
        *(float*)((char*)p + 0x34) = kFloat_10000_01022958;
        return p;
    }
    return 0;
}

extern int NiPSysRadialFieldModifier_vtable;
// Allocates a 0x34-byte object, calls Init, sets a float at offset 0x30 to 0.0f and installs the vtable at NiPSysRadialFieldModifier_vtable, returning the object or null.
// @fnv 0x00c28570
// src: XBOX_RETAIL_PDB 0x00c28570
// pdb: NiPSysRadialFieldModifier::CreateObject | NiPSysRadialFieldModifier.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiPSysFieldModifier_View* __cdecl NiPSysRadialFieldModifier_CreateObject()
{
    NiPSysFieldModifier_View* p = (NiPSysFieldModifier_View*)BSFadeNode::operator new(0x34);
    if (p)
    {
        p->Init();
        *(float*)((char*)p + 0x30) = 0.0f;
        p->vtbl = &NiPSysRadialFieldModifier_vtable;
        return p;
    }
    return 0;
}

struct Host
{
    void DestroyModifierCtlr();
    Host* DestroyIfRequested(bool bFree);
    static void __cdecl operator delete(void*, unsigned int);
};
// Calls DestroyModifierCtlr, then deletes this (size 0x40) when bFree is set, and returns this.
// @fnv 0x00c2a090
Host* Host::DestroyIfRequested(bool bFree)
{
    DestroyModifierCtlr();
    if (bFree & 1)
        operator delete(this, 0x40);
    return this;
}

extern int NiPSysFieldMaxDistanceCtlr_vtable;
// Allocates a 0x40-byte object, constructs it, sets its vtable to NiPSysFieldMaxDistanceCtlr_vtable, and returns it (or null on allocation failure).
// @fnv 0x00c2b010
// src: XBOX_RETAIL_PDB 0x00c2b010
// pdb: NiPSysFieldMaxDistanceCtlr::CreateObject | NiPSysFieldMaxDistanceCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSFadeNode* __cdecl NiPSysFieldMaxDistanceCtlr_CreateObject()
{
    BSFadeNode* p = static_cast<BSFadeNode*>(BSFadeNode::operator new(0x40));
    if (p)
    {
        p->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<void**>(p) = &NiPSysFieldMaxDistanceCtlr_vtable;
        return p;
    }
    return 0;
}

extern int NiPSysAgeDeathModifier_vtable;

// Allocates a 0x20-byte NiPSysPositionModifier, constructs it, sets its vtable and clears fields at offsets 0x18 and 0x1c, returning the new object or null.
// @fnv 0x00c2ef20
// src: XBOX_RETAIL_PDB 0x00c2ef20
// pdb: NiPSysAgeDeathModifier::CreateObject | NiPSysAgeDeathModifier.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiPSysPositionModifier* NiPSysAgeDeathModifier_CreateObject()
{
    NiPSysPositionModifier* p = (NiPSysPositionModifier*)BSFadeNode::operator new(0x20);
    if (p)
    {
        p->NiPSysPositionModifier::NiPSysPositionModifier();
        *reinterpret_cast<void**>(p) = &NiPSysAgeDeathModifier_vtable;
        *(unsigned char*)((char*)p + 0x18) = 0;
        *(int*)((char*)p + 0x1c) = 0;
        return p;
    }
    return 0;
}

namespace fnv_CreateObject_00c30790 {
extern int NiPSysAirFieldAirFrictionCtlr_vtable;

// @fnv 0x00c30790
// src: XBOX_RETAIL_PDB 0x00c30790
// pdb: NiPSysAirFieldAirFrictionCtlr::CreateObject | NiPSysAirFieldAirFrictionCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* NiPSysAirFieldAirFrictionCtlr_CreateObject(void)
{
    BSFadeNode* p = (BSFadeNode*)BSFadeNode::operator new(0x40);
    if (p)
    {
        p->NiPSysModifierFloatCtlr_View();
        *(int*)p = (int)&NiPSysAirFieldAirFrictionCtlr_vtable;
        return p;
    }
    return 0;
}
}  // namespace fnv_CreateObject_00c30790

extern int NiPSysGravityModifier_vtable;
extern int g_kOBUnitX_011a946c;
extern int g_fUnitXAxisY;
extern int g_fUnitXAxisZ;

struct NiPSysGravityModifier : NiPSysPositionModifier
{
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    float m_28;
    float m_2c;
    int m_30;
    float m_34;
    float m_38;

    NiPSysGravityModifier* InitDefaults();
};

// Calls InitBase, sets the vtable pointer and initialises the object's fields to zero, one and the g_kOBUnitX_011a946c/9470/9474 values, then returns this.
// @fnv 0x00c22a80
// src: XBOX_RETAIL_PDB 0x00c22a80
// pdb: NiPSysGravityModifier::NiPSysGravityModifier | NiPSysGravityModifier.obj | retail, call graph, medium
// pdb note: debug build links it to NiPSysEmitter::`scalar deleting destructor'
// pdb params: pcName, pkGravityObj, kGravityAxis, fDecay, fStrength, eType, fTurbulence, fScale
NiPSysGravityModifier* NiPSysGravityModifier::InitDefaults()
{
    this->NiPSysPositionModifier::NiPSysPositionModifier();
    m_18 = 0;
    *reinterpret_cast<int*>(this) = (int)&NiPSysGravityModifier_vtable;
    m_1c = g_kOBUnitX_011a946c;
    m_20 = g_fUnitXAxisY;
    m_24 = g_fUnitXAxisZ;
    m_28 = 0.0f;
    m_2c = 1.0f;
    m_30 = 0;
    m_34 = 0.0f;
    m_38 = 1.0f;
    return this;
}

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern int NiPSysSpawnModifier_vtable;

struct NiPSysSpawnModifier
{
    void* m_vtbl;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    unsigned short m_18;
    unsigned short unk1a;
    float m_1c;
    unsigned short m_20;
    unsigned short m_22;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    void ctorBase();
};

// Allocates a 0x34-byte object, runs its base constructor, sets default float and ushort fields and the vtable, and returns it (or null on allocation failure).
// @fnv 0x00c23b20
// src: XBOX_RETAIL_PDB 0x00c23b20
// pdb: NiPSysSpawnModifier::CreateObject | NiPSysSpawnModifier.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiPSysSpawnModifier_CreateObject()
{
    NiPSysSpawnModifier* p = (NiPSysSpawnModifier*)Object_DispatchCommandFour(0x34);
    if (p != 0)
    {
        p->ctorBase();
        p->m_1c = 1.0f;
        p->m_24 = 0.0f;
        p->m_28 = 0.0f;
        p->m_2c = 0.0f;
        p->m_18 = 1;
        p->m_30 = 0.0f;
        p->m_vtbl = (void*)&NiPSysSpawnModifier_vtable;
        p->m_20 = 1;
        p->m_22 = 1;
        return p;
    }
    return 0;
}

class C29E50Base
{
  public:
    C29E50Base() throw();
    virtual ~C29E50Base();

    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem);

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
};

// pdb: class NiPSysInitialRotSpeedVarCtlr, size 0x40, bases: NiPSysModifierFloatCtlr, 0 members
class NiPSysInitialRotSpeedVarCtlr : public C29E50Base // src: EXE 0x010becbc (vtable; old: C29E50Object)
{
  public:
    NiPSysInitialRotSpeedVarCtlr() throw()
    {}
    virtual ~NiPSysInitialRotSpeedVarCtlr();
};

// Allocates and constructs a new C29E50Object and returns it.
// @fnv 0x00c29e50
NiPSysInitialRotSpeedVarCtlr* __cdecl CreateC29E50Object()
{
    return new NiPSysInitialRotSpeedVarCtlr;
}

extern int NiPSysInitialRotSpeedCtlr_vtable;

// Allocates a ParticleFactoryObject, calls Initialize, sets its vtable to NiPSysInitialRotSpeedCtlr_vtable, and returns it (or null on allocation failure).
// @fnv 0x00c29f50
// pdb: NiPSysInitialRotSpeedVarCtlr::`scalar deleting destructor' | NiPSysInitialRotSpeedVarCtlr.obj | debug, object-file run extension, low
BSFadeNode* CreateParticleFactoryObject()
{
    BSFadeNode* object =
        static_cast<BSFadeNode*>(BSFadeNode::operator new(0x40));
    if (object)
    {
        object->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<void**>(object) = &NiPSysInitialRotSpeedCtlr_vtable;
        return object;
    }
    return 0;
}

extern int NiPSysInitialRotAngleCtlr_vtable;

void* operator new(unsigned int, void* memory)
{
    return memory;
}

// Allocates a ParticleObjectFactoryType with BSFadeNode::operator new and constructs it in place, returning null if allocation fails.
// @fnv 0x00c2a160
BSFadeNode* CreateParticleObjectFactory()
{
    BSFadeNode* object = static_cast<BSFadeNode*>(BSFadeNode::operator new(0x40));
    if (object)
    {
        object->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<void**>(object) = &NiPSysInitialRotAngleCtlr_vtable;
        return object;
    }
    return 0;
}

extern void* __cdecl Object_DispatchCommandFour(unsigned int size);

// @fnv 0x00c2a2b0
// src: XBOX_RETAIL_PDB 0x00c2a2b0
// pdb: NiPSysGrowFadeModifier::CreateObject | NiPSysGrowFadeModifier.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiPSysGrowFadeModifier_CreateObject()
{
    void* pObject = Object_DispatchCommandFour(0x2c);
    if (pObject != NULL)
    {
        reinterpret_cast<NiPSysPositionModifier*>(pObject)->NiPSysPositionModifier::NiPSysPositionModifier();
        float zero = 0.0f;
        *(float*)((char*)pObject + 0x18) = zero;
        *(float*)((char*)pObject + 0x20) = zero;
        *(short*)((char*)pObject + 0x1c) = 0;
        *(float*)((char*)pObject + 0x28) = zero;
        *(int*)pObject = (int)NiPSysGrowFadeModifier_vtable;
        *(short*)((char*)pObject + 0x24) = 0;
        return pObject;
    }
    return NULL;
}

extern int NiPSysEmitterSpeedCtlr_vtable;

// Allocates a ParticleEmitterAllocation, calls Initialize, sets its vtable to NiPSysEmitterSpeedCtlr_vtable, and returns it (or null on allocation failure).
// @fnv 0x00c2b330
// pdb: NiPSysFieldAttenuationCtlr::`scalar deleting destructor' | NiPSysFieldAttenuationCtlr.obj | debug, object-file run extension, low
BSFadeNode* CreateParticleEmitterAllocation()
{
    BSFadeNode* emitter =
        static_cast<BSFadeNode*>(BSFadeNode::operator new(0x40));
    if (emitter)
    {
        emitter->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<void**>(emitter) = &NiPSysEmitterSpeedCtlr_vtable;
        return emitter;
    }
    return 0;
}


class NiPSysModC2D : public NiPSysPositionModifier
{
  public:
    NiPSysModC2D() : m_usA(0), m_usB(0), m_uiC(0)
    {}
    virtual ~NiPSysModC2D();

    unsigned short m_usA;
    unsigned short m_usB;
    unsigned int m_uiC;
};

// Allocates and constructs a new NiPSysModC2D object, returning it as a NiPSysPositionModifier pointer.
// @fnv 0x00c2d690
NiPSysPositionModifier* CreateNiPSysModC2D()
{
    return new NiPSysModC2D;
}

struct NiRefObject_View
{
    unsigned int __thiscall ScalarDeletingDestructor(unsigned char flags);
};

void __cdecl DestroyPSysModifier();
void __cdecl _delete_00aa1460(void* object, unsigned int size);

// @fnv 0x00c2e550
// src: EXE 0x00c2e550
unsigned int __thiscall NiRefObject_View::ScalarDeletingDestructor(unsigned char flags)
{
    DestroyPSysModifier();
    if ((flags & 1) != 0)
    {
        _delete_00aa1460(this, 0x38);
    }
    return reinterpret_cast<unsigned int>(this);
}

extern "C" char* ms_pcEmptyString_0109b220_2;
extern "C" void* NiPSysModifierCtlr_vtable;
extern "C" void(__stdcall* g_pfnInterlockedIncrement)(void*);
extern "C" void(__stdcall* LocalDecrement_00fdf1c4)(void*);

struct NiStringBaseHelper
{
    void NiSingleInterpController_View();
};

struct AssignString_Class
{
    void* vptr;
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
    char* m_38;
    int m_3c;

    AssignString_Class* AssignString(char** src);
};

// @fnv 0x00c31440
AssignString_Class* AssignString_Class::AssignString(char** src)
{
    reinterpret_cast<NiStringBaseHelper*>(this)->NiSingleInterpController_View();
    vptr = (void*)&NiPSysModifierCtlr_vtable;
    *(char* volatile*)&m_38 = ms_pcEmptyString_0109b220_2;
    m_3c = 0;
    char* edi = *src;
    if (m_38 != edi)
    {
        if (edi != ms_pcEmptyString_0109b220_2)
        {
            g_pfnInterlockedIncrement(edi - 8);
        }
        if (m_38 != ms_pcEmptyString_0109b220_2)
        {
            LocalDecrement_00fdf1c4(m_38 - 8);
        }
        m_38 = edi;
    }
    return this;
}

// Factory: allocates a 0x40-byte object, runs the NiPSysModifierFloatCtlr_View base constructor and
// installs this type's vtable (same pattern as ParticleObjectFactoryType / CreateParticleObjectFactory).
extern int NiPSysEmitterPlanarAngleVarCtlr_vtable;
// Allocates and constructs a PSysFactoryObject, returning the new instance.
// @fnv 0x00c2b420
// pdb: NiPSysEmitterSpeedCtlr::`scalar deleting destructor' | NiPSysEmitterSpeedCtlr.obj | debug, object-file run extension, low
BSFadeNode* __cdecl CreatePSysFactoryObject()
{
    BSFadeNode* object = static_cast<BSFadeNode*>(BSFadeNode::operator new(0x40));
    if (object)
    {
        object->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<void**>(object) = &NiPSysEmitterPlanarAngleVarCtlr_vtable;
        return object;
    }
    return 0;
}

extern int NiPSysEmitterDeclinationCtlr_vtable;

// Allocates a 0x40-byte object, constructs a NiPSysModifierFloatCtlr_View base in place, sets its vtable to NiPSysEmitterDeclinationCtlr_vtable and returns it, or returns 0 on allocation failure.
// @fnv 0x00c2b970
// src: XBOX_RETAIL_PDB 0x00c2b970
// pdb: NiPSysEmitterDeclinationCtlr::CreateObject | NiPSysEmitterDeclinationCtlr.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSFadeNode* NiPSysEmitterDeclinationCtlr_CreateObject()
{
    BSFadeNode* obj = (BSFadeNode*)Object_DispatchCommandFour(0x40);
    if (obj)
    {
        obj->NiPSysModifierFloatCtlr_View();
        *(int**)obj = &NiPSysEmitterDeclinationCtlr_vtable;
        return obj;
    }
    return 0;
}

extern int NiPSysEmitterPlanarAngleCtlr_vtable;
// Allocates and constructs a new PSysFactoryObjectB52 and returns it.
// @fnv 0x00c2b520
// pdb: NiPSysEmitterPlanarAngleVarCtlr::`scalar deleting destructor' | NiPSysEmitterPlanarAngleVarCtlr.obj | debug, object-file run extension, low
BSFadeNode* __cdecl CreatePSysFactoryObjectB52()
{
    BSFadeNode* object = static_cast<BSFadeNode*>(BSFadeNode::operator new(0x40));
    if (object)
    {
        object->NiPSysModifierFloatCtlr_View();
        *reinterpret_cast<void**>(object) = &NiPSysEmitterPlanarAngleCtlr_vtable;
        return object;
    }
    return 0;
}

extern bool __cdecl IsEquivalentTo(int param1, int param2);

// @fnv 0x00c32df0
// src: XBOX_DEBUG_PDB 0x00c32df0
// pdb: NiPSysModifierBoolCtlr::IsEqual | NiPSysModifierBoolCtlr.obj | debug, upstream name already matches, high
// pdb params: pkObject
bool __cdecl NiPSysModifierBoolCtlr_IsEqual(int param1, int param2)
{
    return IsEquivalentTo(param1, param2);
}

struct NiPSysBoxEmitterWrapper : NiPSysBoxEmitter
{
    void NiPSysVolumeEmitter_CopyMembers(NiPSysModifier* pkDest, CloningProcess& kCloning);
};

// @fnv 0x00c31b10
// src: XBOX_DEBUG_PDB 0x00c31b10
// pdb: NiPSysVolumeEmitter::CopyMembers | NiPSysVolumeEmitter.obj | debug, upstream name already matches, high
// pdb params: pkDest, kCloning
void NiPSysBoxEmitterWrapper::NiPSysVolumeEmitter_CopyMembers(NiPSysModifier* pkDest, CloningProcess& kCloning)
{
    NiPSysEmitter_CopyMembers(pkDest, kCloning);
}

struct TrailVector
{
    float x, y, z;
};
struct TrailColor
{
    float r, g, b, a;
};
struct TrailRecord
{
    TrailVector position;
    TrailVector direction;
    TrailVector axis0, axis1, axis2;
    TrailVector tangent, normal, binormal, auxiliary;
    TrailColor color;
    float size, scale;
    float Radius() const
    {
        return scale * size;
    }
};
struct TrailBuffer
{
    TrailRecord* records;
    unsigned short count, added;
    int remaining, unk0c;
    int capacity, first, next, unk1c;
};
struct TrailParticle
{
    float unk00, unk04, unk08, age, lifetime, unk14, unk18;
};
struct TrailFrame
{
    TrailVector* tangent;
    TrailVector* normal;
    TrailVector* binormal;
};
void __cdecl NiRenderer_PackParticleStripUtil_GetVerts(TrailFrame*, TrailRecord*, TrailVector*, float, TrailVector*, TrailVector*, TrailVector*);
struct TrailSystem
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    TrailVector* positions;
    int unk24;
    TrailColor* colors;
    int unk2c, unk30, unk34, unk38, unk3c, unk40, unk44, unk48;
    float* scales;
    int unk50;
    float* sizes;
    int unk58, unk5c, unk60, unk64, unk68, unk6c;
    TrailParticle* particles;
    int unk74, unk78;
    TrailBuffer* buffers;
    unsigned short maxCount;
    void AddTrailPoint(unsigned short index, float unused);
};
// Adds a new trail record at the particle's current position, updating the ring buffer's count, first, and next indices.
// @fnv 0x00c26120
void TrailSystem::AddTrailPoint(unsigned short index, float unused)
{
    if (particles[index].age > particles[index].lifetime)
        return;
    TrailBuffer* buffer = &buffers[index];
    TrailFrame frame = {0, 0, 0};
    int previous = (buffers[index].next - 1) % buffer->capacity;
    if (previous < 0)
        previous += buffer->capacity;
    if (buffer->count > 0)
    {
        if (buffer->count > 1)
        {
            int before = (previous - 1) % buffer->capacity;
            if (before < 0)
                before += buffer->capacity;
            frame.tangent = &buffer->records[before].tangent;
            frame.normal = &buffer->records[before].normal;
            frame.binormal = &buffer->records[before].binormal;
        }
        NiRenderer_PackParticleStripUtil_GetVerts(&frame, &buffer->records[previous], &positions[index], buffer->records[previous].Radius(),
                     &buffer->records[previous].direction, &buffer->records[previous].normal,
                     &buffer->records[previous].tangent);
    }
    else
    {
        buffer->first = 0;
    }
    int next = buffer->next;
    if (buffer->count > 0)
    {
        int before = (next - 1) % buffer->capacity;
        if (before < 0)
            before += buffer->capacity;
        frame.tangent = &buffer->records[before].tangent;
        frame.normal = &buffer->records[before].normal;
        frame.binormal = &buffer->records[before].binormal;
    }
    else
    {
        frame.tangent = 0;
        frame.normal = 0;
        frame.binormal = 0;
    }
    buffer->records[next].position = positions[index];
    buffer->records[next].size = sizes[index];
    buffer->records[next].scale = scales[index];
    if (colors)
        buffer->records[next].color = colors[index];
    NiRenderer_PackParticleStripUtil_GetVerts(&frame, &buffer->records[next], 0, buffer->records[next].Radius(), &buffer->records[next].direction,
                 &buffer->records[next].normal, &buffer->records[next].tangent);
    if (buffer->count < maxCount)
    {
        ++buffer->added;
        ++buffer->count;
        --buffer->remaining;
    }
    else
    {
        int first = (buffer->first + 1) % buffer->capacity;
        if (first < 0)
            first += buffer->capacity;
        buffer->first = first;
    }
    int newNext = (buffer->next + 1) % buffer->capacity;
    if (newNext < 0)
        newNext += buffer->capacity;
    buffer->next = newNext;
}

extern int g_modifierVtable;
extern char* ms_pcEmptyString_0109b220_2;
// Sets the vtable pointer, releases the name string, then destroys the NiObject base.
// Kept as an explicit helper to preserve the original destruction sequence.
// @fnv 0x00c31750
void __fastcall DestroyPositionModifier(NiPSysPositionModifier* self)
{
    *reinterpret_cast<void* volatile*>(self) = &g_modifierVtable;
    char* value = *reinterpret_cast<char* volatile*>(&self->m_kName.m_kHandle);
    if (value != ms_pcEmptyString_0109b220_2)
        InterlockedDecrement(reinterpret_cast<volatile LONG*>(value - 8));
    self->NiRefObject_Class_00a5d3d0();
}

typedef int(__stdcall* HostRefFn)(void*);

struct Host_refobj
{
    virtual void FUN_slot0();
    virtual void Destroy();
    int m_iObjectReferenceCount;
};

struct Host_base
{
    void NiTimeController_Class();
};

struct Host_data
{
    void* m_vptr;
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
    Host_refobj* m_pEntryObject;
    void* m_pData;
    void DestroyModifierCtlr();
};

// Sets m_vptr, releases m_pData's header (unless ms_pcEmptyString_0109b220_2), drops m_pEntryObject's refcount and destroys it at zero, then calls NiTimeController_Class.
// @fnv 0x00c312a0
// src: GUESS 0x00c312a0 (confidence: low)
void Host_data::DestroyModifierCtlr()
{
    Host_data* self = this;
    HostRefFn release = (HostRefFn)LocalDecrement_00fdf1c4;
    *(void* volatile*)&self->m_vptr = &NiPSysModifierCtlr_vtable;
    void* data = *(void* volatile*)&self->m_pData;
    if (data != ms_pcEmptyString_0109b220_2)
    {
        release((char*)data - 8);
    }
    Host_refobj* obj = self->m_pEntryObject;
    if (obj != 0)
    {
        if (release((char*)obj + 4) == 0)
        {
            obj->Destroy();
        }
    }
    ((Host_base*)this)->NiTimeController_Class();
}
