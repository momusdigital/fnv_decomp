// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysemitterspeedctlr.cpp

#include "../../../../include/NiPSysModifierFloatCtlr.h"
#include "../../../../include/NiPSysEmitter.h"
#include "../../../../include/StrArr.h"
#include <stddef.h>

inline void* operator new(size_t, NiPSysModifierFloatCtlr* object)
{
    return object;
}

extern const void* NiPSysEmitterSpeedCtlr_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091e20 (old: g_01202728)

// @fnv 0x00c2b360
// src: COMMUNITY 0x00c2b360
const void* __cdecl NiPSysEmitterSpeedCtlr_GetRTTI()
{
    return &NiPSysEmitterSpeedCtlr_ms_RTTI;
}

// pdb: class NiPSysEmitterSpeedCtlr, size 0x40, bases: NiPSysModifierFloatCtlr, 0 members
struct NiPSysEmitterSpeedCtlr : NiPSysModifierFloatCtlr
{
    void GetEmissionSpeed(float& rfValue);
    void UpdateFields_00c29fa0(float fValue);
    void FUN_00c32de0(void* obj, unsigned int a1);
    void* CreateClone(unsigned int a1);
};

// @fnv 0x00c2b370
// src: GUESS 0x00c2b370 (confidence: high)
void NiPSysEmitterSpeedCtlr::GetEmissionSpeed(float& rfValue)
{
    NiPSysEmitter* pkTarget = static_cast<NiPSysEmitter*>(m_pkModifier);
    rfValue = pkTarget->m_fSpeed;
}

// @fnv 0x00c29fa0
// src: GUESS 0x00c29fa0 (confidence: low)
void NiPSysEmitterSpeedCtlr::UpdateFields_00c29fa0(float fValue)
{
    static_cast<NiPSysEmitter*>(m_pkModifier)->m_fSpeed = fValue;
}
void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr*);
char* __cdecl NiGetViewerString_2(const void*);
// @fnv 0x00c2b3d0
// src: XBOX_PDB 0x00c2b3d0
// pdb: NiPSysEmitterSpeedCtlr::GetViewerStrings | NiPSysEmitterSpeedCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysEmitterSpeedCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiPSysModifierFloatCtlr_GetViewerStrings(pkStrings);
    char* psz = NiGetViewerString_2(NiPSysEmitterSpeedCtlr_ms_RTTI);
    unsigned int uiSize = pkStrings->m_usSize;
    if (uiSize >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(uiSize + pkStrings->m_usGrowBy);
    pkStrings->SetAt(uiSize, psz);
}

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int);
extern char NiPSysEmitterSpeedCtlr_vftable[]; // src: EXE 0x010bf654 (old: DAT_010bf654)

// Allocates a 0x40-byte object, runs its base constructor and sets its vtable, then passes it to FUN_00c32de0 with a1 and returns it.
// @fnv 0x00c2b380
// src: XBOX_RETAIL_PDB 0x828890c0 (was XBOX_PDB)
// pdb: NiPSysEmitterSpeedCtlr::CreateClone | NiPSysEmitterSpeedCtlr.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPSysEmitterSpeedCtlr::IsEqual
// pdb params: kCloning
// pdb locals: pkObject
void* NiPSysEmitterSpeedCtlr::CreateClone(unsigned int a1)
{
    NiPSysEmitterSpeedCtlr* p = (NiPSysEmitterSpeedCtlr*)Object_DispatchCommandFour(0x40);
    if (p != 0)
    {
        ::new (static_cast<NiPSysModifierFloatCtlr*>(p)) NiPSysModifierFloatCtlr;
        *(void**)p = (void*)&NiPSysEmitterSpeedCtlr_vftable;
    }
    else
    {
        p = 0;
    }
    this->FUN_00c32de0(p, a1);
    return p;
}
