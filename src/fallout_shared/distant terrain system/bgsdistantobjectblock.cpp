#include "../../../include/MEM_CONTEXT.h"
#include "../../../include/TileWorkList.h"
#include "../../../include/AutoMemContext.h"
#include "../../../include/BSStream.h"
#include "../../../include/BSFaceGenNiNode.h"
#include "../../../include/TESObjectCELL.h"
#include "../../../include/TESWorldSpace.h"
#include "../../../include/BGSDistantObjectBlockLoadTask.h"


// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/distant terrain system/bgsdistantobjectblock.cpp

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

struct BGSDistantObjectBlock_View7 // src: XBOX_DEBUG_PDB 0x82996aa8 (confidence: medium) (old: FUN_006f6070_shell)
{
    unsigned char GetByteAtOffset35();
};

// @fnv 0x006f6070
unsigned char BGSDistantObjectBlock_View7::GetByteAtOffset35()
{
    return ((unsigned char*)this)[0x23];
}

struct FUN_006f6520_shell
{
    char GetByteAtOffset();
};

// @fnv 0x006f6520
char FUN_006f6520_shell::GetByteAtOffset()
{
    return ((char*)this)[0xdf2];
}

extern void __cdecl _Deallocate(void*);

// Destroys the task, deallocates it if flags has bit 0 set, and returns this.
// @fnv 0x006f6fb0
// src: XBOX_RETAIL_PDB 0x824da628
// pdb: BGSDistantObjectBlockLoadTask::`scalar deleting destructor' | BGSDistantObjectBlock.obj | retail, vtable slot, high
void* BGSDistantObjectBlockLoadTask::ScalarDeletingDestructor(unsigned int flags)
{
    this->BGSDistantObjectBlockLoadTask::~BGSDistantObjectBlockLoadTask();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// If the byte at offset 0x50 is unset, sets it to 1 and calls FUN_00c3cb70 with the task state and owner; otherwise does nothing.
// @fnv 0x006f71a0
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

struct BGSDistantObjectBlock_View11 // src: XBOX_DEBUG_PDB 0x82998158 (old: FUN_006f73b0_shell)
{
    void SetFlag();
};

// @fnv 0x006f73b0
void BGSDistantObjectBlock_View11::SetFlag()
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
// src: XBOX_PDB 0x006f57c0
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

struct BGSDistantObjectBlock_View5 // src: XBOX_DEBUG_PDB 0x82995da8 (confidence: medium) (old: FUN_006f5800_shell)
{
    unsigned int __thiscall GetSelectedValue(bool abFlag);
};

// Returns the value at offset 0x10 when abFlag is set, otherwise the value at offset 8.
// @fnv 0x006f5800
// pdb: BGSDistantObjectBlock::GetNode | BGSDistantObjectBlock.obj | debug, call graph, low
// pdb params: abStingerVersion
unsigned int __thiscall BGSDistantObjectBlock_View5::GetSelectedValue(bool abFlag)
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
struct FUN_00528820_shell
{
    void ClearField(void);
};


struct GlobalObject2_0096a2d0
{
    TESObjectCELL** __thiscall _ref_006815c0();
    GlobalObject2_0096a2d0* __thiscall _ref_00726070();
};
extern GlobalObject2_0096a2d0 g_011d8524;

// @fnv 0x006f5840
// src: COMMUNITY 0x006f5840
// pdb: BGSDistantObjectBlock::EnableBlockVisibility | BGSDistantObjectBlock.obj | debug, object-file run extension, low
// pdb locals: pkList, item, pmesh
void __cdecl BGSDistantObjectBlock_ResetCullResults(void)
{
    GlobalObject2_0096a2d0* pEntry = &g_011d8524;
    while (pEntry)
    {
        TESObjectCELL* cell = *pEntry->_ref_006815c0();
        if (cell && !cell->GetField24())
        {
            NiNode* obj = cell->GetSelectedValue(0);
            if (obj)
            {
                ((FUN_00528820_shell*)((Model*)((BSFaceGenNiNode*)obj)->BSFaceGenNiNode::GetAnimationData())->GetObject3D())->ClearField();
            }
            obj = cell->GetSelectedValue(1);
            if (obj)
            {
                ((FUN_00528820_shell*)((Model*)((BSFaceGenNiNode*)obj)->BSFaceGenNiNode::GetAnimationData())->GetObject3D())->ClearField();
            }
        }
        pEntry = pEntry->_ref_00726070();
    }
}

namespace fnv_006f6090 {
struct SoundListView
{
    void __thiscall AddTail(char* const&);
};

struct GlobalObject2_0096a2d0
{
    void __thiscall AddTail(char* const&);
};

extern GlobalObject2_0096a2d0 g_011d8524;

struct BGSDistantObjectBlock_View8 // src: XBOX_DEBUG_PDB 0x82996ab8 (confidence: medium) (old: FUN_006f6090_shell)
{
    void AddSelfToGlobalList();
};

// Adds the this pointer to the global list g_011d8524.
// @fnv 0x006f6090
void BGSDistantObjectBlock_View8::AddSelfToGlobalList()
{
    char* p = (char*)this;
    g_011d8524.AddTail(p);
}
}  // namespace fnv_006f6090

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

struct FUN_006f60c0_shell
{
    bool IsInCellList();
    void RunLoop();
};
struct BSSimpleList_View49 // src: XBOX_RETAIL_PDB 0x822af2b8 (confidence: medium) (old: _Ref905330_shell)
{
    void BSSimpleList_Remove(FUN_006f60c0_shell* const&);
};
// Repeatedly calls IsInCellList and, while it returns true, passes this to BSSimpleList_Remove via g_011d8524.
// @fnv 0x006f60c0
void FUN_006f60c0_shell::RunLoop()
{
    while (IsInCellList())
    {
        ((BSSimpleList_View49*)&g_011d8524)->BSSimpleList_Remove(this);
    }
}

struct FUN_006f6100_shell
{
    bool __thiscall IsInCellList();
};
// Walks the g_011d8524 list and returns true if this object is found among the cells it references.
// @fnv 0x006f6100
bool __thiscall FUN_006f6100_shell::IsInCellList()
{
    GlobalObject2_0096a2d0* iter = &g_011d8524;
    while (iter)
    {
        TESObjectCELL* cell = *iter->_ref_006815c0();
        if (cell && (FUN_006f6100_shell*)cell == this)
            return true;
        iter = iter->_ref_00726070();
    }
    return false;
}

int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);

// Formats the block's X, Y and level into apDescription with _sprintf_s and returns true.
// @fnv 0x006f74b0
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

namespace fnv_006f5970 {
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
    LodWorld* FUN_004fd3e0();
    bool TES_IsCellLoaded(LodCell* cell, int unk);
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
        LodCell* cell = g_LodTES->FUN_004fd3e0()->GetCellFromWorldCoord(pos);
        if (g_LodTES->TES_IsCellLoaded(cell, 1) && cell->PathingRequestCover_GetSortDistanceFromTarget())
            SetObjectVisible(obj, 0);
        else
            SetObjectVisible(obj, 1);
    }
}
}  // namespace fnv_006f5970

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
    void FUN_0066b0d0(Scene*);
};
struct TaskRef
{
    void* value;
    void AssignTaskReference(void*);
};
extern int BGSDistantObjectBlock_iBlocksLoadedLow; // src: XBOX_RETAIL_PDB 0x830711d0 (old: DAT_011d8510)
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
// Calls RunLoop, decrements BGSDistantObjectBlock_iBlocksLoadedLow if scenes are set, detaches them from the parent node, clears the scene and task refs, and sets active to false.
// @fnv 0x006f5af0
// src: COMMUNITY 0x006f5af0
// pdb: BGSDistantObjectBlock::Detach | BGSDistantObjectBlock.obj | retail, upstream name already matches, high
void Block::BGSDistantObjectBlock_Detach()
{
    RunLoop();
    if (second.Modelloader_GetReferencedThis() || first.Modelloader_GetReferencedThis() || fourth.Modelloader_GetReferencedThis())
        --BGSDistantObjectBlock_iBlocksLoadedLow;
    if (second.Modelloader_GetReferencedThis() || first.Modelloader_GetReferencedThis())
    {
        parent->Modelloader_GetReferencedThis()->BGSTerrainManager_GetLODObjectRoot()->Detach(second.Modelloader_GetReferencedThis());
        parent->Modelloader_GetReferencedThis()->BGSTerrainManager_GetLODObjectRoot()->Detach(first.Modelloader_GetReferencedThis());
        parent->Modelloader_GetReferencedThis()->BGSTerrainManager_GetLODObjectRoot()->Detach(third.Modelloader_GetReferencedThis());
        second.FUN_0066b0d0(0);
        first.FUN_0066b0d0(0);
        third.FUN_0066b0d0(0);
        mainTask.AssignTaskReference(0);
    }
    if (fourth.Modelloader_GetReferencedThis())
    {
        parent->Modelloader_GetReferencedThis()->BGSTerrainManager_GetLODObjectRoot()->Detach(fourth.Modelloader_GetReferencedThis());
        fourth.FUN_0066b0d0(0);
        fifth.FUN_0066b0d0(0);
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
// pdb: BGSDistantObjectBlockLoadTask::~BGSDistantObjectBlockLoadTask | BGSDistantObjectBlock.obj | retail, upstream name already matches, high
BGSDistantObjectBlockLoadTask::~BGSDistantObjectBlockLoadTask()
{
    spMesh = 0;
    spNode = 0;
}

namespace fnv_006f71e0 {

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
}  // namespace fnv_006f71e0

// Preserve the original stack protection for the stream object.
#pragma strict_gs_check(on)
// @fnv 0x006f71e0
// src: XBOX_RETAIL_PDB 0x824d9c60
// pdb: BGSDistantObjectBlockLoadTask::Run | BGSDistantObjectBlock.obj | retail, vtable slot, high
// pdb locals: pfile, iload, tempMemContext, stream, pobj
void BGSDistantObjectBlockLoadTask::BGSDistantObjectBlockLoadTask_Run()
{
    AutoMemContext mode(
        (MEM_CONTEXT)MEM_CONTEXT_MEM_CONTEXT_LODBUILDINGS, true,
        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Distant Terrain System\\BGSDistantObjectBlock.cpp",
        922);
    int memory = (int)GetFile(0, 1);
    int canLoad = 1;
    if (memory == 0 && !fnv_006f71e0::FileFinder_Exist(GetFileName(), 0, 6, 1))
        canLoad = 0;
    BSStream stream;
    // Preserve the recovered call's extra argument without duplicating QueuedFileEntry.
    if (canLoad && stream.BSStream_Load(
            (this->*reinterpret_cast<char* (QueuedFileEntry::*)(int)>(&QueuedFileEntry::GetFileName))(memory)))
    {
        fnv_006f71e0::Node* node = (fnv_006f71e0::Node*)stream.NiStream_GetObjectAt(0);
        if (node->AsNode())
        {
            spNode = (NiAVObject*)stream.NiStream_GetObjectAt(0);
            spMesh = (NiAVObject*)((fnv_006f71e0::Node*)(NiAVObject*)spNode)->NiNode_GetAtChecked(0);
        }
        else
        {
            spMesh = (NiAVObject*)stream.NiStream_GetObjectAt(0);
        }
    }
    else
    {
        if (((fnv_006f71e0::BlockTask*)pBlock)->GetByteAtOffset35())
            ((fnv_006f71e0::BlockTask*)pBlock)->SetFlag();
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

struct BSStringT_View37 // src: XBOX_DEBUG_PDB 0x824a1420 (old: C_00559450)
{
    BSStringT_View37* Modelloader_GetReferencedThis();
};
struct BGSTerrainManager_View3 // src: XBOX_DEBUG_PDB 0x8262af20 (old: C_004ea9c0)
{
    VObj* BGSTerrainManager_GetLODObjectRoot();
};
struct C_009611e0
{
    void* NiAVObject_GetParent();
};
struct NiPointer_View32 // src: XBOX_DEBUG_PDB 0x824b9cc0 (confidence: medium) (old: C_0066b0d0)
{
    void FUN_0066b0d0(unsigned int v);
};
struct BGSDistantObjectBlock_View3 // src: XBOX_DEBUG_PDB 0x82996ab8 (confidence: medium) (old: C_006f6090)
{
    void AddSelfToGlobalList();
};
struct BGSDistantObjectBlock_View4 // src: XBOX_RETAIL_PDB 0x824db038 (old: C_006f66e0)
{
    void BGSDistantObjectBlock_Prepare();
};

extern int BGSDistantObjectBlock_iBlocksLoadedLow; // src: XBOX_RETAIL_PDB 0x830711d0 (old: DAT_011d8510)
extern int BGSDistantObjectBlock_iBlocksLoadedHigh; // src: XBOX_RETAIL_PDB 0x830711d4 (old: DAT_011d8514)

struct BGSDistantObjectBlock_View6 // src: XBOX_RETAIL_PDB 0x824db2b0 (old: FUN_006f5ca0_cls)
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
// src: COMMUNITY 0x006f5ca0
// pdb: BGSDistantObjectBlock::Attach | BGSDistantObjectBlock.obj | retail, upstream name already matches, high
void BGSDistantObjectBlock_View6::BGSDistantObjectBlock_Attach()
{
    if (((BSStringT_View37*)&m_04)->Modelloader_GetReferencedThis() == 0 && ((BSStringT_View37*)&m_10)->Modelloader_GetReferencedThis() == 0)
        return;
    if (m_21 == 0)
    {
        ((FUN_006f60c0_shell*)this)->RunLoop();
        if (((BSStringT_View37*)&m_0c)->Modelloader_GetReferencedThis() != 0)
        {
            if (((BSStringT_View37*)&m_08)->Modelloader_GetReferencedThis() != 0)
            {
                ((BGSTerrainManager_View3*)((BSStringT_View37*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V58(((C_009611e0*)((BSStringT_View37*)&m_0c)->Modelloader_GetReferencedThis())->NiAVObject_GetParent());
                ((BGSTerrainManager_View3*)((BSStringT_View37*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V55(((BSStringT_View37*)&m_08)->Modelloader_GetReferencedThis(), 1);
            }
            else
            {
                ((BGSTerrainManager_View3*)((BSStringT_View37*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V58(((BSStringT_View37*)&m_0c)->Modelloader_GetReferencedThis());
                ((BGSTerrainManager_View3*)((BSStringT_View37*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V55(((BSStringT_View37*)&m_04)->Modelloader_GetReferencedThis(), 1);
            }
        }
        else
        {
            if (((BSStringT_View37*)&m_08)->Modelloader_GetReferencedThis() != 0)
                ((BGSTerrainManager_View3*)((BSStringT_View37*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V55(((BSStringT_View37*)&m_08)->Modelloader_GetReferencedThis(), 1);
            else if (((BSStringT_View37*)&m_04)->Modelloader_GetReferencedThis() != 0)
                ((BGSTerrainManager_View3*)((BSStringT_View37*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V55(((BSStringT_View37*)&m_04)->Modelloader_GetReferencedThis(), 1);
        }
        if (((BSStringT_View37*)&m_14)->Modelloader_GetReferencedThis() != 0)
        {
            if (((BSStringT_View37*)&m_10)->Modelloader_GetReferencedThis() != 0)
            {
                ((BGSTerrainManager_View3*)((BSStringT_View37*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V58(((BSStringT_View37*)&m_14)->Modelloader_GetReferencedThis());
                ((BGSTerrainManager_View3*)((BSStringT_View37*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                    ->BGSTerrainManager_GetLODObjectRoot()
                    ->V55(((BSStringT_View37*)&m_10)->Modelloader_GetReferencedThis(), 1);
            }
        }
        else if (((BSStringT_View37*)&m_10)->Modelloader_GetReferencedThis() != 0)
        {
            ((BGSTerrainManager_View3*)((BSStringT_View37*)this)->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis())
                ->BGSTerrainManager_GetLODObjectRoot()
                ->V55(((BSStringT_View37*)&m_10)->Modelloader_GetReferencedThis(), 1);
        }
        if (((BGSDistantObjectBlock_View7*)this)->GetByteAtOffset35())
        {
            if (((BSStringT_View37*)&m_0c)->Modelloader_GetReferencedThis() != 0 || ((BSStringT_View37*)&m_14)->Modelloader_GetReferencedThis() != 0)
                BGSDistantObjectBlock_iBlocksLoadedLow = BGSDistantObjectBlock_iBlocksLoadedLow - 1;
            if (((BSStringT_View37*)&m_04)->Modelloader_GetReferencedThis() != 0 || ((BSStringT_View37*)&m_10)->Modelloader_GetReferencedThis() != 0)
                BGSDistantObjectBlock_iBlocksLoadedHigh = BGSDistantObjectBlock_iBlocksLoadedHigh + 1;
        }
        else
        {
            if (((BSStringT_View37*)&m_0c)->Modelloader_GetReferencedThis() != 0 || ((BSStringT_View37*)&m_14)->Modelloader_GetReferencedThis() != 0)
                BGSDistantObjectBlock_iBlocksLoadedHigh = BGSDistantObjectBlock_iBlocksLoadedHigh - 1;
            if (((BSStringT_View37*)&m_04)->Modelloader_GetReferencedThis() != 0 || ((BSStringT_View37*)&m_10)->Modelloader_GetReferencedThis() != 0)
                BGSDistantObjectBlock_iBlocksLoadedLow = BGSDistantObjectBlock_iBlocksLoadedLow + 1;
        }
        ((BGSDistantObjectBlock_View4*)this)->BGSDistantObjectBlock_Prepare();
        if (((BSStringT_View37*)&m_04)->Modelloader_GetReferencedThis() != 0 || ((BSStringT_View37*)&m_10)->Modelloader_GetReferencedThis() != 0)
        {
            if (!((FUN_006f6100_shell*)this)->IsInCellList())
                ((BGSDistantObjectBlock_View3*)this)->AddSelfToGlobalList();
        }
        ((NiPointer_View32*)&m_0c)->FUN_0066b0d0(0);
        ((NiPointer_View32*)&m_14)->FUN_0066b0d0(0);
        m_21 = 1;
    }
}

// FUN_006f6250: __thiscall (this in ecx), callee pops 4 bytes (1 stack parameter)
struct FUN_006e5cc0_shell
{
    void __thiscall FUN_006e5cc0(void* apObject);
};

// The shared task header does not yet declare this one-argument member.
struct FUN_006f6250_shell
{
    void BGSDistantObjectBlockLoadTask_GetWaterGeometry(FUN_006e5cc0_shell* apObject);
};

// @fnv 0x006f6250
// src: COMMUNITY 0x006f6250
void FUN_006f6250_shell::BGSDistantObjectBlockLoadTask_GetWaterGeometry(FUN_006e5cc0_shell* apObject)
{
    apObject->FUN_006e5cc0((void*)((char*)this + 0x4c));
}

namespace fnv_006f6270 {
extern char str_0106da18[];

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

struct FUN_006e5cc0_shell
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    void FUN_006e5cc0(void* p);
};

struct FUN_00559450_shell
{
    unsigned int unk00;
    unsigned int unk04;
    VObj* Modelloader_GetReferencedThis();
    void AssignTaskReference(BGSDistantObjectBlockLoadTask* p);
};

struct FUN_00404ee0_shell
{
    void AutoMemContext_Constructor(unsigned int a, int b, const char* c, unsigned int d);
    void AutoMemContext_Destructor();
};

struct ScopeLock : FUN_00404ee0_shell
{
    void FUN_00404eb0_unused();
    unsigned int unk00;
    ScopeLock(unsigned int memContext, int overridable, const char* c, unsigned int aiLine);
    __forceinline ~ScopeLock()
    {
        AutoMemContext_Destructor();
    }
};


struct BlockLoader
{
    unsigned int unk00;
    unsigned int m_04;
    unsigned int unk08;
    FUN_006e5cc0_shell m_0c;
    FUN_00559450_shell m_18;
    unsigned char m_20;
    unsigned char m_21;

    void BGSDistantObjectBlock_CreateApocalypseTask(void* apOutput, void* apWorld, short asX, short asY);
};

// @fnv 0x006f6270
// src: COMMUNITY 0x006f6270
void BlockLoader::BGSDistantObjectBlock_CreateApocalypseTask(void* apOutput, void* apWorld, short asX, short asY)
{
    ScopeLock lock(0x24, 1, str_0106da18, 0x240);
    m_0c.FUN_006e5cc0(&m_04);
    m_18.AssignTaskReference(new BGSDistantObjectBlockLoadTask(this, apOutput, asX, asY, apWorld, 1, 1, 0));
    m_18.Modelloader_GetReferencedThis()->V8();
    m_20 = 0;
    m_21 = 0;
}
}  // namespace fnv_006f6270

struct AutoMemContext_View6 // src: XBOX_DEBUG_PDB 0x824a7ff8 (old: S_006f6370_AutoMem)
{
    int unk00;
    AutoMemContext_View6(int memContext, bool overridable, const char* file, int aiLine);
    ~AutoMemContext_View6();
};

struct S_006f6370_Obj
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

struct S_006f6370_Ptr
{
    S_006f6370_Obj* unk00;
    operator S_006f6370_Obj*() const;
    S_006f6370_Obj* operator->() const;
    S_006f6370_Ptr& operator=(const S_006f6370_Ptr& other);
    S_006f6370_Ptr& operator=(S_006f6370_Obj* p);
};

struct BGSDistantObjectBlock_View13;


struct BSTaskManager_View12 // src: XBOX_RETAIL_PDB 0x82295188 (old: S_006f6370_Streamer)
{
    void BSTaskManager_CancelTask(S_006f6370_Obj* apTask, int apTaskOwner);
};

struct S_006f6370_Player
{
    unsigned char GetByteAtOffset();
};

extern BSTaskManager_View12* pIOManager; // src: XBOX_RETAIL_PDB 0x8308f788 (old: DAT_01202d98)
extern S_006f6370_Player* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)

struct BGSDistantObjectBlock_View13 // src: XBOX_RETAIL_PDB 0x824da2d8 (confidence: medium) (old: S_006f6370_Mgr)
{
    int unk00;
    S_006f6370_Ptr unk04;
    int unk08;
    S_006f6370_Ptr unk0c;
    S_006f6370_Ptr unk10;
    S_006f6370_Ptr unk14;
    S_006f6370_Ptr unk18;
    S_006f6370_Ptr unk1c;
    unsigned char unk20;
    unsigned char unk21;
    unsigned char unk22;
    unsigned char unk23;
    int unk24;
    int unk28;
    void ResetAndCreateTask(TESWorldSpace* world, int level, short x, short y);
};

// @fnv 0x006f6370
void BGSDistantObjectBlock_View13::ResetAndCreateTask(TESWorldSpace* world, int level, short x, short y)
{
    AutoMemContext_View6 ctx(
        0x24, true,
        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Distant Terrain System\\BGSDistantObjectBlock.cpp",
        0x250);
    unk0c = unk04;
    unk14 = unk10;
    if (unk18)
    {
        pIOManager->BSTaskManager_CancelTask(unk18, 0);
        unk18 = 0;
    }
    if (unk1c)
    {
        pIOManager->BSTaskManager_CancelTask(unk1c, 0);
        unk1c = 0;
    }
    unk18 = (S_006f6370_Obj*)new BGSDistantObjectBlockLoadTask(this, world, x, y, (void*)level, crt_pPlayer->GetByteAtOffset(), 0, 0);
    unk28 = 0;
    unk18->vf20();
    unk20 = 0;
    unk21 = 0;
    unk23 = 0;
    unk22 = 0;
}

namespace fnv_006f6540 {
extern char str_0106da18[];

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

struct FUN_006e5cc0_shell
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    void FUN_006e5cc0(void* p);
};

struct FUN_00559450_shell
{
    unsigned int unk00;
    unsigned int unk04;
    VObj* Modelloader_GetReferencedThis();
    void AssignTaskReference(BGSDistantObjectBlockLoadTask* p);
};

struct FUN_00404ee0_shell
{
    void AutoMemContext_Constructor(unsigned int a, int b, const char* c, unsigned int d);
    void AutoMemContext_Destructor();
};

struct ScopeLock : FUN_00404ee0_shell
{
    void FUN_00404eb0_unused();
    unsigned int unk00;
    ScopeLock(unsigned int memContext, int overridable, const char* c, unsigned int aiLine);
    __forceinline ~ScopeLock()
    {
        AutoMemContext_Destructor();
    }
};



struct BSTaskManager_View7 // src: XBOX_RETAIL_PDB 0x82295188 (old: FUN_0044ac40_owner)
{
    void BSTaskManager_CancelTask(VObj* apTask, int apTaskOwner);
};
extern BSTaskManager_View7* pIOManager; // src: XBOX_RETAIL_PDB 0x8308f788 (old: DAT_01202d98)

struct BGSDistantObjectBlock_View9 // src: XBOX_RETAIL_PDB 0x824da488 (old: FUN_006f6540_cls)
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
// src: COMMUNITY 0x006f6540
// pdb: BGSDistantObjectBlock::SwitchToHigh | BGSDistantObjectBlock.obj | retail, upstream name already matches, high
// pdb params: apWorld, aiLevel, asCellX, asCellY
// pdb locals: tempMemContext
void BGSDistantObjectBlock_View9::BGSDistantObjectBlock_SwitchToHigh(void* apOutput, void* aiLevel, short asCellX, short asCellY)
{
    ScopeLock lock(0x24, 1, str_0106da18, 0x272);
    ((FUN_006e5cc0_shell*)&unk0C)->FUN_006e5cc0(&m_04);
    ((FUN_006e5cc0_shell*)&unk14)->FUN_006e5cc0(&unk10);
    if (((FUN_00559450_shell*)&unk18)->Modelloader_GetReferencedThis())
    {
        pIOManager->BSTaskManager_CancelTask(((FUN_00559450_shell*)&unk18)->Modelloader_GetReferencedThis(), 0);
        ((FUN_00559450_shell*)&unk18)->AssignTaskReference(0);
    }
    if (((FUN_00559450_shell*)&unk1C)->Modelloader_GetReferencedThis())
    {
        pIOManager->BSTaskManager_CancelTask(((FUN_00559450_shell*)&unk1C)->Modelloader_GetReferencedThis(), 0);
        ((FUN_00559450_shell*)&unk1C)->AssignTaskReference(0);
    }
    ((FUN_00559450_shell*)&unk18)->AssignTaskReference(new BGSDistantObjectBlockLoadTask(this, apOutput, asCellX, asCellY, aiLevel, 0, 1, 0));
    m_28 = 0;
    ((FUN_00559450_shell*)&unk18)->Modelloader_GetReferencedThis()->V8();
    m_20 = 0;
    m_21 = 0;
    m_23 = 1;
    m_22 = 0;
}
}  // namespace fnv_006f6540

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
    void* FUN_006286d0();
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
    void NiAlphaProperty_SetAlphaTesting(int bAlpha);
    void NiAlphaProperty_SetAlphaBlending(int i);
    void NiAlphaProperty_SetTestRef(int i);
    void NiAlphaProperty_SetTestMode(int eTestFunc);
};

struct MmWorldBound
{
    void SetByteAtOffset38(int i);
    void NiGeometryData_SetConsistency(int i);
    void NiGeometryData_SetCompressFlags(int i);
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
    void FUN_00874460(void* pkData);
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

    void BGSDistantObjectBlock_PrepareStingerObject(MmNode* pkNode);
    void BGSDistantObjectBlock_Prepare();
};

// @fnv 0x006f66e0
// src: XBOX_RETAIL_PDB 0x824db038
// pdb: BGSDistantObjectBlock::Prepare | BGSDistantObjectBlock.obj | debug, object-file gap fill, medium
// pdb locals: bprepare, bprepareStinger, pnewbssprop, palpha, pshadeProp, foo
void MenuModelImpl::BGSDistantObjectBlock_Prepare()
{
    bool bRebuildNodeA =
        !m_bValueAt0C || (m_spNodeA.Modelloader_GetReferencedThis() && m_spNodeB.Modelloader_GetReferencedThis() && m_spNodeA.IsNotEqual(m_spNodeB));
    bool bRebuildNodeC =
        !m_bValueAt0C || (m_spNodeC.Modelloader_GetReferencedThis() && m_spNodeD.Modelloader_GetReferencedThis() && m_spNodeC.IsNotEqual(m_spNodeD));
    if (bRebuildNodeA && m_spNodeA.Modelloader_GetReferencedThis())
    {
        m_spNodeA.Modelloader_GetReferencedThis()->NiAVObject_RemoveProperty(MagicSystem_CheckEffectFlares());
        MmAlpha* pkAlphaPtr = new MmAlpha;
        pkAlphaPtr->NiAlphaProperty_SetAlphaTesting(1);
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
        m_spNodeA.Modelloader_GetReferencedThis()->FUN_00874460(BSShaderManager_GetShader(pkTexX->FUN_006286d0()));
        MmTransform kTransformTmp(0.0f, 0, 0);
        m_spNodeA.Modelloader_GetReferencedThis()->UpdateProperties();
        m_spNodeA.Modelloader_GetReferencedThis()->NiAVObject_Update(&kTransformTmp);
        m_pkOwnerManager->BGSTerrainNode_UpdateBlockVisibility(0);
        m_spNodeA.Modelloader_GetReferencedThis()->NiGeometry_GetModelData()->SetByteAtOffset38(0);
        m_spNodeA.Modelloader_GetReferencedThis()->NiGeometry_GetModelData()->NiGeometryData_SetConsistency(0x4000);
        m_spNodeA.Modelloader_GetReferencedThis()->NiGeometry_GetModelData()->NiGeometryData_SetCompressFlags(1);
        NiXenonRenderer_GetRenderer()->Add(m_spNodeA.Modelloader_GetReferencedThis(), 0, 0,
                            m_spNodeA.Modelloader_GetReferencedThis()->CombatController_GetTarget()->Register(m_spNodeA.Modelloader_GetReferencedThis(), pkTexX));
        NiXenonRenderer_GetRenderer()->NiDX9Renderer_PerformPrecache();
        m_bValueAt0C = true;
    }
    if (bRebuildNodeC && m_spNodeC.Modelloader_GetReferencedThis())
    {
        BGSDistantObjectBlock_PrepareStingerObject(m_spNodeC.Modelloader_GetReferencedThis());
        NiXenonRenderer_GetRenderer()->NiDX9Renderer_PerformPrecache();
        m_bValueAt0C = true;
    }
}

namespace fnv_006f6a90 {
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
    void NiGeometryData_SetCompressFlags(int i);
};
struct GtProperty
{
    char pad[0x1c];
    static void* operator new(unsigned int uiSize);
    static void operator delete(void*, unsigned int);
    GtProperty();
    void NiAlphaProperty_SetAlphaTesting(int bAlpha);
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
    int FUN_006286d0();
};
struct GtGeometry : GtAVObject
{
    GtShaderProp* NiAVObject_GetProperty(int iType);
    void NiAVObject_RemoveProperty(int iType);
    void NiAVObject_AttachProperty(void* pkProperty);
    void FUN_00874460(int i);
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

struct BGSDistantObjectBlock_View10 // src: XBOX_RETAIL_PDB 0x824dadf0 (old: FUN_006f6a90_Owner)
{
    GtOwner* m_pkOwnerManager;
    void BGSDistantObjectBlock_PrepareStingerObject(GtAVObject* pkObject);
};

// @fnv 0x006f6a90
// src: XBOX_RETAIL_PDB 0x824dadf0
// pdb: BGSDistantObjectBlock::PrepareStingerObject | BGSDistantObjectBlock.obj | debug, object-file gap fill, medium
// pdb params: apGeom
// pdb locals: pNode, child_iter, pLightProp, palpha, pGeom, pshadeProp, foo, pnewbssprop
void BGSDistantObjectBlock_View10::BGSDistantObjectBlock_PrepareStingerObject(GtAVObject* pkObject)
{
    if (!pkObject)
        return;
    if (pkObject->IsSceneNode())
    {
        GtNode* pkNode = pkObject->IsSceneNode();
        for (unsigned int i = 0; i < pkNode->NiNode_GetChildCount(); i++)
            BGSDistantObjectBlock_PrepareStingerObject(pkNode->NiNode_GetAtChecked(i));
    }
    else
    {
        GtGeometry* pkGeomA = pkObject->IsGeometry();
        GtShaderProp* kPkOld = pkGeomA->NiAVObject_GetProperty(NiShadeProperty_GetType());
        GtShaderProp* pkShaderZ = pkGeomA->NiAVObject_GetProperty(NiShadeProperty_GetType());
        pkGeomA->NiAVObject_RemoveProperty(MagicSystem_CheckEffectFlares());
        GtProperty* pkPropW = new GtProperty;
        pkPropW->NiAlphaProperty_SetAlphaTesting(1);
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
        pkGeomA->FUN_00874460(BSShaderManager_GetShader(pkShaderZ->FUN_006286d0()));
        GtPoint3 kZeroWork(0.0f, 0, 0);
        pkGeomA->UpdateProperties();
        pkGeomA->NiAVObject_Update(&kZeroWork);
        m_pkOwnerManager->BGSTerrainNode_UpdateBlockVisibility(0);
        pkGeomA->NiGeometry_GetModelData()->SetByteAtOffset38(0);
        pkGeomA->NiGeometry_GetModelData()->NiGeometryData_SetConsistency(0x4000);
        pkGeomA->NiGeometry_GetModelData()->NiGeometryData_SetCompressFlags(1);
        NiXenonRenderer_GetRenderer()->FUN_vec(pkGeomA, 0, 0, pkGeomA->CombatController_GetTarget()->FUN_v118(pkGeomA, pkShaderZ));
    }
}
}  // namespace fnv_006f6a90

struct TaskPlayer
{
    bool GetByteAtOffset();
};
extern TaskPlayer* g_crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: g_thePlayer_011dea3c)

void __cdecl BGSDistantObjectBlock_BuildBlockFileNameHighPriority(char* pcPath, int iWorld, int iLevel, unsigned short usX, unsigned short usY);
void __cdecl BGSDistantObjectBlock_BuildBlockFileName(char* pcPath, int iWorld, int iLevel, unsigned short usX, unsigned short usY);
void __cdecl BGSDistantObjectBlock_BuildBlockFileNamePA(char* pcPath, int iWorld, int iLevel, unsigned short usX, unsigned short usY);
void __cdecl BGSDistantObjectBlock_BuildStingerBlockFileNameHighPriority(char* pcPath, int iWorld, int iLevel, unsigned short usX, unsigned short usY);
void __cdecl BGSDistantObjectBlock_BuildStingerBlockFileName(char* pcPath, int iWorld, int iLevel, unsigned short usX, unsigned short usY);
int __cdecl FileFinder_Exist(const char* apName, int apFilePath, int aiFlags, int aiArchiveType);

// @fnv 0x006f6d10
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
        if (!abPostApocalypse && !g_crt_pPlayer->GetByteAtOffset())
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

struct ModelLoader_View15 // src: XBOX_RETAIL_PDB 0x8229a860 (old: F7070ModelLoader)
{
    void QueueTask(const char* pcPath, IO_TASK_PRIORITY ePriority, void* pkTask);
};

extern ModelLoader_View15* g_pModelLoader;

// @fnv 0x006f7070
// src: XBOX_RETAIL_PDB 0x824d9b20
// pdb: BGSDistantObjectBlockLoadTask::QueueMe | BGSDistantObjectBlock.obj | retail, vtable slot, high
// pdb locals: pdiffuseTextureFileName, pnormalTextureFileName
void BGSDistantObjectBlockLoadTask::BGSDistantObjectBlockLoadTask_QueueMe()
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
// BGSDistantObjectBlockLoadTask_Finish - updates the distant object block of one cell.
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
// src: XBOX_RETAIL_PDB 0x824da680
// pdb: BGSDistantObjectBlockLoadTask::Finish | BGSDistantObjectBlock.obj | retail, vtable slot, high
// pdb locals: pname
void BGSDistantObjectBlockLoadTask::BGSDistantObjectBlockLoadTask_Finish()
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
