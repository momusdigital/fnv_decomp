#include <string.h>
#pragma intrinsic(memcpy)
#include "../../../include/AutoMemHelper.h"
#include "../../../include/BSSimpleArray.h"
#include "../../../include/BGSDistantTreeBlock.h"
#include "../../../include/BGSDistantTreeBlockLoadTask.h"
#include "../../../include/DummyPointerMap.h"
#include "../../../include/GO.h"
#include "../../../include/IOManager.h"
#include "../../../include/IOTask.h"
#include "../../../include/MiddleHighProcess.h"
#include "../../../include/NP.h"
#include "../../../include/NavMeshPtr.h"
#include "../../../include/NiBinaryStream.h"
#include "../../../include/NiBound.h"
#include "../../../include/NiFile.h"
#include "../../../include/NiNode.h"
#include "../../../include/NiPoint2.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/NiTPointerMap.h"
#include "../../../include/PathingSolution.h"
#include "../../../include/QueuedFileEntry.h"

// src/fallout_shared/distant terrain system/bgsdistanttreeblock.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/distant terrain system/bgsdistanttreeblock.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern NP g_spDistantTreeTextureAtlas_012007c4;

// @fnv 0x006f7a60
// src: XBOX_DEBUG_PDB 0x006f7a60
// pdb: BSDistantTreeShader::SetTextureAtlas | BGSDistantTreeBlock.obj | debug, upstream name already matches, high
// pdb params: apTextureAtlas
void BSDistantTreeShader_SetTextureAtlas(void* apTextureAtlas)
{
    g_spDistantTreeTextureAtlas_012007c4.operator=(apTextureAtlas);
}

void* __cdecl _Deallocate(void*);

// Calls BGSDistantTreeBlockLoadTask_Destruct, then deallocates this if flags has bit 1 set, and returns this.
// @fnv 0x006f9470
// pdb: BGSDistantTreeBlockLoadTask::`scalar deleting destructor' | BGSDistantTreeBlock.obj | retail, vtable slot, high
void* BGSDistantTreeBlockLoadTask::Destroy(unsigned int flags)
{
    BGSDistantTreeBlockLoadTask_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// Sets the byte at this+0x44 to 1, then calls Cancel with the given arguments.
// @fnv 0x006f9540
// src: XBOX_DEBUG_PDB 0x006f9540
// pdb: BGSDistantTreeBlockLoadTask::Cancel | BGSDistantTreeBlock.obj | debug, vtable slot, medium
// pdb params: aePreviousState, apTaskOwner
void BGSDistantTreeBlockLoadTask::BGSDistantTreeBlockLoadTask_Cancel(int aiArg, void* apArg)
{
    bCanceled = true;
    QueuedFile_Cancel(aiArg, apArg);
}

extern int _sprintf_s(char*, unsigned int, const char*, ...);

// Writes the block coordinates and level into apDescription with _sprintf_s and returns true.
// @fnv 0x006f9640
// src: XBOX_RETAIL_PDB 0x006f9640
// pdb: BGSDistantTreeBlockLoadTask::GetDescription | BGSDistantTreeBlock.obj | retail, string-set bridge, high
// pdb params: apDescription, aiBufferSize
bool BGSDistantTreeBlockLoadTask::FormatDescription(char* apDescription, unsigned int aiBufferSize)
{
    _sprintf_s(apDescription, aiBufferSize, "Tree LOD Task for block ( %i, %i ) at level ( %i )", iX, iY, iLevel);
    return true;
}

struct Helper8
{
    void BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024_BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024();
};
struct BGSDistantTreeBlock_TreeGroup
{
    int unk0;
    GO unk4;
    Helper8 unk8;
    BGSDistantTreeBlock_TreeGroup();
};
// Constructor: initializes unk4 with 0 and calls ConstructTreeInstanceArray on unk8.
// @fnv 0x006f8650
// src: XBOX_DEBUG_PDB 0x006f8650
// pdb: BGSDistantTreeBlock::TreeGroup::TreeGroup | BGSDistantTreeBlock.obj | debug, call graph, high
BGSDistantTreeBlock_TreeGroup::BGSDistantTreeBlock_TreeGroup() : unk4(0)
{
    unk8.BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024_BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024();
}

struct D3DXShader_CFragmentRegisterAllocator
{
    void AddElement(void*);
    void* Last();
};
extern D3DXShader_CFragmentRegisterAllocator g_TreeTypes_011d85d0;
void BuildNavMeshGeometry(void*);
// @fnv 0x006f86b0
// src: XBOX_DEBUG_PDB 0x006f86b0
// pdb: BGSDistantTreeBlock::AddType | BGSDistantTreeBlock.obj | debug, call graph, medium
// pdb params: aType
void BGSDistantTreeBlock_TreeTypes_Append(void* a1)
{
    g_TreeTypes_011d85d0.AddElement(a1);
    BuildNavMeshGeometry(g_TreeTypes_011d85d0.Last());
}

struct BGSDistantTreeBlock_TreeGroup_Destroy_Class
{
    void DestroyTreeGroup_Class();
    void* BGSDistantTreeBlock_TreeGroup_Destroy(unsigned int flags);
};

// Calls DestroyTreeGroup_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006f8800
// src: COMMUNITY 0x006f8800
// pdb: BGSDistantTreeBlock::TreeGroup::`scalar deleting destructor' | BGSDistantTreeBlock.obj | debug, object-file run extension, low
void* BGSDistantTreeBlock_TreeGroup_Destroy_Class::BGSDistantTreeBlock_TreeGroup_Destroy(unsigned int flags)
{
    DestroyTreeGroup_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_DestroyTreeGroup {
struct H9770
{
    void DestroyInstanceDataArray();
};
struct DestroyTreeGroup_Class
{
    int _00;
    GO _04;
    H9770 _08;
    ~DestroyTreeGroup_Class();
};
// Destructor that calls DestroyInstanceDataArray on the member at offset 0x08.
// @fnv 0x006f8830
// src: GUESS 0x006f8830 (confidence: medium)
// pdb: BGSDistantTreeBlock::TreeGroup::~TreeGroup | BGSDistantTreeBlock.obj | debug, object-file run extension, low
DestroyTreeGroup_Class::~DestroyTreeGroup_Class()
{
    _08.DestroyInstanceDataArray();
}
}  // namespace fnv_DestroyTreeGroup

struct Flt
{
    operator unsigned int();
};
void BGSTerrainManager_SetNeedsImmediateUpdate();
struct QIdlePtr
{
    QIdlePtr& operator=(void*);
};
struct BGSDistantTreeBlock_FinishLoad_Class
{
    void BGSDistantTreeBlock_FinishLoad();
};
// Sets the byte at offset 0x48 to 1, calls BGSTerrainManager_SetNeedsImmediateUpdate(1) on the process at offset 0x44, then clears the pointer at offset 0.
// @fnv 0x006f88e0
// src: COMMUNITY 0x006f88e0
// pdb: BGSDistantTreeBlock::OnLoadFinished | BGSDistantTreeBlock.obj | debug, object-file run extension, low
void BGSDistantTreeBlock_FinishLoad_Class::BGSDistantTreeBlock_FinishLoad()
{
    *(char*)(this + 0x48) = 1;
    reinterpret_cast<void (__thiscall*)(MiddleHighProcess*, unsigned char)>(&BGSTerrainManager_SetNeedsImmediateUpdate)(
        (MiddleHighProcess*)((Flt*)(*(void**)((char*)this + 0x44)))->operator unsigned int(), 1);
    ((QIdlePtr*)this)->operator=(0);
}

namespace fnv_UpdateShaderProperties {
// Exe 0x006f91a0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BgsdistanttreeblockOffset08View
{
    unsigned int GetFlags();
    unsigned int* GetAt(int);
};
struct Flt
{
    operator unsigned int();
};
struct PropHelper
{
    void* GetProperty(unsigned int);
};
unsigned int __cdecl NiShadeProperty_GetType();
struct SetupShaderProperty_Class
{
    void UpdateInstances(void* a, void* b);
};
struct UpdateShaderProperties_Class : BgsdistanttreeblockOffset08View
{
    void BGSDistantTreeBlock_UpdateShaderProperties();
};
// Iterates the array at this+4, and for each unflagged entry with a nonzero value, looks up a property and passes it with the entry to UpdateInstances.
// @fnv 0x006f91a0
// src: XBOX_DEBUG_PDB 0x006f91a0
// pdb: BGSDistantTreeBlock::UpdateShaderProperties | BGSDistantTreeBlock.obj | debug, call graph, high
// pdb locals: i, pgroup, pprop
void UpdateShaderProperties_Class::BGSDistantTreeBlock_UpdateShaderProperties()
{
    for (unsigned int i = 0; i < ((BgsdistanttreeblockOffset08View*)((char*)this + 4))->GetFlags(); ++i)
    {
        void* p = *((void**)((BgsdistanttreeblockOffset08View*)((char*)this + 4))->GetAt(i));
        if (!(*(unsigned char*)((char*)p + 0x1c)) && ((Flt*)((char*)p + 4))->operator unsigned int())
        {
            void* property =
                ((PropHelper*)((Flt*)((char*)p + 4))->operator unsigned int())->GetProperty(NiShadeProperty_GetType());
            if (property)
                ((SetupShaderProperty_Class*)this)->UpdateInstances(property, p);
        }
    }
}
}  // namespace fnv_UpdateShaderProperties

// @fnv 0x006f94c0
// src: XBOX_DEBUG_PDB 0x006f94c0
// pdb: BGSDistantTreeBlockLoadTask::QueueMe | BGSDistantTreeBlock.obj | debug, upstream name already matches, high
void BGSDistantTreeBlockLoadTask::QueueMe()
{
    pBlock[4] = true;
    OnChildCompletion();
}

struct Block88
{
    void BGSDistantTreeBlock_FinishLoad();
};
// If loading completed without cancellation, notify the tree block.
// @fnv 0x006f9610
// src: XBOX_DEBUG_PDB 0x006f9610
// pdb: BGSDistantTreeBlockLoadTask::Finish | BGSDistantTreeBlock.obj | debug, upstream name already matches, high
void BGSDistantTreeBlockLoadTask::Finish()
{
    if (bFileExists && !bCanceled)
        (*(Block88**)pBlock)->BGSDistantTreeBlock_FinishLoad();
}

struct InstanceData
{
    int f[8];
};
struct FakeArray
{
    int _0;
    InstanceData* _4;
    unsigned int __thiscall GetNextIndex();
    void __thiscall ConstructElements(void*, int);
    unsigned int __thiscall AppendInstance(InstanceData*);
};
// @fnv 0x006f9800
unsigned int __thiscall FakeArray::AppendInstance(InstanceData* apInstance)
{
    unsigned int uiNewIndex;
    uiNewIndex = GetNextIndex();
    ConstructElements(&_4[uiNewIndex], 1);
    _4[uiNewIndex] = *apInstance;
    return uiNewIndex;
}

struct NavMeshSearchLOSArray
{
    void DeallocateBuffer();
    void BSSimpleArray_PathingLocation_1024_DestructItems(void*, unsigned int);
};
struct ShaderProp
{
    void __thiscall ResetElementArray(void* a, void* b);
};
struct BSSimpleArray_BGSDistantTreeBlock_TreeType_1024
{
    void BGSDistantTreeBlock_TreeTypes_FreeAll(bool freeStorage);
};
// @fnv 0x006f9c70
// src: XBOX_DEBUG_PDB 0x006f9c70
// pdb: BSSimpleArray<BGSDistantTreeBlock::TreeType,1024>::Clear | BGSDistantTreeBlock.obj | debug, call graph, medium
// pdb params: abFreeMemory
void BSSimpleArray_BGSDistantTreeBlock_TreeType_1024::BGSDistantTreeBlock_TreeTypes_FreeAll(bool freeStorage)
{
    if (*(void**)((char*)this + 4))
    {
        ((ShaderProp*)this)->ResetElementArray(*(void**)((char*)this + 4), *(void**)((char*)this + 8));
        if (freeStorage)
        {
            ((NavMeshSearchLOSArray*)this)->DeallocateBuffer();
            *(void**)((char*)this + 4) = 0;
            *(unsigned int*)((char*)this + 0xc) = 0;
        }
        *(unsigned int*)((char*)this + 8) = 0;
    }
}

int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
struct Fake076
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
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual const char* GetStr();
};
// Formats a Data\Meshes\Landscape\LOD tree DTL path into a1 using a2's string, a3, a4 and a5, and returns _sprintf_s's result.
// @fnv 0x006f8890
// src: XBOX_RETAIL_PDB 0x006f8890
// pdb: BGSDistantTreeBlockLoadTask::BGSDistantTreeBlockLoadTask | BGSDistantTreeBlock.obj | retail, string-set bridge, high
// pdb params: apBlock, apWorld, aiX, aiY, aiLevel, abPostApocalypse
// pdb locals: pmeshFileName
int __cdecl BGSDistantTreeBlockLoadTask_ctor(char* pcBuffer, Fake076* a2, int iLevel, short iX, short iY)
{
    return _sprintf_s(pcBuffer, 260, "Data\\Meshes\\Landscape\\LOD\\%s\\Trees\\%s.Level%i.X%i.Y%i.DTL", a2->GetStr(),
                      a2->GetStr(), iLevel, iX, iY);
}

class BGSDistantTreeBlock::InstanceData
{
public:
    unsigned char Pos[0x18]; // src: XBOX_RETAIL_PDB +0x0 (old: pad)
    int uiGroup; // src: XBOX_RETAIL_PDB +0x18 (old: f18)
    unsigned char bHidden; // src: XBOX_RETAIL_PDB +0x1c (old: f1c)
};
// Looks up aID in map; if found, clears f1c on the instance and on the instance referenced by arr at f18.
// @fnv 0x006f92a0
// pdb: BGSDistantTreeBlock::HideTree | BGSDistantTreeBlock.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSDistantTreeBlock::ShowTree
// pdb params: aID, abQueue
// pdb locals: bfound, pinst
void BGSDistantTreeBlock::ClearInstanceFlag(unsigned int aID)
{
    bool bfound;
    InstanceData* pinst = 0;
    bfound = map.GetAt(aID, (unsigned int&)pinst);
    if (bfound)
    {
        pinst->bHidden = 0;
        ((InstanceData*)arr.GetAt(pinst->uiGroup))->bHidden = 0;
    }
}

// Iterates over every entry in mArray, passes each element to MarkTreeInstance, then calls ClearQueuedTrees.
// @fnv 0x006f9300
// src: XBOX_RETAIL_PDB 0x006f9300
// pdb: BGSDistantTreeBlock::HideQueuedTrees | BGSDistantTreeBlock.obj | retail, call graph, high
// pdb locals: i
void BGSDistantTreeBlock::ProcessAllTrees()
{
    unsigned int i;
    for (i = 0; i < mArray.GetSize(); i++)
    {
        MarkTreeInstance(*mArray.GetAtPointer((int)i), false);
    }
    BGSDistantTreeBlock_ClearQueuedTrees();
}

class BSSoundHandle;
extern IOManager* reloadAudio_01202d98;
// @fnv 0x006f94e0
// src: XBOX_DEBUG_PDB 0x006f94e0
// pdb: BGSDistantTreeBlockLoadTask::CheckFinished | BGSDistantTreeBlock.obj | debug, vtable slot, medium
void BGSDistantTreeBlockLoadTask::DispatchToManager()
{
    if (((IOTask*)this)->QueuedFile_GetAllChildrenFinished() && pBlock[4])
    {
        if (((NiTPointerMap<unsigned int, BSSoundHandle*>*)this)->IsEmpty())
            reloadAudio_01202d98->AddTask(reinterpret_cast<QIOTask*>(this));
        else
            ((IOTask*)this)->NotifyParents();
    }
}


struct InstanceDataB
{
    unsigned char b1c;
};
// @fnv 0x006f9230
// src: XBOX_DEBUG_PDB 0x006f9230
// pdb: BGSDistantTreeBlock::HideTree | BGSDistantTreeBlock.obj | debug, call graph, medium
// pdb params: aID, abQueue
// pdb locals: bfound, pinst
void BGSDistantTreeBlock::MarkTreeInstance(unsigned int aID, bool abQueue)
{
    unsigned int pinst = 0;
    bool bfound = map.GetAt(aID, pinst);
    if (bfound)
    {
        ((InstanceDataB*)((char*)pinst + 0x1c))->b1c = 1;
        ((InstanceDataB*)((char*)arr.GetAt((int)*(unsigned int*)((char*)pinst + 0x18))) + 0x1c)
            ->b1c = 0;
    }
    else if (abQueue)
        ((BSSimpleArray<unsigned int>*)&mArray)->Add(aID);
}

struct GetElementAt_helper
{
    unsigned char* __thiscall GetElementAt(int);
};

extern NP g_DistantTreeBlockProperties_0;
extern NP g_DistantTreeBlockProperties_1;
extern NP g_spDistantTreeTextureAtlas;
extern unsigned char g_bDistantTreeDataAllocated;

// Clears each element's field at offset 0x1c, resets g_DistantTreeBlockProperties_0, g_DistantTreeBlockProperties_1, g_spDistantTreeTextureAtlas, calls SetTextureAtlas(0) and clears g_bDistantTreeDataAllocated.
// @fnv 0x006f83f0
// src: XBOX_RETAIL_PDB 0x006f83f0
// pdb: BGSDistantTreeBlock::DeallocateStaticData | BGSDistantTreeBlock.obj | retail, upstream name already matches, high
// pdb locals: i
void BGSDistantTreeBlock_DeallocateStaticData()
{
    int i;

    for (i = 0; i < ((BGSDistantTreeBlock::TreeIndexArray*)&g_TreeTypes_011d85d0)->GetSize(); ++i)
    {
        ((NP*)(((GetElementAt_helper*)&g_TreeTypes_011d85d0)->GetElementAt(i) + 0x1c))->operator=((void*)0);
    }

    g_DistantTreeBlockProperties_0 = (void*)0;
    g_DistantTreeBlockProperties_1 = (void*)0;
    g_spDistantTreeTextureAtlas = (void*)0;
    BSDistantTreeShader_SetTextureAtlas(0);
    g_bDistantTreeDataAllocated = 0;
}



// The serialized tree instance contains a bound followed by 16 bytes of instance data.
struct TreeInstanceRecord
{
    NiBound bound;
    unsigned int data[4];

    __forceinline TreeInstanceRecord()
    {}
};


extern const char str_DFallout3PlatformsCommonCodeFallout[];

struct BGSDistantTreeBlock_View
{
    void ClearEntries();
    void AddTreeInstance(unsigned int type, void* instance);
    void BGSDistantTreeBlock_Read(NiFile* apInputFile);
};

// Reads a group count from the file, then for each group reads a type and size and reads that many tree instance records, passing each to AddTreeInstance.
// @fnv 0x006f8b40
// src: XBOX_RETAIL_PDB 0x006f8b40
// pdb: BGSDistantTreeBlock::Read | BGSDistantTreeBlock.obj | retail, call graph, high
// pdb params: apInputFile
// pdb locals: tempMemContext, uinumGroups, i, uitype, uisize, j, instance
void BGSDistantTreeBlock_View::BGSDistantTreeBlock_Read(NiFile* apInputFile)
{
    AutoMemHelper tempMemContext(0x25, true, str_DFallout3PlatformsCommonCodeFallout, 0x204);

    this->ClearEntries();

    unsigned int uinumGroups;
    apInputFile->Read(&uinumGroups, 4);

    for (unsigned int i = 0; i < uinumGroups; ++i)
    {
        unsigned int uitype;
        unsigned int uisize;
        apInputFile->Read(&uitype, 4);
        apInputFile->Read(&uisize, 4);

        for (unsigned int j = 0; j < uisize; ++j)
        {
            TreeInstanceRecord instance;
            apInputFile->Read(&instance, 0x20);
            this->AddTreeInstance(uitype, &instance);
        }
    }
}

struct BSDistantTreeShaderProperty
{
    void BSDistantTreeShaderProperty_SetInstance(unsigned int, float, float, float, float, float);
};

struct GetElementAt_Class
{
    void* GetElementAt(int);
};

struct BGSDistantTreeBlock_instance
{
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    char _pad[8];
    unsigned char flag;
};

struct BGSDistantTreeBlock_owner
{
    char _pad[0x1c];
    unsigned char flag;
};

struct BGSDistantTreeBlock_params
{
    BSDistantTreeShaderProperty* renderer;
    BGSDistantTreeBlock_owner* owner;
};

struct SetupShaderProperty_Class
{
    void UpdateInstances(BGSDistantTreeBlock_params params);
};

unsigned int __cdecl SpanIndex_0042f5a0(unsigned int, unsigned int);
unsigned int __cdecl BSDistantTreeShader_GetMaxInstances(void);

// @fnv 0x006f90a0
// src: XBOX_DEBUG_PDB 0x006f90a0
// pdb: BGSDistantTreeBlock::SetupShaderProperty | BGSDistantTreeBlock.obj | debug, call graph, high
// pdb params: apProp, aGroup
// pdb locals: inum, i, inst
void SetupShaderProperty_Class::UpdateInstances(BGSDistantTreeBlock_params params)
{
    unsigned int count = SpanIndex_0042f5a0(
        reinterpret_cast<BGSDistantTreeBlock::TreeIndexArray*>(reinterpret_cast<unsigned char*>(params.owner) + 8)->GetSize(), BSDistantTreeShader_GetMaxInstances());

    for (unsigned int i = 0; i < count; ++i)
    {
        BGSDistantTreeBlock_instance* instance = reinterpret_cast<BGSDistantTreeBlock_instance*>(
            reinterpret_cast<GetElementAt_Class*>(reinterpret_cast<unsigned char*>(params.owner) + 8)->GetElementAt(i));

        params.renderer->BSDistantTreeShaderProperty_SetInstance(i, instance->f0, instance->f1, instance->f2, instance->f3,
                                  instance->flag ? 0.0f : instance->f4);
    }

    for (unsigned int j = count; j < BSDistantTreeShader_GetMaxInstances(); ++j)
    {
        params.renderer->BSDistantTreeShaderProperty_SetInstance(j, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }

    params.owner->flag = 1;
}

#include "../../../include/NiMemObject.h"
struct Obj44 : NiMemObject
{
    char _pad[44];
    Obj44(unsigned short);
    void SetSize_Thunk(int);
    void NiAdditionalGeometryData_SetDataStreamCount(int);
    void NiAdditionalGeometryData_SetDataBlock(int, void*, int, int);
    void NiAdditionalGeometryData_SetDataStream(int, int, int, int, unsigned short, int, int);
};
struct Obj88 : NiMemObject
{
    char _pad[88];
    Obj88(unsigned short, NiPoint3*, NiPoint3*, int, NiPoint2*, int, int, unsigned short, unsigned short*);
};
// Exe 0x0066b0d0 / 0x0045cec0: shared retain/release and destructor; scene references use an erased NiRefObject pointee.
#include "../../../include/NiRefObject.h"
#include "../../../include/NiPointer.h"
template <> NiPointer<NiRefObject>::NiPointer() FNV64_NIPOINTER_EXCEPTION_SPEC;
template <> NiPointer<NiRefObject>::~NiPointer() FNV64_NIPOINTER_EXCEPTION_SPEC;
template <> NiPointer<NiRefObject>& NiPointer<NiRefObject>::operator=(NiRefObject*) FNV64_NIPOINTER_EXCEPTION_SPEC;

class NiGPUProgram;
struct NiGPUProgramOwner
{
    void SetProgram(NiGPUProgram*);
};
int __fastcall Modelloader_GetReferencedThis(int*);
struct InParam
{
    int unk0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    NavMeshPtr m1c;
};
extern const float kFloat_m1_01012054;
float __cdecl ComputeSquareRoot(float);
// @fnv 0x006f7a80
// src: XBOX_DEBUG_PDB 0x006f7a80
// pdb: BGSDistantTreeBlock::AllocateStaticDataForTreeType | BGSDistantTreeBlock.obj | debug, object-file gap fill, medium
// pdb params: aType
// pdb locals: fbaseWidth, u1, v0, fsqrt2, uitriangles, uiverts, pinstanceNumber, uscurIndex, spdata, tempMemContext, fhalfBaseHeight, pdata, pvertices, pindices, fbaseHeight, u0, v1, ptexcoords, fhalfBaseWidth, pnormals, i, j
void BuildNavMeshGeometry(void* pInParam)
{
    AutoMemHelper helper0(0x25, true, str_DFallout3PlatformsCommonCodeFallout, 0x95);
    float sB3;
    Obj44* obj304;
    NiPoint3* arrA3;
    unsigned short* idx2;
    float raw8h;
    float rawCa;
    float raw182;
    NiPoint2* arrB5;
    float sAh;
    NiPoint3* arrCy;
    unsigned int tB;
    unsigned int ju;
    unsigned int iy;
    float raw42;
    float raw145;
    float raw103;
    float tmpF1;
    unsigned int cntA3;
    unsigned int cntB;
    float* arrFk;
    unsigned short w4;
    cntA3 = BSDistantTreeShader_GetMaxInstances() << 2;
    cntB = BSDistantTreeShader_GetMaxInstances() << 3;
    arrA3 = new NiPoint3[cntB];
    arrB5 = new NiPoint2[cntB];
    arrCy = new NiPoint3[cntB];
    idx2 = new unsigned short[cntA3 * 3];
    raw42 = ((InParam*)pInParam)->f4;
    sAh = (float)(raw42 * 0.5);
    raw8h = ((InParam*)pInParam)->f8;
    sB3 = (float)(raw8h * 0.5);
    rawCa = ((InParam*)pInParam)->fc;
    raw103 = ((InParam*)pInParam)->f10;
    raw145 = ((InParam*)pInParam)->f14;
    raw182 = ((InParam*)pInParam)->f18;
    tmpF1 = ComputeSquareRoot(2.0f);
    for (iy = 0; iy < cntB; iy += 8)
    {
        arrA3[iy].x = -sAh;
        arrA3[iy].y = 0.0f;
        arrA3[iy].z = raw8h;
        arrB5[iy].x = rawCa;
        arrB5[iy].y = raw103;
        arrCy[iy].x = kFloat_m1_01012054;
        arrCy[iy].y = 1.0f;
        arrCy[iy].z = 1.0f;
        arrCy[iy].Unitize_004a0c10();
        arrA3[iy + 1].x = sAh;
        arrA3[iy + 1].y = 0.0f;
        arrA3[iy + 1].z = raw8h;
        arrB5[iy + 1].x = raw145;
        arrB5[iy + 1].y = raw103;
        arrCy[iy].x = kFloat_m1_01012054;
        arrCy[iy].y = 1.0f;
        arrCy[iy].z = 1.0f;
        arrCy[iy].Unitize_004a0c10();
        arrA3[iy + 2].x = -sAh;
        arrA3[iy + 2].y = 0.0f;
        arrA3[iy + 2].z = 0.0f;
        arrB5[iy + 2].x = rawCa;
        arrB5[iy + 2].y = raw182;
        arrCy[iy].x = kFloat_m1_01012054;
        arrCy[iy].y = 1.0f;
        arrCy[iy].z = 1.0f;
        arrCy[iy].Unitize_004a0c10();
        arrA3[iy + 3].x = sAh;
        arrA3[iy + 3].y = 0.0f;
        arrA3[iy + 3].z = 0.0f;
        arrB5[iy + 3].x = raw145;
        arrB5[iy + 3].y = raw182;
        arrCy[iy].x = kFloat_m1_01012054;
        arrCy[iy].y = 1.0f;
        arrCy[iy].z = 1.0f;
        arrCy[iy].Unitize_004a0c10();
        arrA3[iy + 4].x = 0.0f;
        arrA3[iy + 4].y = -sAh;
        arrA3[iy + 4].z = raw8h;
        arrB5[iy + 4].x = rawCa;
        arrB5[iy + 4].y = raw103;
        arrCy[iy].x = kFloat_m1_01012054;
        arrCy[iy].y = 1.0f;
        arrCy[iy].z = 1.0f;
        arrCy[iy].Unitize_004a0c10();
        arrA3[iy + 5].x = 0.0f;
        arrA3[iy + 5].y = sAh;
        arrA3[iy + 5].z = raw8h;
        arrB5[iy + 5].x = raw145;
        arrB5[iy + 5].y = raw103;
        arrCy[iy].x = kFloat_m1_01012054;
        arrCy[iy].y = 1.0f;
        arrCy[iy].z = 1.0f;
        arrCy[iy].Unitize_004a0c10();
        arrA3[iy + 6].x = 0.0f;
        arrA3[iy + 6].y = -sAh;
        arrA3[iy + 6].z = 0.0f;
        arrB5[iy + 6].x = rawCa;
        arrB5[iy + 6].y = raw182;
        arrCy[iy].x = kFloat_m1_01012054;
        arrCy[iy].y = 1.0f;
        arrCy[iy].z = 1.0f;
        arrCy[iy].Unitize_004a0c10();
        arrA3[iy + 7].x = 0.0f;
        arrA3[iy + 7].y = sAh;
        arrA3[iy + 7].z = 0.0f;
        arrB5[iy + 7].x = raw145;
        arrB5[iy + 7].y = raw182;
        arrCy[iy].x = kFloat_m1_01012054;
        arrCy[iy].y = 1.0f;
        arrCy[iy].z = 1.0f;
        arrCy[iy].Unitize_004a0c10();
    }
    w4 = 0;
    for (ju = 0; ju < cntA3 * 3; ju += 6)
    {
        idx2[ju] = w4;
        idx2[ju + 1] = w4 + 1;
        idx2[ju + 2] = w4 + 2;
        idx2[ju + 3] = w4 + 1;
        idx2[ju + 4] = w4 + 3;
        idx2[ju + 5] = w4 + 2;
        w4 = w4 + 4;
    }
    arrFk = new float[cntB];
    for (tB = 0; tB < cntB; ++tB)
        arrFk[tB] = (float)(tB >> 3);
    obj304 = new Obj44((unsigned short)cntB);
    obj304->SetSize_Thunk(1);
    obj304->NiAdditionalGeometryData_SetDataStreamCount(1);
    obj304->NiAdditionalGeometryData_SetDataBlock(0, arrFk, (int)(cntB * 4), 1);
    obj304->NiAdditionalGeometryData_SetDataStream(0, 0, 0, 1, (unsigned short)cntB, 4, 4);
    delete[] arrFk;
    GO refObj((int)new Obj88((unsigned short)cntB, arrA3, arrCy, 0, arrB5, 1, 0, (unsigned short)cntA3, idx2));
    ((NiGPUProgramOwner*)Modelloader_GetReferencedThis((int*)&refObj))->SetProgram((NiGPUProgram*)obj304);
    ((InParam*)pInParam)->m1c = *(NavMeshPtr*)&refObj;
    ((NiPointer<NiRefObject>*)&refObj)->operator=(static_cast<NiRefObject*>(0));
}

void FNV_Warning(const char* fmt, ...);

struct TreeInstance
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    unsigned int uiID;
    int iBlockIndex;
    unsigned char bFlag;
};

struct TreeInstanceArray
{
    int unk00;
    TreeInstance* pData;
    unsigned int uiSize;
    unsigned int uiCapacity;
    unsigned int GetSize();
    void SetCapacity(unsigned int);
    unsigned int AddInstance(TreeInstance* apInstance);
    TreeInstance* GetInstance(int);
};

struct TreeTypeArray
{
    unsigned int GetSize();
    void* GetType(unsigned int);
};
extern TreeTypeArray g_TreeTypes;

struct TreeBlock
{
    void* pType;
    int unk04;
    TreeInstanceArray kInstances;
    int iIndex;
    unsigned char bFull;
    TreeBlock();
};

struct TreeBlockArray
{
    unsigned int Add(TreeBlock*& arpBlock);
    unsigned int GetSize();
};

struct TreeBlockMap
{
    bool GetAt(unsigned int auiKey, TreeBlock*& arpVal);
    void SetAt(unsigned int auiKey, TreeBlock* apVal);
};

struct TreeInstanceMap
{
    void SetAt(unsigned int auiKey, TreeInstance* apVal);
};

struct TreeLODManager
{
    int unk00;
    TreeBlockArray kBlocks;
    int unk08;
    int unk0C;
    int unk10;
    TreeInstanceMap kInstanceMap;
    int unk18;
    int unk1C;
    int unk20;
    TreeBlockMap kBlockMap;
    void AddTreeInstance(unsigned int auiType, TreeInstance* apInstance);
};

// Finds or creates the tree block for auiType, adds apInstance to it, sets the instance's block index and flag, and registers it in kInstanceMap by ID.
// @fnv 0x006f8470
// pdb: BGSDistantTreeBlock::ComputeBound | BGSDistantTreeBlock.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSDistantTreeBlock::AddTree
// pdb params: aGroup
// pdb locals: max, uinumInstances, fbig, radius, bound, min, center, j
void TreeLODManager::AddTreeInstance(unsigned int auiType, TreeInstance* apInstance)
{
    AutoMemHelper kMem(0x25, true, str_DFallout3PlatformsCommonCodeFallout, 0x14b);
    TreeBlock* pBlock = 0;
    bool bFound8 = kBlockMap.GetAt(auiType, pBlock);
    if (!bFound8 || !pBlock || pBlock->kInstances.GetSize() == BSDistantTreeShader_GetMaxInstances())
    {
        if (auiType >= g_TreeTypes.GetSize())
        {
            FNV_Warning("Invalid LOD tree type %i found. TreeTypes file may be out of date or corrupt.", auiType);
            return;
        }
        pBlock = new TreeBlock;
        pBlock->pType = g_TreeTypes.GetType(auiType);
        kBlocks.Add(pBlock);
        kBlockMap.SetAt(auiType, pBlock);
        pBlock->iIndex = kBlocks.GetSize() - 1;
        pBlock->kInstances.SetCapacity(BSDistantTreeShader_GetMaxInstances());
        pBlock->bFull = 0;
    }
    pBlock->kInstances.AddInstance(apInstance);
    int iLast = pBlock->kInstances.GetSize() - 1;
    TreeInstance* pInst6 = pBlock->kInstances.GetInstance(iLast);
    pInst6->iBlockIndex = pBlock->iIndex;
    pInst6->bFlag = 0;
    kInstanceMap.SetAt(pInst6->uiID, pInst6);
}


template <class T> struct NiPtrS
{
    T* m_pObject;
    operator T*() const;
    NiPtrS& operator=(T* p);
};



struct RootHolderS
{
    NiNode* GetRootNode();
};

struct SimpleArrS
{
    int unk0;
    int unk4;
    int unk8;
    void Clear(bool abFree);
};

struct TreeBlockEntryS
{
    int unk0;
    NiPtrS<NiAVObject> m_pController;
    SimpleArrS kInstances;
    ~TreeBlockEntryS();
};

struct EntryArrS
{
    TreeBlockEntryS*& GetAt(unsigned int auiIndex);
    unsigned int GetSize();
    void Clear(bool abFree);
};

struct TreeOwnerS
{
    int unk0;
    EntryArrS kEntries;
    NiPtrS<RootHolderS>& GetHolder();
    void ClearEntries();
};

// @fnv 0x006f86e0
// src: XBOX_DEBUG_PDB 0x006f86e0
// pdb: BGSDistantTreeBlock::ClearTrees | BGSDistantTreeBlock.obj | debug, call graph, medium
// pdb locals: i
void TreeOwnerS::ClearEntries()
{
    for (unsigned int i = 0; i < kEntries.GetSize(); i++)
    {
        kEntries.GetAt(i)->kInstances.Clear(true);
        if (kEntries.GetAt(i)->m_pController)
        {
            ((RootHolderS*)GetHolder())->GetRootNode()->RemoveObject(kEntries.GetAt(i)->m_pController);
            kEntries.GetAt(i)->m_pController = 0;
        }
        delete kEntries.GetAt(i);
    }
    kEntries.Clear(true);
}

struct TreeScopeGuard
{
    void* p;
    TreeScopeGuard(int memContext, int overridable, const char* file, int aiLine);
    ~TreeScopeGuard();
};

struct TreeRecord
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    TreeRecord();
    ~TreeRecord();
};

struct TreeTemp
{
    int v;
    TreeTemp(int v);
};

struct TreeHost
{
    void ReadBytes(void* buf, unsigned int n);
};

// Reads a 4-byte record count from the host, then reads and processes that many 0x20-byte TreeRecords.
// @fnv 0x006f8f80
// src: XBOX_DEBUG_PDB 0x006f8f80
// pdb: BGSDistantTreeBlock::ReadTypes | BGSDistantTreeBlock.obj | debug, call graph, high
// pdb params: apInputFile
// pdb locals: uinumTypes, tempMemContext, i, newType
void BGSDistantTreeBlock_ReadTypes(TreeHost* apInputFile)
{
    TreeScopeGuard guardX(
        0x25, 1,
        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Distant Terrain System\\BGSDistantTreeBlock.cpp",
        0x27e);
    ((BSSimpleArray_BGSDistantTreeBlock_TreeType_1024*)&g_TreeTypes_011d85d0)->BGSDistantTreeBlock_TreeTypes_FreeAll(true);
    unsigned int count = 0;
    apInputFile->ReadBytes(&count, 4);
    for (unsigned int i = 0; i < count; i++)
    {
        TreeRecord rec;
        apInputFile->ReadBytes(&rec, 0x20);
        TreeTemp tmp(0);
        BGSDistantTreeBlock_TreeTypes_Append(&rec);
    }
}

struct C6F9060Member
{
    int unk00;

    C6F9060Member(int value);
};

struct BGSDistantTreeBlock_TreeType
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    C6F9060Member m_kMember;

    BGSDistantTreeBlock_TreeType();
};

// @fnv 0x006f9060
// src: XBOX_DEBUG_PDB 0x006f9060
// pdb: BGSDistantTreeBlock::TreeType::TreeType | BGSDistantTreeBlock.obj | debug, call graph, medium
BGSDistantTreeBlock_TreeType::BGSDistantTreeBlock_TreeType() : m_kMember(0)
{}

struct Callee
{
    void ImageSpaceManager_View();
};

struct BGSDistantTreeBlock_TreeType_owner
{
    char unk1b[0x1c];
    Callee callee;

    void BGSDistantTreeBlock_TreeType_TreeType();
};

void Callee::ImageSpaceManager_View()
{}

// @fnv 0x006f9080
// src: XBOX_DEBUG_PDB 0x006f9080
// pdb: BGSDistantTreeBlock::TreeType::~TreeType | BGSDistantTreeBlock.obj | debug, call graph, medium
void BGSDistantTreeBlock_TreeType_owner::BGSDistantTreeBlock_TreeType_TreeType()
{
    callee.ImageSpaceManager_View();
}

struct Fake076;
int __cdecl BGSDistantTreeBlockLoadTask_ctor(char* a1, Fake076* a2, int a3, short a4, short a5);

// Initializes a QueuedFileEntry task for a distant tree block: stores the block, cell coordinates and LOD level, builds a path and sets the task name and flag.
// @fnv 0x006f9360
BGSDistantTreeBlockLoadTask::BGSDistantTreeBlockLoadTask(
    BGSDistantTreeBlock* apBlock, Fake076* apWorld, int aiCellX, int aiCellY, int aiLODLevel, int aiUnused)
    : QueuedFileEntry(3)
{
    *(BGSDistantTreeBlock**)pBlock = apBlock;
    pBlock[4] = false;
    iX = aiCellX;
    iY = aiCellY;
    iLevel = aiLODLevel;
    bCanceled = false;
    char acPath[260];
    BGSDistantTreeBlockLoadTask_ctor(acPath, apWorld, aiLODLevel, (short)aiCellX, (short)aiCellY);
    QueuedFileEntry_SetFileName(acPath + 5);
    LookupFileEntry(0);
    bFileExists = false;
}

// @fnv 0x006f94a0
// src: XBOX_DEBUG_PDB 0x006f94a0
// pdb: BGSDistantTreeBlockLoadTask::~BGSDistantTreeBlockLoadTask | BGSDistantTreeBlock.obj | debug, upstream name already matches, high
BGSDistantTreeBlockLoadTask::~BGSDistantTreeBlockLoadTask()
{}

class B6F9570File
{
  public:
    virtual ~B6F9570File();
};

class B6F9570FileFinder
{
  public:
    static B6F9570File* GetFile(const char* apName, int aeMode, unsigned int aiSize, unsigned int aiArchiveType);
};

class B6F9570TreeBlock
{
  public:
    void BGSDistantTreeBlock_Read(B6F9570File* pkFile);
    void ProcessAllTrees();
};

// Opens the loader's filename as a file, loads it into the tree block if not cancelled, and sets the success flag.
// @fnv 0x006f9570
// src: XBOX_RETAIL_PDB 0x006f9570
// pdb: BGSDistantTreeBlockLoadTask::Run | BGSDistantTreeBlock.obj | retail, upstream name already matches, high
// pdb locals: pfile
void BGSDistantTreeBlockLoadTask::Run()
{
    B6F9570File* pkFile = B6F9570FileFinder::GetFile(GetFileName(), 0, 0x800, 1);
    if (pkFile && !bCanceled)
    {
        (*(B6F9570TreeBlock**)pBlock)->BGSDistantTreeBlock_Read(pkFile);
        delete pkFile;
        bFileExists = true;
        (*(B6F9570TreeBlock**)pBlock)->ProcessAllTrees();
    }
    else
    {
        bFileExists = false;
    }
}

struct Lod77Foo1
{
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    Lod77Foo1();
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
};

struct Lod77Foo2
{
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    Lod77Foo2();
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};

struct Lod77Elem
{
    void Step0();
    void Step1();
    void Step2();
    void Step3();
    void NiAlphaProperty_SetTestMode();
};

struct Lod77Container
{
    void Add(void* p);
    Lod77Elem* Get(int i);
    void* Get0();
};

struct LodFile
{
    virtual ~LodFile();
};

struct Lod77Mgr
{
    void Load(char* apfilename, Lod77Container* aspSourceTexture, int abNoFileOK, int b);
};

extern Lod77Container g_DistantTreeBlockProperties_0_011d85bc;
extern Lod77Container g_DistantTreeBlockProperties_1_011d85c4;
extern Lod77Container g_spDistantTreeTextureAtlas_011d85e0;
extern Lod77Mgr* g_TES_011dea10;

int __cdecl CompareStringPrefix(const char* a, const char* b, int c);
void* __cdecl FileFinder_GetFile_(char* path, int mode, unsigned int size);
void __cdecl Warning_005b5e40(const char* msg);

// Builds the TreeTypes.lst mesh path and the tree LOD texture path, loads both, then populates the LOD containers and steps their elements.
// @fnv 0x006f77a0
// src: XBOX_RETAIL_PDB 0x006f77a0
// pdb: BGSDistantTreeBlock::AllocateStaticData | BGSDistantTreeBlock.obj | retail, unique string literal, high
// pdb params: apWorld
// pdb locals: ptypesFile, pfile, ptreename, ptextureAtlas
void __cdecl BGSDistantTreeBlock_AllocateStaticData(Fake076* apWorld)
{
    char path[0x104];
    LodFile* f5;
    const char* texName;
    char texPath[0x104];

    _sprintf_s(path, 0x104, "Data\\Meshes\\Landscape\\LOD\\%s\\Trees\\TreeTypes.lst", apWorld->GetStr());
    f5 = (LodFile*)FileFinder_GetFile_(path, 0, 0x800);
    if (f5 != 0)
    {
        BGSDistantTreeBlock_ReadTypes((TreeHost*)f5);
        delete f5;
    }

    texName = "TreeDeadLOD.dds";
    if (!CompareStringPrefix(apWorld->GetStr(), "DLC4", 4))
    {
        texName = "TreeSwampLOD.dds";
    }
    _sprintf_s(texPath, 0x104, "\\Data\\Textures\\Landscape\\Trees\\%s", texName);
    g_TES_011dea10->Load(texPath, &g_spDistantTreeTextureAtlas_011d85e0, 1, 1);
    if (!g_spDistantTreeTextureAtlas_011d85e0.Get0())
    {
        Warning_005b5e40("LOD tree texture atlas not found!");
    }
    BSDistantTreeShader_SetTextureAtlas(g_spDistantTreeTextureAtlas_011d85e0.Get0());
    g_bDistantTreeDataAllocated = 1;

    g_DistantTreeBlockProperties_0_011d85bc.Add(new Lod77Foo1());
    g_DistantTreeBlockProperties_0_011d85bc.Get(3)->Step0();

    g_DistantTreeBlockProperties_1_011d85c4.Add(new Lod77Foo2());
    g_DistantTreeBlockProperties_1_011d85c4.Get(1)->Step1();
    g_DistantTreeBlockProperties_1_011d85c4.Get(0)->Step2();
    g_DistantTreeBlockProperties_1_011d85c4.Get(0x80)->Step3();
    g_DistantTreeBlockProperties_1_011d85c4.Get(4)->NiAlphaProperty_SetTestMode();
}



struct TreeGeometry
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual NiBound* GetBound();
};
struct TreeGeometryPtr
{
    TreeGeometry* object;
    TreeGeometry* Modelloader_GetReferencedThis();
};
struct TreePositions
{
    unsigned int GetFlags_0044ddc0_2();
    NiPoint3* GetElementAt(unsigned int);
};
struct BoundTreeBlock
{
    int unk00;
    TreeGeometryPtr geometry;
    TreePositions instances;
};
float __cdecl BSMIN(float, float);
float __cdecl PrjMax_00404010(float, float);
struct TreeBoundsOwner
{
    NiBound* ComputeTreeBounds(NiBound* result, BoundTreeBlock* block);
};
// Computes the bounding sphere of a tree block: min/max of instance positions, center, and radius including the geometry bound.
// @fnv 0x006f8910
// pdb: BGSDistantTreeBlock::ComputeBound | BGSDistantTreeBlock.obj | debug, object-file run extension, low
// pdb params: aGroup
// pdb locals: max, uinumInstances, fbig, radius, bound, min, center, j
// Expose the original result pointer so the return retains its inline word copy.
NiBound* TreeBoundsOwner::ComputeTreeBounds(NiBound* result, BoundTreeBlock* block)
{
    unsigned int maximum;
    NiBound bound;
    // Local spellings preserve the original MSVC9 /Od stack layout.
    // minimum: largest finite float; count: lower corner; limit: upper corner.
    float minimum = 3.402823466e+38F;
    NiPoint3 count(minimum, minimum, minimum);
    NiPoint3 limit(-minimum, -minimum, -minimum);
    // maximum is the number of instance positions.
    maximum = block->instances.GetFlags_0044ddc0_2();
    for (unsigned int i = 0; i < maximum; ++i)
    {
        count.x = BSMIN(count.x, block->instances.GetElementAt(i)->x);
        limit.x = PrjMax_00404010(limit.x, block->instances.GetElementAt(i)->x);
        count.y = BSMIN(count.y, block->instances.GetElementAt(i)->y);
        limit.y = PrjMax_00404010(limit.y, block->instances.GetElementAt(i)->y);
        count.z = BSMIN(count.z, block->instances.GetElementAt(i)->z);
        limit.z = PrjMax_00404010(limit.z, block->instances.GetElementAt(i)->z);
    }
    NiPoint3 center = count + (limit - count).Divide_0053d280_2(2.0f);
    float radius = (limit - center).Length() + block->geometry.Modelloader_GetReferencedThis()->GetBound()->BSPerformanceTimer_Start();
    bound.SetCenterAndRadius(reinterpret_cast<const NiPoint3&>(center), radius);
    memcpy(result, &bound, sizeof(bound));
    return result;
}

struct UpdateDataX
{
    float time;
    bool a, b;
    int unk08;
    UpdateDataX(float, bool, bool);
};

// Four-float tree LOD sphere (16 bytes); shared Bounds is an eight-float box (32 bytes).
struct TreeLodBoundingSphere
{
    float x, y, z, r;
};
struct NodeX : NiMemObject
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
    virtual void Attach(NodeX*, bool);
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void SetObjectBound(TreeLodBoundingSphere);
    void SetSize(unsigned int);
    void AttachProperty(void*);
    void Finish();
    void Update(UpdateDataX&);
};
struct NewNodeX : NodeX
{
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    NewNodeX(void*);
};
struct PropertyX : NiMemObject
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    PropertyX();
};
// Tree LOD type record has a smart pointer at 0x1c; shared Type is only 12 bytes.
struct TreeLodTypeRecord
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    NiPtrS<void> name;
};
struct EntryX
{
    TreeLodTypeRecord* type;
    NiPtrS<NodeX> node;
    SimpleArrS instances;
};
struct ArrayX
{
    EntryX*& GetAt(unsigned int);
    unsigned int GetSize();
    int unk00, unk04, unk08, unk0c;
};
struct HolderX
{
    NodeX* GetRootNode();
    NodeX* GetMenuRoot();
};
struct OwnerX
{
    int unk00;
    ArrayX entries;
    int unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40, unk44;
    bool loaded, built;
    NiPtrS<HolderX>& GetHolder();
    void Configure(PropertyX*, EntryX*);
    TreeLodBoundingSphere GetBound(EntryX*);
    void Refresh();
    void BGSDistantTreeBlock_Attach();
};
void __cdecl SetupNode(NodeX*, int, int);
// @fnv 0x006f8c40
// src: XBOX_RETAIL_PDB 0x006f8c40
// pdb: BGSDistantTreeBlock::Attach | BGSDistantTreeBlock.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext, i, foobar, bar, psp, group, pname, sx, sy, foo
void OwnerX::BGSDistantTreeBlock_Attach()
{
    AutoMemHelper guard(0x25, true, str_DFallout3PlatformsCommonCodeFallout, 0x240);
    if (loaded && !built)
    {
        for (unsigned int index4 = 0; index4 < entries.GetSize(); ++index4)
        {
            EntryX* aA = entries.GetAt(index4);
            aA->node = new NewNodeX(entries.GetAt(index4)->type->name);
            ((NodeX*)aA->node)->SetSize(((ArrayX*)&aA->instances)->GetSize() * 4);
            PropertyX* propertyA = new PropertyX;
            Configure(propertyA, aA);
            ((NodeX*)aA->node)->AttachProperty(propertyA);
            SetupNode(aA->node, 0, 0);
            ((NodeX*)aA->node)->AttachProperty(((NiPtrS<void>*)&g_DistantTreeBlockProperties_0)->operator void*());
            ((NodeX*)aA->node)->AttachProperty(((NiPtrS<void>*)&g_DistantTreeBlockProperties_1)->operator void*());
            ((HolderX*)GetHolder())->GetRootNode()->Attach(aA->node, true);
            ((NodeX*)aA->node)->Finish();
            UpdateDataX firstUpdate(0.0f, false, false);
            ((NodeX*)aA->node)->Update(firstUpdate);
            UpdateDataX rootUpdate(0.0f, false, false);
            ((HolderX*)GetHolder())->GetMenuRoot()->Update(rootUpdate);
            ((NodeX*)aA->node)->SetObjectBound(GetBound(aA));
            UpdateDataX finalUpdate(0.0f, false, false);
            ((NodeX*)aA->node)->Update(finalUpdate);
        }
        built = true;
    }
    else if (loaded && built)
        Refresh();
}
