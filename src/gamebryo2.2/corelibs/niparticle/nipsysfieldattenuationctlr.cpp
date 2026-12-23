
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysfieldattenuationctlr.cpp

#include "../../../../include/NiObjectNET.h"
#include "../../../../include/NiPSysModifier.h"
#include "../../../../include/StrArr.h"

extern "C" void* NiPSysFieldAttenuationCtlr_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091e18 (old: g_01202720)

// @fnv 0x00c2b230
// src: COMMUNITY 0x00c2b230
void* __cdecl NiPSysFieldAttenuationCtlr_GetRTTI()
{
    return &NiPSysFieldAttenuationCtlr_ms_RTTI;
}

struct BaseStandIn
{
    bool NiPSysModifierCtlr_InterpTargetIsCorrectType(NiObjectNET*);
};
// The shared headers do not yet declare this modifier lookup.
// An explicit-this function pointer preserves its thiscall ABI.
NiPSysModifier* __cdecl FUN_00c1b0f0();
extern char const* const NiPSysVortexFieldModifier_ms_RTTI_arg1;
// pdb: class NiPSysFieldAttenuationCtlr, size 0x40 (here 0x1), bases: NiPSysModifierFloatCtlr, 0 members
struct NiPSysFieldAttenuationCtlr : BaseStandIn
{
    bool InterpTargetIsCorrectType(NiObjectNET*);
};
// Calls the base check on pkTarget, resolves a NiPSysModifier from this+0x38, and returns true if its RTTI chain contains NiPSysVortexFieldModifier_ms_RTTI_arg1.
// @fnv 0x00c2b290
// src: XBOX_RETAIL_PDB 0x82888de0 (was XBOX_PDB)
// pdb: NiPSysFieldAttenuationCtlr::CreateClone | NiPSysFieldAttenuationCtlr.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPSysFieldAttenuationCtlr::IsEqual
// pdb params: kCloning
// pdb locals: pkObject
bool NiPSysFieldAttenuationCtlr::InterpTargetIsCorrectType(NiObjectNET* pkTarget)
{
    if (!BaseStandIn::NiPSysModifierCtlr_InterpTargetIsCorrectType(pkTarget))
        return false;
    typedef NiPSysModifier* (__thiscall* FindModifier)(NiObjectNET*, const NiFixedString*);
    NiPSysModifier* pkModifier = ((FindModifier)&FUN_00c1b0f0)(
        pkTarget, reinterpret_cast<const NiFixedString*>((char*)this + 0x38));
    if (!pkModifier)
        return false;
    for (const void* p = pkModifier->GetRTTI(); p; p = *(const void* const*)((const char*)p + 4))
    {
        if (p == (void*)&NiPSysVortexFieldModifier_ms_RTTI_arg1)
            return true;
    }
    return false;
}

// Candidate for NiPSysFieldAttenuationCtlr_CreateClone (0x00c2b240, 75 bytes, /MT /O2 /GS /EHsc /Gy)
// __thiscall factory: allocates 0x40 bytes, runs the base ctor (0xc32d80),
// installs the NiPSysFieldAttenuationCtlr vtable, then hands the object to
// this->FUN_00c32de0 along with the caller's NiObjectNET*. Returns the new
// object, or null (passing null through) when allocation fails.

// The game's operator new (0xaa13e0), declared under a stand-in name: the
// shared symbol map binds the global ??2@YAPAXI@Z to a placeholder address.
void* NiMemAlloc(unsigned int uiSize);
inline void* operator new(unsigned int, void* pvWhere)
{
    return pvWhere;
}

// Stand-in for the base whose ctor lives at 0xc32d80.
struct FieldCtlrBase
{
    FieldCtlrBase();
};

// Stand-in carrying the vtable the original installs (DAT_010bf554).
// fnvcheck derives the vtable address from the original image bytes.
struct AttenCtlr
{
    virtual void* _v0()
    {
        return 0;
    }
    virtual void* _v1()
    {
        return 0;
    }
    virtual void* _v2()
    {
        return 0;
    }
    unsigned char _pad[0x40 - 4];
};

struct Owner
{
    void FUN_00c32de0(AttenCtlr* pCtlr, NiObjectNET* pArg);
    NiPSysFieldAttenuationCtlr* NiPSysFieldAttenuationCtlr_CreateClone(NiObjectNET* pArg);
};

// Allocates and constructs an AttenCtlr, passes it with pArg to FUN_00c32de0, and returns it as a NiPSysFieldAttenuationCtlr.
// @fnv 0x00c2b240
// src: XBOX_RETAIL_PDB 0x82888f60
// pdb: NiPSysFieldAttenuationCtlr::SaveBinary | NiPSysFieldAttenuationCtlr.obj | debug, object-file run extension, low
// pdb params: kStream
NiPSysFieldAttenuationCtlr* Owner::NiPSysFieldAttenuationCtlr_CreateClone(NiObjectNET* pArg)
{
    AttenCtlr* pCtlr = (AttenCtlr*)NiMemAlloc(sizeof(AttenCtlr));
    if (pCtlr)
    {
        new (pCtlr) FieldCtlrBase;
        new (pCtlr) AttenCtlr;
    }
    else
    {
        pCtlr = 0;
    }
    this->FUN_00c32de0(pCtlr, pArg);
    return (NiPSysFieldAttenuationCtlr*)pCtlr;
}

char* __cdecl NiViewerStrings_NiGetViewerString_Title(char*);
void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr*);
// Appends the string returned by FUN_00a7d330(NiPSysFieldAttenuationCtlr_ms_RTTI) to the array, growing it if the index reaches capacity.
// @fnv 0x00c2b2e0
// src: XBOX_PDB 0x00c2b2e0
// pdb: NiPSysFieldAttenuationCtlr::GetViewerStrings | NiPSysFieldAttenuationCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysFieldAttenuationCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiPSysModifierFloatCtlr_GetViewerStrings(pkStrings);
    char* value = NiViewerStrings_NiGetViewerString_Title(static_cast<char*>(NiPSysFieldAttenuationCtlr_ms_RTTI));
    unsigned int index = pkStrings->m_usSize;
    unsigned int capacity = pkStrings->m_usMaxSize;
    if (index >= capacity)
        pkStrings->SetSize(index + pkStrings->m_usGrowBy);
    pkStrings->SetAt(index, value);
}
