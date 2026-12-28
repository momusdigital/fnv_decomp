
// src/gamebryo2.2/corelibs/niparticle/nipsysairfieldairfrictionctlr.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysairfieldairfrictionctlr.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiObjectNET.h"
#include "../../../../include/NiPSysAirFieldAirFrictionCtlr.h"
#include "../../../../include/NiPSysModifier.h"
#include "../../../../include/NiPSysModifierFloatCtlr.h"
#include "../../../../include/StrArr.h"
#include "../../../../include/NiRTTI.h"

extern int NiPSysAirFieldAirFrictionCtlr_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012027b8 (old: g_012027b8)

// @fnv 0x00c307c0
// src: COMMUNITY 0x00c307c0
int* __cdecl NiPSysAirFieldAirFrictionCtlr_GetRTTI()
{
    return &NiPSysAirFieldAirFrictionCtlr_ms_RTTI;
}

// @fnv 0x00c307d0
// src: GUESS 0x00c307d0 (confidence: medium)
void NiPSysAirFieldAirFrictionCtlr::GetAirFieldAirFriction(float& rfValue)
{
    NiPSysModifier* pTarget = m_pkModifier;
    rfValue = *(float*)((char*)pTarget + 0x58);
}

void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr*);
char* __cdecl NiGetViewerString_00a7d330(int);
// @fnv 0x00c30880
// src: XBOX_RETAIL_PDB 0x00c30880
// pdb: NiPSysAirFieldAirFrictionCtlr::GetViewerStrings | NiPSysAirFieldAirFrictionCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysAirFieldAirFrictionCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiPSysModifierFloatCtlr_GetViewerStrings(pkStrings);
    char* pcStr = NiGetViewerString_00a7d330(NiPSysAirFieldAirFrictionCtlr_ms_RTTI);
    unsigned int uiSize = pkStrings->m_usSize;
    unsigned int uiAlloc = pkStrings->m_usMaxSize;
    if (uiSize >= uiAlloc)
    {
        pkStrings->SetSize(uiSize + pkStrings->m_usGrowBy);
    }
    pkStrings->SetAt(uiSize, pcStr);
}

// These entry points are not declared by the shared controller headers yet.
// Explicit-this function pointers retain their original thiscall ABI.
bool __cdecl IsTargetParticleSystem();
NiPSysModifier* __cdecl GetModifier_00c1b0f0();
extern NiRTTI g_kNiPSysAirFieldModifierRTTI;

// @fnv 0x00c306f0
// src: XBOX_RETAIL_PDB 0x00c306f0
// pdb: NiPSysAirFieldInheritVelocityCtlr::IsEqual | NiPSysAirFieldInheritVelocityCtlr.obj | debug, object-file run extension, low
// pdb params: pkObject
bool __fastcall HasModifierAfter(NiPSysAirFieldAirFrictionCtlr* controller, void*, NiObjectNET* target)
{
    typedef bool (__thiscall* CheckTarget)(NiPSysAirFieldAirFrictionCtlr*, NiObjectNET*);
    typedef NiPSysModifier* (__thiscall* FindModifier)(NiObjectNET*, const NiFixedString*);
    if (!((CheckTarget)&IsTargetParticleSystem)(controller, target))
        return false;
    NiPSysModifier* modifier = ((FindModifier)&GetModifier_00c1b0f0)(target, &controller->m_kModifierName);
    if (!modifier)
        return false;
    const NiRTTI* item = modifier->GetRTTI();
    while (item)
    {
        if (item == &g_kNiPSysAirFieldModifierRTTI)
            return true;
        item = item->m_pkBaseRTTI;
    }
    return false;
}

// Clamps the air-field friction to [0,1].
// @fnv 0x00c307e0
// src: XBOX_DEBUG_PDB 0x00c307e0
// pdb: NiPSysAirFieldModifier::SetAirFriction | NiPSysAirFieldModifier.obj | debug, upstream name already matches, high
// pdb params: fAirFriction
void __fastcall SetAirFriction(NiPSysAirFieldAirFrictionCtlr* controller, void*, float value)
{
    NiPSysModifier* pTarget = controller->m_pkModifier;
    float clamped = value;
    if (0.0 > clamped)
        clamped = 0.0f;
    if (1.0 < clamped)
        clamped = 1.0f;
    *(float*)((char*)pTarget + 0x58) = clamped;
}

extern "C" char NiPSysAirFieldAirFrictionCtlr_vtable;

void* __cdecl Object_DispatchCommandFour(unsigned int size);

void __cdecl NiPSysModifierFloatCtlr_View();
void __cdecl CopyMemberData_00c32de0();

// Allocates and initializes an air-friction controller, then copies its members.
// @fnv 0x00c30830
// pdb: NiPSysAirFieldAirFrictionCtlr::CreateClone | NiPSysAirFieldAirFrictionCtlr.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPSysAirFieldModifier::SetInheritVelocity
// pdb params: kCloning
// pdb locals: pkObject
NiPSysAirFieldAirFrictionCtlr* __fastcall CreateSpawnedObject(NiPSysAirFieldAirFrictionCtlr* controller, void*, unsigned int arg)
{
    typedef void (__thiscall* Initialize)(NiPSysAirFieldAirFrictionCtlr*);
    typedef void (__thiscall* CopyMembers)(NiPSysAirFieldAirFrictionCtlr*, NiPSysAirFieldAirFrictionCtlr*, unsigned int);
    NiPSysAirFieldAirFrictionCtlr* obj = (NiPSysAirFieldAirFrictionCtlr*)Object_DispatchCommandFour(0x40);
    if (obj != 0)
    {
        ((Initialize)&NiPSysModifierFloatCtlr_View)(obj);
        *(void**)obj = (void*)&NiPSysAirFieldAirFrictionCtlr_vtable;
    }
    else
    {
        obj = 0;
    }
    ((CopyMembers)&CopyMemberData_00c32de0)(controller, obj, arg);
    return obj;
}

void __cdecl LoadBinaryWithVersionCheck(NiPSysModifierCtlr*, int, NiStream&);

// @fnv 0x00c29e80
// src: XBOX_DEBUG_PDB 0x00c29e80
// pdb: NiPSysAirFieldAirFrictionCtlr::LoadBinary | NiPSysAirFieldAirFrictionCtlr.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl NiPSysAirFieldAirFrictionCtlr_LoadBinary(NiPSysModifierCtlr* a1, int a2, NiStream& a3)
{
    LoadBinaryWithVersionCheck(a1, a2, a3);
}

extern "C" void __cdecl BSFrustumFOVController_RegisterStreamables();

// @fnv 0x00c29f80
// src: XBOX_DEBUG_PDB 0x00c29f80
// pdb: NiPSysAirFieldAirFrictionCtlr::RegisterStreamables | NiPSysAirFieldAirFrictionCtlr.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl NiPSysAirFieldAirFrictionCtlr_RegisterStreamables()
{
    BSFrustumFOVController_RegisterStreamables();
}

void __cdecl NiPSysModifierFloatCtlr_LinkObject();

// @fnv 0x00c2b450
// src: XBOX_DEBUG_PDB 0x00c2b450
// pdb: NiPSysAirFieldAirFrictionCtlr::LinkObject | NiPSysAirFieldAirFrictionCtlr.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl NiPSysAirFieldAirFrictionCtlr_LinkObject()
{
    NiPSysModifierFloatCtlr_LinkObject();
}

void __cdecl NiColorExtraDataController_SaveBinary();
// @fnv 0x00c2b8a0
// src: XBOX_DEBUG_PDB 0x00c2b8a0
// pdb: NiPSysAirFieldAirFrictionCtlr::SaveBinary | NiPSysAirFieldAirFrictionCtlr.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl NiPSysAirFieldAirFrictionCtlr_SaveBinary()
{
    NiColorExtraDataController_SaveBinary();
}

bool __cdecl NiPSysModifierBoolCtlr_IsEqual(int, int);

// @fnv 0x00c2a190
// src: XBOX_DEBUG_PDB 0x00c2a190
// pdb: NiPSysAirFieldAirFrictionCtlr::IsEqual | NiPSysAirFieldAirFrictionCtlr.obj | debug, upstream name already matches, high
// pdb params: pkObject
bool __cdecl NiPSysAirFieldAirFrictionCtlr_IsEqual(int param_1, int param_2)
{
    return NiPSysModifierBoolCtlr_IsEqual(param_1, param_2);
}
