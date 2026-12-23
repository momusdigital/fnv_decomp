
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nifrustum.cpp

#include "../../../../include/NiFrustum.h"

extern "C" int NiSprintf(char*, unsigned int, const char*, ...);
extern "C" void* _NiMalloc(unsigned int);
extern "C" unsigned int strlen(const char*);

// Allocates a buffer sized from the prefix length and formats the frustum's near, far, left, right, top, bottom and ortho values into it, returning the string.
// @fnv 0x00a71bc0
// src: XBOX_RETAIL_PDB 0x82c03a88 (was XBOX_PDB)
// pdb: NiFrustum::GetViewerString | NiFrustum.obj | retail, string-set bridge, high
// pdb params: pcPrefix
// pdb locals: pcString, uiLen
char* NiFrustum::NiFrustum_GetViewerString(const char* pcPrefix)
{
    char* pcString;
    unsigned int uiLen;

    uiLen = strlen(pcPrefix);
    pcString = (char*)_NiMalloc(uiLen + 0x50);
    NiSprintf(pcString, uiLen + 0x50, "%s = (N=%g,F=%g,L=%g,R=%g,T=%g,B=%g,O=%u)", pcPrefix, nearPlane, farPlane,
              left, right, top, bottom, ortho);
    return pcString;
}
