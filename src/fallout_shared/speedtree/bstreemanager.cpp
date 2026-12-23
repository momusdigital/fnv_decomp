// fallout_shared/speedtree/bstreemanager.cpp: BSTreeManager, LFFreeList, TreeManager (27 functions)

#include "../../../include/NiPointer.h"
#include "../../../include/NiMemObject.h"
#include "../../../include/NP.h"
#include "../../../include/NiFixedString.h"
#include "../../../include/NiAVObject.h"
#include "../../../include/NiColor.h"
#include "../../../include/NiPixelFormat.h"
#include "../../../include/NiPixelData.h"
#include "../../../include/NiPosData.h"
#include "../../../include/NiProperty.h"
#include "../../../include/NiTexture.h"
#include "../../../include/BSTreeModel.h"
#include "../../../include/Sky.h"
#include "../../../include/TESFile.h"
#include "../../../include/TESModel.h"
#include "../../../include/TESObjectTREE.h"
#include "../../../include/Setting.h"

#include <new>
#include "../../../include/TES.h"
#include "../../../include/TESObjectREFR.h"
#include "../../../include/NiTPointerMap.h"

#include "../../../include/MEM_CONTEXT.h"
#include "../../../include/AutoMemContext.h"
#include "../../../include/BSShaderNoLightingProperty.h"
#include "../../../include/BSTreeManager.h"

class LockFreeMap_TESObjectREFR___BSTreeNode___;
extern BSTreeManager* pTreeManager; // src: XBOX_RETAIL_PDB 0x8306db24 (old: DAT_011d5c48)
extern TES* g_TES;
void BSTreeManager_Destroy();
void* BSTreeManager_GetInstance(bool);
void SetGlobalValue(bool);
void SetGlobalFloatFromUInt(unsigned int);
void ClampAndStoreValue(float);
extern float DAT_011fd890;
extern float TallGrassShader_fProjShadowMult; // src: XBOX_RETAIL_PDB 0x830350e8 (confidence: medium) (old: DAT_011adce0)

// @fnv 0x00664870
// pdb: BSTreeManager::Create | BSTreeManager.obj | retail, upstream name already matches, high
// pdb params: abRecreateIfFound
// pdb locals: tempMemContext
void BSTreeManager::Create(bool abRecreateIfFound)
{
    AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_TREESYSTEM, true,
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\SpeedTree\\BSTreeManager.cpp",
                           0xb1);
    if (pTreeManager)
    {
        if (abRecreateIfFound)
            BSTreeManager_Destroy();
        else
            return;
    }

    pTreeManager = new BSTreeManager();
}

// @fnv 0x00665860
// src: XBOX_RETAIL_PDB 0x00665860
// pdb: BSTreeManager::ClearCanopyShadow | BSTreeManager.obj | retail, string-set bridge, high
void BSTreeManager::ClearCanopyShadow()
{
    if (((NiPointer<NiAVObject>*)((char*)BSTreeManager_GetInstance(true) + 4))->operator NiAVObject*())
    {
        ((NiPointer<NiNode>*)((char*)BSTreeManager_GetInstance(true) + 4))->operator=(0);
        SetGlobalValue(false);
        g_TES->RemoveTextureImage("Data\\Textures\\Trees\\CanopyShadow.dds", 0);
    }
}

// Returns pTreeManager, creating the BSTreeManager first when create is true and it is not yet set.
// @fnv 0x00664840
// src: XBOX_PDB 0x00664840
// pdb: BSTreeManager::GetInstance | BSTreeManager.obj | retail, upstream name already matches, high
// pdb params: abCreateIfNotFound
void* BSTreeManager_GetInstance(bool abCreateIfNotFound)
{
    if (!pTreeManager && abCreateIfNotFound)
        BSTreeManager::Create(false);

    return pTreeManager;
}

// Stores the unsigned int argument converted to float into the global DAT_011fd890.
// @fnv 0x00664720
void SetGlobalFloatFromUInt(unsigned int value)
{
    DAT_011fd890 = (float)value;
}

// Clamps value to the range [0.0, 1.0] and stores the result in TallGrassShader_fProjShadowMult.
// @fnv 0x00665520
// pdb: BSTreeManager::ResetTreeLODLimits | BSTreeManager.obj | debug, object-file gap fill, medium
// pdb locals: pkey, iter, pmodelarray, i, pspeedtree
void ClampAndStoreValue(float value)
{
    float fClampedResult;
    float fClampedValue;

    if (value >= 0.0)
    {
        if (value <= 1.0)
            fClampedValue = value;
        else
            fClampedValue = 1.0f;

        fClampedResult = fClampedValue;
    }
    else
    {
        fClampedResult = 0.0f;
    }

    TallGrassShader_fProjShadowMult = fClampedResult;
}


extern NP BSShaderManager_pProjectedShadowTexture; // src: XBOX_RETAIL_PDB 0x83092368 (confidence: medium) (old: DAT_011f95e4)

// @fnv 0x00664820
// pdb: BSShaderManager::SetProjectedShadowTexture | BSTreeManager.obj | debug, call graph, medium
// pdb params: apTexture
void SetGlobalValue(unsigned int value)
{
    BSShaderManager_pProjectedShadowTexture = (void*)value;
}

// @fnv 0x006652c0
void BSTreeModel::SetByteAtOffset44(unsigned char value)
{
    *reinterpret_cast<unsigned char*>(&bInitialized) = value;
}

extern Setting BSTreeManager_fTreeNearDistanceBase; // src: XBOX_RETAIL_PDB 0x8301dca4 (old: originalRuntimeFloatSetting1295)

// @fnv 0x006655a0
// src: COMMUNITY 0x006655a0
// pdb: BSTreeManager::GetNearDistanceBase | BSTreeManager.obj | debug, object-file gap fill, medium
float GameSetting_fTreeNearDistanceBase_Get()
{
    return *BSTreeManager_fTreeNearDistanceBase.Float();
}

namespace fnv_006655f0 {
extern Setting BSTreeManager_fTreeFarDistanceBase; // src: XBOX_RETAIL_PDB 0x8301dcb0 (old: originalRuntimeFloatSetting1296)

// @fnv 0x006655f0
// src: XBOX_DEBUG_PDB 0x82886b40
// pdb: BSTreeManager::GetFarDistanceBase | BSTreeManager.obj | debug, object-file gap fill, medium
float BSTreeManager_GetFarDistanceBase()
{
    return *BSTreeManager_fTreeFarDistanceBase.Float();
}
}  // namespace fnv_006655f0

extern unsigned char __cdecl GetFirstProcessListByte(void);
extern unsigned char* __cdecl BSTreeManager_GetInstance_2(bool);

// Returns 1 if GetFirstProcessListByte succeeds and the byte at offset 0x18 of the object from BSTreeManager_GetInstance_2(true) is nonzero, otherwise 0.
// @fnv 0x0054ee20
// src: COMMUNITY 0x0054ee20
// pdb: BSTreeManager::AreTreesVisible | TESObjectCELL.obj | debug, call graph, medium
unsigned char BSTreeManager_GetTreesEnabled(bool abCreateIfNotFound)
{
    int result;
    if (GetFirstProcessListByte() && ((unsigned char*)(BSTreeManager_GetInstance_2(true) + 0x18))[0])
        result = 1;
    else
        result = 0;
    return result;
}

struct BSTreeManager_View11 // src: XBOX_DEBUG_PDB 0x82885998 (old: S664990)
{
    void* DestroyIfFlagged(int);
};
// If pTreeManager is set, calls its DestroyIfFlagged with 1, then clears pTreeManager.
// @fnv 0x00664940
// src: XBOX_RETAIL_PDB 0x00664940 (was COMMUNITY)
// pdb: BSTreeManager::Destroy | BSTreeManager.obj | retail, call graph (shared callers), high
void BSTreeManager_Destroy()
{
    void* b;
    if (pTreeManager)
    {
        void* a;
        a = pTreeManager;
        b = a;
        {
            void* c;
            if (b)
                c = ((BSTreeManager_View11*)b)->DestroyIfFlagged(1);
            else
                c = 0;
        }
        pTreeManager = 0;
    }
}

struct BSTreeManager_View // src: XBOX_DEBUG_PDB 0x82885730 (old: FUN_00664990_shell)
{
    void BSTreeManager_Destructor();
    void* DestroyIfFlagged(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls BSTreeManager_Destructor, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x00664990
// pdb: BSTreeManager::`scalar deleting destructor' | BSTreeManager.obj | debug, object-file run extension, low
void* BSTreeManager_View::DestroyIfFlagged(unsigned int flags)
{
    BSTreeManager_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern Setting BSFadeNode_fLODMultTrees; // src: XBOX_RETAIL_PDB 0x83034b64 (confidence: medium) (old: DAT_011f9158)
// Returns the result of FUN_006655a0 multiplied by the float value stored in BSFadeNode_fLODMultTrees.
// @fnv 0x00665570
// src: XBOX_DEBUG_PDB 0x00665570 (was COMMUNITY)
// pdb: BSTreeManager::GetNearDistance | BSTreeManager.obj | debug, call graph, high
float BSTreeManager_GetNearDistance()
{
    return (double)GameSetting_fTreeNearDistanceBase_Get() * *BSFadeNode_fLODMultTrees.Float();
}

double BSTreeManager_GetFarDistanceBase();
extern Setting BSFadeNode_fLODMultTrees; // src: XBOX_RETAIL_PDB 0x83034b64 (confidence: medium) (old: DAT_011f9158)
// Returns the value from BSTreeManager_GetFarDistanceBase multiplied by the float stored in BSFadeNode_fLODMultTrees.
// @fnv 0x006655c0
// src: XBOX_DEBUG_PDB 0x006655c0 (was COMMUNITY)
// pdb: BSTreeManager::GetFarDistance | BSTreeManager.obj | debug, call graph, high
float BSTreeManager_GetFarDistance()
{
    return BSTreeManager_GetFarDistanceBase() * *BSFadeNode_fLODMultTrees.Float();
}

struct I2_665b80
{
    virtual int Func(int);
};
struct I1_665b80
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual unsigned char Foo(int, I2_665b80**, int);
};
struct BSTreeManager_View4 // src: XBOX_RETAIL_PDB 0x82468f40 (old: C665b80)
{
    void BSTreeManager_AddBackgroundLoadedTree(int, I2_665b80*);
};
// Calls Foo on the object at this+0x1c; if it returns false, calls Func(1) on b when b is non-null.
// @fnv 0x00665b80
// src: XBOX_PDB 0x00665b80
// pdb: BSTreeManager::AddBackgroundLoadedTree | BSTreeManager.obj | retail, upstream name already matches, high
// pdb params: apRef, apTreeNode
void BSTreeManager_View4::BSTreeManager_AddBackgroundLoadedTree(int apRef, I2_665b80* apTreeNode)
{
    I2_665b80* p1;
    I2_665b80* p2;
    if (!(*(I1_665b80**)((char*)this + 0x1c))->Foo(apRef, &apTreeNode, 0))
    {
        p1 = apTreeNode;
        p2 = p1;
        p2 ? p2->Func(1) : 0;
    }
}

struct NiStream;
class GameTimerRecord;
namespace fnv_006652e0 {
using ::NiMemObject;
typedef char _sizecheck_NiMemObject[sizeof(NiMemObject) == 1 ? 1 : -1];
typedef char _sizecheck_NiColor[sizeof(NiColor) == 12 ? 1 : -1];

struct B006815c0
{
    B006815c0();
    float x;
    float y;
    float z;
};
NiPoint3* __fastcall NiAVObject_GetWorldTranslate(NiAVObject*);
struct Twin_0084d030
{
    float GetStoredFloatValue();
};
extern GameTimerRecord g_timeGlobal;
extern float crt_ftime; // src: XBOX_RETAIL_PDB 0x8306dbc0 (confidence: medium) (old: DAT_011d5dd4)
void CSpeedTreeRT_SetTime(float);
void CSpeedTreeRT_SetCamera(float*, float*);
struct TESObjectCELL_View16 // src: XBOX_RETAIL_PDB 0x82376258 (old: CP_008c48d0)
{
    int GetPrevPath();
};
struct Sky_View3 // src: XBOX_DEBUG_PDB 0x825287a0 (old: FUN_00450570_shell)
{
    TESFile* Sky_GetFog();
};
struct FUN_004534f0_shell
{
    void FUN_004534f0(unsigned int);
};
struct BSTreeManager_View9 // src: XBOX_RETAIL_PDB 0x82468d18 (old: FUN_006658b0_shell)
{
    void BSTreeManager_UpdateWindMatrices();
};
extern Setting BSTreeManager_iCanopyShadowScale; // src: XBOX_RETAIL_PDB 0x8301dd88 (old: g_011d5d98)
extern Setting BSTreeManager_fCanopyShadowGrassMult; // src: XBOX_RETAIL_PDB 0x8301dd94 (old: g_011d5d4c)

// @fnv 0x006652e0
// src: XBOX_PDB 0x006652e0
// pdb: BSTreeManager::Update | BSTreeManager.obj | retail, upstream name already matches, high
// pdb params: apCamera, abMenuMode
// pdb locals: pt3temp, fcamDir, fcamLoc, col
void BSTreeManager_Update(NiAVObject* apCamera, bool abMenuMode)
{
    B006815c0 vecTemp;
    float fcamDir[3];
    float fcamLoc[3];
    if (!abMenuMode)
    {
        crt_ftime += ((Twin_0084d030*)&g_timeGlobal)->GetStoredFloatValue();
        CSpeedTreeRT_SetTime(crt_ftime);
    }
    if (apCamera)
    {
        fcamLoc[0] = NiAVObject_GetWorldTranslate(apCamera)->x;
        fcamLoc[1] = NiAVObject_GetWorldTranslate(apCamera)->y;
        fcamLoc[2] = NiAVObject_GetWorldTranslate(apCamera)->z;
        vecTemp = (const B006815c0&)NiPosData::ComputePositionAtTime(-1.0f, apCamera->GetWorldTranslation());
        fcamDir[0] = vecTemp.x;
        fcamDir[1] = vecTemp.y;
        fcamDir[2] = vecTemp.z;
        CSpeedTreeRT_SetCamera(fcamLoc, fcamDir);
    }
    if (!abMenuMode)
    {
        if (g_TES && ((BSShaderNoLightingProperty*)g_TES)->GetBaseTexture())
        {
            if (((TESObjectCELL_View16*)g_TES)->GetPrevPath())
                *(float*)(BSTreeManager_GetInstance_2(1) + 0x14) = 0.0f;
            else
                *(float*)(BSTreeManager_GetInstance_2(1) + 0x14) =
                    ((Sky*)((BSShaderNoLightingProperty*)g_TES)->GetBaseTexture())->GetFieldCC();
            if ((unsigned int)(NiProperty*)*(NiPointer<NiProperty>*)(BSTreeManager_GetInstance_2(1) + 8) &&
                ((Sky_View3*)((BSShaderNoLightingProperty*)g_TES)->GetBaseTexture())->Sky_GetFog())
            {
                NiColor col = *(const NiColor*)((Sky_View3*)((BSShaderNoLightingProperty*)g_TES)->GetBaseTexture())
                           ->Sky_GetFog()
                           ->GetName();
                ((FUN_004534f0_shell*)(unsigned int)(NiProperty*)*(NiPointer<NiProperty>*)(BSTreeManager_GetInstance_2(1) + 8))->FUN_004534f0((unsigned int)&col);
                ((FUN_004534f0_shell*)(unsigned int)(NiProperty*)*(NiPointer<NiProperty>*)(BSTreeManager_GetInstance_2(1) + 8))->FUN_004534f0((unsigned int)&col);
                ((NiProperty*)(unsigned int)(NiProperty*)*(NiPointer<NiProperty>*)(BSTreeManager_GetInstance_2(1) + 8))->NiMaterialProperty_SetEmittance(&col);
            }
        }
        ((BSTreeManager_View9*)BSTreeManager_GetInstance_2(1))->BSTreeManager_UpdateWindMatrices();
    }
    SetGlobalFloatFromUInt(*BSTreeManager_iCanopyShadowScale.Int());
    ClampAndStoreValue(*((Setting*)&BSTreeManager_fCanopyShadowGrassMult)->Float());
}
}  // namespace fnv_006652e0

struct TreeLockObj
{
    void Lock(int);
    void Unlock();
};
extern TreeLockObj g_treeLock;

// The shared class has no key getter; this declaration preserves its ECX-only call.
int __fastcall GetTreeModelKey(const BSTreeModel* model);

struct BSTreeManager_View2 // src: XBOX_DEBUG_PDB 0x828859e0 (old: TreeMgr664b50)
{
    NiPointer<BSTreeModel>* GetEntry(TESObjectTREE* tree);
    void BSTreeManager_GetModel(TESObjectTREE* tree, int key, NiPointer<BSTreeModel>& out);
};

// @fnv 0x00664b50
// src: XBOX_RETAIL_PDB 0x82469d80
// pdb: BSTreeManager::GetModel | BSTreeManager.obj | debug, object-file run extension, low
// pdb params: apTree, aiSeed, aspBSTreeModel
// pdb locals: sprettree, bfound, iemptyslot, pmodelarray, i, ptree
void BSTreeManager_View2::BSTreeManager_GetModel(TESObjectTREE* tree, int key, NiPointer<BSTreeModel>& out)
{
    g_treeLock.Lock(0);
    NiPointer<BSTreeModel> spModel3(0);
    if (tree)
    {
        NiPointer<BSTreeModel>* entries3 = GetEntry(tree);
        int freeIdx3 = -1;
        bool found3 = false;
        for (int i3 = 0; i3 < 1; i3++)
        {
            BSTreeModel* model = entries3[i3];
            if (model)
            {
                if (GetTreeModelKey(model) == key)
                {
                    spModel3 = model;
                    found3 = true;
                    break;
                }
            }
            else if (freeIdx3 == -1)
            {
                freeIdx3 = i3;
            }
        }
        if (!found3 || !spModel3)
        {
            if (freeIdx3 < 0)
            {
                spModel3 = *entries3;
            }
            else
            {
                spModel3 = new BSTreeModel;
                entries3[freeIdx3] = spModel3;
            }
        }
    }
    g_treeLock.Unlock();
    out = spModel3;
}

struct FUN_00665be0_interface
{
    virtual void f0();
    virtual void f1();
    virtual bool f2(int, void**);
    virtual void f3();
    virtual void f4();
    virtual void f5(int);
};

struct BSTreeManager_View5 // src: XBOX_RETAIL_PDB 0x82468fa8 (old: C665be0_shell)
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    void* unk14;
    void* unk18;
    FUN_00665be0_interface* unk1c;

    void BSTreeManager_RemoveBackgroundLoadedTree(int apRef);
};

extern "C" void __cdecl _free(void*);

// @fnv 0x00665be0
// src: XBOX_PDB 0x00665be0
// pdb: BSTreeManager::RemoveBackgroundLoadedTree | BSTreeManager.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: ptreeNode
void BSTreeManager_View5::BSTreeManager_RemoveBackgroundLoadedTree(int apRef)
{
    void* result = 0;

    if (unk1c->f2(apRef, &result))
    {
        unk1c->f5(apRef);

        if (result != 0)
        {
            _free(result);
        }
    }
}

extern const char kThreadSafeStructuresSourceFile[];
void* CopyMemoryBlock(void* dst, const void* src, unsigned int size);

struct LFNode
{
    LFNode* GetNext();
    void SetNext(LFNode* next);
};

struct LFThreadData
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    LFNode** m_pAdditionalHudTile;
    unsigned int GetMaxThreads() const;
};

struct LFFreeList
{
    LFThreadData* pThreadData;
    int unk04;
    int unk08;
    unsigned int iCount;
    LFNode* pHead;
    void PruneFreeList();
};

// @fnv 0x006c7610
// pdb: ObstacleTaskNavMeshOperation::PrintDebugText | NavMeshObstacleTask.obj | debug, object-file run extension, low
// pdb params: aLoc, apText
void LFFreeList::PruneFreeList()
{
    AutoMemContext context_2(MEM_CONTEXT_MEM_CONTEXT_TASK_OVERHEAD, true, kThreadSafeStructuresSourceFile, 0xd0);
    unsigned int uiSlotsVal = pThreadData->GetMaxThreads() * 2;
    LFNode** ppActive = new LFNode*[uiSlotsVal];
    CopyMemoryBlock(ppActive, pThreadData->m_pAdditionalHudTile, uiSlotsVal * 4);
    LFNode* pKept = 0;
    unsigned int uiKept = 0;
    while (pHead)
    {
        LFNode* pNode4 = pHead;
        pHead = pHead->GetNext();
        bool bInUse4 = false;
        for (unsigned int i2 = 0; i2 < uiSlotsVal; i2++)
        {
            if (pNode4 == ppActive[i2])
            {
                bInUse4 = true;
                break;
            }
        }
        if (bInUse4)
        {
            pNode4->SetNext(pKept);
            pKept = pNode4;
            uiKept++;
        }
        else
        {
            pNode4->SetNext(0);
            delete pNode4;
        }
    }
    delete[] ppActive;
    pHead = pKept;
    iCount = uiKept;
}

void __cdecl SetMode664(int abClearManagerOnlyHeldOnly);
void __cdecl SetEnabled664(bool bEnabled);
void __cdecl SetTarget664(void* apTexture);
void __cdecl SetState664(int iState);
void __cdecl Refresh664();

class Child664
{
  public:
    virtual ~Child664();
};

class BSTreeManager_View7 // src: XBOX_DEBUG_PDB 0x82885730 (old: FUN_00664740)
{
  public:
    ~BSTreeManager_View7();

    int unk00;
    NiPointer<NiTexture> m_kFirst;
    NiPointer<NiMaterialProperty> m_kSecond;
    NiPointer<NiAlphaProperty> m_kThird;
    NiPointer<BSXFlags> m_kFourth;
    int unk14;
    int unk18;
    Child664* m_pkChild;
};

// Resets mode, enabled state, target and state, refreshes, then deletes m_pkChild.
// @fnv 0x00664740
// src: XBOX_DEBUG_PDB 0x82885730
// pdb: BSTreeManager::~BSTreeManager | BSTreeManager.obj | debug, object-file run extension, low
BSTreeManager_View7::~BSTreeManager_View7()
{
    SetMode664(0);
    SetEnabled664(false);
    SetTarget664(0);
    SetState664(1);
    Refresh664();
    delete m_pkChild;
}


class NiTPointerMap_View21 // src: XBOX_RETAIL_PDB 0x824696e0 (old: FUN_00665c50)
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned int m_hashSize;
    void** m_hashTable;
    unsigned int m_uiItemCount;
    NiTPointerMap_View21(int hashSize);
    ~NiTPointerMap_View21();
};

struct BSTreeManager_View10 // src: XBOX_DEBUG_PDB 0x828859e0 (old: Mgr6649c0)
{
    NiTPointerMap_View21* m_map;
    NiPointer<NiTexture>* GetModelArray(unsigned int key);
};

// Looks up key in m_map, creating the map if null and inserting a new NiPointer<NiTexture> array when absent, then returns the pointer.
// @fnv 0x006649c0
// src: XBOX_DEBUG_PDB 0x828859e0
// pdb: BSTreeManager::GetModelArray | BSTreeManager.obj | debug, object-file run extension, low
// pdb params: apTree
// pdb locals: pretval, tempMemContext
NiPointer<NiTexture>* BSTreeManager_View10::GetModelArray(unsigned int key)
{
    AutoMemContext ctx(MEM_CONTEXT_MEM_CONTEXT_TREEART, true,
                       "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\SpeedTree\\BSTreeManager.cpp", 216);
    NiPointer<NiTexture>* value2 = 0;
    if (key == 0)
        return 0;
    if (m_map == 0)
        m_map = new NiTPointerMap_View21(37);
    if (((NiTPointerMap<unsigned int, unsigned int>*)m_map)->GetAt(key, *(unsigned int*)&value2))
        return value2;
    value2 = new NiPointer<NiTexture>[1];
    ((NiTPointerMap<unsigned int, unsigned int>*)m_map)->SetAt(key, *(unsigned int*)&value2);
    return value2;
}

class TreeReference : public TESObjectREFR
{
  public:
    unsigned int TESObjectREFR_GetSeed();
    float TESObjectREFR_GetScale_2();
};
class LockFreeMap_TESObjectREFR___BSTreeNode___
{
  public:
    virtual void f0();
    virtual void f1();
    virtual bool Find(TreeReference*, NiAVObject**);
    virtual void f3();
    virtual void f4();
    virtual void Remove(TreeReference*);
};
struct TreeModelManager
{
    void BSTreeManager_GetModel(TESObjectTREE*, unsigned int, NiPointer<BSTreeModel>&);
};
struct TreeManager : BSTreeManager
{
    NiAVObject* CreateTreeInstance(TreeReference*, TESObjectTREE*);
};
// Validates the tree and reference, looks up or builds a BSTreeModel, creates a scaled NiAVObject instance, names it from the model path, and returns it.
// @fnv 0x00664f50
// pdb: BSTreeManager::CreateTreeForReference | BSTreeManager.obj | retail, call graph (shared callers), medium
// pdb params: apTreeRefr, apTreeObj
// pdb locals: iseed, pmodel, ptreeNode, fscale, tempMemContext, spbasemodel, pretnode
NiAVObject* TreeManager::CreateTreeInstance(TreeReference* reference, TESObjectTREE* tree)
{
    AutoMemContext cached(MEM_CONTEXT_MEM_CONTEXT_TREEART, true,
                          "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\SpeedTree\\BSTreeManager.cpp", 462);
    NiPointer<BSTreeModel> scale(0);
    BSTreeModel* model = 0;
    if (!GetFirstProcessListByte() || !tree || !tree->GetModelFilePath() || !tree->TESModel::GetModelLength() ||
        (reference && reference->GetObjectReference() != (TESBoundObject*)tree))
        return 0;
    NiAVObject* m_uiMemoryContext = 0;
    if (pBackgroundLoadedTreeMap->Find(reference, &m_uiMemoryContext))
    {
        pBackgroundLoadedTreeMap->Remove(reference);
        return m_uiMemoryContext;
    }
    unsigned int node = 1;
    if (reference)
        node = reference->TESObjectREFR_GetSeed();
    ((TreeModelManager*)BSTreeManager_GetInstance(true))->BSTreeManager_GetModel(tree, node, scale);
    if (!(BSTreeModel*)scale)
        return 0;
    if (((BSTreeModel*)scale)->FUN_00726070() > 2)
    {
        model = new BSTreeModel;
        if (!model->CloneFromModel(scale))
        {
            delete model;
            return 0;
        }
    }
    else
    {
        if (!((BSTreeModel*)scale)->BSTreeModel_InitFromBase(tree, node))
            return 0;
        model = scale;
    }
    float key = 1.0f;
    if (reference)
        key = reference->TESObjectREFR_GetScale_2();
    NiAVObject* instanceModel = model->CreateInstance(key);
    if (instanceModel)
        instanceModel->SetName(NiFixedString(tree->GetModelFilePath()));
    model->SetByteAtOffset44(1);
    return instanceModel;
}

namespace fnv_00665610 {
extern const NiPixelFormat NiPixelFormat_RGB24; // src: XBOX_RETAIL_PDB 0x83043df8 (old: DAT_011aa2e8)
struct TreeTextureState
{
    unsigned int unk00;
    NiPointer<NiSourceTexture> shadow;
};
struct TextureLoader
{
    void TES_CreateTextureImage(const char* apfilename, NiPointer<NiSourceTexture>& aspSourceTexture, bool abNoFileOK, bool second);
};
struct TextureFormatPrefs
{
    unsigned int pixelLayout;
    unsigned int alphaFormat;
    unsigned int mipmapped;
};
extern const TextureFormatPrefs NiSourceTexture_ms_kDefaultPrefs; // src: XBOX_RETAIL_PDB 0x83043b68 (old: DAT_011a9598)
NiSourceTexture* NiSourceTexture_Create(NiPixelData* pixels, const char* name, const TextureFormatPrefs& preferences);

// Ensures the tree state's shadow texture is loaded from CanopyShadow.dds or generated as a 16x16 white NiPixelData, then returns it.
// @fnv 0x00665610
// src: XBOX_PDB 0x00665610
// pdb: BSTreeManager::GetCanopyShadow | BSTreeManager.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext, ppixeldata, ppixels, iy, ix
NiSourceTexture* BSTreeManager_GetCanopyShadow()
{
    AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_TREEART, true,
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\SpeedTree\\BSTreeManager.cpp", 629);
    if (!((TreeTextureState*)BSTreeManager_GetInstance(true))->shadow.operator NiSourceTexture*())
    {
        if (g_TES)
            ((TextureLoader*)g_TES)
                ->TES_CreateTextureImage("Data\\Textures\\Trees\\CanopyShadow.dds",
                               ((TreeTextureState*)BSTreeManager_GetInstance(true))->shadow, true, false);
        else
            ((TreeTextureState*)BSTreeManager_GetInstance(true))->shadow.operator=(0);
        SetGlobalValue((unsigned int)((TreeTextureState*)BSTreeManager_GetInstance(true))->shadow.operator NiSourceTexture*());
    }
    if (!((TreeTextureState*)BSTreeManager_GetInstance(true))->shadow.operator NiSourceTexture*())
    {
        NiPixelData* pixels = new NiPixelData(16, 16, &NiPixelFormat_RGB24, 1, 1);
        unsigned char* pPixelBytes = pixels->NiPixelData_GetPixels(0u, 0u);
        for (unsigned int y = 0; y < 16; ++y)
        {
            for (unsigned int x = 0; x < 16; ++x)
            {
                pPixelBytes[(y * 16 + x) * 3] = 255;
                pPixelBytes[(y * 16 + x) * 3 + 1] = 255;
                pPixelBytes[(y * 16 + x) * 3 + 2] = 255;
            }
        }
        pixels->FUN_004f31b0();
        ((TreeTextureState*)BSTreeManager_GetInstance(true))
            ->shadow.operator=(NiSourceTexture_Create(pixels, NiFixedString("CanopyShadowTexture"), NiSourceTexture_ms_kDefaultPrefs));
        SetGlobalValue((unsigned int)((TreeTextureState*)BSTreeManager_GetInstance(true))->shadow.operator NiSourceTexture*());
    }
    return ((TreeTextureState*)BSTreeManager_GetInstance(true))->shadow.operator NiSourceTexture*();
}
}  // namespace fnv_00665610

// The compiler's array-deletion entry is absent from the shared template's public API.
// Keep its ECX entry as a deletion helper; the elements use the shared NiPointer layout.
struct TreeModelPointerArrayDeleter
{
    void* Delete(unsigned int flags);
};
struct Map664
{
    virtual void* Destroy(unsigned int);
    void* FUN_004b9ba0();
    void ImpactSwap_AddSwappedImpactData(void*&, unsigned int&, NiPointer<BSTreeModel>*&);
    bool RemoveKey(unsigned int);
    bool IsFieldCZero();
    void FUN_00438af0();
};
struct Timer664
{
    void BSCriticalSection_Enter(int);
    void BSCriticalSection_Leave();
};
extern "C" char BSTreeManager_TreeCritSection; // src: XBOX_RETAIL_PDB 0x8306db50 (old: DAT_011d5cc0)
struct Entry664
{
    static void BSTreeManager_ClearModelCache(bool);
};
// @fnv 0x00664cd0
// src: XBOX_PDB 0x00664cd0
// pdb: BSTreeManager::ClearModelCache | BSTreeManager.obj | retail, upstream name already matches, high
// pdb params: abClearManagerOnlyHeldOnly
// pdb locals: pkey, iter, pmodelarray, bempty, i
void Entry664::BSTreeManager_ClearModelCache(bool abClearManagerOnlyHeldOnly)
{
    NiPointer<BSTreeModel>* p;
    void* h;
    unsigned int a;
    bool i;
    int s;
    void* f;
    NiPointer<BSTreeModel>* eb;
    unsigned int cf;
    NiPointer<BSTreeModel> *b, *q, *c, *l;
    Map664 *k, *ba, *j, *e;
    if (!*(Map664**)BSTreeManager_GetInstance_2(true))
        return;
    ((Timer664*)&BSTreeManager_TreeCritSection)->BSCriticalSection_Enter(0);
    if (abClearManagerOnlyHeldOnly)
    {
        h = (*(Map664**)BSTreeManager_GetInstance_2(true))->FUN_004b9ba0();
        while (h)
        {
            (*(Map664**)BSTreeManager_GetInstance_2(true))->ImpactSwap_AddSwappedImpactData(h, a, p);
            if (p)
            {
                i = true;
                for (s = 0; s < 1; ++s)
                {
                    if (p[s].operator BSTreeModel*())
                    {
                        if (p[s].operator BSTreeModel*()->FUN_00726070() <= 1)
                            p[s].operator=(0);
                        else
                            i = false;
                    }
                }
                if (i)
                {
                    b = p;
                    q = b;
                    q ? reinterpret_cast<TreeModelPointerArrayDeleter*>(q)->Delete(3) : 0;
                    p = 0;
                    (*(Map664**)BSTreeManager_GetInstance_2(true))->RemoveKey(a);
                    h = (*(Map664**)BSTreeManager_GetInstance_2(true))->FUN_004b9ba0();
                }
            }
        }
        if ((*(Map664**)BSTreeManager_GetInstance_2(true))->IsFieldCZero())
        {
            (*(Map664**)BSTreeManager_GetInstance_2(true))->FUN_00438af0();
            k = *(Map664**)BSTreeManager_GetInstance_2(true);
            ba = k;
            ba ? ba->Destroy(1) : 0;
            *(Map664**)BSTreeManager_GetInstance_2(true) = 0;
        }
    }
    else
    {
        f = (*(Map664**)BSTreeManager_GetInstance_2(true))->FUN_004b9ba0();
        while (f)
        {
            (*(Map664**)BSTreeManager_GetInstance_2(true))->ImpactSwap_AddSwappedImpactData(f, cf, eb);
            c = eb;
            l = c;
            l ? reinterpret_cast<TreeModelPointerArrayDeleter*>(l)->Delete(3) : 0;
        }
        (*(Map664**)BSTreeManager_GetInstance_2(true))->FUN_00438af0();
        j = *(Map664**)BSTreeManager_GetInstance_2(true);
        e = j;
        e ? e->Destroy(1) : 0;
        *(Map664**)BSTreeManager_GetInstance_2(true) = 0;
    }
    ((Timer664*)&BSTreeManager_TreeCritSection)->BSCriticalSection_Leave();
}

extern "C" char DAT_011d5dec, foldStrength, DAT_011d5dd8, fmatrixTimes; // src: XBOX_RETAIL_PDB 0x8306dbb8 (confidence: medium) (old: DAT_011d5de8)
extern "C" char appTimer, BSTreeManager_fLeafRockAmountSwayInfluence, BSTreeManager_fLeafRustleAmountSwayInfluence, BSTreeManager_fLeafRockSpeedSwayInfluence, BSTreeManager_fLeafRustleSpeedSwayInfluence, BSTreeManager_fLeafRustleTimeScale, BSTreeManager_fLeafRockTimeScale; // src: XBOX_RETAIL_PDB 0x830910a8 (old: DAT_011f6394)
struct Time6658
{
    float FUN_0084d030();
};
// Wind update reads two float frequencies per entry; shared Pair stores two integers.
struct WindFrequency
{
    float x, y;
};
float NiSinQ(float);
float NiCosQ(float);
namespace std {
double abs(float);
}
void SpeedTreeShader_SetMatrixRotation(int, float, float);
void SpeedTreeLeafShader_UpdateWindTimers(float, float, float, float);
struct BSTreeManager_View3 // src: XBOX_RETAIL_PDB 0x82468d18 (old: C6658)
{
    char pad[20];
    float value;
    void BSTreeManager_UpdateWindMatrices();
};
// @fnv 0x006658b0
// src: XBOX_RETAIL_PDB 0x006658b0
// pdb: BSTreeManager::UpdateWindMatrices | BSTreeManager.obj | retail, object-file run extension, high
// pdb locals: fswayingScale, frustleAmountSway, fbaseAngle, frockAmountSway, i, frockSpeedSway, frustleSpeedSway, fxPercent, fyPercent, fbaseFreq
void BSTreeManager_View3::BSTreeManager_UpdateWindMatrices()
{
    if ((*(int*)&DAT_011d5dec & 1) == 0)
    {
        *(int*)&DAT_011d5dec |= 1;
        (*(float*)&foldStrength) = value;
    }
    int i = 0;
    float amplitudeB = value * 0.6100000143051147;
    float sum = 0.0f;
    for (i = 0; i < 4; i++)
    {
        ((float*)&DAT_011d5dd8)[i] += ((Time6658*)&appTimer)->FUN_0084d030();
        if (value != 0.0)
            ((float*)&DAT_011d5dd8)[i] = ((float*)&DAT_011d5dd8)[i] * (*(float*)&foldStrength) / value;
        float speed4 = value * 20.0;
        float s7 = NiSinQ(speed4 * ((WindFrequency*)&fmatrixTimes)[i].x * ((float*)&DAT_011d5dd8)[i]);
        float c = NiCosQ(speed4 * ((WindFrequency*)&fmatrixTimes)[i].y * ((float*)&DAT_011d5dd8)[i]);
        if (i == 2)
        {
            sum += std::abs(s7);
            sum += std::abs(c);
        }
        SpeedTreeShader_SetMatrixRotation(i, amplitudeB * s7, amplitudeB * c);
    }
    float a7 = (1.0 - *((Setting*)&BSTreeManager_fLeafRockAmountSwayInfluence)->Float()) +
               *((Setting*)&BSTreeManager_fLeafRockAmountSwayInfluence)->Float() * sum / 2.0;
    float b = (1.0 - *((Setting*)&BSTreeManager_fLeafRustleAmountSwayInfluence)->Float()) +
              *((Setting*)&BSTreeManager_fLeafRustleAmountSwayInfluence)->Float() * sum / 2.0;
    float outerc4 = (1.0 - *((Setting*)&BSTreeManager_fLeafRockSpeedSwayInfluence)->Float()) +
                    *((Setting*)&BSTreeManager_fLeafRockSpeedSwayInfluence)->Float() * sum / 2.0;
    float d9 = (1.0 - *((Setting*)&BSTreeManager_fLeafRustleSpeedSwayInfluence)->Float()) +
               *((Setting*)&BSTreeManager_fLeafRustleSpeedSwayInfluence)->Float() * sum / 2.0;
    SpeedTreeLeafShader_UpdateWindTimers(value * a7, value * b,
                 ((Time6658*)&appTimer)->FUN_0084d030() * *((Setting*)&BSTreeManager_fLeafRockTimeScale)->Float() * outerc4,
                 ((Time6658*)&appTimer)->FUN_0084d030() * *((Setting*)&BSTreeManager_fLeafRustleTimeScale)->Float() * d9);
    (*(float*)&foldStrength) = value;
}

struct xMemObj
{
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* p, unsigned int);
};


class xMatProp : public xMemObj
{
  public:
    int m_ai[0x13];
    xMatProp();
    void SetAmbient(const NiColor& kColor);
    void SetEmittance(const NiColor& kColor);
};

class xAlphaProp : public xMemObj
{
  public:
    int m_ai[7];
    xAlphaProp();
    void SetAlphaBlending(bool bAlpha);
    void NiAlphaProperty_SetTestMode(unsigned short eTestFunc);
    void SetTestRef(unsigned char uc);
    void SetAlphaTesting(bool b);
};

class xFlagsObj : public xMemObj
{
  public:
    int m_ai[4];
    xFlagsObj(int aiValue);
};

class xMapObj
{
  public:
    int m_ai[0x10];
    xMapObj(int a, int b, int c);
};

extern Setting xGB5d00;
extern Setting xGI5d98;

void xF_b07db0(int nNumMatrices);
void xF_b084f0(unsigned char uc);
void xF_b0d7b0(unsigned char uc);
void xF_664720(unsigned int ui);

class BSTreeManager_View6 // src: XBOX_RETAIL_PDB 0x82469a18 (old: FUN_00664440)
{
  public:
    int m_i0;
    NiPointer<xMemObj> m_sp4;
    NiPointer<xMatProp> m_spMat;
    NiPointer<xAlphaProp> m_spAlpha;
    NiPointer<xFlagsObj> m_spFlags;
    float m_f14;
    bool m_b18;
    bool m_b19;
    bool m_b1a;
    bool m_b1b;
    xMapObj* m_pMapObject;
    BSTreeManager_View6();
};

// Initializes material, alpha, and flag properties with default values, then creates a map object and calls global setup functions.
// @fnv 0x00664440
// src: XBOX_RETAIL_PDB 0x82469a18
// pdb: BSTreeManager::BSTreeManager | BSTreeManager.obj | debug, call graph, medium
BSTreeManager_View6::BSTreeManager_View6()
    : m_sp4(0), m_spMat(0), m_spAlpha(0), m_spFlags(0)
{
    m_i0 = 0;
    m_f14 = 0.0f;
    m_b19 = true;
    m_b18 = true;
    m_b1a = false;
    m_b1b = *xGB5d00.Bool();
    m_spMat = new xMatProp();
    m_spMat->SetAmbient(NiColor(1.0f, 1.0f, 1.0f));
    m_spMat->SetAmbient(NiColor(1.0f, 1.0f, 1.0f));
    m_spMat->SetEmittance(NiColor(1.0f, 1.0f, 1.0f));
    m_spAlpha = new xAlphaProp();
    m_spAlpha->SetAlphaBlending(true);
    m_spAlpha->NiAlphaProperty_SetTestMode(4);
    m_spAlpha->SetTestRef(0x54);
    m_spAlpha->SetAlphaTesting(false);
    m_spFlags = new xFlagsObj(3);
    xF_b07db0(4);
    xF_b084f0(1);
    xF_b0d7b0(1);
    xF_664720(*xGI5d98.Int());
    m_pMapObject = new xMapObj(2, 0x25, 0xc);
}

// The array iterator needs the existing destructor entry as a callback.
void __fastcall DestroyTreeModelPointer(NiPointer<BSTreeModel>* pointer);
struct PointerArrayCount667
{
    unsigned int count;
};
void __stdcall FUN_00ec5fce(void*, unsigned int, int, void (__thiscall*)(NiPointer<BSTreeModel>*));

// Destroys the object or its array elements, optionally frees the allocation, and returns this or the preceding count header.
// @fnv 0x00667120
// pdb: NiPointer<NiTriBasedGeom>::`vector deleting destructor' | BSTreeNode.obj | debug, call graph, medium
void* TreeModelPointerArrayDeleter::Delete(unsigned int flags)
{
    if (flags & 2)
    {
        FUN_00ec5fce(this, 4, (reinterpret_cast<PointerArrayCount667*>(this) - 1)->count,
                     reinterpret_cast<void (__thiscall*)(NiPointer<BSTreeModel>*)>(&DestroyTreeModelPointer));
        if (flags & 1)
            ::operator delete(reinterpret_cast<PointerArrayCount667*>(this) - 1);
        return reinterpret_cast<PointerArrayCount667*>(this) - 1;
    }
    reinterpret_cast<NiPointer<BSTreeModel>*>(this)->~NiPointer();
    if (flags & 1)
        ::operator delete(this);
    return this;
}
