
// src/fallout/interface/forenderedmenu_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "forenderedmenu_decls.h"
#include "../../../include/ExtraDataList.h"
#include "../../../include/NP.h"
const char kRenderedMenuBurstSound[] = "UIPipBoyStatic";
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* value);

struct SpawnedRef
{
    virtual void vfn00();
    virtual void Free();
    long m_iObjectReferenceCount;
};

struct SpawnedSubBase
{
    virtual void vfnBase();
    SpawnedSubBase(unsigned int a, unsigned int b);
};

struct SpawnedSub : SpawnedSubBase
{
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;

    SpawnedSub(unsigned int a, unsigned int b) : SpawnedSubBase(a, b)
    {
        unk10 = 0;
    }
};

class NiPick_View3 // src: XBOX_RETAIL_PDB 0x82bc4c28 (old: FUN_00e98f20)
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned char unk10;
    volatile unsigned char unk11;
    SpawnedRef* m_pReference;
    SpawnedSub m_sub;
    unsigned int unk2c;
    unsigned char unk30;
    unsigned char unk31;
    unsigned char unk32;
    unsigned char unk33;

    NiPick_View3(unsigned int uiResultsInitialSize, unsigned int uiResultsGrowBy);
};

// @fnv 0x00e98f20
// src: XBOX_RETAIL_PDB 0x82bc4c28
// pdb: NiPick::NiPick | NiPick.obj | retail, object-file run extension, high
// pdb params: uiResultsInitialSize, uiResultsGrowBy
NiPick_View3::NiPick_View3(unsigned int uiResultsInitialSize, unsigned int uiResultsGrowBy) : m_pReference(0), m_sub(uiResultsInitialSize, uiResultsGrowBy)
{
    unk00 = 0;
    unk04 = 0;
    unk08 = 1;
    unk0c = 1;
    unk10 = 1;
    unk11 = 0;
    SpawnedRef* p = *(SpawnedRef* volatile*)&m_pReference;
    if (p != 0)
    {
        if (InterlockedDecrement(&p->m_iObjectReferenceCount) == 0)
        {
            p->Free();
        }
        m_pReference = 0;
    }
    unk30 = 0;
    unk31 = 0;
    unk32 = 0;
    unk33 = 0;
    unk2c = 0;
}
