class BGSReconstructCellSubBlocksMap;
class BSSimpleList_View2 // src: XBOX_DEBUG_PDB 0x826333a8 (old: GlobalObject_004ee810)
{
  public:
    void BSSimpleList_NiPointer_bhkAction_RemoveAll();
};
extern BSSimpleList_View2 BSTempEffect_iNumDecals; // src: XBOX_RETAIL_PDB 0x8306e900 (old: g_011d6a30)
extern unsigned int DAT_011d6a20;
// 0x0048eff0 forwards a loader request to 0x00445370 with its flag set.
// That callee uses fields through +0x2c; this is not a NiTMap operation.
// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
class ModelLoader
{
  public:
    void ReleaseKFFile(unsigned int key);
    void ModelLoader_ReleaseKF(unsigned int apKFFileName, bool abDeleteIfUnreferenced);
};
