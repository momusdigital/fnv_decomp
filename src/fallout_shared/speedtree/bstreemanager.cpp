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
extern BSTreeManager* g_pBSTreeManager;
extern TES* g_TES;
void BSTreeManager_Destroy();
void* BSTreeManager_GetInstance(bool);
void SetGlobalValue(bool);
void SetGlobalFloatFromUInt(unsigned int);
void ClampAndStoreValue(float);
extern float g_fParticleShaderToggleValue;
extern float g_fParticleConstantZ;

// @fnv 0x00664870
// src: XBOX_RETAIL_PDB 0x00664870
// pdb: BSTreeManager::Create | BSTreeManager.obj | retail, upstream name already matches, high
// pdb params: abRecreateIfFound
// pdb locals: tempMemContext
void BSTreeManager::Create(bool abRecreateIfFound)
{
    AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_TREESYSTEM, true,
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\SpeedTree\\BSTreeManager.cpp",
                           0xb1);
    if (g_pBSTreeManager)
    {
        if (abRecreateIfFound)
            BSTreeManager_Destroy();
        else
            return;
    }

    g_pBSTreeManager = new BSTreeManager();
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

// Returns g_pBSTreeManager, creating the BSTreeManager first when create is true and it is not yet set.
// @fnv 0x00664840
// src: XBOX_RETAIL_PDB 0x00664840
// pdb: BSTreeManager::GetInstance | BSTreeManager.obj | retail, upstream name already matches, high
// pdb params: abCreateIfNotFound
void* BSTreeManager_GetInstance(bool abCreateIfNotFound)
{
    if (!g_pBSTreeManager && abCreateIfNotFound)
        BSTreeManager::Create(false);

    return g_pBSTreeManager;
}

// Stores the unsigned int argument converted to float into the global g_fParticleShaderToggleValue.
// @fnv 0x00664720
void SetGlobalFloatFromUInt(unsigned int value)
{
    g_fParticleShaderToggleValue = (float)value;
}

// Clamps value to the range [0.0, 1.0] and stores the result in g_fParticleConstantZ.
// @fnv 0x00665520
// src: XBOX_DEBUG_PDB 0x00665520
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

    g_fParticleConstantZ = fClampedResult;
}


extern NP g_pGrassPassTexture_0;

// @fnv 0x00664820
// src: XBOX_DEBUG_PDB 0x00664820
// pdb: BSShaderManager::SetProjectedShadowTexture | BSTreeManager.obj | debug, call graph, medium
// pdb params: apTexture
void SetGlobalValue(unsigned int value)
{
    g_pGrassPassTexture_0 = (void*)value;
}

// @fnv 0x006652c0
void BSTreeModel::SetByteAtOffset44(unsigned char value)
{
    *reinterpret_cast<unsigned char*>(&bInitialized) = value;
}

extern Setting fTreeNearDistanceBase;

// @fnv 0x006655a0
// src: XBOX_DEBUG_PDB 0x006655a0
// pdb: BSTreeManager::GetNearDistanceBase | BSTreeManager.obj | debug, object-file gap fill, medium
float GameSetting_fTreeNearDistanceBase_Get()
{
    return *fTreeNearDistanceBase.Float();
}

namespace fnv_GetFarDistanceBase {
extern Setting fTreeFarDistanceBase;

// @fnv 0x006655f0
// src: XBOX_DEBUG_PDB 0x006655f0
// pdb: BSTreeManager::GetFarDistanceBase | BSTreeManager.obj | debug, object-file gap fill, medium
float GetOriginalRuntimeFloatSetting1296()
{
    return *fTreeFarDistanceBase.Float();
}
}  // namespace fnv_GetFarDistanceBase

extern unsigned char __cdecl GetFirstProcessListByte(void);
extern unsigned char* __cdecl GetInstance_00664840(bool);

// Returns 1 if GetFirstProcessListByte succeeds and the byte at offset 0x18 of the object from GetInstance_00664840(true) is nonzero, otherwise 0.
// @fnv 0x0054ee20
// src: XBOX_DEBUG_PDB 0x0054ee20
// pdb: BSTreeManager::AreTreesVisible | TESObjectCELL.obj | debug, call graph, medium
unsigned char BSTreeManager_GetTreesEnabled(bool abCreateIfNotFound)
{
    int result;
    if (GetFirstProcessListByte() && ((unsigned char*)(GetInstance_00664840(true) + 0x18))[0])
        result = 1;
    else
        result = 0;
    return result;
}

struct DestroyIfFlagged_Class
{
    void* DestroyIfFlagged(int);
};
// If g_pBSTreeManager is set, calls its DestroyIfFlagged with 1, then clears g_pBSTreeManager.
// @fnv 0x00664940
// src: XBOX_RETAIL_PDB 0x00664940
// pdb: BSTreeManager::Destroy | BSTreeManager.obj | retail, call graph (shared callers), high
void BSTreeManager_Destroy()
{
    void* b;
    if (g_pBSTreeManager)
    {
        void* a;
        a = g_pBSTreeManager;
        b = a;
        {
            void* c;
            if (b)
                c = ((DestroyIfFlagged_Class*)b)->DestroyIfFlagged(1);
            else
                c = 0;
        }
        g_pBSTreeManager = 0;
    }
}

struct DestroyIfFlagged_Class_00664990
{
    void DestroyBSTreeManager_Class();
    void* DestroyIfFlagged(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls DestroyBSTreeManager_Class, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x00664990
// pdb: BSTreeManager::`scalar deleting destructor' | BSTreeManager.obj | debug, object-file run extension, low
void* DestroyIfFlagged_Class_00664990::DestroyIfFlagged(unsigned int flags)
{
    DestroyBSTreeManager_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern Setting g_kTreeDistanceMultSetting;
// Returns the result of GetNearDistanceBase multiplied by the float value stored in g_kTreeDistanceMultSetting.
// @fnv 0x00665570
// src: XBOX_DEBUG_PDB 0x00665570
// pdb: BSTreeManager::GetNearDistance | BSTreeManager.obj | debug, call graph, high
float BSTreeManager_GetNearDistance()
{
    return (double)GameSetting_fTreeNearDistanceBase_Get() * *g_kTreeDistanceMultSetting.Float();
}

double GetOriginalRuntimeFloatSetting1296();
extern Setting g_kTreeDistanceMultSetting;
// Returns the value from GetOriginalRuntimeFloatSetting1296 multiplied by the float stored in g_kTreeDistanceMultSetting.
// @fnv 0x006655c0
// src: XBOX_DEBUG_PDB 0x006655c0
// pdb: BSTreeManager::GetFarDistance | BSTreeManager.obj | debug, call graph, high
float BSTreeManager_GetFarDistance()
{
    return GetOriginalRuntimeFloatSetting1296() * *g_kTreeDistanceMultSetting.Float();
}

struct BSTreeManager_I2
{
    virtual int Func(int);
};
struct BSTreeManager_I1
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual unsigned char Foo(int, BSTreeManager_I2**, int);
};
struct BSTreeManager_View
{
    void BSTreeManager_AddBackgroundLoadedTree(int, BSTreeManager_I2*);
};
// Calls Foo on the object at this+0x1c; if it returns false, calls Func(1) on b when b is non-null.
// @fnv 0x00665b80
// src: XBOX_RETAIL_PDB 0x00665b80
// pdb: BSTreeManager::AddBackgroundLoadedTree | BSTreeManager.obj | retail, upstream name already matches, high
// pdb params: apRef, apTreeNode
void BSTreeManager_View::BSTreeManager_AddBackgroundLoadedTree(int apRef, BSTreeManager_I2* apTreeNode)
{
    BSTreeManager_I2* p1;
    BSTreeManager_I2* p2;
    if (!(*(BSTreeManager_I1**)((char*)this + 0x1c))->Foo(apRef, &apTreeNode, 0))
    {
        p1 = apTreeNode;
        p2 = p1;
        p2 ? p2->Func(1) : 0;
    }
}

struct NiStream;
class GameTimerRecord;
namespace fnv_Update {
using ::NiMemObject;
typedef char _sizecheck_NiMemObject[sizeof(NiMemObject) == 1 ? 1 : -1];
typedef char _sizecheck_NiColor[sizeof(NiColor) == 12 ? 1 : -1];

struct NiMatrix3_View
{
    NiMatrix3_View();
    float x;
    float y;
    float z;
};
NiPoint3* __fastcall NiAVObject_GetWorldTranslate(NiAVObject*);
struct BSPerformanceTimer_Twin
{
    float GetStoredFloatValue();
};
extern GameTimerRecord g_timeGlobal;
extern float g_fSpeedTreeTime;
void CSpeedTreeRT_SetTime(float);
void CSpeedTreeRT_SetCamera(float*, float*);
struct TESObjectCELL_CP
{
    int GetPrevPath();
};
struct Sky_View
{
    TESFile* Sky_GetFog();
};
struct Revert_Class
{
    void Revert_004534f0(unsigned int);
};
struct UpdateWindMatrices_Class
{
    void BSTreeManager_UpdateWindMatrices();
};
extern Setting iCanopyShadowScale;
extern Setting fCanopyShadowGrassMult;

// @fnv 0x006652e0
// src: XBOX_RETAIL_PDB 0x006652e0
// pdb: BSTreeManager::Update | BSTreeManager.obj | retail, upstream name already matches, high
// pdb params: apCamera, abMenuMode
// pdb locals: pt3temp, fcamDir, fcamLoc, col
void BSTreeManager_Update(NiAVObject* apCamera, bool abMenuMode)
{
    NiMatrix3_View vecTemp;
    float fcamDir[3];
    float fcamLoc[3];
    if (!abMenuMode)
    {
        g_fSpeedTreeTime += ((BSPerformanceTimer_Twin*)&g_timeGlobal)->GetStoredFloatValue();
        CSpeedTreeRT_SetTime(g_fSpeedTreeTime);
    }
    if (apCamera)
    {
        fcamLoc[0] = NiAVObject_GetWorldTranslate(apCamera)->x;
        fcamLoc[1] = NiAVObject_GetWorldTranslate(apCamera)->y;
        fcamLoc[2] = NiAVObject_GetWorldTranslate(apCamera)->z;
        vecTemp = (const NiMatrix3_View&)NiPosData::ComputePositionAtTime(-1.0f, apCamera->GetWorldTranslation());
        fcamDir[0] = vecTemp.x;
        fcamDir[1] = vecTemp.y;
        fcamDir[2] = vecTemp.z;
        CSpeedTreeRT_SetCamera(fcamLoc, fcamDir);
    }
    if (!abMenuMode)
    {
        if (g_TES && ((BSShaderNoLightingProperty*)g_TES)->GetBaseTexture())
        {
            if (((TESObjectCELL_CP*)g_TES)->GetPrevPath())
                *(float*)(GetInstance_00664840(1) + 0x14) = 0.0f;
            else
                *(float*)(GetInstance_00664840(1) + 0x14) =
                    ((Sky*)((BSShaderNoLightingProperty*)g_TES)->GetBaseTexture())->GetFieldCC();
            if ((unsigned int)(NiProperty*)*(NiPointer<NiProperty>*)(GetInstance_00664840(1) + 8) &&
                ((Sky_View*)((BSShaderNoLightingProperty*)g_TES)->GetBaseTexture())->Sky_GetFog())
            {
                NiColor col = *(const NiColor*)((Sky_View*)((BSShaderNoLightingProperty*)g_TES)->GetBaseTexture())
                           ->Sky_GetFog()
                           ->GetName();
                ((Revert_Class*)(unsigned int)(NiProperty*)*(NiPointer<NiProperty>*)(GetInstance_00664840(1) + 8))->Revert_004534f0((unsigned int)&col);
                ((Revert_Class*)(unsigned int)(NiProperty*)*(NiPointer<NiProperty>*)(GetInstance_00664840(1) + 8))->Revert_004534f0((unsigned int)&col);
                ((NiProperty*)(unsigned int)(NiProperty*)*(NiPointer<NiProperty>*)(GetInstance_00664840(1) + 8))->NiMaterialProperty_SetEmittance(&col);
            }
        }
        ((UpdateWindMatrices_Class*)GetInstance_00664840(1))->BSTreeManager_UpdateWindMatrices();
    }
    SetGlobalFloatFromUInt(*iCanopyShadowScale.Int());
    ClampAndStoreValue(*((Setting*)&fCanopyShadowGrassMult)->Float());
}
}  // namespace fnv_Update

struct TreeLockObj
{
    void Lock(int);
    void Unlock();
};
extern TreeLockObj g_treeLock;

// The shared class has no key getter; this declaration preserves its ECX-only call.
int __fastcall GetTreeModelKey(const BSTreeModel* model);

struct GetOrCreateModel_TreeMgr
{
    NiPointer<BSTreeModel>* GetEntry(TESObjectTREE* tree);
    void GetOrCreateModel(TESObjectTREE* tree, int key, NiPointer<BSTreeModel>& out);
};

// @fnv 0x00664b50
// pdb: BSTreeManager::GetModel | BSTreeManager.obj | debug, object-file run extension, low
// pdb params: apTree, aiSeed, aspBSTreeModel
// pdb locals: sprettree, bfound, iemptyslot, pmodelarray, i, ptree
void GetOrCreateModel_TreeMgr::GetOrCreateModel(TESObjectTREE* tree, int key, NiPointer<BSTreeModel>& out)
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

struct BSTreeManager_interface
{
    virtual void f0();
    virtual void f1();
    virtual bool f2(int, void**);
    virtual void f3();
    virtual void f4();
    virtual void f5(int);
};

struct RemoveBackgroundLoadedTree_Class
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    void* unk14;
    void* unk18;
    BSTreeManager_interface* unk1c;

    void BSTreeManager_RemoveBackgroundLoadedTree(int apRef);
};

extern "C" void __cdecl _free(void*);

// @fnv 0x00665be0
// src: XBOX_RETAIL_PDB 0x00665be0
// pdb: BSTreeManager::RemoveBackgroundLoadedTree | BSTreeManager.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: ptreeNode
void RemoveBackgroundLoadedTree_Class::BSTreeManager_RemoveBackgroundLoadedTree(int apRef)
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

class DestroyBSTreeManager_Class
{
  public:
    ~DestroyBSTreeManager_Class();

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
// src: GUESS 0x00664740 (confidence: medium)
// pdb: BSTreeManager::~BSTreeManager | BSTreeManager.obj | debug, object-file run extension, low
DestroyBSTreeManager_Class::~DestroyBSTreeManager_Class()
{
    SetMode664(0);
    SetEnabled664(false);
    SetTarget664(0);
    SetState664(1);
    Refresh664();
    delete m_pkChild;
}


class NiTPointerMap_TESObjectTREE_NiPointer_BSTreeModel
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned int m_hashSize;
    void** m_hashTable;
    unsigned int m_uiItemCount;
    NiTPointerMap_TESObjectTREE_NiPointer_BSTreeModel(int hashSize);
    ~NiTPointerMap_TESObjectTREE_NiPointer_BSTreeModel();
};

struct GetOrCreateTexturePointer_Mgr
{
    NiTPointerMap_TESObjectTREE_NiPointer_BSTreeModel* m_map;
    NiPointer<NiTexture>* GetOrCreateTexturePointer(unsigned int key);
};

// Looks up key in m_map, creating the map if null and inserting a new NiPointer<NiTexture> array when absent, then returns the pointer.
// @fnv 0x006649c0
// pdb: BSTreeManager::GetModelArray | BSTreeManager.obj | debug, object-file run extension, low
// pdb params: apTree
// pdb locals: pretval, tempMemContext
NiPointer<NiTexture>* GetOrCreateTexturePointer_Mgr::GetOrCreateTexturePointer(unsigned int key)
{
    AutoMemContext ctx(MEM_CONTEXT_MEM_CONTEXT_TREEART, true,
                       "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\SpeedTree\\BSTreeManager.cpp", 216);
    NiPointer<NiTexture>* value2 = 0;
    if (key == 0)
        return 0;
    if (m_map == 0)
        m_map = new NiTPointerMap_TESObjectTREE_NiPointer_BSTreeModel(37);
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
    float GetScale_00567400();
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
    void GetOrCreateModel(TESObjectTREE*, unsigned int, NiPointer<BSTreeModel>&);
};
struct TreeManager : BSTreeManager
{
    NiAVObject* CreateTreeInstance(TreeReference*, TESObjectTREE*);
};
// Validates the tree and reference, looks up or builds a BSTreeModel, creates a scaled NiAVObject instance, names it from the model path, and returns it.
// @fnv 0x00664f50
// src: XBOX_RETAIL_PDB 0x00664f50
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
    ((TreeModelManager*)BSTreeManager_GetInstance(true))->GetOrCreateModel(tree, node, scale);
    if (!(BSTreeModel*)scale)
        return 0;
    if (((BSTreeModel*)scale)->BSstrcat_00726070() > 2)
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
        key = reference->GetScale_00567400();
    NiAVObject* instanceModel = model->CreateInstance(key);
    if (instanceModel)
        instanceModel->SetName(NiFixedString(tree->GetModelFilePath()));
    model->SetByteAtOffset44(1);
    return instanceModel;
}

namespace fnv_GetCanopyShadow {
extern const NiPixelFormat kScreenshotPixelFormat_011aa2e8;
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
extern const TextureFormatPrefs g_kTexturePrefs;
NiSourceTexture* NiSourceTexture_Create(NiPixelData* pixels, const char* name, const TextureFormatPrefs& preferences);

// Ensures the tree state's shadow texture is loaded from CanopyShadow.dds or generated as a 16x16 white NiPixelData, then returns it.
// @fnv 0x00665610
// src: XBOX_RETAIL_PDB 0x00665610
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
        NiPixelData* pixels = new NiPixelData(16, 16, &kScreenshotPixelFormat_011aa2e8, 1, 1);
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
        pixels->AddString_004f31b0();
        ((TreeTextureState*)BSTreeManager_GetInstance(true))
            ->shadow.operator=(NiSourceTexture_Create(pixels, NiFixedString("CanopyShadowTexture"), g_kTexturePrefs));
        SetGlobalValue((unsigned int)((TreeTextureState*)BSTreeManager_GetInstance(true))->shadow.operator NiSourceTexture*());
    }
    return ((TreeTextureState*)BSTreeManager_GetInstance(true))->shadow.operator NiSourceTexture*();
}
}  // namespace fnv_GetCanopyShadow

// The compiler's array-deletion entry is absent from the shared template's public API.
// Keep its ECX entry as a deletion helper; the elements use the shared NiPointer layout.
struct TreeModelPointerArrayDeleter
{
    void* Delete(unsigned int flags);
};
struct Map664
{
    virtual void* Destroy(unsigned int);
    void* GetFirstPos_004b9ba0();
    void AddSwappedImpactData(void*&, unsigned int&, NiPointer<BSTreeModel>*&);
    bool RemoveKey(unsigned int);
    bool IsFieldCZero();
    void RemoveAll_00438af0();
};
struct Timer664
{
    void BSCriticalSection_Enter(int);
    void Leave();
};
extern "C" char g_treeLock_011d5cc0;
struct Entry664
{
    static void BSTreeManager_ClearModelCache(bool);
};
// @fnv 0x00664cd0
// src: XBOX_RETAIL_PDB 0x00664cd0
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
    if (!*(Map664**)GetInstance_00664840(true))
        return;
    ((Timer664*)&g_treeLock_011d5cc0)->BSCriticalSection_Enter(0);
    if (abClearManagerOnlyHeldOnly)
    {
        h = (*(Map664**)GetInstance_00664840(true))->GetFirstPos_004b9ba0();
        while (h)
        {
            (*(Map664**)GetInstance_00664840(true))->AddSwappedImpactData(h, a, p);
            if (p)
            {
                i = true;
                for (s = 0; s < 1; ++s)
                {
                    if (p[s].operator BSTreeModel*())
                    {
                        if (p[s].operator BSTreeModel*()->BSstrcat_00726070() <= 1)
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
                    (*(Map664**)GetInstance_00664840(true))->RemoveKey(a);
                    h = (*(Map664**)GetInstance_00664840(true))->GetFirstPos_004b9ba0();
                }
            }
        }
        if ((*(Map664**)GetInstance_00664840(true))->IsFieldCZero())
        {
            (*(Map664**)GetInstance_00664840(true))->RemoveAll_00438af0();
            k = *(Map664**)GetInstance_00664840(true);
            ba = k;
            ba ? ba->Destroy(1) : 0;
            *(Map664**)GetInstance_00664840(true) = 0;
        }
    }
    else
    {
        f = (*(Map664**)GetInstance_00664840(true))->GetFirstPos_004b9ba0();
        while (f)
        {
            (*(Map664**)GetInstance_00664840(true))->AddSwappedImpactData(f, cf, eb);
            c = eb;
            l = c;
            l ? reinterpret_cast<TreeModelPointerArrayDeleter*>(l)->Delete(3) : 0;
        }
        (*(Map664**)GetInstance_00664840(true))->RemoveAll_00438af0();
        j = *(Map664**)GetInstance_00664840(true);
        e = j;
        e ? e->Destroy(1) : 0;
        *(Map664**)GetInstance_00664840(true) = 0;
    }
    ((Timer664*)&g_treeLock_011d5cc0)->Leave();
}

extern "C" char g_uiWindMatrixInitFlags, g_fPreviousWindSpeed, g_afWindMatrixTimes, g_aWindFrequencies;
extern "C" char g_timeGlobal_011f6394_2, fLeafRockAmountSwayInfluence, fLeafRustleAmountSwayInfluence, fLeafRockSpeedSwayInfluence, fLeafRustleSpeedSwayInfluence, fLeafRustleTimeScale, fLeafRockTimeScale;
struct Time6658
{
    float BSPerformanceTimer_Start();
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
void SetMatrixRotation(int, float, float);
void UpdateTextureScrollValues(float, float, float, float);
struct C6658
{
    char pad[20];
    float value;
    void BSTreeManager_UpdateWindMatrices();
};
// @fnv 0x006658b0
// src: XBOX_RETAIL_PDB 0x006658b0
// pdb: BSTreeManager::UpdateWindMatrices | BSTreeManager.obj | retail, object-file run extension, high
// pdb locals: fswayingScale, frustleAmountSway, fbaseAngle, frockAmountSway, i, frockSpeedSway, frustleSpeedSway, fxPercent, fyPercent, fbaseFreq
void C6658::BSTreeManager_UpdateWindMatrices()
{
    if ((*(int*)&g_uiWindMatrixInitFlags & 1) == 0)
    {
        *(int*)&g_uiWindMatrixInitFlags |= 1;
        (*(float*)&g_fPreviousWindSpeed) = value;
    }
    int i = 0;
    float amplitudeB = value * 0.6100000143051147;
    float sum = 0.0f;
    for (i = 0; i < 4; i++)
    {
        ((float*)&g_afWindMatrixTimes)[i] += ((Time6658*)&g_timeGlobal_011f6394_2)->BSPerformanceTimer_Start();
        if (value != 0.0)
            ((float*)&g_afWindMatrixTimes)[i] = ((float*)&g_afWindMatrixTimes)[i] * (*(float*)&g_fPreviousWindSpeed) / value;
        float speed4 = value * 20.0;
        float s7 = NiSinQ(speed4 * ((WindFrequency*)&g_aWindFrequencies)[i].x * ((float*)&g_afWindMatrixTimes)[i]);
        float c = NiCosQ(speed4 * ((WindFrequency*)&g_aWindFrequencies)[i].y * ((float*)&g_afWindMatrixTimes)[i]);
        if (i == 2)
        {
            sum += std::abs(s7);
            sum += std::abs(c);
        }
        SetMatrixRotation(i, amplitudeB * s7, amplitudeB * c);
    }
    float a7 = (1.0 - *((Setting*)&fLeafRockAmountSwayInfluence)->Float()) +
               *((Setting*)&fLeafRockAmountSwayInfluence)->Float() * sum / 2.0;
    float b = (1.0 - *((Setting*)&fLeafRustleAmountSwayInfluence)->Float()) +
              *((Setting*)&fLeafRustleAmountSwayInfluence)->Float() * sum / 2.0;
    float outerc4 = (1.0 - *((Setting*)&fLeafRockSpeedSwayInfluence)->Float()) +
                    *((Setting*)&fLeafRockSpeedSwayInfluence)->Float() * sum / 2.0;
    float d9 = (1.0 - *((Setting*)&fLeafRustleSpeedSwayInfluence)->Float()) +
               *((Setting*)&fLeafRustleSpeedSwayInfluence)->Float() * sum / 2.0;
    UpdateTextureScrollValues(value * a7, value * b,
                 ((Time6658*)&g_timeGlobal_011f6394_2)->BSPerformanceTimer_Start() * *((Setting*)&fLeafRockTimeScale)->Float() * outerc4,
                 ((Time6658*)&g_timeGlobal_011f6394_2)->BSPerformanceTimer_Start() * *((Setting*)&fLeafRustleTimeScale)->Float() * d9);
    (*(float*)&g_fPreviousWindSpeed) = value;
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

void SetNumWindMatrices(int nNumMatrices);
void CSpeedTreeRT_SetDropToBillboard(unsigned char uc);
void CSpeedTreeRT_SetFlipTextures(unsigned char uc);
void SetGlobalFloatFromUInt_00664720(unsigned int ui);

class BSTreeManager_Class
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
    BSTreeManager_Class();
};

// Initializes material, alpha, and flag properties with default values, then creates a map object and calls global setup functions.
// @fnv 0x00664440
// src: XBOX_DEBUG_PDB 0x00664440
// pdb: BSTreeManager::BSTreeManager | BSTreeManager.obj | debug, call graph, medium
BSTreeManager_Class::BSTreeManager_Class()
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
    SetNumWindMatrices(4);
    CSpeedTreeRT_SetDropToBillboard(1);
    CSpeedTreeRT_SetFlipTextures(1);
    SetGlobalFloatFromUInt_00664720(*xGI5d98.Int());
    m_pMapObject = new xMapObj(2, 0x25, 0xc);
}

// The array iterator needs the existing destructor entry as a callback.
void __fastcall DestroyTreeModelPointer(NiPointer<BSTreeModel>* pointer);
struct PointerArrayCount667
{
    unsigned int count;
};
void __stdcall DestroyArrayElements(void*, unsigned int, int, void (__thiscall*)(NiPointer<BSTreeModel>*));

// Destroys the object or its array elements, optionally frees the allocation, and returns this or the preceding count header.
// @fnv 0x00667120
// pdb: NiPointer<NiTriBasedGeom>::`vector deleting destructor' | BSTreeNode.obj | debug, call graph, medium
void* TreeModelPointerArrayDeleter::Delete(unsigned int flags)
{
    if (flags & 2)
    {
        DestroyArrayElements(this, 4, (reinterpret_cast<PointerArrayCount667*>(this) - 1)->count,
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
