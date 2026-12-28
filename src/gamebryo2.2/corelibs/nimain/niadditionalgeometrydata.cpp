// gamebryo2.2/corelibs/nimain/niadditionalgeometrydata.cpp: NiAdditionalGeometryData (1 function)

#include "../../../../include/NiAdditionalGeometryData.h"

extern ShadowSceneNode* g_apShadowSceneNodes[];

// @fnv 0x00450b80
ShadowSceneNode* NiAdditionalGeometryData::GetShadowSceneNodeForIndex(int index)
{
    return g_apShadowSceneNodes[index];
}
