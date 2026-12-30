
// src/fallout_shared/pathfinding/navmesh_loadsave_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../include/BGSReconstructFormsInAllFilesMap.h"
#include "../../../include/NavMesh.h"
#include "../../../include/NavMeshGrid.h"
#include "../../../include/NiTMap.h"
#include "../../../include/TES.h"

// Emit the NiRefObject-base deleting-destructor adjustment thunk at 0x00692940
// from the shared NavMesh inheritance layout (NiRefObject is at +0x1C).
NavMesh::NavMesh()
{}
