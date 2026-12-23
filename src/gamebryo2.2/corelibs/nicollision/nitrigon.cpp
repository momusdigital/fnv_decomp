// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nicollision/nitrigon.cpp

struct NiPoint3_View183 // src: XBOX_DEBUG_PDB 0x825c1d88 (old: EB3830Point3)
{
    float x;
    float y;
    float z;

    NiPoint3_View183()
    {}
    NiPoint3_View183(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ)
    {}

    NiPoint3_View183 Cross(const NiPoint3_View183& pt) const
    {
        return NiPoint3_View183(y * pt.z - z * pt.y, z * pt.x - x * pt.z, x * pt.y - y * pt.x);
    }
    void Unitize();
};

struct NiTrigon // src: XBOX_DEBUG_PDB 0x838f4a98 (old: EB3830Triangle)
{
    int unk00;
    int unk04;
    int unk08;
    NiPoint3_View183 m_kEdgeA;
    NiPoint3_View183 m_kEdgeB;

    NiPoint3_View183 NiTrigon_GetNormal() const;
};

// Computes the cross product of m_kEdgeA and m_kEdgeB, normalizes it, and returns the resulting vector.
// @fnv 0x00eb3830
// src: COMMUNITY 0x00eb3830
// pdb: NiTrigon::GetNormal | NiTrigon.obj | debug, upstream name already matches, high
// pdb locals: kNormal
NiPoint3_View183 NiTrigon::NiTrigon_GetNormal() const
{
    NiPoint3_View183 kNormal = m_kEdgeA.Cross(m_kEdgeB);
    kNormal.Unitize();
    return kNormal;
}
