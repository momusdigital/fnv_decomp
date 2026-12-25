
// src/fallout_shared/extradataobjects_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


class FUN_00ee8ac0_cls
{
  public:
    virtual void vSlot0();
    unsigned int m_uiCount;
    int** m_ppItems;
    int* NiTMapIterator_GetFirstPos();
};

// @fnv 0x00ee8ac0
// src: COMMUNITY 0x00ee8ac0
// pdb: NiPointer<NiGPUProgramCache::NiGPUProgramDesc>::NiPointer<NiGPUProgramCache::NiGPUProgramDesc> | NiD3DGPUProgramCache.obj | debug, call graph, low
// pdb params: pObject
int* FUN_00ee8ac0_cls::NiTMapIterator_GetFirstPos()
{
    unsigned int count = m_uiCount;
    int i = 0;
    if (i < count)
    {
        int** items = m_ppItems;
        int** p = items;
        do
        {
            if (*p != 0)
            {
                return items[i];
            }
            ++i;
            ++p;
        } while (i < count);
    }
    return 0;
}
