#include "../../include/GO.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiPoint3.h"
#include "../../include/BSTempEffect.h"
#include "../../include/EffectSetting.h"
#include "../../include/NiObject.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiNode.h"
#include "../../include/BGSDecalNode.h"

// src/fallout_shared/bgsdecalnode.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/bgsdecalnode.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

typedef struct NiObject_GlobalObject
{
    int data;
} NiObject_GlobalObject;

NiObject_GlobalObject BGSDecalNode_ms_RTTI;

struct NiObject_View
{
    NiObject_GlobalObject* GetGlobalObject();
};

// @fnv 0x004ee0d0
// src: EXE 0x004ee0d0
NiObject_GlobalObject* NiObject_View::GetGlobalObject()
{
    return &BGSDecalNode_ms_RTTI;
}


// Calls BGSDecalNode_View on this, frees the node with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x004ee0e0
// pdb: BGSDecalNode::`scalar deleting destructor' | BGSDecalNode.obj | retail, vtable slot, high
void* BGSDecalNode::DestroyDecalNode(unsigned int flags)
{
    this->BGSDecalNode_View();
    if (flags & 1)
        BGSDecalNode::operator delete(this, 0xb4);
    return this;
}

// @fnv 0x004ee4d0
// src: XBOX_DEBUG_PDB 0x004ee4d0
// pdb: BGSDecalNode::AttachChild | BGSDecalNode.obj | debug, vtable slot, medium
// pdb params: apAVObj, bFirstAvail
void BGSDecalNode::BGSDecalNode_AttachChild(NiAVObject* apAVObj, bool abFirstAvailableSlot)
{
    NiNode::AttachChildInAvailableSlot(apAVObj, abFirstAvailableSlot);
}

// @fnv 0x004ee560
// src: XBOX_DEBUG_PDB 0x004ee560
// pdb: BGSDecalNode::DetachChild | BGSDecalNode.obj | debug, object-file gap fill, medium
// pdb params: apDecal
// pdb locals: spobject
void BGSDecalNode::DetachChild(int aiValue)
{
    GO g(0);
    InsertChild(reinterpret_cast<BSTempEffect*>(aiValue), &g);
}

// @fnv 0x004ee450
// src: XBOX_RETAIL_PDB 0x004ee450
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
    void DetachChild(void*);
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
// Calls RemoveEffect with a, then calls NiNode_DetachChild with the result of a->v38(b).
// @fnv 0x004ee5d0
// src: XBOX_DEBUG_PDB 0x004ee5d0
// pdb: BGSDecalNode::DetachChild | BGSDecalNode.obj | debug, object-file gap fill, medium
// pdb params: apDecal, aspAVObject
void BGSDecalNode::InsertChild(BSTempEffect* pEffect, void* b)
{
    RemoveEffect(pEffect);
    ((S2*)this)->DetachChild(reinterpret_cast<VirtParam*>(pEffect)->v38(b));
}

// Removes the given effect from the list stored at offset 0xac of this node.
// @fnv 0x004ee4f0
// src: XBOX_DEBUG_PDB 0x004ee4f0
// pdb: BGSDecalNode::RemoveFromDecalList | BGSDecalNode.obj | debug, object-file gap fill, medium
// pdb params: apDecal
void BGSDecalNode::RemoveEffect(void* apEffect)
{
    GO tmp((int)apEffect);
    pList->Remove(tmp);
}


struct BSSimpleList_NiPointer_bhkSerializable_GlobalObject
{
    int data[2];
    BSSimpleList_NiPointer_bhkSerializable_GlobalObject();
};

NiFixedString const& FixedStrings_QSkinnedDecalNode();
NiFixedString const& FixedStrings_QDecalNode();

// Allocates a BSSimpleList_NiPointer_bhkSerializable_GlobalObject and sets the object's name from one of two fixed strings depending on flag.
// @fnv 0x004ee390
// pdb: BGSDecalNode::Init | BGSDecalNode.obj | debug, object-file run extension, low
void BGSDecalNode::InitNameAndData()
{
    pList = reinterpret_cast<BSSimpleList<GO>*>(new BSSimpleList_NiPointer_bhkSerializable_GlobalObject);

    if (flag)
        SetName(FixedStrings_QSkinnedDecalNode());
    else
        SetName(FixedStrings_QDecalNode());
}


extern int g_uiSharedDword;

// Allocates and constructs a new BGSDecalNode and returns it as a NiObject pointer.
// @fnv 0x004ee6f0
// src: XBOX_RETAIL_PDB 0x004ee6f0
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
    void AddHead_005ae3d0(BGSDecalNode**);
};
extern EffectsList g_DecalNodeList;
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
    reinterpret_cast<NiPoint3*>(vecOffset)->UpdateObjectLighting_Class(0.0f, 0, 0);
    reinterpret_cast<Callback*>(parent)->NiAVObject_Update(reinterpret_cast<NiPoint3*>(vecOffset));
    BGSDecalNode* pSelf = this;
    g_DecalNodeList.AddHead_005ae3d0(&pSelf);
}

struct ImageSpaceManager_view
{
    BSTempEffect* Modelloader_GetReferencedThis();
    void NiAVObject_Cull(int aValue);
};

struct BGSDecalNode_node
{
    ImageSpaceManager_view* GetItem_Class_006815c0();
    bool BSSimpleList_NiRefObjectPtr_IsEmpty();
    BGSDecalNode_node* BSstrcat_00726070();
};

// @fnv 0x004ee610
// src: XBOX_RETAIL_PDB 0x004ee610
// pdb: BGSDecalNode::OnVisible | BGSDecalNode.obj | retail, vtable slot, high
// pdb params: arCuller
// pdb locals: plist, pdecal
void BGSDecalNode::BGSDecalNode_OnVisible(int arCuller)
{
    if (IsVisualObject())
    {
        BGSDecalNode_node* node = reinterpret_cast<BGSDecalNode_node*>(pList);
        while (node != 0 && !node->BSSimpleList_NiRefObjectPtr_IsEmpty())
        {
            {
                GO local((int)node->GetItem_Class_006815c0()->Modelloader_GetReferencedThis()->Get3D());
                if (reinterpret_cast<ImageSpaceManager_view*>(&local)->Modelloader_GetReferencedThis())
                {
                    reinterpret_cast<ImageSpaceManager_view*>(reinterpret_cast<ImageSpaceManager_view*>(&local)->Modelloader_GetReferencedThis())
                        ->NiAVObject_Cull(arCuller);
                }
                node = node->BSstrcat_00726070();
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
    void Assign(DecalListNode* node);
    void Reset_Class_0066b0d0(int state);
    void PopHead();
};
// Removes the head node from the list, frees it, or calls Reset_Class_0066b0d0(0) when the list is empty.
// @fnv 0x004ee8a0
// src: XBOX_DEBUG_PDB 0x004ee8a0
// pdb: BSSimpleList<NiPointer<BSTempEffect> >::RemoveHead | BGSDecalNode.obj | debug, call graph, high
// pdb locals: pkNext
void DecalListManager::PopHead()
{
    if (head != 0)
    {
        DecalListNode* node = head;
        head = node->next;
        Assign(node);
        node->next = 0;
        delete node;
    }
    else
    {
        Reset_Class_0066b0d0(0);
    }
}

namespace NiNode_View {

struct NodeList
{
    void AddHead_005ae3d0(NiNode* const& pkNode);
};

extern NodeList g_DecalNodeList_011c7d20;

}

// @fnv 0x004ee050
// src: XBOX_RETAIL_PDB 0x004ee050
// pdb: BGSDecalNode::BGSDecalNode | BGSDecalNode.obj | retail, upstream name already matches, high
BGSDecalNode::BGSDecalNode() : NiNode(0)
{
    InitNameAndData();
    NiNode_View::g_DecalNodeList_011c7d20.AddHead_005ae3d0(this);
}
