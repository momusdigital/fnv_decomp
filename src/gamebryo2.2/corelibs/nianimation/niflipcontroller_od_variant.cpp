
// src/gamebryo2.2/corelibs/nianimation/niflipcontroller_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/niflipcontroller.cpp
#include "../../../../include/BSFadeNode.h"

extern "C" const void* NiFlipController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83105434 (old: g_011f3fd4)
const void* __cdecl NiFlipController_GetRTTI();
void* __cdecl CreateNiFlipController();

struct StaticKey
{
    StaticKey(int v);
    ~StaticKey();
    unsigned int m_00;
};

struct SlotTarget
{
    unsigned int m_00;
    bool IsNotEqual(StaticKey* k);
    bool LightRefData_IsEqual(StaticKey* k);
    void FUN_006e5cc0(SlotTarget* a);
};

class NiTArray_View89 // src: XBOX_RETAIL_PDB 0x82416be0 (confidence: medium) (old: FUN_0060c120_cls)
{
  public:
    unsigned int unk00;
    SlotTarget* m_04;
    unsigned short unk08;
    unsigned short m_0a;
    unsigned short m_0c;
    void NiTObjectArray_NiPointer_NiTexture_SetAt(unsigned int idx, SlotTarget* a2);
};

// @fnv 0x0060c120
// src: COMMUNITY 0x0060c120
// pdb: NiTArray<NiPointer<NiTexture>,NiTNewInterface<NiPointer<NiTexture> > >::SetAt | TESNPC.obj | retail, call graph, medium
// pdb params: uiIndex, element
void NiTArray_View89::NiTObjectArray_NiPointer_NiTexture_SetAt(unsigned int idx, SlotTarget* a2)
{
    static StaticKey key(0);
    if (idx >= m_0a)
    {
        m_0a = (unsigned short)(idx + 1);
        if (a2->IsNotEqual(&key))
        {
            m_0c++;
        }
    }
    else
    {
        if (a2->IsNotEqual(&key))
        {
            if ((m_04 + idx)->LightRefData_IsEqual(&key))
            {
                m_0c++;
            }
        }
        else
        {
            if ((m_04 + idx)->IsNotEqual(&key))
            {
                m_0c--;
            }
        }
    }
    (m_04 + idx)->FUN_006e5cc0(a2);
}
