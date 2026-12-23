
// Xbox 360 source path: d:/_fallout3/platforms/common/code/speedtree/camera.cpp

#include "../../include/CIdvCamera.h"
#include "../../include/CVec3.h"

// @fnv 0x00b3f0c0
// src: XBOX_RETAIL_PDB 0x8282ef70
CIdvCamera& CIdvCamera::OperatorAssign(const CIdvCamera& other)
{
    if (&other != this)
    {
        m_cPosition = other.m_cPosition;
    }
    return *this;
}
