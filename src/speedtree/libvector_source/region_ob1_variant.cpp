
// src/speedtree/libvector_source/region_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/speedtree/libvector_source/region.cpp

struct Vec3Pt
{
    float m_v[3];
};

struct BoxCorner
{
    float m_v[3];
    unsigned int m_unk0C;
    unsigned int m_unk10;
    unsigned int m_unk14;
    ~BoxCorner();
    float& operator[](int index)
    {
        return m_v[index];
    }
};

struct BoxBounds
{
    BoxCorner m_ucLowNibble;
    BoxCorner m_ucHighNibble;
    BoxBounds ComputeValue_00b3caa0(const Vec3Pt* p) const;
};

// @fnv 0x00b3caa0
// src: GUESS 0x00b3caa0 (confidence: low)
// pdb: CRegion::operator^ | Region.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to CRegion::operator+
// pdb params: cVec
// pdb locals: cTemp
BoxBounds BoxBounds::ComputeValue_00b3caa0(const Vec3Pt* p) const
{

    BoxBounds tmp = *this;

    if (p->m_v[0] < tmp.m_ucLowNibble[0])
        tmp.m_ucLowNibble[0] = p->m_v[0];

    if (p->m_v[1] < tmp.m_ucLowNibble[1])
        tmp.m_ucLowNibble[1] = p->m_v[1];

    if (p->m_v[2] < tmp.m_ucLowNibble[2])
        tmp.m_ucLowNibble[2] = p->m_v[2];

    if (p->m_v[0] > tmp.m_ucHighNibble[0])
        tmp.m_ucHighNibble[0] = p->m_v[0];

    if (p->m_v[1] > tmp.m_ucHighNibble[1])
        tmp.m_ucHighNibble[1] = p->m_v[1];

    if (p->m_v[2] > tmp.m_ucHighNibble[2])
        tmp.m_ucHighNibble[2] = p->m_v[2];

    return tmp;
}
