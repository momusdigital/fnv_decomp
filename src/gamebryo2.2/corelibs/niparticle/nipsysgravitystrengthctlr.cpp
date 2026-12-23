#include "../../../../include/NiObject.h"
#include "../../../../include/NiObjectNET.h"
#include "../../../../include/NiPSysModifier.h"
#include "../../../../include/NiRTTI.h"
#include "../../../../include/StrArr.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysgravitystrengthctlr.cpp

extern "C" void* NiPSysGravityStrengthCtlr_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091df8 (old: g_01202700)

// @fnv 0x00c2a8a0
// src: COMMUNITY 0x00c2a8a0
void* __cdecl NiPSysGravityStrengthCtlr_GetRTTI()
{
    return &NiPSysGravityStrengthCtlr_ms_RTTI;
}

extern NiRTTI NiPSysGravityModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091b68 (old: g_01202548)
inline bool NiObject::IsKindOfType(const NiRTTI* pkRTTI) const
{
    const NiRTTI* pkMy = GetRTTI();
    if (!pkMy)
        return false;
    do
    {
        if (pkMy == pkRTTI)
            return true;
        pkMy = pkMy->m_pkBaseRTTI;
    } while (pkMy);
    return false;
}
struct B00c1bff0
{
    void* FUN_00c1b0f0(void*);
};
struct BaseStandIn
{
    bool NiPSysModifierCtlr_InterpTargetIsCorrectType(NiObjectNET*);
    char _pad[0x38];
};
// pdb: class NiPSysGravityStrengthCtlr, size 0x40 (here 0x3c), bases: NiPSysModifierFloatCtlr, 0 members
struct NiPSysGravityStrengthCtlr : BaseStandIn
{
    void* m_p38;
    bool InterpTargetIsCorrectType(NiObjectNET*);
};
// @fnv 0x00c2a910
// src: XBOX_PDB 0x00c2a910
// pdb: NiPSysGravityStrengthCtlr::InterpTargetIsCorrectType | NiPSysGravityStrengthCtlr.obj | retail, upstream name already matches, high
// pdb params: pkTarget
// pdb locals: pkModifier
bool NiPSysGravityStrengthCtlr::InterpTargetIsCorrectType(NiObjectNET* pkTarget)
{
    if (!BaseStandIn::NiPSysModifierCtlr_InterpTargetIsCorrectType(pkTarget))
        return false;
    NiPSysModifier* pkModifier = (NiPSysModifier*)((B00c1bff0*)pkTarget)->FUN_00c1b0f0((void*)&m_p38);
    if (!pkModifier)
        return false;
    return pkModifier->IsKindOfType(&NiPSysGravityModifier_ms_RTTI);
}

namespace fnv_00c2a960 {
void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr*);
char* __cdecl NiGetViewerString_2(void*);
struct NiPSysGravityStrengthCtlr
{
    void NiPSysGravityStrengthCtlr_GetViewerStrings(StrArr*);
};
// Appends the string returned by NiGetViewerString_2(NiPSysGravityStrengthCtlr_ms_RTTI) to pkStrings, growing the array if it is full.
// @fnv 0x00c2a960
// src: XBOX_RETAIL_PDB 0x828880b0 (was XBOX_PDB)
// pdb: NiPSysGravityStrengthCtlr::GetViewerStrings | NiPSysGravityStrengthCtlr.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPSysGravityStrengthCtlr::GetTargetFloatValue
// pdb params: pkStrings
void NiPSysGravityStrengthCtlr::NiPSysGravityStrengthCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiPSysModifierFloatCtlr_GetViewerStrings(pkStrings);
    char* pStr = NiGetViewerString_2(NiPSysGravityStrengthCtlr_ms_RTTI);
    unsigned int uiSize = pkStrings->m_usSize;
    if (uiSize >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(uiSize + pkStrings->m_usGrowBy);
    pkStrings->SetAt(uiSize, pStr);
}
}  // namespace fnv_00c2a960

class C2A8C0CloningProcess;

class C2A8C0Base
{
  public:
    C2A8C0Base() throw();
    virtual ~C2A8C0Base();
    static void* operator new(unsigned int uiSize) throw();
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

class NiPSysGravityStrengthCtlr_View : public C2A8C0Base // src: EXE 0x010bf1ac (old: C2A8C0Object)
{
  public:
    __forceinline NiPSysGravityStrengthCtlr_View() throw()
    {}
    virtual ~NiPSysGravityStrengthCtlr_View();

    void CopyMemberData(NiPSysGravityStrengthCtlr_View* pkDest, C2A8C0CloningProcess& kCloning);
    NiPSysGravityStrengthCtlr_View* NiPSysGravityStrengthCtlr_CreateClone(C2A8C0CloningProcess& kCloning);
};

// @fnv 0x00c2a8c0
// src: XBOX_PDB 0x00c2a8c0
// pdb: NiPSysGravityStrengthCtlr::CreateClone | NiPSysGravityStrengthCtlr.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
NiPSysGravityStrengthCtlr_View* NiPSysGravityStrengthCtlr_View::NiPSysGravityStrengthCtlr_CreateClone(C2A8C0CloningProcess& kCloning)
{
    NiPSysGravityStrengthCtlr_View* pkDest = new NiPSysGravityStrengthCtlr_View;
    CopyMemberData(pkDest, kCloning);
    return pkDest;
}
