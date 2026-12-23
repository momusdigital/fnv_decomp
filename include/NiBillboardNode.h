#pragma once

#include "NiNode.h"
#include "StrArr.h"

struct BoardObject;
struct BoardVector;
struct BillboardClone;

// pdb: class NiBillboardNode, size 0xe0 (here 0xb4), bases: NiNode, 2 members
class NiBillboardNode : public NiNode
{
  public:
    NiBillboardNode();
    virtual ~NiBillboardNode();

    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void LoadBinary(NiStream& kStream);
    virtual void SaveBinary(NiStream& kStream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);
    virtual void UpdateDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);
    virtual void UpdateSelectedDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);
    virtual void UpdateRigidDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);
    virtual void UpdateWorldBound();
    virtual void OnVisible(NiCullingProcess& culler);

    using NiNode::MakeClone;
    using NiNode::IsEqual;
    using NiNode::UpdateDownwardPass;

    void NiBillboardNode_Destructor();
    void* Destroy(unsigned int flags);
    void NiAVObject_SetSelectiveUpdate(bool value);
    void NiBillboardNode_SetMode(int flags);
    void NiBillboardNode_SetUpdateControllers(int flags);

    void NiBillboardNode_UpdateSelectedDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);
    void NiBillboardNode_UpdateRigidDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);
    void NiBillboardNode_UpdateDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);
    unsigned char NiBillboardNode_IsEqual(NiObject* pkObject);
    __declspec(noalias) bool NiBillboardNode_RotateToCenter(const BoardObject* camera, const BoardVector& kWorldTranslate,
                                        BoardVector& kCamD, BoardVector& kCamU, BoardVector& kCamR);
    void RotateToCamera(const BoardObject* pkCamera);
    void RotateToCamera(NiCullingProcess* pkCamera);
    void NiBillboardNode_OnVisible(NiCullingProcess* kCuller);
    void NiBillboardNode_UpdateWorldBound();
    BillboardClone* CreateClone(void* kCloning);
    void NiBillboardNode_LoadBinary(NiStream& kStream);
    void NiBillboardNode_SaveBinary(NiStream& kStream);
    void NiBillboardNode_GetViewerStrings(StrArr* pkStrings);

    static const NiRTTI ms_kRTTI;

    unsigned int unkAC;
    unsigned int unkB0;
};
