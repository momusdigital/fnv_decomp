#pragma once

#include "NiNode.h"

class BSTempEffect;
class GO;
template <class T> class BSSimpleList;

// pdb: class BGSDecalNode, size 0xe0 (here 0xb4), bases: NiNode, 2 members
class BGSDecalNode : public NiNode
{
  public:
    BGSDecalNode();
    BGSDecalNode(NiNode* parent, unsigned char flag);
    virtual ~BGSDecalNode();

    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void ProcessClone(CloningProcess& process);
    virtual void OnVisible(NiCullingProcess& culler);
    virtual bool IsDecalNode();
    virtual void AttachChildInAvailableSlot(NiAVObject* object, bool firstAvailable);
    virtual void AttachChildInAvailableSlot(BSTempEffect* effect, bool firstAvailable);

    void CopyMemberData(BGSDecalNode* node, CloningProcess* process);
    void Init();
    void InitNameAndData();
    void RemoveEffect(void* effect);
    void AttachDecalEffect(BSTempEffect* effect);
    void InsertChild(BSTempEffect* effect, void* context);
    void InsertChild(BSTempEffect* effect);
    void RemoveDecals();
    static void RemoveAllDecals();
    void BGSDecalNode_Destructor();
    void FUN_004ee390();
    void AttachChild(BSTempEffect* apDecal, bool bFirstAvail);
    void BGSDecalNode_AttachChild(NiAVObject* object, bool firstAvailable);
    void BGSDecalNode_DetachChild(int value);
    void BGSDecalNode_OnVisible(int arCuller);
    void* DestroyDecalNode(unsigned int flags);

    BSSimpleList<GO>* pList;
    unsigned char flag;
};
