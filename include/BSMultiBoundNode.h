#pragma once

#include "BSNiNode.h"
#include "BSMultiBound.h"

class BSMultiBound;
class BSOcclusionPlane;

// pdb: class BSMultiBoundNode, size 0xe0 (here 0xb4), bases: BSNiNode, 2 members
class BSMultiBoundNode : public BSNiNode
{
public:
    BSMultiBoundNode();
    virtual ~BSMultiBoundNode();

    virtual const NiRTTI* GetRTTI() const;
    virtual BSMultiBoundNode* IsMultiBoundNode() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void LoadBinary(NiStream& arStream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);
    virtual void UpdateDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);
    virtual void UpdateWorldBound();
    virtual void OnVisible(NiCullingProcess& culler);
    virtual void UpdateUpwardPass();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();

    void SetMultiBound(BSMultiBound* bound);
    bool CheckProcStateAndPlane(NiPoint3 viewPoint, NiCullingProcess& culler, BSOcclusionPlane* plane);
    void CopyMemberData(BSMultiBoundNode* destination, CloningProcess& cloning);
    void NiParticleSystem_CopyMembers(BSMultiBoundNode* pDest, CloningProcess& kCloning);
    void BSMultiBoundNode_UpdateDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);

public:
    BSMultiBound* spMultiBound;
    unsigned int unkB0;
};
