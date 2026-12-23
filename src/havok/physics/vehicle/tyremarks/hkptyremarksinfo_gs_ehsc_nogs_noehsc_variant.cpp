
// src/havok/physics/vehicle/tyremarks/hkptyremarksinfo_gs_ehsc_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/tyremarks/hkptyremarksinfo.cpp
#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkStatisticsCollector.h"
#include "../../../../../include/hkVector4.h"
#include "../../../../../include/hkpTyremarksWheel.h"

struct __declspec(align(16)) hkpTyremark
{
    hkVector4 m_kPointA, m_kPointB;
};

__declspec(noinline) hkpTyremark* __thiscall hkpTyremarksWheel::ComputeIndex(int index)
{
    return &m_data[(m_iMaxNumTyremarks + index) % m_numTyremarks];
}

struct hkpTyremarksInfo_View2 // src: XBOX_DEBUG_PDB 0x837cf2a0 (old: S00e39e90_Info)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkArray<hkpTyremarksWheel*> m_kTyremarksWheels;

    void __thiscall hkpTyremarksInfo_getWheelTyremarksStrips(int vehicle, int wheelIndex, hkpTyremark* strips_out);
};

// @fnv 0x00e39e90
// src: HAVOK_SRC 0x00e39e90
// pdb: hkpTyremarksInfo::getWheelTyremarksStrips | hkpTyremarksInfo.obj | debug, upstream name already matches, high
// pdb params: vehicle, wheel, strips_out
void __thiscall hkpTyremarksInfo_View2::hkpTyremarksInfo_getWheelTyremarksStrips(int vehicle, int wheelIndex, hkpTyremark* strips_out)
{
    hkpTyremarksWheel* wheel = m_kTyremarksWheels.m_data[wheelIndex];
    int n = wheel->m_numTyremarks;
    int i = 0;

    if (n > 0)
    {
        hkpTyremark* dst = strips_out;

        do
        {
            hkpTyremark* src = wheel->ComputeIndex(i);
            _mm_store_ps(&dst->m_kPointA.x, _mm_load_ps(&src->m_kPointA.x));
            _mm_store_ps(&dst->m_kPointB.x, _mm_load_ps(&src->m_kPointB.x));
            i++;
            dst++;
        } while (i < n);
    }
}
