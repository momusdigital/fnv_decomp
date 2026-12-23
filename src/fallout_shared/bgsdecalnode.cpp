#include "../../include/GO.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiPoint3.h"
#include "../../include/BSTempEffect.h"
#include "../../include/EffectSetting.h"
#include "../../include/NiObject.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiNode.h"
#include "../../include/BGSDecalNode.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/bgsdecalnode.cpp

typedef struct NiRTTI_View
{
    int data;
} NiRTTI_View;

NiRTTI_View BGSDecalNode_ms_RTTI;

struct FUN_004ee0d0_shell
{
    NiRTTI_View* GetGlobalObject();
};

// @fnv 0x004ee0d0
NiRTTI_View* FUN_004ee0d0_shell::GetGlobalObject()
{
    return &BGSDecalNode_ms_RTTI;
}


// Calls BGSDecalNode_Destructor on this, frees the node with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x004ee0e0
// pdb: BGSDecalNode::`scalar deleting destructor' | BGSDecalNode.obj | retail, vtable slot, high
void* BGSDecalNode::DestroyDecalNode(unsigned int flags)
{
    this->BGSDecalNode_Destructor();
    if (flags & 1)
        BGSDecalNode::operator delete(this, 0xb4);
    return this;
}

// @fnv 0x004ee4d0
// src: XBOX_RETAIL_PDB 0x82319e88 (was XBOX_PDB)
// pdb: BGSDecalNode::AttachChild | BGSDecalNode.obj | debug, vtable slot, medium
// pdb params: apAVObj, bFirstAvail
void BGSDecalNode::BGSDecalNode_AttachChild(NiAVObject* apAVObj, bool abFirstAvailableSlot)
{
    NiNode::AttachChildInAvailableSlot(apAVObj, abFirstAvailableSlot);
}

// @fnv 0x004ee560
// src: XBOX_DEBUG_PDB 0x826330b0
// pdb: BGSDecalNode::DetachChild | BGSDecalNode.obj | debug, object-file gap fill, medium
// pdb params: apDecal
// pdb locals: spobject
void BGSDecalNode::BGSDecalNode_DetachChild(int aiValue)
{
    GO g(0);
    InsertChild(reinterpret_cast<BSTempEffect*>(aiValue), &g);
}

// @fnv 0x004ee450
// src: XBOX_PDB 0x004ee450
// pdb: BGSDecalNode::AttachChild | BGSDecalNode.obj | retail, upstream name already matches, high
// pdb params: apDecal, bFirstAvail
// pdb locals: pprop
void BGSDecalNode::AttachChild(BSTempEffect* apDecal, bool bFirstAvail)
{
    void* prop = apDecal->Get3D()->GetProperty(3);
    if (prop != 0)
    {
        ((EffectSetting*)prop)->BSShaderProperty_SetDepthBias(1.0f);
    }
    NiNode::AttachChildInAvailableSlot(apDecal->Get3D(), bFirstAvail);
}

struct S2
{
    void NiNode_DetachChild_00a5e780(void*);
};
struct VirtParam
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void* v38(void*);
};
// Calls RemoveEffect with a, then calls FUN_00a5e780 with the result of a->v38(b).
// @fnv 0x004ee5d0
// pdb: BGSDecalNode::DetachChild | BGSDecalNode.obj | debug, object-file gap fill, medium
// pdb params: apDecal, aspAVObject
void BGSDecalNode::InsertChild(BSTempEffect* pEffect, void* b)
{
    RemoveEffect(pEffect);
    ((S2*)this)->NiNode_DetachChild_00a5e780(reinterpret_cast<VirtParam*>(pEffect)->v38(b));
}

// Removes the given effect from the list stored at offset 0xac of this node.
// @fnv 0x004ee4f0
// pdb: BGSDecalNode::RemoveFromDecalList | BGSDecalNode.obj | debug, object-file gap fill, medium
// pdb params: apDecal
void BGSDecalNode::RemoveEffect(void* apEffect)
{
    GO tmp((int)apEffect);
    pList->Remove(tmp);
}


struct BSSimpleList_View2 // src: XBOX_DEBUG_PDB 0x826333a8 (old: GlobalObject_004ee810)
{
    int data[2];
    BSSimpleList_View2();
};

NiFixedString const& FixedStrings_QSkinnedDecalNode();
NiFixedString const& FixedStrings_QDecalNode();

// Allocates a BSSimpleList_View2 and sets the object's name from one of two fixed strings depending on flag.
// @fnv 0x004ee390
// pdb: BGSDecalNode::Init | BGSDecalNode.obj | debug, object-file run extension, low
void BGSDecalNode::InitNameAndData()
{
    pList = reinterpret_cast<BSSimpleList<GO>*>(new BSSimpleList_View2);

    if (flag)
        SetName(FixedStrings_QSkinnedDecalNode());
    else
        SetName(FixedStrings_QDecalNode());
}


extern int _data_011c16bc;

// Allocates and constructs a new BGSDecalNode and returns it as a NiObject pointer.
// @fnv 0x004ee6f0
// pdb: BGSDecalNode::CreateClone | BGSDecalNode.obj | retail, vtable slot, high
// pdb params: arCloneData
// pdb locals: pNode
NiObject* BGSDecalNode::MakeClone(CloningProcess& arCloneData)
{
    BGSDecalNode* pNewNode = new BGSDecalNode;
    return pNewNode;
}

struct Callback
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55(void* object, int enabled);
    void NiAVObject_Update(NiPoint3* offset);
};
struct EffectsList
{
    void FUN_005ae3d0(BGSDecalNode**);
};
extern EffectsList BGSDecalNode_kDecalNodes; // src: XBOX_RETAIL_PDB 0x83067c34 (old: g_011c7d20)
// @fnv 0x004ee120
// pdb: BSSimpleList<NiPointer<BSTempEffect> >::RemoveHead | BGSDecalNode.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSDecalNode::BGSDecalNode
// pdb locals: pkNext
BGSDecalNode::BGSDecalNode(NiNode* parent, unsigned char flag) : NiNode(0)
{
    this->flag = flag;
    InitNameAndData();
    reinterpret_cast<Callback*>(parent)->v55(this, 1);

    float vecOffset[3];
    reinterpret_cast<NiPoint3*>(vecOffset)->NiUpdateData_Constructor(0.0f, 0, 0);
    reinterpret_cast<Callback*>(parent)->NiAVObject_Update(reinterpret_cast<NiPoint3*>(vecOffset));
    BGSDecalNode* pSelf = this;
    BGSDecalNode_kDecalNodes.FUN_005ae3d0(&pSelf);
}

struct FUN_004ee610_view
{
    BSTempEffect* Modelloader_GetReferencedThis();
    void NiAVObject_Cull(int aValue);
};

struct FUN_004ee610_node
{
    FUN_004ee610_view* FUN_006815c0();
    bool BSSimpleList_NiRefObjectPtr_IsEmpty();
    FUN_004ee610_node* FUN_00726070();
};

// @fnv 0x004ee610
// src: XBOX_RETAIL_PDB 0x8231a4b8 (was XBOX_PDB)
// pdb: BGSDecalNode::OnVisible | BGSDecalNode.obj | retail, vtable slot, high
// pdb params: arCuller
// pdb locals: plist, pdecal
void BGSDecalNode::BGSDecalNode_OnVisible(int arCuller)
{
    if (IsVisualObject())
    {
        FUN_004ee610_node* node = reinterpret_cast<FUN_004ee610_node*>(pList);
        while (node != 0 && !node->BSSimpleList_NiRefObjectPtr_IsEmpty())
        {
            {
                GO local((int)node->FUN_006815c0()->Modelloader_GetReferencedThis()->Get3D());
                if (reinterpret_cast<FUN_004ee610_view*>(&local)->Modelloader_GetReferencedThis())
                {
                    reinterpret_cast<FUN_004ee610_view*>(reinterpret_cast<FUN_004ee610_view*>(&local)->Modelloader_GetReferencedThis())
                        ->NiAVObject_Cull(arCuller);
                }
                node = node->FUN_00726070();
            }
        }
    }
}

struct DecalListNode
{
    void* vtable;
    DecalListNode* next;
    ~DecalListNode();
};
struct DecalListManager
{
    int unk00;
    DecalListNode* head;
    void FUN_006e5cc0(DecalListNode* node);
    void FUN_0066b0d0(int state);
    void PopHead();
};
// Removes the head node from the list, frees it, or calls FUN_0066b0d0(0) when the list is empty.
// @fnv 0x004ee8a0
// pdb: BSSimpleList<NiPointer<BSTempEffect> >::RemoveHead | BGSDecalNode.obj | debug, call graph, high
// pdb locals: pkNext
void DecalListManager::PopHead()
{
    if (head != 0)
    {
        DecalListNode* node = head;
        head = node->next;
        FUN_006e5cc0(node);
        node->next = 0;
        delete node;
    }
    else
    {
        FUN_0066b0d0(0);
    }
}

namespace s4ee050 {

struct NodeList
{
    void FUN_005ae3d0(NiNode* const& pkNode);
};

extern NodeList BGSDecalNode_kDecalNodes_View; // src: XBOX_RETAIL_PDB 0x83067c34 (old: DAT_011c7d20)

}

// @fnv 0x004ee050
// pdb: BGSDecalNode::BGSDecalNode | BGSDecalNode.obj | retail, upstream name already matches, high
BGSDecalNode::BGSDecalNode() : NiNode(0)
{
    InitNameAndData();
    s4ee050::BGSDecalNode_kDecalNodes_View.FUN_005ae3d0(this);
}
