// src/gamebryo2.2/corelibs/niparticle/nipsysemitterdeclinationvarctlr.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysemitterdeclinationvarctlr.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiPSysModifierFloatCtlr.h"
#include "../../../../include/StrArr.h"

extern "C" void* g_kNiPSysEmitterDeclinationVarCtlrRTTI;

// @fnv 0x00c2b8b0
// src: COMMUNITY 0x00c2b8b0
void* __cdecl NiPSysEmitterDeclinationVarCtlr_GetRTTI()
{
    return &g_kNiPSysEmitterDeclinationVarCtlrRTTI;
}

// pdb: class NiPSysEmitterDeclinationVarCtlr, size 0x40, bases: NiPSysModifierFloatCtlr, 0 members
struct NiPSysEmitterDeclinationVarCtlr : NiPSysModifierFloatCtlr
{
    void SetTargetValueAtOffset24(float fValue);
    void GetEmitterDeclinationVariation(float& fValue);
};

// @fnv 0x00c2a0b0
// src: GUESS 0x00c2a0b0 (confidence: medium)
void NiPSysEmitterDeclinationVarCtlr::SetTargetValueAtOffset24(float fValue)
{
    *(float*)((char*)m_pkModifier + 0x24) = fValue;
}

// @fnv 0x00c2b8c0
// src: GUESS 0x00c2b8c0 (confidence: medium)
void NiPSysEmitterDeclinationVarCtlr::GetEmitterDeclinationVariation(float& fValue)
{
    fValue = *(float*)((char*)m_pkModifier + 0x24);
}

void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr* pArr);
char* NiViewerStrings_NiGetViewerString_Title(char* s);

// @fnv 0x00c2b920
// src: XBOX_RETAIL_PDB 0x00c2b920
// pdb: NiPSysEmitterDeclinationVarCtlr::GetViewerStrings | NiPSysEmitterDeclinationVarCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysEmitterDeclinationVarCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiPSysModifierFloatCtlr_GetViewerStrings(pkStrings);
    char* s = NiViewerStrings_NiGetViewerString_Title((char*)g_kNiPSysEmitterDeclinationVarCtlrRTTI);
    unsigned int uiIndex = pkStrings->m_usSize;
    if (uiIndex >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(uiIndex + pkStrings->m_usGrowBy);
    pkStrings->SetAt(uiIndex, s);
}

extern int NiPSysEmitterDeclinationVarCtlr_vtable;

void* __cdecl Object_DispatchCommandFour(unsigned int size);

struct SpawnedObject
{
    void* m_vtbl;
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

    void NiPSysModifierFloatCtlr_View();
};

struct NiPSysEmitterDeclinationVarCtlr_View
{
    void CopyMemberData_00c32de0(SpawnedObject* obj, void* arg);

    SpawnedObject* NiPSysEmitterDeclinationVarCtlr_CreateClone(void* kCloning);
};

// @fnv 0x00c2b8d0
// src: XBOX_RETAIL_PDB 0x00c2b8d0
// pdb: NiPSysEmitterDeclinationVarCtlr::CreateClone | NiPSysEmitterDeclinationVarCtlr.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
SpawnedObject* NiPSysEmitterDeclinationVarCtlr_View::NiPSysEmitterDeclinationVarCtlr_CreateClone(void* kCloning)
{
    SpawnedObject* obj = (SpawnedObject*)Object_DispatchCommandFour(0x40);
    if (obj != 0)
    {
        obj->NiPSysModifierFloatCtlr_View();
        obj->m_vtbl = &NiPSysEmitterDeclinationVarCtlr_vtable;
    }
    else
    {
        obj = 0;
    }
    this->CopyMemberData_00c32de0(obj, kCloning);
    return obj;
}
