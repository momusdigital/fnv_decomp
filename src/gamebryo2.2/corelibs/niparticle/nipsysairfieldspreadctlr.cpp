
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysairfieldspreadctlr.cpp

extern int NiPSysAirFieldSpreadCtlr_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091e98 (old: DAT_012027a0)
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
    void NiTArray_SetSize_2(int v);
    void FUN_0096ae90(unsigned int count, void** out);
};

// Calls FUN_00c32f60 on p, gets a value from FUN_00a7d330, grows the buffer if unkA >= unk8, then stores the value at index unkA via FUN_0096ae90.
// @fnv 0x00c2f490
void __stdcall AppendElement(ObjHdr* apObj)
{
    ObjHdr* pObj = apObj;
    NiPSysModifierFloatCtlr_GetViewerStrings(pObj);
    void* pValue = NiViewerStrings_NiGetViewerString_Title(NiPSysAirFieldSpreadCtlr_ms_RTTI);
    unsigned int count = pObj->unkA;
    if (count >= pObj->unk8)
    {
        pObj->NiTArray_SetSize_2((int)(pObj->unkE + count));
    }
    pObj->FUN_0096ae90(count, &pValue);
}
