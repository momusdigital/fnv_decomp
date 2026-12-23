#include "../../../../include/NiObject.h"
#include "../../../../include/NiObjectNET.h"
#include "../../../../include/NiParticleSystem.h"
#include "../../../../include/NiPSysModifier.h"
#include "../../../../include/NiRTTI.h"
#include "../../../../include/StrArr.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysinitialrotanglectlr.cpp

extern NiRTTI NiPSysInitialRotAngleCtlr_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012026f0 (old: g_012026f0)

// @fnv 0x00c2a1a0
// src: COMMUNITY 0x00c2a1a0
const NiRTTI* __cdecl NiPSysInitialRotAngleCtlr_GetRTTI()
{
    return &NiPSysInitialRotAngleCtlr_ms_RTTI;
}

extern NiRTTI NiPSysRotationModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091b50 (old: _g_01202528)
inline bool NiObject::IsKindOfType(const NiRTTI* pkRTTI) const
{
    const NiRTTI* pkMy = GetRTTI();
    while (pkMy)
    {
        if (pkMy == pkRTTI)
            return true;
        pkMy = pkMy->m_pkBaseRTTI;
    }
    return false;
}

struct BaseStandIn
{
    bool NiPSysModifierCtlr_InterpTargetIsCorrectType(NiObjectNET*);
};
// pdb: class NiPSysInitialRotAngleCtlr, size 0x40 (here 0x1), bases: NiPSysModifierFloatCtlr, 0 members
struct NiPSysInitialRotAngleCtlr : BaseStandIn
{
    bool IsModifierOfType(NiObjectNET*);
};
// @fnv 0x00c2a210
// pdb: NiPSysInitialRotAngleCtlr::InterpTargetIsCorrectType | NiPSysInitialRotAngleCtlr.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPSysInitialRotAngleCtlr::IsEqual
// pdb params: pkTarget
// pdb locals: pkModifier
bool NiPSysInitialRotAngleCtlr::IsModifierOfType(NiObjectNET* pkTarget)
{
    if (!BaseStandIn::NiPSysModifierCtlr_InterpTargetIsCorrectType(pkTarget))
        return false;
    NiPSysModifier* pkModifier = static_cast<NiParticleSystem*>(pkTarget)->GetModifier(
        *reinterpret_cast<const NiFixedString*>((char*)this + 0x38));
    if (!pkModifier)
        return false;
    return pkModifier->IsKindOfType(&NiPSysRotationModifier_ms_RTTI);
}

char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char*);
void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr*);
// @fnv 0x00c2a260
// src: XBOX_PDB 0x00c2a260
// pdb: NiPSysInitialRotAngleCtlr::GetViewerStrings | NiPSysInitialRotAngleCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysInitialRotAngleCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiPSysModifierFloatCtlr_GetViewerStrings(pkStrings);
    char* pStr = NiViewerStrings_NiGetViewerString_Title(NiPSysInitialRotAngleCtlr_ms_RTTI.m_pcName);
    unsigned int iCount = *(unsigned short*)((char*)pkStrings + 10);
    unsigned int iSize = *(unsigned short*)((char*)pkStrings + 8);
    if (iCount >= iSize)
        pkStrings->SetSize(iCount + *(unsigned short*)((char*)pkStrings + 14));
    pkStrings->SetAt(iCount, pStr);
}

extern char NiPSysInitialRotAngleCtlr_vftable; // src: EXE 0x010befbc (old: DAT_010befbc)
void* __cdecl Object_DispatchCommandFour(unsigned int);

struct SpawnedObject
{
    void FUN_00c32d80();
};

struct SpawnedCtlr
{
    void FUN_00c32de0(SpawnedObject* pkObj, void* pArg);
    SpawnedObject* CreateSpawnedObject(void* pArg);
};

// Allocates a 0x40-byte SpawnedObject, initialises it, passes it to FUN_00c32de0 with pArg, and returns it (or null on allocation failure).
// @fnv 0x00c2a1c0
// pdb: NiPSysInitialRotAngleCtlr::CreateClone | NiPSysInitialRotAngleCtlr.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPSysInitialRotAngleCtlr::SaveBinary
// pdb params: kCloning
// pdb locals: pkObject
SpawnedObject* SpawnedCtlr::CreateSpawnedObject(void* pArg)
{
    SpawnedObject* pkObj = (SpawnedObject*)Object_DispatchCommandFour(0x40);
    if (pkObj != 0)
    {
        pkObj->FUN_00c32d80();
        *(char**)pkObj = &NiPSysInitialRotAngleCtlr_vftable;
    }
    else
    {
        pkObj = 0;
    }
    FUN_00c32de0(pkObj, pArg);
    return pkObj;
}
