
// src/gamebryo2.2/corelibs/nimain/nicamera_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../../include/NiPlane.h"
// The stream scalar operation is expanded in this unit, rather than defining an
// implementation owned by NiBinaryStream or introducing an out-of-line helper.
#define FNV_READ_SCALAR(value)                                                                                         \
    do                                                                                                                 \
    {                                                                                                                  \
        NiBinaryStream* input = stream.m_pUnderlyingStream;                                                            \
        unsigned int componentSize = sizeof(value);                                                                    \
        input->m_uiStreamFlags += input->m_pfnRead(input, &(value), sizeof(value), &componentSize, 1);                 \
    } while (0)
#undef FNV_READ_SCALAR

struct NiFrustumPlanes_View // src: XBOX_DEBUG_PDB 0x8253beb0 (old: FUN_0045c620)
{
    NiPlane arr[6];
    int x;
    NiFrustumPlanes_View();
};
// @fnv 0x0045c620
// src: XBOX_DEBUG_PDB 0x8253beb0
// pdb: NiFrustumPlanes::NiFrustumPlanes | TES.obj | debug, call graph, medium
NiFrustumPlanes_View::NiFrustumPlanes_View()
{
    x = 0x3F;
}
