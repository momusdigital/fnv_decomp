// fallout/ai/spectatorpackage.cpp: SpectatorPackage (1 function)
#include "spectatorpackage_decls.h"

// @fnv 0x009f9c80
// src: XBOX_DEBUG_PDB 0x009f9c80
// pdb: SpectatorPackage::IsComplete | SpectatorPackage.obj | debug, upstream name already matches, high
int SpectatorPackage::IsComplete(const SpectatorPackage& other)
{
    if (&other != this)
    {
        Object_ReleaseMediaTypeData(this);
        if (CopyMediaType_009f9bb0(this, &other) < 0)
            return 0x8007000e;
    }
    return 0;
}
