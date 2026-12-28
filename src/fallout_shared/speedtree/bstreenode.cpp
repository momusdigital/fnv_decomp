#include "../../../include/BSTreeNode.h"
#include "../../../include/NiUpdateData.h"
#include "../../../include/AutoMemContext.h"
#include "../../../include/BGSBodyPart.h"
#include "../../../include/NiAVObject.h"
#include "../../../include/NiNode.h"
#include "../../../include/bhkCapsuleShape.h"
#include "../../../include/NiObject.h"
#include "../../../include/NiProperty.h"
#include "../../../include/NiRTTI.h"
#include "../../../include/bhkCollisionObject.h"
#include "../../../include/bhkTransformShape.h"
#include "../../../include/NiAlphaProperty.h"

// src/fallout_shared/speedtree/bstreenode.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/speedtree/bstreenode.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct bhkSerializable_View
{
    unsigned int __thiscall bhkTransformShape_GetCInfoSize();
};

// @fnv 0x00622430
// src: EXE 0x00622430
unsigned int __thiscall bhkSerializable_View::bhkTransformShape_GetCInfoSize()
{
    return 0x50;
}

extern NiRTTI g_kWaterListQ;

// @fnv 0x0066b5b0
const NiRTTI* BSTreeNode::GetRTTI() const
{
    return &g_kWaterListQ;
}

// @fnv 0x0066b5c0
// src: XBOX_DEBUG_PDB 0x0066b5c0
// pdb: BSTreeNode::GetBranchNode | BSTreeNode.obj | debug, vtable slot, medium
NiNode* BSTreeNode::GetBranchesNode()
{
    return static_cast<NiNode*>(GetAt(0));
}

// @fnv 0x0066b5e0
// src: XBOX_DEBUG_PDB 0x0066b5e0
// pdb: BSTreeNode::GetLeafNode | BSTreeNode.obj | debug, vtable slot, medium
NiNode* BSTreeNode::GetFrondNode()
{
    return static_cast<NiNode*>(GetAt(1));
}

// @fnv 0x0066b600
// src: XBOX_DEBUG_PDB 0x0066b600
// pdb: BSTreeNode::GetBillboardNode | BSTreeNode.obj | debug, vtable slot, medium
NiNode* BSTreeNode::GetLeavesNode()
{
    return static_cast<NiNode*>(GetAt(2));
}

void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void*, unsigned int);

// @fnv 0x0066b680
// src: EXE 0x0066b680
// pdb: BSTreeNode::`scalar deleting destructor' | BSTreeNode.obj | retail, vtable slot, high
void* BSTreeNode::ScalarDeletingDestructor(unsigned int flags)
{
    this->BSTreeNode::~BSTreeNode();
    if (flags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 248);
    return this;
}

// @fnv 0x0066be30
// src: XBOX_RETAIL_PDB 0x0066be30
// pdb: BSTreeNode::SetVisibilityOnBillboard | BSTreeNode.obj | retail, vtable slot, high
// pdb params: acTest
// pdb locals: pprop
bool BSTreeNode::SetLeafTextureVariant(unsigned char acTest)
{
    if (!static_cast<NiTriBasedGeom*>(m_spLeafMesh))
    {
        return false;
    }
    if (acTest == 0xff)
    {
        reinterpret_cast<NiAVObject*>(static_cast<NiTriBasedGeom*>(m_spLeafMesh))
            ->SetAppCulled(true);
    }
    else
    {
        reinterpret_cast<NiAVObject*>(static_cast<NiTriBasedGeom*>(m_spLeafMesh))
            ->SetAppCulled(false);
        NiAlphaProperty* pprop = reinterpret_cast<NiAlphaProperty*>(
            reinterpret_cast<NiAVObject*>(static_cast<NiTriBasedGeom*>(m_spLeafMesh))
                ->GetProperty(0));
        if (pprop)
        {
            pprop->NiAlphaProperty_SetTestRef(acTest);
        }
    }
    return true;
}

struct NiCullingProcess;
extern "C" unsigned char __cdecl BSTreeManager_GetTreesEnabled();
// If AreTreesVisible() returns nonzero, forwards the culling call to OnVisible with arCuller.
// @fnv 0x0066bf50
// src: XBOX_RETAIL_PDB 0x0066bf50
// pdb: BSTreeNode::OnVisible | BSTreeNode.obj | retail, upstream name already matches, high
// pdb params: arCuller
void __thiscall BSTreeNode::OnVisible(NiCullingProcess& arCuller)
{
    if (BSTreeManager_GetTreesEnabled())
    {
        reinterpret_cast<NiNode*>(this)->NiNode::OnVisible(arCuller);
    }
}

struct DestroyNiCollisionObject_holder
{
    void DestroyNiCollisionObject_Class();
};

struct ForwardToBaseRoutine_Class : public DestroyNiCollisionObject_holder
{
    void ForwardToBaseRoutine();
};

// @fnv 0x0066d410
// src: GUESS 0x0066d410 (confidence: low)
void ForwardToBaseRoutine_Class::ForwardToBaseRoutine()
{
    DestroyNiCollisionObject_Class();
}

extern const NiRTTI ms_kRTTI_012683d0;

struct GetRTTI_Class
{
    const NiRTTI* GetRTTI() const;
};

// @fnv 0x0066d430
const NiRTTI* GetRTTI_Class::GetRTTI() const
{
    return &ms_kRTTI_012683d0;
}

void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void* p, unsigned int size);

struct bhkSPCollisionObject_View
{
    void bhkSPCollisionObject_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x0066d440
// src: EXE 0x0066d440
// pdb: bhkSPCollisionObject::`scalar deleting destructor' | BSTreeNode.obj | debug, vtable slot, medium
void* bhkSPCollisionObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    this->bhkSPCollisionObject_Destruct();
    if (flags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 20);
    return this;
}

struct bhkSPCollisionObject_Class
{
    void ForwardToBaseRoutine();
    void bhkSPCollisionObject_Destruct();
};

// @fnv 0x0066d470
// src: XBOX_DEBUG_PDB 0x0066d470
// pdb: bhkSPCollisionObject::~bhkSPCollisionObject | BSTreeNode.obj | debug, call graph, medium
void bhkSPCollisionObject_Class::bhkSPCollisionObject_Destruct()
{
    this->ForwardToBaseRoutine();
}

struct bhkMultiSphereShape_GetRTTI_Class
{
    const void* bhkMultiSphereShape_GetRTTI();
};

extern const void* bhkMultiSphereShape_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012683e0 (old: DAT_012683e0/g_012683e0)

// @fnv 0x0066d510
// src: COMMUNITY 0x0066d510
const void* bhkMultiSphereShape_GetRTTI_Class::bhkMultiSphereShape_GetRTTI()
{
    return &bhkMultiSphereShape_ms_RTTI;
}

struct NiRefObject_View
{
    void DestroyCountedSerializableShape_Class();
    void* ScalarDeletingDestructor(unsigned int flags);
};

void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void* p, unsigned int size);

// @fnv 0x0066d520
// src: EXE 0x0066d520
// pdb: bhkMultiSphereShape::`scalar deleting destructor' | BSTreeNode.obj | retail, vtable slot, high
void* __thiscall NiRefObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    this->DestroyCountedSerializableShape_Class();
    if (flags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 0x14);
    return this;
}

struct ConstructRtti_GlobalObjectO2
{
};
ConstructRtti_GlobalObjectO2 g_kBhkShapeRTTI;

struct NiObject_View
{
    ConstructRtti_GlobalObjectO2* GetGlobalObject();
};

// @fnv 0x0066d610
// src: EXE 0x0066d610
ConstructRtti_GlobalObjectO2* NiObject_View::GetGlobalObject()
{
    return &g_kBhkShapeRTTI;
}

// @fnv 0x0066d730
// src: COMMUNITY 0x0066d730
unsigned int __thiscall bhkCapsuleShape::retn_48() const
{
    return 0x30;
}

struct DestroyHavokVector4Array_Class_0066da50
{
    void DestroyHavokVector4Array_Class();
};

struct hkMultiSphereShapeCinfo_View
{
    int m0;
    DestroyHavokVector4Array_Class_0066da50 m1;
    void RunInner();
};

// @fnv 0x0066d7a0
// src: XBOX_DEBUG_PDB 0x0066d7a0
// pdb: hkMultiSphereShapeCinfo::~hkMultiSphereShapeCinfo | BSTreeNode.obj | debug, object-file gap fill, medium
void hkMultiSphereShapeCinfo_View::RunInner()
{
    m1.DestroyHavokVector4Array_Class();
}

// @fnv 0x0066b620
// src: XBOX_DEBUG_PDB 0x0066b620
// pdb: BSTreeNode::GetBillboard | BSTreeNode.obj | debug, vtable slot, medium
NiTriBasedGeom* BSTreeNode::GetLeafMesh()
{
    return static_cast<NiTriBasedGeom*>(m_spLeafMesh);
}

extern const char* const ms_kRTTI_arg1_012683d0;

struct GetArg1Ptr_Class
{
    const char* const* GetArg1Ptr();
};

// @fnv 0x0066d400
const char* const* GetArg1Ptr_Class::GetArg1Ptr()
{
    return &ms_kRTTI_arg1_012683d0;
}

// Gets the node's NiAVObject and sets its app-culled flag to the inverse of abVisible; returns false if there is no object.
// @fnv 0x0066bc40
// src: XBOX_RETAIL_PDB 0x0066bc40
// pdb: BSTreeNode::SetVisibilityForBranches | BSTreeNode.obj | retail, vtable slot, high
// pdb params: abVisible
// pdb locals: pnode
bool __thiscall BSTreeNode::SetBranchVisible(bool abVisible)
{
    NiAVObject* object = GetBranchesNode();
    if (!object)
        return false;
    object->SetAppCulled(!abVisible);
    return true;
}

// Gets the frond node, sets its app-culled flag to the inverse of abVisible, and returns false if no leaf exists.
// @fnv 0x0066bc90
// src: XBOX_RETAIL_PDB 0x0066bc90
// pdb: BSTreeNode::SetVisibilityForLeaves | BSTreeNode.obj | retail, vtable slot, high
// pdb params: abVisible
// pdb locals: pnode
bool __thiscall BSTreeNode::SetFrondVisible(bool abVisible)
{
    NiNode* pnode = GetFrondNode();
    if (pnode == 0)
        return false;
    ((NiAVObject*)pnode)->SetAppCulled(!abVisible);
    return true;
}

struct bhkPCollisionObject_bhkPCollisionObject_Class
{
    void __thiscall bhkPCollisionObject_bhkPCollisionObject(void*);
};
extern int bhkSPCollisionObject_vtable;
struct bhkSPCollisionObject
{
    void* __thiscall bhkSPCollisionObject_bhkSPCollisionObject(void*);
};
// @fnv 0x0066d3a0
// src: XBOX_DEBUG_PDB 0x0066d3a0
// pdb: bhkSPCollisionObject::bhkSPCollisionObject | BSTreeNode.obj | debug, call graph, high
// pdb params: apObject
void* __thiscall bhkSPCollisionObject::bhkSPCollisionObject_bhkSPCollisionObject(void* apObject)
{
    reinterpret_cast<bhkPCollisionObject_bhkPCollisionObject_Class*>(this)->bhkPCollisionObject_bhkPCollisionObject(apObject);
    *reinterpret_cast<void**>(this) = &bhkSPCollisionObject_vtable;
    return this;
}

namespace fnv_bhkPCollisionObject_bhkPCollisionObject {
struct Init_Class
{
    void* __thiscall Init_Class_00c6b950(unsigned int);
};
extern void* bhkPCollisionObject_vtable;

struct bhkPCollisionObject_bhkPCollisionObject_Class
{
    void* m0;
    void* __thiscall bhkPCollisionObject_bhkPCollisionObject(unsigned int a);
};

// Calls Init_Class_00c6b950 with a, then sets m0 to point at bhkPCollisionObject_vtable and returns this.
// @fnv 0x0066d3d0
// src: EXE 0x0066d3d0
// pdb: bhkPCollisionObject::bhkPCollisionObject | BSTreeNode.obj | debug, object-file run extension, low
// pdb params: apObject
void* __thiscall bhkPCollisionObject_bhkPCollisionObject_Class::bhkPCollisionObject_bhkPCollisionObject(unsigned int a)
{
    ((Init_Class*)this)->Init_Class_00c6b950(a);
    m0 = &bhkPCollisionObject_vtable;
    return this;
}
}  // namespace fnv_bhkPCollisionObject_bhkPCollisionObject

extern "C" void __cdecl hkActionCinfo_hkActionCinfo();
extern "C" void __cdecl bhkTransform();
struct bhkTransform_View
{
    void __thiscall bhkTransform_setIdentity();
};
struct hkTransformShapeCinfo
{
    void* hkTransformShapeCinfo_ctor();
};
// @fnv 0x0066d550
// src: XBOX_DEBUG_PDB 0x0066d550
// pdb: hkTransformShapeCinfo::hkTransformShapeCinfo | BSTreeNode.obj | debug, call graph (shared callers), high
void* hkTransformShapeCinfo::hkTransformShapeCinfo_ctor()
{
    ((void(__thiscall*)(void*))hkActionCinfo_hkActionCinfo)(this);
    ((unsigned int*)this)[1] = 0;
    ((void(__thiscall*)(void*))bhkTransform)((char*)this + 0x10);
    ((bhkTransform_View*)((char*)this + 0x10))->bhkTransform_setIdentity();
    return this;
}

struct bhkTransformShape_holder
{
    void __thiscall bhkTransformShape_Destruct();
};
void __cdecl _delete(void*, unsigned int);
// @fnv 0x0066d620
// pdb: bhkTransformShape::`scalar deleting destructor' | BSTreeNode.obj | retail, vtable slot, high
void* bhkTransformShape::Destroy(unsigned int flags)
{
    ((bhkTransformShape_holder*)this)->bhkTransformShape_Destruct();
    if (flags & 1)
        _delete(this, 0x14);
    return this;
}

void __cdecl _delete(void* p, unsigned int size);
// A struct argument keeps the deletion flags on the stack, preserving the
// original thiscall ABI without a stand-in capsule class.
struct CapsuleDeleteFlags
{
    unsigned int value;
};

// @fnv 0x0066d740
// pdb: bhkCapsuleShape::`scalar deleting destructor' | BSTreeNode.obj | retail, vtable slot, high
void* __fastcall DestroyCapsuleShape(bhkCapsuleShape* shape, CapsuleDeleteFlags flags)
{
    shape->bhkCapsuleShape::~bhkCapsuleShape();
    if (flags.value & 1)
        _delete(shape, 0x14);
    return shape;
}

struct hkSphereRepShapeCinfo_View
{
    void __thiscall hkSphereRepShapeCinfo_ctor();
};
struct hkArray_hkpRigidBody_hkContainerHeapAllocator
{
    void __thiscall hkArray_hkpRigidBody_hkContainerHeapAllocator_Construct();
};
struct hkMultiSphereShapeCinfo
{
    void* __thiscall hkMultiSphereShapeCinfo_hkMultiSphereShapeCinfo();
};
// Calls StepAndReturnThis on this and hkArray_hkpRigidBody_hkContainerHeapAllocator on the object at this+4, then returns this.
// @fnv 0x0066d770
// src: XBOX_DEBUG_PDB 0x0066d770
// pdb: hkMultiSphereShapeCinfo::hkMultiSphereShapeCinfo | BSTreeNode.obj | debug, upstream name already matches, high
void* __thiscall hkMultiSphereShapeCinfo::hkMultiSphereShapeCinfo_hkMultiSphereShapeCinfo()
{
    ((hkSphereRepShapeCinfo_View*)this)->hkSphereRepShapeCinfo_ctor();
    ((hkArray_hkpRigidBody_hkContainerHeapAllocator*)((char*)this + 4))->hkArray_hkpRigidBody_hkContainerHeapAllocator_Construct();
    return this;
}

// Gets the node and, if present, sets its app-culled flag to the inverse of abVisible; returns whether a node was found.
// @fnv 0x0066bce0
// src: XBOX_RETAIL_PDB 0x0066bce0
// pdb: BSTreeNode::SetVisibilityForBillboards | BSTreeNode.obj | retail, vtable slot, high
// pdb params: abVisible
// pdb locals: pnode
bool __thiscall BSTreeNode::SetLeavesVisible(bool abVisible)
{
    NiNode* pnode;
    pnode = GetLeavesNode();
    if (pnode == 0)
        return false;
    ((NiAVObject*)pnode)->SetAppCulled(!abVisible);
    return true;
}

// If this object has a property container and apProp is non-null, replaces any existing property slot 5 with apProp and returns whether it attached.
// @fnv 0x0066bec0
// src: XBOX_RETAIL_PDB 0x0066bec0
// pdb: BSTreeNode::SetTexturePropOnBillboard | BSTreeNode.obj | retail, vtable slot, high
// pdb params: apProp
// pdb locals: pprop
bool BSTreeNode::SetTexturingProperty(NiTexturingProperty* apProp)
{
    NiTexturingProperty* pprop = 0;
    if (!static_cast<NiTriBasedGeom*>(m_spLeafMesh) || !apProp)
        return false;
    pprop = (NiTexturingProperty*)((NiAVObject*)static_cast<NiTriBasedGeom*>(m_spLeafMesh))->GetProperty(5);
    if (pprop)
    {
        if (pprop == apProp)
            return false;
        ((NiAVObject*)static_cast<NiTriBasedGeom*>(m_spLeafMesh))->RemoveProperty(5);
    }
    ((NiAVObject*)static_cast<NiTriBasedGeom*>(m_spLeafMesh))->AttachProperty(reinterpret_cast<NiObject*>(apProp));
    return true;
}

struct NiAlphaProperty_SetTestRef_Class
{
    void NiAlphaProperty_SetTestRef(unsigned char);
};
// Looks up the node for a type; if mode is 0xff it culls the node, otherwise it unculls it and passes mode to the node's property 0.
// @fnv 0x0066bdb0
// src: XBOX_RETAIL_PDB 0x0066bdb0
// pdb: BSTreeNode::SetVisibilityOnLeaf | BSTreeNode.obj | retail, vtable slot, high
// pdb params: asLevel, acTest
// pdb locals: pgeom, pprop
bool BSTreeNode::SetFrondTextureVariant(unsigned short asLevel, unsigned char acTest)
{
    NiAVObject* node = reinterpret_cast<NiAVObject*>(GetFrondMesh(asLevel));
    if (node == 0)
        return false;
    if (acTest == 0xff)
    {
        node->SetAppCulled(true);
    }
    else
    {
        node->SetAppCulled(false);
        NiObject* property = (NiObject*)((NiAVObject*)node)->GetProperty(0);
        if (property != 0)
            ((NiAlphaProperty_SetTestRef_Class*)property)->NiAlphaProperty_SetTestRef(acTest);
    }
    return true;
}

struct NiCamera;
extern double gModifierZero;
extern "C" unsigned int __cdecl BSTreeManager_GetCamera();
extern bool __cdecl NodeInFrustum(NiAVObject*, NiCamera*);
#include "../../../include/MEM_CONTEXT.h"
// @fnv 0x0066bf80
// src: XBOX_RETAIL_PDB 0x0066bf80
// pdb: BSTreeNode::UpdateDownwardPass | BSTreeNode.obj | retail, upstream name already matches, high
// pdb params: UpdateData, uFlags
// pdb locals: tempMemContext
void BSTreeNode::UpdateDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags)
{
    AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_TREEART, true,
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\SpeedTree\\BSTreeNode.cpp", 0x20d);
    if (!BSTreeManager_GetTreesEnabled())
        return;
    if (UpdateData.fTime > gModifierZero)
    {
        if (!NodeInFrustum((NiAVObject*)this, (NiCamera*)BSTreeManager_GetCamera()))
            return;
    }
    SetWindAmplitude(UpdateData.fTime);
    reinterpret_cast<NiNode*>(this)->NiNode::UpdateDownwardPass(
        UpdateData, uFlags);
}

class NiTexture;

struct bhkWorldObject;

extern char bhkCollisionBox_ms_RTTI_base;
NiObject* __cdecl NiObject_DynamicCast(const NiRTTI* apRTTI, NiObject* apObject);

// @fnv 0x0066d7c0
// src: XBOX_RETAIL_PDB 0x0066d7c0
// pdb: BSTreeNode::GetLeafObject | BSTreeNode.obj | retail, upstream name already matches, high
// pdb locals: pln, pp, pnico, pwo
bhkSimpleShapePhantom* BSTreeNode::GetLeafObject()
{
    NiObject* pResult4 = 0;
    BGSBodyPart* pPart8 = reinterpret_cast<BGSBodyPart*>(GetFrondNode());
    if (pPart8)
    {
        NiPointer<NiTexture> spRetainedObject((NiTexture*)pPart8->GetPartName());
        if (spRetainedObject)
        {
            bhkWorldObject* pWorld5 = ((bhkCollisionObject*)(NiTexture*)spRetainedObject)->bhkNiCollisionObject_GetWorldObject();
            pResult4 = NiObject_DynamicCast((const NiRTTI*)&bhkCollisionBox_ms_RTTI_base, (NiObject*)pWorld5);
        }
    }
    return reinterpret_cast<bhkSimpleShapePhantom*>(pResult4);
}

// Frees the two geometry pointer arrays owned by the object and nulls their pointers.
// @fnv 0x0066b6c0
// src: XBOX_RETAIL_PDB 0x0066b6c0
// pdb: BSTreeNode::~BSTreeNode | BSTreeNode.obj | retail, upstream name already matches, high
BSTreeNode::~BSTreeNode()
{
    if (m_pBranchMeshes)
    {
        delete[] m_pBranchMeshes;
        m_pBranchMeshes = 0;
    }
    if (m_pFrondMeshes)
    {
        delete[] m_pFrondMeshes;
        m_pFrondMeshes = 0;
    }
}

// Returns the entry at index from m_pFrondMeshes if the list pointer and entries are valid and index is in range, otherwise returns 0.
// @fnv 0x0066b840
// src: XBOX_RETAIL_PDB 0x0066b840
// pdb: BSTreeNode::GetLeafLevel | BSTreeNode.obj | retail, vtable slot, high
// pdb params: asLevel
NiTriBasedGeom* BSTreeNode::GetFrondMesh(unsigned short asLevel)
{
    if (static_cast<BSTreeModel*>(m_spModel) == 0 || m_pFrondMeshes == 0 || asLevel >= m_spModel->GetNumLeafLODLevels())
        return 0;
    return static_cast<NiTriBasedGeom*>(m_pFrondMeshes[asLevel]);
}

struct BSTreeNode_Str
{
    char* m_data;
    unsigned short m_len;
    unsigned short m_kMaximumCorner;
    BSTreeNode_Str();
    ~BSTreeNode_Str();
};
struct BSTreeNode_View;
// Validates the model, object array and object, then clears the node's old object, sets the new one and stores it at index.
// @fnv 0x0066ba30
// src: XBOX_RETAIL_PDB 0x0066ba30
// pdb: BSTreeNode::AddLeafLevel | BSTreeNode.obj | retail, vtable slot, high
// pdb params: asLevel, apGeom
// pdb locals: slevels, pnode, strtemp
bool BSTreeNode::SetFrondGeometry(unsigned short asLevel, NiTriBasedGeom* apGeom)
{
    BSTreeNode_Str name5;
    if (!m_spModel || !m_pFrondMeshes || !apGeom)
        return false;
    unsigned short count = m_spModel->GetNumLeafLODLevels();
    if (asLevel >= count)
        return false;
    NiNode* pNode2 = GetFrondNode();
    if (!pNode2)
        return false;
    if (m_pFrondMeshes[asLevel])
        pNode2->RemoveObject(reinterpret_cast<NiAVObject*>(static_cast<NiTriBasedGeom*>(m_pFrondMeshes[asLevel])));
    pNode2->AttachChildInAvailableSlot(reinterpret_cast<NiAVObject*>(apGeom), true);
    m_pFrondMeshes[asLevel] = apGeom;
    return true;
}

struct VisNodeAlpha70
{
    void NiAlphaProperty_SetTestRef(unsigned char aAlpha);
};

// @fnv 0x0066bd30
// src: XBOX_RETAIL_PDB 0x0066bd30
// pdb: BSTreeNode::SetVisibilityOnBranch | BSTreeNode.obj | retail, vtable slot, high
// pdb params: asLevel, acTest
// pdb locals: pgeom, pprop
bool BSTreeNode::SetBranchTextureVariant(unsigned short asLevel, unsigned char acTest)
{
    NiAVObject* node = reinterpret_cast<NiAVObject*>(GetBranchMesh(asLevel));
    if (node == 0)
        return false;
    if (acTest == 0xff)
    {
        node->SetAppCulled(true);
    }
    else
    {
        node->SetAppCulled(false);
        VisNodeAlpha70* alpha = (VisNodeAlpha70*)node->GetProperty(0);
        if (alpha)
            alpha->NiAlphaProperty_SetTestRef(acTest);
    }
    return true;
}

// @fnv 0x0066c070
// src: XBOX_RETAIL_PDB 0x0066c070
// pdb: BSTreeNode::UpdateSelectedDownwardPass | BSTreeNode.obj | retail, upstream name already matches, high
// pdb params: UpdateData, uFlags
// pdb locals: tempMemContext
void BSTreeNode::UpdateSelectedDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags)
{
    AutoMemContext kMemContext(MEM_CONTEXT_MEM_CONTEXT_TREEART, true,
                               "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\SpeedTree\\BSTreeNode.cpp",
                               0x223);
    if (!BSTreeManager_GetTreesEnabled())
        return;
    if (UpdateData.fTime > gModifierZero)
    {
        if (!NodeInFrustum((NiAVObject*)this, (NiCamera*)BSTreeManager_GetCamera()))
            return;
    }
    SetWindAmplitude(UpdateData.fTime);
    reinterpret_cast<NiNode*>(this)->NiNode::UpdateSelectedDownwardPass(
        reinterpret_cast<NiUpdateData&>(UpdateData), uFlags);
}

extern char bhkMultiSphereShape_vtable;
extern unsigned int ms_count_012683dc;

struct ConstructBhkMultiSphereShape_base
{
    ConstructBhkMultiSphereShape_base();
    ~ConstructBhkMultiSphereShape_base();
};

struct bhkMultiSphereShape : ConstructBhkMultiSphereShape_base
{
    void* m_vptr;
    void bhkMultiSphereShape_Init(unsigned int arInfo);
    bhkMultiSphereShape(unsigned int a1);
};

// Sets the vtable pointer, calls Init with a1, and increments ms_count_012683dc.
// @fnv 0x0066d490
// src: GUESS 0x0066d490 (confidence: medium)
// pdb: bhkMultiSphereShape::bhkMultiSphereShape | BSTreeNode.obj | debug, object-file run extension, low
// pdb params: arInfo
bhkMultiSphereShape::bhkMultiSphereShape(unsigned int a1)
{
    *(void* volatile*)&m_vptr = &bhkMultiSphereShape_vtable;
    this->bhkMultiSphereShape_Init(a1);
    ms_count_012683dc = ms_count_012683dc + 1;
}

extern char bhkTransformShape_vtable;
extern unsigned int g_iTransformShapeCount;

struct bhkTransformShape_base
{
    bhkTransformShape_base();
    ~bhkTransformShape_base();
};

struct bhkTransformShape_View : bhkTransformShape_base
{
    void* m_vptr;
    void bhkTransformShape_Init(unsigned int arInfo);
    bhkTransformShape_View(unsigned int arInfo);
};

// Sets the vtable pointer, calls Init with the given id, and increments g_iTransformShapeCount.
// @fnv 0x0066d590
// src: XBOX_DEBUG_PDB 0x0066d590
// pdb: bhkTransformShape::bhkTransformShape | BSTreeNode.obj | debug, call graph, high
// pdb params: arInfo
bhkTransformShape_View::bhkTransformShape_View(unsigned int arInfo)
{
    *(void* volatile*)&m_vptr = &bhkTransformShape_vtable;
    this->bhkTransformShape_Init(arInfo);
    g_iTransformShapeCount = g_iTransformShapeCount + 1;
}

extern "C" int __cdecl BSsprintf(char* text, unsigned size, const char* fmt, ...);
extern "C" char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char* s);

struct BSTreeNode_List
{
    void AddFirstEmpty(char** item);
};
struct GetViewerStrings_Class
{
    unsigned char CombatProcedure_GetFinished();
    int GetParentCell_008d6f30_2();
};
extern "C" void __cdecl NiNode_GetViewerStrings();

// The shared NiNode header does not declare its viewer-string override.
// @fnv 0x0066d880
// src: XBOX_RETAIL_PDB 0x0066d880
// pdb: BSTreeNode::GetViewerStrings | BSTreeNode.obj | retail, string-set bridge, high
// pdb params: pkStrings
// pdb locals: message
void BSTreeNode::GetViewerStrings(NiViewerStringsArray* pkStrings)
{
    reinterpret_cast<void (__thiscall*)(NiNode*, void*)>(NiNode_GetViewerStrings)(this, pkStrings);
    char* name = NiViewerStrings_NiGetViewerString_Title("BSTreeNode");
    reinterpret_cast<BSTreeNode_List*>(pkStrings)->AddFirstEmpty(&name);
    char* text;
    if (m_spModel.operator->())
    {
        text = new char[0x20];
        if (m_spModel.operator->()->CombatProcedure_GetFinished())
            BSsprintf(text, 0x20, "Type = Instance");
        else
            BSsprintf(text, 0x20, "Type = Base");
        reinterpret_cast<BSTreeNode_List*>(pkStrings)->AddFirstEmpty(&text);
        text = new char[0x20];
        BSsprintf(text, 0x20, "Seed = %d", reinterpret_cast<GetViewerStrings_Class*>(m_spModel.operator->())->GetParentCell_008d6f30_2());
        reinterpret_cast<BSTreeNode_List*>(pkStrings)->AddFirstEmpty(&text);
    }
    else
    {
        text = new char[0x20];
        BSsprintf(text, 0x20, "-No Model-");
        reinterpret_cast<BSTreeNode_List*>(pkStrings)->AddFirstEmpty(&text);
    }
}

extern void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern void* __cdecl FormHeap_Allocate(unsigned int size);
extern float kFloat_m1p5708;
extern void* __cdecl GetFltValueAtOffset16();

// Retained until NiNode supports the original sized-only allocation cleanup:
// its inherited unsized delete changes the constructor's exception tails.
struct NiNode_Class
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    NiNode_Class(int initial);
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
    static void operator delete(void*, unsigned int);
};

struct NiBillboardNode_View
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    NiBillboardNode_View();
    void SetMode(int enabled);
    void SetRotate(float fAngle, float a, float b, float c);
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
    static void operator delete(void*, unsigned int);
};
struct bhkNiCollisionObject_View
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c(void*);
    unsigned int unk04, unk08, unk0c, unk10;
    bhkNiCollisionObject_View();
    void bhkNiCollisionObject_SetWorldObject(void* apWorldObject);
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
    static void operator delete(void*, unsigned int);
};
// Initializes the tree controller: sets up slots, allocates arrays from the tree list counts, creates controllers and attaches the chosen object.
// @fnv 0x0066b120
// src: XBOX_RETAIL_PDB 0x0066b120
// pdb: BSTreeNode::BSTreeNode | BSTreeNode.obj | retail, upstream name already matches, high
// pdb params: apModel, apRigid
// pdb locals: pnodeBB, pcoll, prigid, slevels, pnode, slevel
BSTreeNode::BSTreeNode(void* apModel, void* apRigid) : m_spModel(0), m_spLeafMesh(0)
{
    BSFadeNode_SetLODMultType(6);
    m_spModel = reinterpret_cast<BSTreeModel*>(apModel);
    NiAVObject_SetSelectiveUpdate(1);
    NiNode_Class* pkCurrentObject = new NiNode_Class(0);
    NiNode::AddObjectAt(0, reinterpret_cast<NiAVObject*>(pkCurrentObject));
    pkCurrentObject = new NiNode_Class(0);
    NiNode::AddObjectAt(1, reinterpret_cast<NiAVObject*>(pkCurrentObject));
    bhkNiCollisionObject_View* pController;
    NiBillboardNode_View* controller = new NiBillboardNode_View();
    controller->SetMode(1);
    controller->SetRotate(kFloat_m1p5708, 1.0f, 0.0f, 0.0f);
    NiNode::AddObjectAt(2, reinterpret_cast<NiAVObject*>(controller));

    unsigned short count;
    unsigned short i = m_spModel.operator->()->GetNumBranchLODLevels();
    if (i != 0)
    {
        m_pBranchMeshes = new NiPointer<NiTriBasedGeom>[i];
        for (count = 0; count < i; ++count)
            m_pBranchMeshes[count] = 0;
    }
    else
    {
        m_pBranchMeshes = 0;
    }
    i = m_spModel.operator->()->GetNumLeafLODLevels();
    if (i != 0)
    {
        m_pFrondMeshes = new NiPointer<NiTriBasedGeom>[i];
        for (count = 0; count < i; ++count)
            m_pFrondMeshes[count] = 0;
    }
    else
    {
        m_pFrondMeshes = 0;
    }
    m_spLeafMesh = 0;
    SetExtraDataName(GetFltValueAtOffset16());
    void* chosen = apRigid ? apRigid : m_spModel.operator->()->ConvertFloatToUInt();
    if (chosen)
    {
        pController = new bhkNiCollisionObject_View();
        pController->bhkNiCollisionObject_SetWorldObject(apRigid ? apRigid : m_spModel.operator->()->ConvertFloatToUInt());
        pController->v8c(this);
    }
    m_fWindTime = 0.0f;
}

// Returns the object at usIndex from m_pBranchMeshes if the header exists, the array exists and usIndex is below the header count; otherwise returns 0.
// @fnv 0x0066b7d0
// src: XBOX_RETAIL_PDB 0x0066b7d0
// pdb: BSTreeNode::GetBranchLevel | BSTreeNode.obj | retail, vtable slot, high
// pdb params: asLevel
NiTriBasedGeom* BSTreeNode::GetBranchMesh(unsigned short asLevel)
{
    if (!static_cast<BSTreeModel*>(m_spModel) || !m_pBranchMeshes || asLevel >= m_spModel->GetNumBranchLODLevels())
        return 0;
    return static_cast<NiTriBasedGeom*>(m_pBranchMeshes[asLevel]);
}

// Clears the handler's current path if one is set, assigns pkPath to the handler, and stores it in m_kPathRef.
// @fnv 0x0066bbb0
// src: XBOX_RETAIL_PDB 0x0066bbb0
// pdb: BSTreeNode::SetBillboard | BSTreeNode.obj | retail, vtable slot, high
// pdb params: apGeom
// pdb locals: pnode
void BSTreeNode::SetBillboardObject(NiTriBasedGeom* apGeom)
{
    if (!apGeom)
        return;

    NiNode* pkHandler = GetLeavesNode();
    if (!pkHandler)
        return;

    if (static_cast<NiTriBasedGeom*>(m_spLeafMesh))
        pkHandler->RemoveObject(reinterpret_cast<NiAVObject*>(static_cast<NiTriBasedGeom*>(m_spLeafMesh)));
    pkHandler->AttachChildInAvailableSlot(reinterpret_cast<NiAVObject*>(apGeom), true);
    m_spLeafMesh = apGeom;
}

struct FnvScopedContext
{
    int previousContext;
    int currentContext;
    FnvScopedContext();
    ~FnvScopedContext();
};
// Validates index and type against the model, clears the slot's existing object, sets the new object on the actor, and stores it in the slot.
// @fnv 0x0066b8b0
// src: XBOX_RETAIL_PDB 0x0066b8b0
// pdb: BSTreeNode::AddBranchLevel | BSTreeNode.obj | retail, vtable slot, high
// pdb params: asLevel, apGeom
// pdb locals: slevels, pnode, strtemp
bool BSTreeNode::SetBranchGeometry(unsigned short asLevel, NiTriBasedGeom* apGeom)
{
    FnvScopedContext guard;
    if (!static_cast<BSTreeModel*>(m_spModel) || !m_pBranchMeshes || !apGeom)
        return false;
    unsigned short maxIndex = m_spModel->GetNumBranchLODLevels();
    if (asLevel >= maxIndex)
        return false;
    NiNode* actor = GetBranchesNode();
    if (!actor)
        return false;
    if (static_cast<NiTriBasedGeom*>(m_pBranchMeshes[asLevel]))
    {
        actor->RemoveObject(reinterpret_cast<NiAVObject*>(static_cast<NiTriBasedGeom*>(m_pBranchMeshes[asLevel])));
    }
    actor->AttachChildInAvailableSlot(reinterpret_cast<NiAVObject*>(apGeom), true);
    m_pBranchMeshes[asLevel] = apGeom;
    return true;
}

