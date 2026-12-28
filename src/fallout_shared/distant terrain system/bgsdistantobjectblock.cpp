#include "../../../include/MEM_CONTEXT.h"
#include "../../../include/TileWorkList.h"
#include "../../../include/AutoMemContext.h"
#include "../../../include/BSStream.h"
#include "../../../include/BSFaceGenNiNode.h"
#include "../../../include/TESObjectCELL.h"
#include "../../../include/TESWorldSpace.h"
#include "../../../include/BGSDistantObjectBlockLoadTask.h"


// src/fallout_shared/distant terrain system/bgsdistantobjectblock.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/distant terrain system/bgsdistantobjectblock.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);

void* __cdecl operator new(unsigned int size);
void __cdecl operator delete(void* object);



// Formats a NIF path into apOutput from the world's high-priority stinger block file name, level and cell coordinates.
// @fnv 0x006f5730
// src: XBOX_RETAIL_PDB 0x006f5730
// pdb: BGSDistantObjectBlock::BuildStingerBlockFileNameHighPriority | BGSDistantObjectBlock.obj | retail, string-set bridge, high
// pdb params: apOutput, apWorld, aiLevel, asCellX, asCellY
void __cdecl BGSDistantObjectBlock_BuildStingerBlockFileNameHighPriority(char* apOutput, TESWorldSpace* apWorld, int aiLevel, short asCellX, short asCellY)
{
    _sprintf_s(apOutput, 0x104, "Data\\Meshes\\Landscape\\LOD\\%s\\Stinger\\%s.Level%i.High.X%i.Y%i.NIF",
               apWorld->GetName(), apWorld->GetName(), aiLevel,
               asCellX, asCellY);
}

struct GetByteAtOffset35_Class
{
    unsigned char GetByteAtOffset35();
};

// @fnv 0x006f6070
unsigned char GetByteAtOffset35_Class::GetByteAtOffset35()
{
    return ((unsigned char*)this)[0x23];
}

struct GetByteAtOffset_Class
{
    char GetByteAtOffset();
};

// @fnv 0x006f6520
char GetByteAtOffset_Class::GetByteAtOffset()
{
    return ((char*)this)[0xdf2];
}

extern void __cdecl _Deallocate(void*);

// Destroys the task, deallocates it if flags has bit 0 set, and returns this.
// @fnv 0x006f6fb0
// src: EXE 0x006f6fb0
// pdb: BGSDistantObjectBlockLoadTask::`scalar deleting destructor' | BGSDistantObjectBlock.obj | retail, vtable slot, high
void* BGSDistantObjectBlockLoadTask::ScalarDeletingDestructor(unsigned int flags)
{
    this->BGSDistantObjectBlockLoadTask::~BGSDistantObjectBlockLoadTask();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// If the byte at offset 0x50 is unset, sets it to 1 and calls Cancel with the task state and owner; otherwise does nothing.
// @fnv 0x006f71a0
// src: XBOX_DEBUG_PDB 0x006f71a0
// pdb: BGSDistantObjectBlockLoadTask::Cancel | BGSDistantObjectBlock.obj | debug, vtable slot, medium
// pdb params: aePreviousState, apTaskOwner
void BGSDistantObjectBlockLoadTask::RunOnce(void* apTaskState, void* apTaskOwner)
{
    if (bCanceled)
    {
    }
    else
    {
        bCanceled = 1;
        this->QueuedFile_Cancel(apTaskState, apTaskOwner);
    }
}

struct SetFlag_Class
{
    void SetFlag();
};

// @fnv 0x006f73b0
void SetFlag_Class::SetFlag()
{
    ((char*)this)[0x24] = 1;
}

// Formats a landscape LOD block NIF path from the worldspace's stinger block file name, level and cell coordinates into apOutput.
// @fnv 0x006f55f0
// src: XBOX_RETAIL_PDB 0x006f55f0
// pdb: BGSDistantObjectBlock::BuildBlockFileName | BGSDistantObjectBlock.obj | retail, string-set bridge, high
// pdb params: apOutput, apWorld, aiLevel, asCellX, asCellY
void BGSDistantObjectBlock_BuildBlockFileName(char* apOutput, TESWorldSpace* apWorld, int aiLevel, short asCellX, short asCellY)
{
    _sprintf_s(apOutput, 0x104, "Data\\Meshes\\Landscape\\LOD\\%s\\Blocks\\%s.Level%i.X%i.Y%i.NIF",
               apWorld->GetName(), apWorld->GetName(), aiLevel,
               asCellX, asCellY);
}

// Formats a landscape LOD block NIF path from the worldspace's stinger block file name, level, and cell coordinates into apOutput.
// @fnv 0x006f5640
// src: XBOX_RETAIL_PDB 0x006f5640
// pdb: BGSDistantObjectBlock::BuildBlockFileNameHighPriority | BGSDistantObjectBlock.obj | retail, string-set bridge, high
// pdb params: apOutput, apWorld, aiLevel, asCellX, asCellY
void __cdecl BGSDistantObjectBlock_BuildBlockFileNameHighPriority(char* apOutput, TESWorldSpace* apWorld, int aiLevel, short asCellX, short asCellY)
{
    _sprintf_s(apOutput, 0x104, "Data\\Meshes\\Landscape\\LOD\\%s\\Blocks\\%s.Level%i.High.X%i.Y%i.NIF",
               apWorld->GetName(), apWorld->GetName(), aiLevel,
               asCellX, asCellY);
}

// Formats a landscape LOD block NIF path into apOutput from the worldspace's stinger block file name, level, and cell coordinates.
// @fnv 0x006f5690
// src: XBOX_RETAIL_PDB 0x006f5690
// pdb: BGSDistantObjectBlock::BuildBlockFileNamePA | BGSDistantObjectBlock.obj | retail, string-set bridge, high
// pdb params: apOutput, apWorld, aiLevel, asCellX, asCellY
void __cdecl BGSDistantObjectBlock_BuildBlockFileNamePA(char* apOutput, TESWorldSpace* apWorld, int aiLevel, short asCellX, short asCellY)
{
    _sprintf_s(apOutput, 0x104, "Data\\Meshes\\Landscape\\LOD\\%s\\Blocks\\%s.Level%i.X%i.Y%i.PostApocalypse.NIF",
               apWorld->GetName(), apWorld->GetName(), aiLevel,
               asCellX, asCellY);
}

// @fnv 0x006f57c0
// src: XBOX_RETAIL_PDB 0x006f57c0
// pdb: BGSDistantObjectBlock::BuildBlockNormalTextureFileName | BGSDistantObjectBlock.obj | retail, string-set bridge, high
// pdb params: apOutput, apWorld
void __cdecl BGSDistantObjectBlock_BuildBlockNormalTextureFileName(char* apOutput, TESWorldSpace* apWorld)
{
    _sprintf_s(apOutput, 0x104, "Data\\Textures\\Landscape\\LOD\\%s\\Blocks\\%s.Buildings_n.dds",
               apWorld->GetName(), apWorld->GetName());
}

struct Flt
{
    operator unsigned int();
};

struct GetSelectedValue_Class
{
    unsigned int __thiscall GetSelectedValue(bool abFlag);
};

// Returns the value at offset 0x10 when abFlag is set, otherwise the value at offset 8.
// @fnv 0x006f5800
// pdb: BGSDistantObjectBlock::GetNode | BGSDistantObjectBlock.obj | debug, call graph, low
// pdb params: abStingerVersion
unsigned int __thiscall GetSelectedValue_Class::GetSelectedValue(bool abFlag)
{
    Flt* pFlt = abFlag ? (Flt*)((char*)this + 0x10) : (Flt*)((char*)this + 8);
    return *pFlt;
}

// placeholder declarations

// pdb: class Model, size 0x10 (here 0x1), 4 members
struct Model
{
    NiNode* GetObject3D(void);
};
struct ClearField_Class
{
    void ClearField(void);
};


struct BSSimpleList_VATS_COMMAND_GlobalObject2
{
    TESObjectCELL** __thiscall GetItem_ref_006815c0();
    BSSimpleList_VATS_COMMAND_GlobalObject2* __thiscall BSstrcat_00726070_2();
};
extern BSSimpleList_VATS_COMMAND_GlobalObject2 g_DistantObjectBlockList;

// @fnv 0x006f5840
// src: COMMUNITY 0x006f5840
// pdb: BGSDistantObjectBlock::EnableBlockVisibility | BGSDistantObjectBlock.obj | debug, object-file run extension, low
// pdb locals: pkList, item, pmesh
void __cdecl BGSDistantObjectBlock_ResetCullResults(void)
{
    BSSimpleList_VATS_COMMAND_GlobalObject2* pEntry = &g_DistantObjectBlockList;
    while (pEntry)
    {
        TESObjectCELL* cell = *pEntry->GetItem_ref_006815c0();
        if (cell && !cell->GetField24())
        {
            NiNode* obj = cell->GetSelectedValue(0);
            if (obj)
            {
                ((ClearField_Class*)((Model*)((BSFaceGenNiNode*)obj)->BSFaceGenNiNode::GetAnimationData())->GetObject3D())->ClearField();
            }
            obj = cell->GetSelectedValue(1);
            if (obj)
            {
                ((ClearField_Class*)((Model*)((BSFaceGenNiNode*)obj)->BSFaceGenNiNode::GetAnimationData())->GetObject3D())->ClearField();
            }
        }
        pEntry = pEntry->BSstrcat_00726070_2();
    }
}

namespace fnv_AddSelfToGlobalList {
struct SoundListView
{
    void __thiscall AddTail(char* const&);
};

struct BSSimpleList_VATS_COMMAND_GlobalObject2
{
    void __thiscall AddTail(char* const&);
};

extern BSSimpleList_VATS_COMMAND_GlobalObject2 g_DistantObjectBlockList;

struct AddSelfToGlobalList_Class_006f6090
{
    void AddSelfToGlobalList();
};

// Adds the this pointer to the global list g_DistantObjectBlockList.
// @fnv 0x006f6090
void AddSelfToGlobalList_Class_006f6090::AddSelfToGlobalList()
{
    char* p = (char*)this;
    g_DistantObjectBlockList.AddTail(p);
}
}  // namespace fnv_AddSelfToGlobalList

// Formats a landscape LOD stinger NIF path from the worldspace's stinger block file name, level and cell coordinates into apOutput.
// @fnv 0x006f56e0
// src: XBOX_RETAIL_PDB 0x006f56e0
// pdb: BGSDistantObjectBlock::BuildStingerBlockFileName | BGSDistantObjectBlock.obj | retail, string-set bridge, high
// pdb params: apOutput, apWorld, aiLevel, asCellX, asCellY
void BGSDistantObjectBlock_BuildStingerBlockFileName(char* apOutput, TESWorldSpace* apWorld, int aiLevel, short asCellX, short asCellY)
{
    _sprintf_s(apOutput, 0x104, "Data\\Meshes\\Landscape\\LOD\\%s\\Stinger\\%s.Level%i.X%i.Y%i.NIF",
               apWorld->GetName(), apWorld->GetName(), aiLevel,
               asCellX, asCellY);
}

// Formats a DDS path for the worldspace's high-priority stinger block buildings LOD texture into apOutput.
// @fnv 0x006f5780
// src: XBOX_RETAIL_PDB 0x006f5780
// pdb: BGSDistantObjectBlock::BuildBlockDiffuseTextureFileName | BGSDistantObjectBlock.obj | retail, string-set bridge, high
// pdb params: apOutput, apWorld
void __cdecl BGSDistantObjectBlock_BuildBlockDiffuseTextureFileName(char* apOutput, TESWorldSpace* apWorld)
{
    _sprintf_s(apOutput, 0x104, "Data\\Textures\\Landscape\\LOD\\%s\\Blocks\\%s.Buildings.dds",
               apWorld->GetName(), apWorld->GetName());
}

struct RunLoop_Class
{
    bool IsInCellList();
    void RunLoop();
};
struct BSSimpleList_VATS_COMMAND_Ref_shell
{
    void BSSimpleList_VATS_COMMAND_ref(RunLoop_Class* const&);
};
// Repeatedly calls IsInCellList and, while it returns true, passes this to BSSimpleList_VATS_COMMAND_ref via g_DistantObjectBlockList.
// @fnv 0x006f60c0
void RunLoop_Class::RunLoop()
{
    while (IsInCellList())
    {
        ((BSSimpleList_VATS_COMMAND_Ref_shell*)&g_DistantObjectBlockList)->BSSimpleList_VATS_COMMAND_ref(this);
    }
}

struct IsInCellList_Class
{
    bool __thiscall IsInCellList();
};
// Walks the g_DistantObjectBlockList list and returns true if this object is found among the cells it references.
// @fnv 0x006f6100
bool __thiscall IsInCellList_Class::IsInCellList()
{
    BSSimpleList_VATS_COMMAND_GlobalObject2* iter = &g_DistantObjectBlockList;
    while (iter)
    {
        TESObjectCELL* cell = *iter->GetItem_ref_006815c0();
        if (cell && (IsInCellList_Class*)cell == this)
            return true;
        iter = iter->BSstrcat_00726070_2();
    }
    return false;
}

int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);

// Formats the block's X, Y and level into apDescription with _sprintf_s and returns true.
// @fnv 0x006f74b0
// src: XBOX_RETAIL_PDB 0x006f74b0
// pdb: BGSDistantObjectBlockLoadTask::GetDescription | BGSDistantObjectBlock.obj | retail, string-set bridge, high
// pdb params: apDescription, aiBufferSize
bool BGSDistantObjectBlockLoadTask::GetDescription(char* apDescription, unsigned int aiBufferSize)
{
    _sprintf_s(apDescription, aiBufferSize, "Object LOD Task for block ( %i, %i ) at level ( %i )", iX, iY, iLevel);
    return true;
}

struct LodObject;

struct LodNode
{
    unsigned int GetArrayCount();
    LodObject* GetAt(unsigned int i);
};

struct LodObject
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual LodNode* IsSceneNode();
    void SetAppCulled(bool bAppCulled);
};

// Recursively sets the app-culled flag on obj and all child LodObjects to the inverse of bShow.
// @fnv 0x006f58e0
// pdb: BGSDistantObjectBlock::EnableStingerRenderAll | BGSDistantObjectBlock.obj | debug, object-file run extension, low
// pdb params: apGeom, abEnable
// pdb locals: pNode, child_iter
void __cdecl SetObjectVisible(LodObject* obj, bool bShow)
{
    if (obj)
        obj->SetAppCulled(!bShow);
    if (obj->IsSceneNode())
    {
        LodNode* node = obj->IsSceneNode();
        for (unsigned int i = 0; i < node->GetArrayCount(); i++)
            SetObjectVisible(node->GetAt(i), bShow);
    }
}

namespace fnv_UpdateLodVisibility {
struct LodPoint3
{
    float x;
    float y;
    float z;
};

struct LodCell
{
    unsigned char PathingRequestCover_GetSortDistanceFromTarget();
};

struct LodWorld
{
    LodCell* GetCellFromWorldCoord(const LodPoint3& pos);
};

struct LodTES
{
    LodWorld* GetHitSound_004fd3e0();
    bool IsCellLoaded(LodCell* cell, int unk);
};
extern LodTES* g_LodTES;

struct LodObject;

struct LodNode
{
    unsigned int GetArrayCount();
    LodObject* GetAt(unsigned int i);
};

struct LodObject
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual LodNode* IsSceneNode();
    const LodPoint3& GetWorldTranslate();
};

void __cdecl SetObjectVisible(LodObject* obj, int flag);

struct LodVisitor
{
    void UpdateLodVisibility(LodObject* obj, int a, unsigned short b, unsigned short c);
};

// Recursively walks the object's children, or for a leaf finds the cell at its world position and sets its visibility flag based on the cell check.
// @fnv 0x006f5970
// pdb: BGSDistantObjectBlock::UpdateStingerVisibility | BGSDistantObjectBlock.obj | debug, object-file run extension, low
// pdb params: apGeomNode, aiLODLevel, aiBaseCellx, aiBaseCelly
// pdb locals: pNode, child_iter, pGeom, vGeom, pCell
void LodVisitor::UpdateLodVisibility(LodObject* obj, int a, unsigned short b, unsigned short c)
{
    if (obj->IsSceneNode())
    {
        LodNode* node = obj->IsSceneNode();
        for (unsigned int i = 0; i < node->GetArrayCount(); i++)
        {
            LodObject* child = node->GetAt(i);
            if (child)
                UpdateLodVisibility(child, a, b, c);
        }
    }
    else
    {
        LodPoint3 pos = obj->GetWorldTranslate();
        LodCell* cell = g_LodTES->GetHitSound_004fd3e0()->GetCellFromWorldCoord(pos);
        if (g_LodTES->IsCellLoaded(cell, 1) && cell->PathingRequestCover_GetSortDistanceFromTarget())
            SetObjectVisible(obj, 0);
        else
            SetObjectVisible(obj, 1);
    }
}
}  // namespace fnv_UpdateLodVisibility

struct SceneNode
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual TileWorkList* GetChildren();

    void NiAVObject_SetAppCulled(int aiFlag);
};

struct NodeVisitor
{
    void VisitNodeTree(SceneNode* apNode);
};

// @fnv 0x006f5a70
// pdb: BGSDistantObjectBlock::EnableAllStingerVisibility | BGSDistantObjectBlock.obj | debug, object-file run extension, low
// pdb params: apGeomNode
// pdb locals: pNode, child_iter
void NodeVisitor::VisitNodeTree(SceneNode* apNode)
{
    if (apNode != 0)
        apNode->NiAVObject_SetAppCulled(0);

    if (apNode->GetChildren() != 0)
    {
        TileWorkList* pList = apNode->GetChildren();
        for (unsigned int uiIndex = 0; uiIndex < pList->NiNode_GetChildCount(); uiIndex++)
            VisitNodeTree(pList->NiNode_GetAtChecked(uiIndex));
    }
}

struct Scene
{
};
struct Node
{
    virtual void method0();
    virtual void method1();
    virtual void method2();
    virtual void method3();
    virtual void method4();
    virtual void method5();
    virtual void method6();
    virtual void method7();
    virtual void method8();
    virtual void method9();
    virtual void method10();
    virtual void method11();
    virtual void method12();
    virtual void method13();
    virtual void method14();
    virtual void method15();
    virtual void method16();
    virtual void method17();
    virtual void method18();
    virtual void method19();
    virtual void method20();
    virtual void method21();
    virtual void method22();
    virtual void method23();
    virtual void method24();
    virtual void method25();
    virtual void method26();
    virtual void method27();
    virtual void method28();
    virtual void method29();
    virtual void method30();
    virtual void method31();
    virtual void method32();
    virtual void method33();
    virtual void method34();
    virtual void method35();
    virtual void method36();
    virtual void method37();
    virtual void method38();
    virtual void method39();
    virtual void method40();
    virtual void method41();
    virtual void method42();
    virtual void method43();
    virtual void method44();
    virtual void method45();
    virtual void method46();
    virtual void method47();
    virtual void method48();
    virtual void method49();
    virtual void method50();
    virtual void method51();
    virtual void method52();
    virtual void method53();
    virtual void method54();
    virtual void method55();
    virtual void method56();
    virtual void method57();
    virtual void Detach(Scene*);
};
struct Parent
{
    Node* BGSTerrainManager_GetLODObjectRoot();
};
struct ParentRef
{
    Parent* value;
    Parent* Modelloader_GetReferencedThis();
};
struct SceneRef
{
    Scene* value;
    Scene* Modelloader_GetReferencedThis();
    void Reset_Class_0066b0d0(Scene*);
};
struct TaskRef
{
    void* value;
    void AssignTaskReference(void*);
};
extern int g_iAttachedDistantBlockCount;
struct Block
{
    ParentRef* parent;
    SceneRef first, second, third, fourth, fifth;
    TaskRef mainTask, secondaryTask;
    int unk20;
    bool active;
    void RunLoop();
    void BGSDistantObjectBlock_Detach();
};
// Calls RunLoop, decrements g_iAttachedDistantBlockCount if scenes are set, detaches them from the parent node, clears the scene and task refs, and sets active to false.
// @fnv 0x006f5af0
// src: XBOX_RETAIL_PDB 0x006f5af0
// pdb: BGSDistantObjectBlock::Detach | BGSDistantObjectBlock.obj | retail, upstream name already matches, high
void Block::BGSDistantObjectBlock_Detach()
{
    RunLoop();
    if (second.Modelloader_GetReferencedThis() || first.Modelloader_GetReferencedThis() || fourth.Modelloader_GetReferencedThis())
        --g_iAttachedDistantBlockCount;
    if (second.Modelloader_GetReferencedThis() || first.Modelloader_GetReferencedThis())
    {
        parent->Modelloader_GetReferencedThis()->BGSTerrainManager_GetLODObjectRoot()->Detach(second.Modelloader_GetReferencedThis());
        parent->Modelloader_GetReferencedThis()->BGSTerrainManager_GetLODObjectRoot()->Detach(first.Modelloader_GetReferencedThis());
        parent->Modelloader_GetReferencedThis()->BGSTerrainManager_GetLODObjectRoot()->Detach(third.Modelloader_GetReferencedThis());
        second.Reset_Class_0066b0d0(0);
        first.Reset_Class_0066b0d0(0);
        third.Reset_Class_0066b0d0(0);
        mainTask.AssignTaskReference(0);
    }
    if (fourth.Modelloader_GetReferencedThis())
    {
        parent->Modelloader_GetReferencedThis()->BGSTerrainManager_GetLODObjectRoot()->Detach(fourth.Modelloader_GetReferencedThis());
        fourth.Reset_Class_0066b0d0(0);
        fifth.Reset_Class_0066b0d0(0);
        secondaryTask.AssignTaskReference(0);
    }
    active = false;
}

struct TargetObject
{
    bool BSTask_int64_GetTaskFinished();
    void AssignValue(void* destination);
    void BGSDistantObjectBlockLoadTask_GetWaterGeometry(void* destination);
};
struct SmartRef
{
    void* value;
    TargetObject* Modelloader_GetReferencedThis();
    void AssignTaskReference(int value);
};
struct Owner
{
    int unk00;
    void* firstDestination;
    void* secondDestination;
    int unk0c;
    void* thirdDestination;
    int unk14;
    SmartRef firstReference;
    SmartRef secondReference;
    bool completed;
    void UpdateReferences(bool update);
};
// @fnv 0x006f6150
void Owner::UpdateReferences(bool update)
{
    if (firstReference.Modelloader_GetReferencedThis() != 0)
    {
        if (firstReference.Modelloader_GetReferencedThis()->BSTask_int64_GetTaskFinished())
        {
            if (update)
            {
                firstReference.Modelloader_GetReferencedThis()->AssignValue(&firstDestination);
                firstReference.Modelloader_GetReferencedThis()->BGSDistantObjectBlockLoadTask_GetWaterGeometry(&secondDestination);
            }
            firstReference.AssignTaskReference(0);
            if (secondReference.Modelloader_GetReferencedThis() == 0)
                completed = true;
        }
    }
    if (secondReference.Modelloader_GetReferencedThis() != 0)
    {
        if (secondReference.Modelloader_GetReferencedThis()->BSTask_int64_GetTaskFinished())
        {
            if (update)
                secondReference.Modelloader_GetReferencedThis()->BGSDistantObjectBlockLoadTask_GetWaterGeometry(&thirdDestination);
            secondReference.AssignTaskReference(0);
            if (firstReference.Modelloader_GetReferencedThis() == 0)
                completed = true;
        }
    }
}

// Clears the loaded node references before destroying the queued file entry.
// @fnv 0x006f6fe0
// src: XBOX_RETAIL_PDB 0x006f6fe0
// pdb: BGSDistantObjectBlockLoadTask::~BGSDistantObjectBlockLoadTask | BGSDistantObjectBlock.obj | retail, upstream name already matches, high
BGSDistantObjectBlockLoadTask::~BGSDistantObjectBlockLoadTask()
{
    spMesh = 0;
    spNode = 0;
}

namespace fnv_Run {

struct Node
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual Node* AsNode();
    Node* NiNode_GetAtChecked(unsigned int);
};

int __cdecl FileFinder_Exist(const char*, int, int, int);
struct BlockTask
{
    unsigned char GetByteAtOffset35();
    void SetFlag();
};
}  // namespace fnv_Run

// Preserve the original stack protection for the stream object.
#pragma strict_gs_check(on)
// @fnv 0x006f71e0
// src: XBOX_RETAIL_PDB 0x006f71e0
// pdb: BGSDistantObjectBlockLoadTask::Run | BGSDistantObjectBlock.obj | retail, vtable slot, high
// pdb locals: pfile, iload, tempMemContext, stream, pobj
void BGSDistantObjectBlockLoadTask::LoadDistantObjectBlock()
{
    AutoMemContext mode(
        (MEM_CONTEXT)MEM_CONTEXT_MEM_CONTEXT_LODBUILDINGS, true,
        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Distant Terrain System\\BGSDistantObjectBlock.cpp",
        922);
    int memory = (int)GetFile(0, 1);
    int canLoad = 1;
    if (memory == 0 && !fnv_Run::FileFinder_Exist(GetFileName(), 0, 6, 1))
        canLoad = 0;
    BSStream stream;
    // Preserve the recovered call's extra argument without duplicating QueuedFileEntry.
    if (canLoad && stream.BSStream_Load(
            (this->*reinterpret_cast<char* (QueuedFileEntry::*)(int)>(&QueuedFileEntry::GetFileName))(memory)))
    {
        fnv_Run::Node* node = (fnv_Run::Node*)stream.NiStream_GetObjectAt(0);
        if (node->AsNode())
        {
            spNode = (NiAVObject*)stream.NiStream_GetObjectAt(0);
            spMesh = (NiAVObject*)((fnv_Run::Node*)(NiAVObject*)spNode)->NiNode_GetAtChecked(0);
        }
        else
        {
            spMesh = (NiAVObject*)stream.NiStream_GetObjectAt(0);
        }
    }
    else
    {
        if (((fnv_Run::BlockTask*)pBlock)->GetByteAtOffset35())
            ((fnv_Run::BlockTask*)pBlock)->SetFlag();
    }
}
#pragma strict_gs_check(off)


struct VObj
{
    virtual void V00()
    {}
    virtual void V01()
    {}
    virtual void V02()
    {}
    virtual void V03()
    {}
    virtual void V04()
    {}
    virtual void V05()
    {}
    virtual void V06()
    {}
    virtual void V07()
    {}
    virtual void V08()
    {}
    virtual void V09()
    {}
    virtual void V10()
    {}
    virtual void V11()
    {}
    virtual void V12()
    {}
    virtual void V13()
    {}
    virtual void V14()
    {}
    virtual void V15()
    {}
    virtual void V16()
    {}
    virtual void V17()
    {}
    virtual void V18()
    {}
    virtual void V19()
    {}
    virtual void V20()
    {}
    virtual void V21()
    {}
    virtual void V22()
    {}
    virtual void V23()
    {}
    virtual void V24()
    {}
    virtual void V25()
    {}
    virtual void V26()
    {}
    virtual void V27()
    {}
    virtual void V28()
    {}
    virtual void V29()
    {}
    virtual void V30()
    {}
    virtual void V31()
    {}
    virtual void V32()
    {}
    virtual void V33()
    {}
    virtual void V34()
    {}
    virtual void V35()
    {}
    virtual void V36()
    {}
    virtual void V37()
    {}
    virtual void V38()
    {}
    virtual void V39()
    {}
    virtual void V40()
    {}
    virtual void V41()
    {}
    virtual void V42()
    {}
    virtual void V43()
    {}
    virtual void V44()
    {}
    virtual void V45()
    {}
    virtual void V46()
    {}
    virtual void V47()
    {}
    virtual void V48()
    {}
    virtual void V49()
    {}
    virtual void V50()
    {}
    virtual void V51()
    {}
    virtual void V52()
    {}
    virtual void V53()
    {}
    virtual void V54()
    {}
    virtual void V55(void* p, int b)
    {}
    virtual void V56()
    {}
    virtual void V57()
    {}
    virtual void V58(void* p)
    {}
};

struct ImageSpaceManager
{
    ImageSpaceManager* Modelloader_GetReferencedThis();
};
struct BGSTerrainManager_View
{
    VObj* BGSTerrainManager_GetLODObjectRoot();
};
struct NiAVObject_GetParent_Class
{
    void* NiAVObject_GetParent();
};
struct Reset_Class
{
    void Reset_Class_0066b0d0(unsigned int v);
};
struct AddSelfToGlobalList_Class
{
    void AddSelfToGlobalList();
};
struct BGSDistantObjectBlock_View
{
    void UpdateMenuNodes();
};

extern int g_iAttachedDistantBlockCount;
extern int g_iDistantObjectBlockCount;

struct Attach_Class
{
    unsigned int unk00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned char unk20;
    unsigned char m_21;
    void BGSDistantObjectBlock_Attach();
};

// @fnv 0x006f5ca0
// src: XBOX_RETAIL_PDB 0x006f5ca0
// pdb: BGSDistantObjectBlock::Attach | BGSDistantObjectBlock.obj | retail, upstream name already matches, high
void Attach_Class::BGSDistantObjectBlock_Attach()
{
    if (((ImageSpaceManager*)&m_04)->Modelloader_GetReferencedThis() == 0 && ((ImageSpaceManager*)&m_10)->Modelloader_GetReferencedThis() == 0)
        return;
    if (m_21 == 0)
    {
        ((RunLoop_Class*)this)->RunLoop();
        if (((ImageSpaceManager*)&m_0c)->Modelloader_GetReferencedThis() != 0)
        {
            if (((ImageSpaceManager*)&m_08)->Modelloader_GetReferencedThis() != 0)
            {
                ((BGSTerrainManager_View*)((ImageSpaceManager*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V58(((NiAVObject_GetParent_Class*)((ImageSpaceManager*)&m_0c)->Modelloader_GetReferencedThis())->NiAVObject_GetParent());
                ((BGSTerrainManager_View*)((ImageSpaceManager*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V55(((ImageSpaceManager*)&m_08)->Modelloader_GetReferencedThis(), 1);
            }
            else
            {
                ((BGSTerrainManager_View*)((ImageSpaceManager*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V58(((ImageSpaceManager*)&m_0c)->Modelloader_GetReferencedThis());
                ((BGSTerrainManager_View*)((ImageSpaceManager*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V55(((ImageSpaceManager*)&m_04)->Modelloader_GetReferencedThis(), 1);
            }
        }
        else
        {
            if (((ImageSpaceManager*)&m_08)->Modelloader_GetReferencedThis() != 0)
                ((BGSTerrainManager_View*)((ImageSpaceManager*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V55(((ImageSpaceManager*)&m_08)->Modelloader_GetReferencedThis(), 1);
            else if (((ImageSpaceManager*)&m_04)->Modelloader_GetReferencedThis() != 0)
                ((BGSTerrainManager_View*)((ImageSpaceManager*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V55(((ImageSpaceManager*)&m_04)->Modelloader_GetReferencedThis(), 1);
        }
        if (((ImageSpaceManager*)&m_14)->Modelloader_GetReferencedThis() != 0)
        {
            if (((ImageSpaceManager*)&m_10)->Modelloader_GetReferencedThis() != 0)
            {
                ((BGSTerrainManager_View*)((ImageSpaceManager*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V58(((ImageSpaceManager*)&m_14)->Modelloader_GetReferencedThis());
                ((BGSTerrainManager_View*)((ImageSpaceManager*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V55(((ImageSpaceManager*)&m_10)->Modelloader_GetReferencedThis(), 1);
            }
        }
        else if (((ImageSpaceManager*)&m_10)->Modelloader_GetReferencedThis() != 0)
        {
            ((BGSTerrainManager_View*)((ImageSpaceManager*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                ->BGSTerrainManager_GetLODObjectRoot()
                ->V55(((ImageSpaceManager*)&m_10)->Modelloader_GetReferencedThis(), 1);
        }
        if (((GetByteAtOffset35_Class*)this)->GetByteAtOffset35())
        {
            if (((ImageSpaceManager*)&m_0c)->Modelloader_GetReferencedThis() != 0 || ((ImageSpaceManager*)&m_14)->Modelloader_GetReferencedThis() != 0)
                g_iAttachedDistantBlockCount = g_iAttachedDistantBlockCount - 1;
            if (((ImageSpaceManager*)&m_04)->Modelloader_GetReferencedThis() != 0 || ((ImageSpaceManager*)&m_10)->Modelloader_GetReferencedThis() != 0)
                g_iDistantObjectBlockCount = g_iDistantObjectBlockCount + 1;
        }
        else
        {
            if (((ImageSpaceManager*)&m_0c)->Modelloader_GetReferencedThis() != 0 || ((ImageSpaceManager*)&m_14)->Modelloader_GetReferencedThis() != 0)
                g_iDistantObjectBlockCount = g_iDistantObjectBlockCount - 1;
            if (((ImageSpaceManager*)&m_04)->Modelloader_GetReferencedThis() != 0 || ((ImageSpaceManager*)&m_10)->Modelloader_GetReferencedThis() != 0)
                g_iAttachedDistantBlockCount = g_iAttachedDistantBlockCount + 1;
        }
        ((BGSDistantObjectBlock_View*)this)->UpdateMenuNodes();
        if (((ImageSpaceManager*)&m_04)->Modelloader_GetReferencedThis() != 0 || ((ImageSpaceManager*)&m_10)->Modelloader_GetReferencedThis() != 0)
        {
            if (!((IsInCellList_Class*)this)->IsInCellList())
                ((AddSelfToGlobalList_Class*)this)->AddSelfToGlobalList();
        }
        ((Reset_Class*)&m_0c)->Reset_Class_0066b0d0(0);
        ((Reset_Class*)&m_14)->Reset_Class_0066b0d0(0);
        m_21 = 1;
    }
}

// BGSDistantObjectBlockLoadTask_GetWaterGeometry: __thiscall (this in ecx), callee pops 4 bytes (1 stack parameter)
struct Assign_Class
{
    void __thiscall Assign(void* apObject);
};

// The shared task header does not yet declare this one-argument member.
struct BGSDistantObjectBlockLoadTask_GetWaterGeometry_Class
{
    void BGSDistantObjectBlockLoadTask_GetWaterGeometry(Assign_Class* apObject);
};

// @fnv 0x006f6250
// src: COMMUNITY 0x006f6250
void BGSDistantObjectBlockLoadTask_GetWaterGeometry_Class::BGSDistantObjectBlockLoadTask_GetWaterGeometry(Assign_Class* apObject)
{
    apObject->Assign((void*)((char*)this + 0x4c));
}

namespace fnv_BGSDistantObjectBlock_CreateApocalypseTask {
extern char str_DFallout3PlatformsCommonCodeFallout[];

struct VObj
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
};

struct Assign_Class
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    void Assign(void* p);
};

struct RenderEffect_Class
{
    unsigned int unk00;
    unsigned int unk04;
    VObj* Modelloader_GetReferencedThis();
    void AssignTaskReference(BGSDistantObjectBlockLoadTask* p);
};

struct AutoMemContext_Class
{
    void AutoMemContext_View(unsigned int a, int b, const char* c, unsigned int d);
    void AutoMemContext_Destruct();
};

struct ScopeLock : AutoMemContext_Class
{
    void AutoMemContext_Construct_unused();
    unsigned int unk00;
    ScopeLock(unsigned int memContext, int overridable, const char* c, unsigned int aiLine);
    __forceinline ~ScopeLock()
    {
        AutoMemContext_Destruct();
    }
};


struct BlockLoader
{
    unsigned int unk00;
    unsigned int m_04;
    unsigned int unk08;
    Assign_Class m_0c;
    RenderEffect_Class m_18;
    unsigned char m_20;
    unsigned char m_21;

    void BGSDistantObjectBlock_CreateApocalypseTask(void* apOutput, void* apWorld, short asX, short asY);
};

// @fnv 0x006f6270
// src: COMMUNITY 0x006f6270
void BlockLoader::BGSDistantObjectBlock_CreateApocalypseTask(void* apOutput, void* apWorld, short asX, short asY)
{
    ScopeLock lock(0x24, 1, str_DFallout3PlatformsCommonCodeFallout, 0x240);
    m_0c.Assign(&m_04);
    m_18.AssignTaskReference(new BGSDistantObjectBlockLoadTask(this, apOutput, asX, asY, apWorld, 1, 1, 0));
    m_18.Modelloader_GetReferencedThis()->V8();
    m_20 = 0;
    m_21 = 0;
}
}  // namespace fnv_BGSDistantObjectBlock_CreateApocalypseTask

struct ResetAndCreateTask_AutoMem
{
    int unk00;
    ResetAndCreateTask_AutoMem(int memContext, bool overridable, const char* file, int aiLine);
    ~ResetAndCreateTask_AutoMem();
};

struct ResetAndCreateTask_Class
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
};

struct ResetAndCreateTask_Ptr
{
    ResetAndCreateTask_Class* unk00;
    operator ResetAndCreateTask_Class*() const;
    ResetAndCreateTask_Class* operator->() const;
    ResetAndCreateTask_Ptr& operator=(const ResetAndCreateTask_Ptr& other);
    ResetAndCreateTask_Ptr& operator=(ResetAndCreateTask_Class* p);
};

struct ResetAndCreateTask_Mgr;


struct BSTaskManager___int64_Streamer
{
    void BSTaskManager_CancelTask(ResetAndCreateTask_Class* apTask, int apTaskOwner);
};

struct ResetAndCreateTask_Player
{
    unsigned char GetByteAtOffset();
};

extern BSTaskManager___int64_Streamer* reloadAudio_01202d98;
extern ResetAndCreateTask_Player* g_thePlayer_011dea3c_2;

struct ResetAndCreateTask_Mgr
{
    int unk00;
    ResetAndCreateTask_Ptr unk04;
    int unk08;
    ResetAndCreateTask_Ptr unk0c;
    ResetAndCreateTask_Ptr unk10;
    ResetAndCreateTask_Ptr unk14;
    ResetAndCreateTask_Ptr unk18;
    ResetAndCreateTask_Ptr unk1c;
    unsigned char unk20;
    unsigned char unk21;
    unsigned char unk22;
    unsigned char unk23;
    int unk24;
    int unk28;
    void ResetAndCreateTask(TESWorldSpace* world, int level, short x, short y);
};

// @fnv 0x006f6370
void ResetAndCreateTask_Mgr::ResetAndCreateTask(TESWorldSpace* world, int level, short x, short y)
{
    ResetAndCreateTask_AutoMem ctx(
        0x24, true,
        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Distant Terrain System\\BGSDistantObjectBlock.cpp",
        0x250);
    unk0c = unk04;
    unk14 = unk10;
    if (unk18)
    {
        reloadAudio_01202d98->BSTaskManager_CancelTask(unk18, 0);
        unk18 = 0;
    }
    if (unk1c)
    {
        reloadAudio_01202d98->BSTaskManager_CancelTask(unk1c, 0);
        unk1c = 0;
    }
    unk18 = (ResetAndCreateTask_Class*)new BGSDistantObjectBlockLoadTask(this, world, x, y, (void*)level, g_thePlayer_011dea3c_2->GetByteAtOffset(), 0, 0);
    unk28 = 0;
    unk18->vf20();
    unk20 = 0;
    unk21 = 0;
    unk23 = 0;
    unk22 = 0;
}

namespace fnv_SwitchToHigh {
extern char str_DFallout3PlatformsCommonCodeFallout[];

struct VObj
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
};

struct Assign_Class
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    void Assign(void* p);
};

struct RenderEffect_Class
{
    unsigned int unk00;
    unsigned int unk04;
    VObj* Modelloader_GetReferencedThis();
    void AssignTaskReference(BGSDistantObjectBlockLoadTask* p);
};

struct AutoMemContext_Class
{
    void AutoMemContext_View(unsigned int a, int b, const char* c, unsigned int d);
    void AutoMemContext_Destruct();
};

struct ScopeLock : AutoMemContext_Class
{
    void AutoMemContext_Construct_unused();
    unsigned int unk00;
    ScopeLock(unsigned int memContext, int overridable, const char* c, unsigned int aiLine);
    __forceinline ~ScopeLock()
    {
        AutoMemContext_Destruct();
    }
};



struct BSTaskManager___int64_owner
{
    void BSTaskManager_CancelTask(VObj* apTask, int apTaskOwner);
};
extern BSTaskManager___int64_owner* reloadAudio_01202d98;

struct SwitchToHigh_Class
{
    unsigned int unk00;
    unsigned int m_04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned char m_20;
    unsigned char m_21;
    unsigned char m_22;
    unsigned char m_23;
    unsigned int unk24;
    unsigned int m_28;

    void BGSDistantObjectBlock_SwitchToHigh(void* apOutput, void* aiLevel, short asCellX, short asCellY);
};

// @fnv 0x006f6540
// src: XBOX_RETAIL_PDB 0x006f6540
// pdb: BGSDistantObjectBlock::SwitchToHigh | BGSDistantObjectBlock.obj | retail, upstream name already matches, high
// pdb params: apWorld, aiLevel, asCellX, asCellY
// pdb locals: tempMemContext
void SwitchToHigh_Class::BGSDistantObjectBlock_SwitchToHigh(void* apOutput, void* aiLevel, short asCellX, short asCellY)
{
    ScopeLock lock(0x24, 1, str_DFallout3PlatformsCommonCodeFallout, 0x272);
    ((Assign_Class*)&unk0C)->Assign(&m_04);
    ((Assign_Class*)&unk14)->Assign(&unk10);
    if (((RenderEffect_Class*)&unk18)->Modelloader_GetReferencedThis())
    {
        reloadAudio_01202d98->BSTaskManager_CancelTask(((RenderEffect_Class*)&unk18)->Modelloader_GetReferencedThis(), 0);
        ((RenderEffect_Class*)&unk18)->AssignTaskReference(0);
    }
    if (((RenderEffect_Class*)&unk1C)->Modelloader_GetReferencedThis())
    {
        reloadAudio_01202d98->BSTaskManager_CancelTask(((RenderEffect_Class*)&unk1C)->Modelloader_GetReferencedThis(), 0);
        ((RenderEffect_Class*)&unk1C)->AssignTaskReference(0);
    }
    ((RenderEffect_Class*)&unk18)->AssignTaskReference(new BGSDistantObjectBlockLoadTask(this, apOutput, asCellX, asCellY, aiLevel, 0, 1, 0));
    m_28 = 0;
    ((RenderEffect_Class*)&unk18)->Modelloader_GetReferencedThis()->V8();
    m_20 = 0;
    m_21 = 0;
    m_23 = 1;
    m_22 = 0;
}
}  // namespace fnv_SwitchToHigh

void* __cdecl Object_DispatchCommandFour(unsigned int uiSize);
void __cdecl MmFree(void* pvMem);

struct MmNode;
struct MmProperty;

struct MmTexturing
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();

    virtual MmTexturing* Clone(MmNode* pkNode, int a2, int a3);
    void BSShaderProperty_SetFlag(int aiFlag, int abSetFlag);
    void* GetThreshold();
};

struct MmAlpha
{
    MmAlpha();
    static void* operator new(unsigned int uiSize)
    {
        return Object_DispatchCommandFour(uiSize);
    }
    static void operator delete(void* pvMem, unsigned int)
    {
        MmFree(pvMem);
    }
    int unk00[7];
    void SetAlphaTesting(int bAlpha);
    void NiAlphaProperty_SetAlphaBlending(int i);
    void NiAlphaProperty_SetTestRef(int i);
    void NiAlphaProperty_SetTestMode(int eTestFunc);
};

struct MmWorldBound
{
    void SetByteAtOffset38(int i);
    void NiGeometryData_SetConsistency(int i);
    void SetCompressFlags_004410f0(int i);
};

struct MmUpdater
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void* Register(MmNode* pkNode, MmTexturing* pkTex);
};
struct MmScene
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void Add(MmNode* pkNode, int a2, int a3, void* pkData);
    void NiDX9Renderer_PerformPrecache();
};
MmScene* __cdecl NiXenonRenderer_GetRenderer();
int __cdecl MagicSystem_CheckEffectFlares();
void* __cdecl NiShadeProperty_GetType();
void* __cdecl BSShaderManager_GetShader(void* aiShaderIndex);

struct MmTransform
{
    int unk00, unk04, unk08;
    MmTransform(float f, int a, int b);
};

struct MmNode
{
    void NiAVObject_RemoveProperty(int iType);
    void NiAVObject_AttachProperty(void* pkProperty);
    MmTexturing* NiAVObject_GetProperty(void* pkType);
    void SetCompoundFrustum_00874460(void* pkData);
    void UpdateProperties();
    void NiAVObject_Update(MmTransform* pkTransform);
    MmWorldBound* NiGeometry_GetModelData();
    MmUpdater* CombatController_GetTarget();
};

template <class T> struct MmPtr
{
    T* m_pObject;
    T* Modelloader_GetReferencedThis() const;
    bool IsNotEqual(const MmPtr& kOther) const;
};

struct MmOwner
{
    void BGSTerrainNode_UpdateBlockVisibility(int abDebugOutput);
};

struct MenuModelImpl
{
    MmOwner* m_pkOwnerManager;
    MmPtr<MmNode> m_spNodeA;
    int unk08;
    MmPtr<MmNode> m_spNodeB;
    MmPtr<MmNode> m_spNodeC;
    MmPtr<MmNode> m_spNodeD;
    int unk18[2];
    unsigned short unk20;
    bool m_bValueAt0C;

    void ApplyShaderSetup(MmNode* pkNode);
    void UpdateMenuNodes();
};

// @fnv 0x006f66e0
// src: XBOX_DEBUG_PDB 0x006f66e0
// pdb: BGSDistantObjectBlock::Prepare | BGSDistantObjectBlock.obj | debug, object-file gap fill, medium
// pdb locals: bprepare, bprepareStinger, pnewbssprop, palpha, pshadeProp, foo
void MenuModelImpl::UpdateMenuNodes()
{
    bool bRebuildNodeA =
        !m_bValueAt0C || (m_spNodeA.Modelloader_GetReferencedThis() && m_spNodeB.Modelloader_GetReferencedThis() && m_spNodeA.IsNotEqual(m_spNodeB));
    bool bRebuildNodeC =
        !m_bValueAt0C || (m_spNodeC.Modelloader_GetReferencedThis() && m_spNodeD.Modelloader_GetReferencedThis() && m_spNodeC.IsNotEqual(m_spNodeD));
    if (bRebuildNodeA && m_spNodeA.Modelloader_GetReferencedThis())
    {
        m_spNodeA.Modelloader_GetReferencedThis()->NiAVObject_RemoveProperty(MagicSystem_CheckEffectFlares());
        MmAlpha* pkAlphaPtr = new MmAlpha;
        pkAlphaPtr->SetAlphaTesting(1);
        pkAlphaPtr->NiAlphaProperty_SetAlphaBlending(0);
        pkAlphaPtr->NiAlphaProperty_SetTestRef(0x80);
        pkAlphaPtr->NiAlphaProperty_SetTestMode(4);
        m_spNodeA.Modelloader_GetReferencedThis()->NiAVObject_AttachProperty(pkAlphaPtr);
        MmTexturing* pkTexX = m_spNodeA.Modelloader_GetReferencedThis()->NiAVObject_GetProperty(NiShadeProperty_GetType());
        pkTexX->BSShaderProperty_SetFlag(0x22, 1);
        pkTexX->BSShaderProperty_SetFlag(0x21, 0);
        pkTexX->BSShaderProperty_SetFlag(0, 0);
        MmTexturing* pkCloneTmp2 = pkTexX->Clone(m_spNodeA.Modelloader_GetReferencedThis(), 0, 1);
        if (pkCloneTmp2)
        {
            m_spNodeA.Modelloader_GetReferencedThis()->NiAVObject_RemoveProperty(3);
            pkTexX = pkCloneTmp2;
            m_spNodeA.Modelloader_GetReferencedThis()->NiAVObject_AttachProperty(pkTexX);
        }
        m_spNodeA.Modelloader_GetReferencedThis()->SetCompoundFrustum_00874460(BSShaderManager_GetShader(pkTexX->GetThreshold()));
        MmTransform kTransformTmp(0.0f, 0, 0);
        m_spNodeA.Modelloader_GetReferencedThis()->UpdateProperties();
        m_spNodeA.Modelloader_GetReferencedThis()->NiAVObject_Update(&kTransformTmp);
        m_pkOwnerManager->BGSTerrainNode_UpdateBlockVisibility(0);
        m_spNodeA.Modelloader_GetReferencedThis()->NiGeometry_GetModelData()->SetByteAtOffset38(0);
        m_spNodeA.Modelloader_GetReferencedThis()->NiGeometry_GetModelData()->NiGeometryData_SetConsistency(0x4000);
        m_spNodeA.Modelloader_GetReferencedThis()->NiGeometry_GetModelData()->SetCompressFlags_004410f0(1);
        NiXenonRenderer_GetRenderer()->Add(m_spNodeA.Modelloader_GetReferencedThis(), 0, 0,
                            m_spNodeA.Modelloader_GetReferencedThis()->CombatController_GetTarget()->Register(m_spNodeA.Modelloader_GetReferencedThis(), pkTexX));
        NiXenonRenderer_GetRenderer()->NiDX9Renderer_PerformPrecache();
        m_bValueAt0C = true;
    }
    if (bRebuildNodeC && m_spNodeC.Modelloader_GetReferencedThis())
    {
        ApplyShaderSetup(m_spNodeC.Modelloader_GetReferencedThis());
        NiXenonRenderer_GetRenderer()->NiDX9Renderer_PerformPrecache();
        m_bValueAt0C = true;
    }
}

namespace fnv_PrepareStingerObject {
struct GtPoint3
{
    float x, y, z;
    GtPoint3(float fX, int iY, int iZ);
};
struct GtNode;
struct GtGeometry;
struct GtAVObject
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual GtNode* IsSceneNode();
    virtual void v004();
    virtual void v005();
    virtual GtGeometry* IsGeometry();
};
struct GtNode : GtAVObject
{
    unsigned int NiNode_GetChildCount();
    GtAVObject* NiNode_GetAtChecked(unsigned int i);
};
struct GtFlags
{
    void SetByteAtOffset38(int i);
    void NiGeometryData_SetConsistency(int i);
    void SetCompressFlags_004410f0(int i);
};
struct GtProperty
{
    char pad[0x1c];
    static void* operator new(unsigned int uiSize);
    static void operator delete(void*, unsigned int);
    GtProperty();
    void SetAlphaTesting(int bAlpha);
    void NiAlphaProperty_SetAlphaBlending(int i);
    void NiAlphaProperty_SetTestRef(int i);
    void NiAlphaProperty_SetTestMode(int eTestFunc);
};
struct GtShaderProp
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();

    virtual GtShaderProp* FUN_vb0(GtGeometry* pkGeomA, int i, int j);
    void BSShaderProperty_SetFlag(int aiFlag, int abSetFlag);
    int GetThreshold();
};
struct GtGeometry : GtAVObject
{
    GtShaderProp* NiAVObject_GetProperty(int iType);
    void NiAVObject_RemoveProperty(int iType);
    void NiAVObject_AttachProperty(void* pkProperty);
    void SetCompoundFrustum_00874460(int i);
    void UpdateProperties();
    void NiAVObject_Update(GtPoint3* pkPt);
    GtFlags* NiGeometry_GetModelData();
    struct GtShaderMgr* CombatController_GetTarget();
};
struct GtShaderMgr
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual int FUN_v118(GtGeometry* pkGeomA, GtShaderProp* pkPropW);
};
struct GtAccum
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void FUN_vec(GtGeometry* pkGeomA, int i, int j, int k);
};
struct GtOwner
{
    void BGSTerrainNode_UpdateBlockVisibility(int abDebugOutput);
};
int __cdecl NiShadeProperty_GetType();
int __cdecl MagicSystem_CheckEffectFlares();
int __cdecl BSShaderManager_GetShader(int aiShaderIndex);
GtAccum* __cdecl NiXenonRenderer_GetRenderer();

struct BGSDistantObjectBlock_Owner
{
    GtOwner* m_pkOwnerManager;
    void ApplyShaderSetup(GtAVObject* pkObject);
};

// @fnv 0x006f6a90
// src: XBOX_DEBUG_PDB 0x006f6a90
// pdb: BGSDistantObjectBlock::PrepareStingerObject | BGSDistantObjectBlock.obj | debug, object-file gap fill, medium
// pdb params: apGeom
// pdb locals: pNode, child_iter, pLightProp, palpha, pGeom, pshadeProp, foo, pnewbssprop
void BGSDistantObjectBlock_Owner::ApplyShaderSetup(GtAVObject* pkObject)
{
    if (!pkObject)
        return;
    if (pkObject->IsSceneNode())
    {
        GtNode* pkNode = pkObject->IsSceneNode();
        for (unsigned int i = 0; i < pkNode->NiNode_GetChildCount(); i++)
            ApplyShaderSetup(pkNode->NiNode_GetAtChecked(i));
    }
    else
    {
        GtGeometry* pkGeomA = pkObject->IsGeometry();
        GtShaderProp* kPkOld = pkGeomA->NiAVObject_GetProperty(NiShadeProperty_GetType());
        GtShaderProp* pkShaderZ = pkGeomA->NiAVObject_GetProperty(NiShadeProperty_GetType());
        pkGeomA->NiAVObject_RemoveProperty(MagicSystem_CheckEffectFlares());
        GtProperty* pkPropW = new GtProperty;
        pkPropW->SetAlphaTesting(1);
        pkPropW->NiAlphaProperty_SetAlphaBlending(0);
        pkPropW->NiAlphaProperty_SetTestRef(0x80);
        pkPropW->NiAlphaProperty_SetTestMode(4);
        pkGeomA->NiAVObject_AttachProperty(pkPropW);
        pkShaderZ->BSShaderProperty_SetFlag(0x22, 1);
        pkShaderZ->BSShaderProperty_SetFlag(0x37, 1);
        GtShaderProp* pkNewVal2 = pkShaderZ->FUN_vb0(pkGeomA, 0, 1);
        if (pkNewVal2)
        {
            pkGeomA->NiAVObject_RemoveProperty(3);
            pkShaderZ = pkNewVal2;
            pkGeomA->NiAVObject_AttachProperty(pkShaderZ);
        }
        pkGeomA->SetCompoundFrustum_00874460(BSShaderManager_GetShader(pkShaderZ->GetThreshold()));
        GtPoint3 kZeroWork(0.0f, 0, 0);
        pkGeomA->UpdateProperties();
        pkGeomA->NiAVObject_Update(&kZeroWork);
        m_pkOwnerManager->BGSTerrainNode_UpdateBlockVisibility(0);
        pkGeomA->NiGeometry_GetModelData()->SetByteAtOffset38(0);
        pkGeomA->NiGeometry_GetModelData()->NiGeometryData_SetConsistency(0x4000);
        pkGeomA->NiGeometry_GetModelData()->SetCompressFlags_004410f0(1);
        NiXenonRenderer_GetRenderer()->FUN_vec(pkGeomA, 0, 0, pkGeomA->CombatController_GetTarget()->FUN_v118(pkGeomA, pkShaderZ));
    }
}
}  // namespace fnv_PrepareStingerObject

struct TaskPlayer
{
    bool GetByteAtOffset();
};
extern TaskPlayer* g_thePlayer_g_thePlayer;

void __cdecl BGSDistantObjectBlock_BuildBlockFileNameHighPriority(char* pcPath, int iWorld, int iLevel, unsigned short usX, unsigned short usY);
void __cdecl BGSDistantObjectBlock_BuildBlockFileName(char* pcPath, int iWorld, int iLevel, unsigned short usX, unsigned short usY);
void __cdecl BGSDistantObjectBlock_BuildBlockFileNamePA(char* pcPath, int iWorld, int iLevel, unsigned short usX, unsigned short usY);
void __cdecl BGSDistantObjectBlock_BuildStingerBlockFileNameHighPriority(char* pcPath, int iWorld, int iLevel, unsigned short usX, unsigned short usY);
void __cdecl BGSDistantObjectBlock_BuildStingerBlockFileName(char* pcPath, int iWorld, int iLevel, unsigned short usX, unsigned short usY);
int __cdecl FileFinder_Exist(const char* apName, int apFilePath, int aiFlags, int aiArchiveType);

// @fnv 0x006f6d10
// src: XBOX_RETAIL_PDB 0x006f6d10
// pdb: BGSDistantObjectBlockLoadTask::BGSDistantObjectBlockLoadTask | BGSDistantObjectBlock.obj | retail, upstream name already matches, high
// pdb params: apBlock, apWorld, aiX, aiY, aiLevel, abPostApocalypse, abHighPriority, abStingerVersion
// pdb locals: pmeshFileName
BGSDistantObjectBlockLoadTask::BGSDistantObjectBlockLoadTask(int apBlock, int apWorld, int aiX, int aiY, int aiLevel, bool abPostApocalypse, bool abHighPriority, bool abStingerVersion)
    : QueuedFileEntry(3), m_bDone(0), m_iX(aiX), m_iY(aiY), m_iZ(aiLevel), pBlock((BGSDistantObjectBlock*)apBlock), pWorldSpace((TESWorldSpace*)apWorld),
      spMesh(0), spNode(0), bCanceled(0), m_bLOD(abStingerVersion)
{
    char acPath[0x104];
    if (!abStingerVersion)
    {
        if (!abPostApocalypse && !g_thePlayer_g_thePlayer->GetByteAtOffset())
        {
            if (abHighPriority)
                BGSDistantObjectBlock_BuildBlockFileNameHighPriority(acPath, (int)pWorldSpace, aiLevel, (unsigned short)aiX, (unsigned short)aiY);
            else
                BGSDistantObjectBlock_BuildBlockFileName(acPath, (int)pWorldSpace, aiLevel, (unsigned short)aiX, (unsigned short)aiY);
        }
        else
        {
            if (abHighPriority)
            {
                BGSDistantObjectBlock_BuildBlockFileNameHighPriority(acPath, (int)pWorldSpace, aiLevel, (unsigned short)aiX, (unsigned short)aiY);
            }
            else
            {
                BGSDistantObjectBlock_BuildBlockFileNamePA(acPath, (int)pWorldSpace, aiLevel, (unsigned short)aiX, (unsigned short)aiY);
                if (!FileFinder_Exist(acPath, 0, 0, -1))
                    BGSDistantObjectBlock_BuildBlockFileName(acPath, (int)pWorldSpace, aiLevel, (unsigned short)aiX, (unsigned short)aiY);
            }
        }
    }
    else
    {
        if (abHighPriority)
            BGSDistantObjectBlock_BuildStingerBlockFileNameHighPriority(acPath, (int)pWorldSpace, aiLevel, (unsigned short)aiX, (unsigned short)aiY);
        else
            BGSDistantObjectBlock_BuildStingerBlockFileName(acPath, (int)pWorldSpace, aiLevel, (unsigned short)aiX, (unsigned short)aiY);
    }
    QueuedFileEntry_SetFileName(acPath + 5);
    LookupFileEntryByArchive(0);
}

struct F7070ModelLoader
{
    void QueueTask(const char* pcPath, IO_TASK_PRIORITY ePriority, void* pkTask);
};

extern F7070ModelLoader* g_pModelLoader;

// @fnv 0x006f7070
// src: XBOX_RETAIL_PDB 0x006f7070
// pdb: BGSDistantObjectBlockLoadTask::QueueMe | BGSDistantObjectBlock.obj | retail, vtable slot, high
// pdb locals: pdiffuseTextureFileName, pnormalTextureFileName
void BGSDistantObjectBlockLoadTask::QueueLODModelLoads()
{
    char acFirstPath[260];
    char acSecondPath3[260];
    if (!bSkipLoad)
    {
        BGSDistantObjectBlock_BuildBlockDiffuseTextureFileName(acFirstPath, pWorldSpace);
        g_pModelLoader->QueueTask(acFirstPath, IOTask_GetIOTaskPriority(), this);
        BGSDistantObjectBlock_BuildBlockNormalTextureFileName(acSecondPath3, pWorldSpace);
        g_pModelLoader->QueueTask(acSecondPath3, IOTask_GetIOTaskPriority(), this);
    }
    bFadeQueuedCur = true;
    OnChildCompletion();
}

// ---------------------------------------------------------------------------
// UpdateLoadingState - updates the distant object block of one cell.
//
// The task object keeps the block that is currently being loaded (+0x40), the
// two nodes the block refers to (+0x48 / +0x4c), the coordinates of the cell
// (+0x34 / +0x38 / +0x3c) and a flag (+0x50) that tells whether the block was
// already segmented.
//
// While the block is loaded the task asks the block to keep its load state
// (+0x40 -> SetLoading) and marks the segmented object of the block chain as
// segmented.  When the block is not segmented the game complains about it.
// Once the block was segmented both node references are dropped again.
// ---------------------------------------------------------------------------

// The object that carries the "segmented" flag at +0x28.
struct FnvDistantSegment
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    unsigned char unk28;
    void SetSegmented(bool abFlag);
};

// One link of the reference chain of a block.
struct FnvDistantLink
{
    FnvDistantSegment* unk00;
    FnvDistantSegment* Get();
};

// The distant object block of one cell.
struct FnvDistantBlock
{
    FnvDistantLink* unk00;
    FnvDistantLink* Get();
    void SetLoading(bool abFlag);
};

// The game logs a warning with a printf style format string.
void __cdecl FNV_Warning(const char* apFormat, ...);

// @fnv 0x006f73d0
// src: XBOX_RETAIL_PDB 0x006f73d0
// pdb: BGSDistantObjectBlockLoadTask::Finish | BGSDistantObjectBlock.obj | retail, vtable slot, high
// pdb locals: pname
void BGSDistantObjectBlockLoadTask::UpdateLoadingState()
{
    if ((NiAVObject*)spMesh != 0)
    {
        if (bCanceled == 0)
        {
            ((FnvDistantBlock*)pBlock)->SetLoading(1);
            ((FnvDistantBlock*)pBlock)->Get()->Get()->SetSegmented(1);

            if (((NiAVObject*)spMesh)->IsSegmentedTriShape() == 0)
            {
                FNV_Warning("MODELS: Found a distant object block for %i:%i,%i but it is not segmented.", iLevel, iX,
                            iY);
            }
        }
        else
        {
            spMesh = 0;
            spNode = 0;
        }
    }
    else
    {
        if (bCanceled == 0 && pBlock != 0)
        {
            ((FnvDistantBlock*)pBlock)->SetLoading(0);
        }
    }
}
