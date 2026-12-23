
// src/gamebryo2.2/corelibs/nimain/nitrishape_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../../include/NiGeometry.h"
#include "../../../../include/NiTriBasedGeom.h"
#include "../../../../include/NiTriBasedGeomData.h"
#include "../../../../include/NiTriShape.h"
#include "../../../../include/NiTriShapeData.h"
#include "../../../../include/NiBillboardNode.h"

// @fnv 0x0051d000
// src: XBOX_DEBUG_PDB 0x82681368 (was COMMUNITY)
// pdb: NiBillboardNode::SetMode | TESObjectTREE.obj | debug, call graph, medium
// pdb params: eMode
void NiBillboardNode::NiBillboardNode_SetMode(int a)
{
    reinterpret_cast<NiTriBasedGeom*>(this)->SetBitfield(static_cast<unsigned short>(a), 7, 0);
}
