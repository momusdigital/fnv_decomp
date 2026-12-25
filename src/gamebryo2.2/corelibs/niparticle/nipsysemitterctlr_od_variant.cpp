
// src/gamebryo2.2/corelibs/niparticle/nipsysemitterctlr_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../../include/NiPSysEmitterCtlr.h"
#include "../../../../include/NiBlendBoolInterpolator.h"

struct GlobalObjectO2_00a7b610;

// Emitter update 0x00c1c630 calls this lookup at 0x00639b60; the shared header lacks its declaration.
struct EmitterRateLookup : NiPSysEmitterCtlr
{
    NiBoolInterpolator* NiPSysEmitterCtlr_GetBirthRateInterpolator();
};

void* __cdecl _UseSaveGameBlocks(void* table, unsigned int key);
extern unsigned char DAT_01096968;
extern int g_011f3738;
extern GlobalObjectO2_00a7b610 g_011f3e58;

// @fnv 0x00639b60
// src: XBOX_PDB 0x00639b60
// pdb: NiPSysEmitterCtlr::GetBirthRateInterpolator | Precipitation.obj | retail, upstream name already matches, high
// pdb locals: pkFloatInterp, pkBlendInterp, ucIndex
NiBoolInterpolator* EmitterRateLookup::NiPSysEmitterCtlr_GetBirthRateInterpolator()
{
    NiBoolInterpolator* pkBoolInterp;
    NiBlendBoolInterpolator* pkBlendInterp;

    pkBoolInterp = reinterpret_cast<NiBoolInterpolator*>(_UseSaveGameBlocks(
        &g_011f3738, reinterpret_cast<unsigned int>(
            static_cast<const NiPointer<NiInterpolator>&>(m_spInterpolator).operator NiInterpolator*())));

    if (pkBoolInterp)
        return pkBoolInterp;

    pkBlendInterp =
        reinterpret_cast<NiBlendBoolInterpolator*>(_UseSaveGameBlocks(
            &g_011f3e58, reinterpret_cast<unsigned int>(
                static_cast<const NiPointer<NiInterpolator>&>(m_spInterpolator).operator NiInterpolator*())));

    if (pkBlendInterp)
    {
        unsigned char m_ucClipIdentifier = pkBlendInterp->FindHighestWeightIndex();
        if (m_ucClipIdentifier != DAT_01096968)
            return pkBlendInterp->GetValueForIndex(m_ucClipIdentifier);
    }

    return 0;
}
