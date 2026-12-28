class BGSReconstructCellSubBlocksMap;
class BSSimpleList_NiPointer_bhkSerializable_GlobalObject
{
  public:
    void BSSimpleList_NiPointer_bhkAction_RemoveAll();
};
extern BSSimpleList_NiPointer_bhkSerializable_GlobalObject g_kActiveDecalList;
extern unsigned int g_uiActiveDecalCount;
// 0x0048eff0 forwards a loader request to 0x00445370 with its flag set.
// That callee uses fields through +0x2c; this is not a NiTMap operation.
// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
class ModelLoader
{
  public:
    void ReleaseKFFile(unsigned int key);
    void ModelLoader_ReleaseKF(unsigned int apKFFileName, bool abDeleteIfUnreferenced);
};
