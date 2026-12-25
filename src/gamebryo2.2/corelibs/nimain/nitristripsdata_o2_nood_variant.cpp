
// src/gamebryo2.2/corelibs/nimain/nitristripsdata_o2_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../../include/NiBound.h"
#include "../../../../include/NiGeometryData.h"
#include "../../../../include/NiTriBasedGeomData.h"
#include "../../../../include/NiTriStripsData.h"

// @fnv 0x00a75f30
const NiRTTI* NiTriStripsData::GetRTTI() const
{
    return &ms_kRTTI;
}

// @fnv 0x00a75f40
void NiTriStripsData::GetTriangleStripData(unsigned short& rNumStrips, const unsigned short*& rStripLengths,
                                       const unsigned short*& rStripLists, unsigned int& rNumIndices)
{
    rNumStrips = m_usStrips;
    rStripLengths = m_pusStripLengths;
    rStripLists = m_pusStripLists;
    rNumIndices = (unsigned int)(unsigned short)(m_usStrips * 2 + m_usTriangles);
}
