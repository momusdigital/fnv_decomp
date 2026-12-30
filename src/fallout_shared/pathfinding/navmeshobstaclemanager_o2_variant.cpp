
// src/fallout_shared/pathfinding/navmeshobstaclemanager_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


void* __cdecl _NiMalloc_00aa1070(unsigned int size);
void __cdecl FUN_00ec61c0(void* p, int fill, unsigned int size);
int __cdecl FUN_00ec658f(void(__cdecl* fn)());

struct ArrayHolderBase
{
    virtual void Unk_00();
    int m_04;
    void* m_08;
    unsigned int m_0C;
    bool m_10;
    ArrayHolderBase()
    {
        m_04 = 0x25;
        m_0C = 0;
        m_08 = _NiMalloc_00aa1070(m_04 * 4);
        FUN_00ec61c0(m_08, 0, m_04 * 4);
        m_10 = true;
    }
};

struct ArrayHolder : ArrayHolderBase
{
    virtual ~ArrayHolder()
    {
        m_10 = false;
    }
};

// @fnv 0x00b61890
// src: COMMUNITY 0x00b61890
// pdb: TallGrassShaderProperty::GetCachedGeometryMap | TallGrassShaderProperty.obj | retail, upstream name already matches, high
ArrayHolder* __cdecl TallGrassShaderProperty_GetCachedGeometryMap()
{
    static ArrayHolder obj;
    return &obj;
}
