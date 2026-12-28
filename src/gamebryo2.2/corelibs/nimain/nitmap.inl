
#include "nitmap_decls.h"
template<>
// @fnv 0x00844a70
NiTMapItem<unsigned int, BGSReconstructCellSubBlocksMap*>*
NiTMap<unsigned int, BGSReconstructCellSubBlocksMap*>::NewItem() {
    return static_cast<NiTMapItem<unsigned int, BGSReconstructCellSubBlocksMap*>*>(m_kItemCount.Allocate());
}
// @fnv 0x00975cf0
// src: XBOX_DEBUG_PDB 0x00975cf0
// pdb: BSTempEffect::RemoveAllDecals | ProcessLists.obj | debug, upstream name already matches, high
void BSTempEffect_RemoveAllDecals() {
    g_kActiveDecalList.BSSimpleList_NiPointer_bhkAction_RemoveAll();
    g_uiActiveDecalCount = 0;
}
// @fnv 0x0048eff0
// src: XBOX_DEBUG_PDB 0x0048eff0
// pdb: ModelLoader::ReleaseKFFile | Animation.obj | debug, object-file gap fill, medium
// pdb params: apFilename
void ModelLoader::ReleaseKFFile(unsigned int key) {
    ModelLoader_ReleaseKF(key, true);
}
