
// src/gamebryo2.2/corelibs/niparticle/nipsysairfieldspreadctlr.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysairfieldspreadctlr.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern int g_kNiPSysAirFieldSpreadCtlrRTTI;
void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(void* p);
void* __cdecl NiViewerStrings_NiGetViewerString_Title(int v);

struct ObjHdr
{
    int unk0;
    int unk4;
    unsigned short unk8;
    unsigned short unkA;
    unsigned short unkC;
    unsigned short unkE;
    void NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(int v);
    void SetAt_0096ae90(unsigned int count, void** out);
};

// Calls GetViewerStrings on p, gets a value from NiGetViewerString, grows the buffer if unkA >= unk8, then stores the value at index unkA via SetAt_0096ae90.
// @fnv 0x00c2f490
void __stdcall AppendElement(ObjHdr* apObj)
{
    ObjHdr* pObj = apObj;
    NiPSysModifierFloatCtlr_GetViewerStrings(pObj);
    void* pValue = NiViewerStrings_NiGetViewerString_Title(g_kNiPSysAirFieldSpreadCtlrRTTI);
    unsigned int count = pObj->unkA;
    if (count >= pObj->unk8)
    {
        pObj->NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize((int)(pObj->unkE + count));
    }
    pObj->SetAt_0096ae90(count, &pValue);
}
