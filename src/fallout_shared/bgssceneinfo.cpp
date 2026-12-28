extern "C" unsigned char g_apSceneBudgetSettingTable_0[];
extern "C" unsigned char g_apSceneBudgetSettingTable_1[];

#include "../../include/SettingT.h"

// src/fallout_shared/bgssceneinfo.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/bgssceneinfo.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/BSSimpleArray.h"
#include "../../include/BSThread.h"
#include "../../include/INISettingCollection.h"
#include "../../include/NiTMap.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/Script.h"
#include "../../include/TESSaveLoadGame.h"
#include "../../include/TESWorldSpace.h"

// Per-scene statistics: sixteen 32-bit counters, stored by value in the scene cache.
struct SceneInfo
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
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    void ClearToZero();
};

template <>
void BSSimpleArray<SceneInfo, 1024>::Insert(unsigned int index, SceneInfo& value);

struct GetValueAt_Class
{
    int m_0000;
    int m_0004;
    int m_0008;
    int m_000c;
    int m_0010;
    int m_0014;
    int m_0018;
    int m_001c;
    int m_0020;
    int m_0024;
    int m_0028;
    int m_002c;
    int m_0030;
    int m_0034;
    int m_0038;
    int m_003c;

    int GetValueAt(int index);
};

// @fnv 0x004a7cf0
int GetValueAt_Class::GetValueAt(int index)
{
    if (index >= 0 && index < 16)
    {
        return *(reinterpret_cast<int*>(this) + index + 1);
    }
    return 0;
}

struct Flt
{
    operator unsigned int() const;
};


struct GetTextures_Class
{
    int NiGeometry_GetTextures();
};

// Calls GetText on the Script pointer stored at offset 0xb8 of this object and returns the result.
// @fnv 0x004a8070
// src: XBOX_DEBUG_PDB 0x004a8070
// pdb: NiGeometry::GetTextures | BGSSceneInfo.obj | debug, call graph, high
int GetTextures_Class::NiGeometry_GetTextures()
{
    return (int)((Script*)((unsigned int)(*(Flt*)((char*)this + 0xb8))))->GetText();
}

extern unsigned char g_bSceneAggregateInstances;

// @fnv 0x004a82c0
// src: XBOX_PDB 0x004a82c0
unsigned char __cdecl BGSSceneInfo_GetAggregateInstances()
{
    return g_bSceneAggregateInstances;
}

// Returns the smaller of the two integer arguments.
// @fnv 0x004a8f20
// src: XBOX_DEBUG_PDB 0x004a8f20
// pdb: TESObjectWEAP::GetFormWeight | InventoryChanges.obj | debug, call graph, medium
// pdb params: bModValue
int __cdecl MinInt(int iA, int iB)
{
    int result;
    if (iA < iB)
        result = iA;
    else
        result = iB;
    return result;
}

struct BGSTextureUseMap
{
    void NiTMap_NiTexture_TEX_USER_DATA_NiTMap(int a);
    void* BGSTextureUseMap_BGSTextureUseMap();
};

// @fnv 0x004a8f50
// src: XBOX_RETAIL_PDB 0x004a8f50
// pdb: BGSTextureUseMap::BGSTextureUseMap | BGSSceneInfo.obj | retail, upstream name already matches, high
void* __thiscall BGSTextureUseMap::BGSTextureUseMap_BGSTextureUseMap()
{
    ((BGSTextureUseMap*)((char*)this + 4))->NiTMap_NiTexture_TEX_USER_DATA_NiTMap(0x25);
    return this;
}

struct SettingT_GameSettingCollection_GlobalObject2
{
    int* Int();
};

struct ConstructIntSetting_GlobalObject2
{
    int* Int();
};

ConstructIntSetting_GlobalObject2 uActorMemoryBudgetCap;

// @fnv 0x004a9100
// src: XBOX_DEBUG_PDB 0x004a9100
// pdb: BGSSceneInfo::GetActorMemoryBudgetCap | BGSSceneInfo.obj | debug, upstream name already matches, high
int BGSSceneInfo_GetActorMemoryBudgetCap()
{
    return *uActorMemoryBudgetCap.Int();
}

// @fnv 0x004a95b0
template <>
SceneInfo& BSSimpleArray<SceneInfo, 1024>::GetAt(unsigned int a)
{
    return GetBufferElementAddress(a);
}

struct NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

struct NiTMap_NiTexture_TEX_USER_DATA_View
{
    void NiTMap_NiTexture_TEX_USER_DATA();
};

void __cdecl _Deallocate(void* p);

// @fnv 0x004a9630
// src: EXE 0x004a9630
// pdb: NiTMap<NiTexture *,TEX_USER_DATA *>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
void* NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMap_NiTexture_TEX_USER_DATA_View*)this)->NiTMap_NiTexture_TEX_USER_DATA();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int BGSSceneInfo_vtable;
void* __cdecl memset(void*, int, unsigned int);

struct ConstructSceneInfo_Class
{
    void* ConstructSceneInfo();
    void ClearToZero();
};

// @fnv 0x004a7c40
// src: GUESS 0x004a7c40 (confidence: medium)
void* ConstructSceneInfo_Class::ConstructSceneInfo()
{
    *(int*)this = (int)&BGSSceneInfo_vtable;
    ((ConstructSceneInfo_Class*)((char*)this + 4))->ClearToZero();
    memset((char*)this + 4, 0, 0x40);
    *(int*)((char*)this + 0x44) = 0;
    return this;
}

void* __cdecl memset(void* dest, int c, unsigned int n);

struct ClearToZero_Class
{
    void* ClearToZero();
};

// @fnv 0x004a7c80
void* ClearToZero_Class::ClearToZero()
{
    memset(this, 0, 0x40);
    return this;
}

struct BGSSceneInfo_shell
{
    void* Destroy(unsigned int flags);
    void SetField0000();
};
// Calls SetField0000, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004a7ca0
// pdb: BGSSceneInfo::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
void* BGSSceneInfo_shell::Destroy(unsigned int flags)
{
    SetField0000();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int BGSSceneInfo_vtable;

struct SetField0000_Class
{
    int* m_0000;
    void SetField0000();
};

// @fnv 0x004a7cd0
// src: GUESS 0x004a7cd0 (confidence: low)
void SetField0000_Class::SetField0000()
{
    m_0000 = &BGSSceneInfo_vtable;
}

struct GetNormals_Class
{
    unsigned int NiGeometry_GetNormals();
};
// Returns the thread ID of the BSThread stored at offset 0xb8 of this object.
// @fnv 0x004a8030
// src: XBOX_DEBUG_PDB 0x004a8030
// pdb: NiGeometry::GetNormals | BGSSceneInfo.obj | debug, upstream name already matches, high
unsigned int GetNormals_Class::NiGeometry_GetNormals()
{
    return ((BSThread*)((Flt*)((char*)this + 0xb8))->operator unsigned int())->GetThreadID();
}

struct Proc_S
{
    void* GetNext();
};
struct NiGeometry
{
    void* GetNextProc();
};
// Returns the result of GetNext() on the Proc_S pointer stored at offset 0xB8 of this object.
// @fnv 0x004a8050
// src: XBOX_DEBUG_PDB 0x004a8050
// pdb: NiGeometry::GetColors | BGSSceneInfo.obj | debug, call graph, high
void* NiGeometry::GetNextProc()
{
    return ((Proc_S*)(unsigned int)*(Flt*)((char*)this + 0xB8))->GetNext();
}

extern int _NiTMap_PAVNiTexture_vtable;
struct NiTMap_NiTexture_TEX_USER_DATA_NiTMap_Class
{
    void* NiTMap_NiTexture_TEX_USER_DATA_NiTMap(int a);
    void NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA(int a);
};

// Calls NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA(a), stores the address of _NiTMap_PAVNiTexture_vtable into this, and returns this.
// @fnv 0x004a95d0
// src: EXE 0x004a95d0
void* NiTMap_NiTexture_TEX_USER_DATA_NiTMap_Class::NiTMap_NiTexture_TEX_USER_DATA_NiTMap(int a)
{
    NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA(a);
    *(int*)this = (int)&_NiTMap_PAVNiTexture_vtable;
    return this;
}

extern int NiTMap_PAVTESObjectCELL_vtable;

struct ConstructCellMap_Class
{
    int m_0000;
    void* ConstructCellMap(void* arg);
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool(void* arg);
};

// Calls NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool on arg, stores the address of NiTMap_PAVTESObjectCELL_vtable in m_0000, and returns this.
// @fnv 0x004a9600
// src: GUESS 0x004a9600 (confidence: medium)
void* ConstructCellMap_Class::ConstructCellMap(void* arg)
{
    NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool(arg);
    m_0000 = (int)&NiTMap_PAVTESObjectCELL_vtable;
    return this;
}

struct NiTMap_TESObjectCELL_bool
{
    void NiTMap_TESObjectCELL_bool_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_TESObjectCELL_bool_Destruct, then deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x004a9660
// src: EXE 0x004a9660
// pdb: NiTMap<TESObjectCELL *,bool>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
void* NiTMap_TESObjectCELL_bool::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_TESObjectCELL_bool_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct Target
{
    virtual int v00();
    virtual int v01();
    virtual int v02();
    virtual int v03();
    virtual int v04();
    virtual int v05();
    virtual int v06();
    virtual int v07();
    virtual int v08();
    virtual int v09();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
    virtual int v35();
    virtual int v36();
};
struct GetActiveVertexCount_Class
{
    char _pad[0xB8];
    Flt m_kHandle;
    int CallTargetV36();
};
// @fnv 0x004a8090
// src: XBOX_DEBUG_PDB 0x004a8090
// pdb: NiGeometry::GetActiveVertexCount | BGSSceneInfo.obj | debug, call graph, high
int GetActiveVertexCount_Class::CallTargetV36()
{
    return ((Target*)(unsigned int)m_kHandle)->v36();
}



// @fnv 0x004a8fe0
// src: XBOX_RETAIL_PDB 0x004a8fe0
// pdb: BGSSceneInfo::ReloadBudgetCaps | BGSSceneInfo.obj | retail, upstream name already matches, high
// pdb locals: i
void __cdecl BGSSceneInfo_ReloadBudgetCaps()
{
    int i;
    for (i = 0; i < 0x10; ++i)
    {
        ::SettingT<INISettingCollection>::GetCollection()->ReadSetting(**(Setting**)((int)g_apSceneBudgetSettingTable_0 + i * 0x14));
        ::SettingT<INISettingCollection>::GetCollection()->ReadSetting(**(Setting**)((int)g_apSceneBudgetSettingTable_1 + i * 0x14));
    }
}

struct ConstructIntSetting_GlobalObject
{
    int* Int();
};
struct TESObjectCELL_CP
{
    int GetPrevPath();
};
extern ConstructIntSetting_GlobalObject uLoadedAreaNonActorMemoryBudgetCap;
extern ConstructIntSetting_GlobalObject uWastelandLODBudgetAdjustment;
extern ConstructIntSetting_GlobalObject2 uCityLODBudgetAdjustment;
extern int g_TES;
// @fnv 0x004a9050
// src: XBOX_RETAIL_PDB 0x004a9050
// pdb: BGSSceneInfo::GetLoadedAreaNonActorMemoryBudgetCap | BGSSceneInfo.obj | retail, upstream name already matches, high
// pdb locals: ival, pLODworld, pworld, iadjust
int BGSSceneInfo_GetLoadedAreaNonActorMemoryBudgetCap()
{
    int iValue = *uLoadedAreaNonActorMemoryBudgetCap.Int();
    if (!((TESObjectCELL_CP*)g_TES)->GetPrevPath())
    {
        TESWorldSpace* pworld = (TESWorldSpace*)((TESSaveLoadGame*)g_TES)->GetHitSound();
        TESWorldSpace* pLODworld;
        pLODworld = pworld;
        while (pLODworld && pLODworld->GetParentWorld(1))
            pLODworld = pLODworld->GetParentWorld(1);
        if (pLODworld)
        {
            int iadjust = 0;
            if (pLODworld->GetFormID_0084e3a0_2() == 0x3c)
                iadjust = *uWastelandLODBudgetAdjustment.Int();
            else
                iadjust = *uCityLODBudgetAdjustment.Int();
            iValue -= iadjust;
        }
    }
    return iValue;
}

struct NiNode;

struct NiTMap_TESActorBase_bool_NiTMap_GlobalObject
{
    void RemoveAll();
};

struct NiTMap_ShadowSceneLight_int_NiTMap_GlobalObject
{
    void RemoveAll();
};

struct NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_GlobalObject
{
    void RemoveAll();
};

extern NiTMap_TESActorBase_bool_NiTMap_GlobalObject g_SceneActorBaseMap;
extern NiTMap_ShadowSceneLight_int_NiTMap_GlobalObject g_SceneTextureUseMap;
extern BSSimpleArray<SceneInfo, 1024> g_SceneInfoArray;
extern NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_GlobalObject g_kRefBoolMap4A8;
extern unsigned char g_bSceneIncludeAddonNodes;

struct BGSSceneInfo_View
{
    void LoadSceneModels();
    void BGSSceneInfo_CollectSceneDataRecursive(NiNode* ap3D, void* pStructToFill, bool abTrackActors, bool apParent);
    void BGSSceneInfo_CollectSceneDataFromNode(NiNode* apNode, bool abIncludeAddonNodes, bool abTrackActors);
};

// @fnv 0x004a8230
// src: XBOX_DEBUG_PDB 0x004a8230
// pdb: BGSSceneInfo::CollectSceneDataFromNode | BGSSceneInfo.obj | debug, call graph, high
// pdb params: apNode, abIncludeAddonNodes, abTrackActors
void BGSSceneInfo_View::BGSSceneInfo_CollectSceneDataFromNode(NiNode* apNode, bool abIncludeAddonNodes, bool abTrackActors)
{
    g_SceneActorBaseMap.RemoveAll();
    g_SceneTextureUseMap.RemoveAll();

    if (abIncludeAddonNodes && g_bSceneIncludeAddonNodes && g_SceneInfoArray.GetSize() == 0)
        this->LoadSceneModels();

    memset((char*)this + 4, 0, 0x40);

    this->BGSSceneInfo_CollectSceneDataRecursive(apNode, (char*)this + 4, abTrackActors, 0);

    if (BGSSceneInfo_GetAggregateInstances())
        g_kRefBoolMap4A8.RemoveAll();
}

struct SceneDescription
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual const char* Name();
    const char* GetModelLength();
};
struct SceneRecord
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
    int unk28;
    int unk2C;
    SceneDescription description;
};
struct SceneSource
{
    unsigned int GetArraySize();
    SceneRecord* GetAddonNodeByIndex(unsigned int);
};
struct SceneLoader
{
    void* ModelLoader_LoadFile(const char*, int, int, int, int, int);
    void ModelLoader_ReleaseFile(const char*);
};
extern SceneSource* g_dataHandler_011c3f2c_2;
extern SceneLoader* g_modelLoader_011c3b3c;
extern char str_Meshes;
extern int xNodeRTTI;
void __cdecl BSstrcpy(char*, unsigned int, const char*);
void __cdecl strcat_s_00406d50(char*, unsigned int, const char*);
void* __cdecl NiObject_DynamicCast(const void*, void*);
bool __cdecl BSParticleSystemManager_IsValidMasterParticleSystem(void*);
struct LoadScenes
{
    void BGSSceneInfo_CollectSceneDataRecursive(void*, void*, int, int);
    void LoadSceneModels();
};
// Iterates all scenes, fills a SceneInfo per index, builds a model path from the scene description name, loads it, and registers it unless already loaded.
// @fnv 0x004a80c0
// pdb: BGSSceneInfo::CollectSceneDataFromAddonNodes | BGSSceneInfo.obj | debug, object-file run extension, low
// pdb locals: iaddonNodeCount, i, paddonNode, sdis, bmaster, pav, ptemp
void LoadScenes::LoadSceneModels()
{
    unsigned int count = g_dataHandler_011c3f2c_2->GetArraySize();
    for (unsigned int uiSceneIndex = 0; uiSceneIndex < count; ++uiSceneIndex)
    {
        SceneInfo sceneInfo;
        sceneInfo.ClearToZero();
        g_SceneInfoArray.Insert(uiSceneIndex, sceneInfo);
        SceneRecord* pSceneRecord = g_dataHandler_011c3f2c_2->GetAddonNodeByIndex(uiSceneIndex);
        if (pSceneRecord)
        {
            bool loaded = false;
            if (pSceneRecord->description.GetModelLength())
            {
                char cPath[260];
                BSstrcpy(cPath, 260, &str_Meshes);
                strcat_s_00406d50(cPath, 260, pSceneRecord->description.Name());
                void* model = g_modelLoader_011c3b3c->ModelLoader_LoadFile(cPath, 0, 1, 0, 0, 0);
                if (model)
                {
                    if (!BSParticleSystemManager_IsValidMasterParticleSystem(model))
                        BGSSceneInfo_CollectSceneDataRecursive(NiObject_DynamicCast(&xNodeRTTI, model),
                                                  &g_SceneInfoArray.GetAt(uiSceneIndex), 0, 0);
                    g_modelLoader_011c3b3c->ModelLoader_ReleaseFile(cPath);
                }
            }
        }
    }
}

// These no-argument array helpers receive the array in ECX. Keep declarations
// here until BSSimpleArray exposes the capacity queries and storage release.
bool __fastcall IsSceneArrayFull(BSSimpleArray<SceneInfo, 1024>* array);
unsigned int __fastcall GetSceneArrayGrowth(BSSimpleArray<SceneInfo, 1024>* array);
// 0x006a8500 frees pBuffer through _Deallocate (virtual slot 2), then clears it.
void __fastcall FreeSceneArrayStorage(BSSimpleArray<SceneInfo, 1024>* array);

// @fnv 0x004a9690
// pdb: NiTMapBase<DFALL<NiTMapItem<ShadowSceneLight *,int> >,ShadowSceneLight *,int>::GetAt | BGSSceneInfo.obj | debug, object-file run extension, low
// pdb params: key, val
// pdb locals: pkItem, uiIndex
template <>
void BSSimpleArray<SceneInfo, 1024>::Insert(unsigned int index, SceneInfo& value)
{
    if (index == iSize)
    {
        AppendValue(value);
        return;
    }
    if (IsSceneArrayFull(this))
    {
        unsigned int fresh = GetSceneArrayGrowth(this);
        SceneInfo* newCapacity = _Allocate(fresh);
        UpdateEntryValue(newCapacity, pBuffer, index);
        InitializeItems(newCapacity + index, 1);
        UpdateEntryValue(newCapacity + index + 1, pBuffer + index, iSize - index);
        FreeSceneArrayStorage(this);
        pBuffer = newCapacity;
        SimpleArrayStorage = fresh;
    }
    else
    {
        UpdateEntryValue(pBuffer + index + 1, pBuffer + index, iSize - index);
        InitializeItems(pBuffer + index, 1);
    }
    iSize = iSize + 1;
    pBuffer[index] = value;
}

struct SceneOwner;
struct SceneItem
{
    SceneOwner* GetParentCell_008d6f30_2();
};
struct ItemList
{
    void* Modelloader_GetReferencedThis();
    void* DereferenceIfNotNull(void*);
    SceneItem** AddEight(void*);
};
struct OuterRecord
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
    ItemList items;
};
struct OuterList
{
    void* Modelloader_GetReferencedThis();
    void* DereferenceIfNotNull(void*);
    OuterRecord** AddEight(void*);
};
struct SceneManager
{
    OuterList* GetRankDataList_005a8080();
};
struct SceneGlobal
{
    SceneManager* DetailedActorPathHandler_GetCurrentNodeIndex();
};
extern SceneGlobal* g_TES_011dea10;
struct NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_View
{
    int unk00, unk04, unk08, unk0c;
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_View(unsigned int);
    ~NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_View();
    bool NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(SceneOwner*, bool*);
    void NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(SceneOwner*, int);
    void RemoveAll_00438af0();
};
struct NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool
{
    int unk00, unk04, unk08, unk0c;
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool(unsigned int);
    ~NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool();
    bool NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(SceneItem*, bool*);
    void NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(SceneItem*, int);
    void RemoveAll_00438af0();
};
struct ScriptProgram
{
    unsigned short CallTargetV36();
    int NiGeometry_View();
    int GetNextProc();
    int NiGeometry_GetNormals();
    int NiGeometry_GetTextures();
};
struct MeshPart
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual ScriptProgram* v7();
};
struct MeshGroup
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4();
    MeshPart* NiNode_GetAt(int);
};
struct MeshObject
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
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual MeshGroup* v116();
};
struct MeshNode
{
    MeshObject** GetItem_Class_006815c0();
    MeshNode* BSstrcat_00726070();
};
struct SceneOwner
{
    MeshNode* TESObjectCELL_GetPlaceableWatersList();
};
struct SceneCounter
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
    int count;
    int unk28, unk2c;
    int bytes;
    void BGSSceneInfo_CollectWaterSceneDataFromCell(SceneOwner* apCell);
};
// Walks the scene's outer and item lists counting items owned by owner, then walks the owner's mesh nodes summing per-part byte sizes into bytes.
// @fnv 0x004a7d20
// src: XBOX_DEBUG_PDB 0x004a7d20
// pdb: BGSSceneInfo::CollectWaterSceneDataFromCell | BGSSceneInfo.obj | debug, call graph, high
// pdb params: apCell
// pdb locals: plist, CellMap, preflist, next, RefMap, iter, pgroup, wnext, icellcount, bunused, witer, pref, ulmem, apRef, p3d, ptrigeom, pgeom, ivertcount, itotalsize
void SceneCounter::BGSSceneInfo_CollectWaterSceneDataFromCell(SceneOwner* apCell)
{
    OuterList* j = g_TES_011dea10->DetailedActorPathHandler_GetCurrentNodeIndex()->GetRankDataList_005a8080();
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_View e(0x25);
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool k(0x25);
    void* ba = j->Modelloader_GetReferencedThis();
    void* l = 0;
    while (ba)
    {
        l = j->DereferenceIfNotNull(ba);
        if (ba)
        {
            OuterRecord* q = *j->AddEight(ba);
            if (q)
            {
                int eb = 0;
                void* s = q->items.Modelloader_GetReferencedThis();
                void* cf = 0;
                bool f = false;
                while (s)
                {
                    cf = q->items.DereferenceIfNotNull(s);
                    SceneItem* i = *q->items.AddEight(s);
                    if (!e.NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(i->GetParentCell_008d6f30_2(), &f))
                        ++eb;
                    if (!k.NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(i, &f) && i->GetParentCell_008d6f30_2() == apCell)
                    {
                        ++this->count;
                        k.NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(i, 1);
                    }
                    e.NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(i->GetParentCell_008d6f30_2(), 1);
                    s = cf;
                }
                if (e.NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(apCell, &f))
                {
                    int a = 0;
                }
            }
        }
        e.RemoveAll_00438af0();
        ba = l;
    }
    MeshNode* c = apCell->TESObjectCELL_GetPlaceableWatersList();
    while (c && *c->GetItem_Class_006815c0())
    {
        MeshObject* h = *c->GetItem_Class_006815c0();
        MeshGroup* p = h->v116();
        if (p && p->v4())
        {
            MeshPart* h2 = p->NiNode_GetAt(0);
            ScriptProgram* b = h2->v7();
            if (b)
            {
                int e2 = 0;
                unsigned int j2 = b->CallTargetV36();
                if (b->NiGeometry_View())
                    e2 += j2 * 12;
                if (b->GetNextProc())
                    e2 += j2 * 16;
                if (b->NiGeometry_GetNormals())
                    e2 += j2 * 12;
                if (b->NiGeometry_GetTextures())
                    e2 += j2 * 8;
                this->bytes += e2;
            }
        }
        c = c->BSstrcat_00726070();
    }
    k.RemoveAll_00438af0();
}

namespace fnv_CollectSceneDataRecursive {
struct StatsBase;
struct SceneName
{
    const char* BSstrnicmp();
};
struct StatObject;
struct StatForm
{
    int GetFormType_00401170();
    int GetFormID_0084e3a0_2();
};
struct StatLink
{
    StatForm* ExtraDataList_GetDecalRefs();
};
struct StatNodeLink
{
    int* GetItem_Class_006815c0();
    StatNodeLink* BSstrcat_00726070();
};
struct StatKey
{
    StatForm* Modelloader_GetReferencedThis();
};
struct StatKeyHolder
{
    StatKey* GetSourceFilesFromObject();
};
struct StatRef
{
    bool TESObjectREFR_IsMarker();
    StatForm* BGSSaveFormBuffer_GetForm();
    StatLink* BSFile_GetDevice();
};
struct StatActor
{
    StatKeyHolder* bhkNiCollisionObject_GetWorldObject();
};
struct StatExtra
{
    int DialoguePackage_GetActorStartedConversation();
};
struct StatUnique
{
    bool BSSimpleList_TESLevSpell_IsInList(const int&);
    void AddTail_00905820(const int&);
};
struct StatTextureSet
{
    void GetAt_00853130(void*, int*);
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(void*, int);
};
struct StatTextureCount
{
    int* Setting_Int();
};
struct StatGeom
{
    unsigned short BSShaderLightingProperty_GetNumberofActiveLights();
    void* GetFirstActiveLight(void**);
    void* BSShaderLightingProperty_GetNextActiveLight(void**);
};
struct ScriptExecutionContext
{
    unsigned short GetActiveTriangleCount();
    unsigned short CallTargetV36();
    void* NiGeometry_View();
    void* GetNextProc();
    void* NiGeometry_GetNormals();
    void* NiGeometry_GetTextures();
};
struct StatBlocks
{
    unsigned int NiAdditionalGeometryData_GetDataBlockCount();
    void GetItemData(unsigned int, unsigned int*);
};
struct StatSkin
{
    StatBlocks* NiTimeController_GetNext();
};
struct StatProperty;
struct StatObject
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual StatObject* AsNode();
    virtual void* AsFade();
    virtual void Slot05();
    virtual StatObject* AsGeometry();
    virtual ScriptExecutionContext* GetData();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Visit(void(__cdecl*)(void*, void*), int**);
    SceneName* GetName_Class();
    StatRef* QUserData();
    unsigned int GetArrayCount();
    StatObject* NiNode_GetAt(unsigned int);
    void* NiAVObject_GetProperty(int);
    int GetMinLevel_00441110();
    bool CheckSilhouetteRenderPassArray_004a2020(int);
    StatSkin* NiGeometry_GetModelData();
    int ShadowSceneNode_GetLight(void*);
    unsigned short GetActorBaseFatigue();
};
struct StatDetector
{
    void TES_UnloadAddonNodes();
};
extern StatDetector* g_TES_011dea10;

extern StatUnique g_SceneUniqueFormList;

extern StatTextureCount uLightExcessGeometry;
extern char BSValueNode_ms_RTTI_01202de8, BGSDecalNode_ms_RTTI, NiLight_ms_RTTI, g_SceneNodeTypeRTTI;
bool __cdecl NiObject_IsKindOf(const void*, const void*);
void* __cdecl NiObject_DynamicCast(const void*, const void*);
bool __cdecl TESObjectREFR_HasTimeControllers(StatObject*);
StatActor* __cdecl bhkNiCollisionObject_GetbhkNiCollisionObject(StatObject*);
int __cdecl BGSSceneInfo_GetHavokFaceCount(StatForm*);
StatObject* __cdecl GetShadowSceneNodeForIndex_00450b80(int);
void __cdecl AddToRefCountIfNotFlagged(void*, void*);
int __cdecl strncmp(const char*, const char*, unsigned int);
struct SceneStatistics
{
    int unk00;
    int counters[16];
    void BGSSceneInfo_CollectSceneDataRecursive(StatObject* ap3D, int* pStructToFill, bool abTrackActors, StatObject* apParent);
};
// Walks the scene object tree and accumulates per-category counts into output or counters, then calls g_TES_011dea10->ClearQueuedFile().
// @fnv 0x004a82d0
// src: XBOX_RETAIL_PDB 0x004a82d0
// pdb: BGSSceneInfo::CollectSceneDataRecursive | BGSSceneInfo.obj | retail, string-set bridge, high
// pdb params: ap3D, pStructToFill, abTrackActors, apParent
// pdb locals: psceneDataToFill, bfound, pnode, bignore, pfadenode, bisactor, pref, ival, pvalueNode, i, plist, pcol, pcoll, pwo, pshape, icount, pchild, pniParticleSystem, pgeom, ppplprop, ptrigeom, pbssprop, pprop, kparam ...
void SceneStatistics::BGSSceneInfo_CollectSceneDataRecursive(StatObject* ap3D, int* pStructToFill, bool abTrackActors, StatObject* apParent)
{
    int* counts;
    if (pStructToFill)
        counts = pStructToFill;
    else
        counts = counters;
    if (ap3D)
    {
        bool addon = false;
        bool actorNode = false;
        StatObject* node3 = ap3D->AsNode();
        if (node3)
        {
            if (node3->GetName_Class()->BSstrnicmp() &&
                !strncmp(node3->GetName_Class()->BSstrnicmp(), "FurnitureMarker", 15))
                return;
            if (NiObject_IsKindOf(&BSValueNode_ms_RTTI_01202de8, node3))
            {
                StatExtra* extra = (StatExtra*)NiObject_DynamicCast(&BSValueNode_ms_RTTI_01202de8, node3);
                int index = extra->DialoguePackage_GetActorStartedConversation();
                if (index >= 0 && index < (int)g_dataHandler_011c3f2c_2->GetArraySize() &&
                    index < (int)g_SceneInfoArray.GetSize())
                {
                    for (int i = 0; i < 16; i++)
                    {
                        switch (i)
                        {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                            break;
                        default:
                            counts[i] += ((int*)&g_SceneInfoArray.GetAt((unsigned int)index))[i];
                            break;
                        }
                    }
                }
            }
            bool isActor2 = false;
            StatRef* reference = 0;
            StatObject* fade = 0;
            if (node3->AsFade())
                fade = node3;
            if (fade && (reference = fade->QUserData()) && !reference->TESObjectREFR_IsMarker() && (!actorNode || !addon))
            {
                counts[0]++;
                if (TESObjectREFR_HasTimeControllers(ap3D))
                {
                    counts[2]++;
                    if (!g_SceneUniqueFormList.BSSimpleList_TESLevSpell_IsInList(reference->BGSSaveFormBuffer_GetForm()->GetFormID_0084e3a0_2()))
                    {
                        counts[3]++;
                        g_SceneUniqueFormList.AddTail_00905820(reference->BGSSaveFormBuffer_GetForm()->GetFormID_0084e3a0_2());
                    }
                }
                StatNodeLink* link = (StatNodeLink*)reference->BSFile_GetDevice()->ExtraDataList_GetDecalRefs();
                while (link && *link->GetItem_Class_006815c0())
                {
                    counts[14]++;
                    link = link->BSstrcat_00726070();
                }
                switch (reference->BGSSaveFormBuffer_GetForm()->GetFormType_00401170())
                {
                case 42:
                case 43:
                case 44:
                case 45:
                    counts[1]++;
                    isActor2 = true;
                    break;
                }
                StatActor* actor = bhkNiCollisionObject_GetbhkNiCollisionObject(ap3D);
                if (actor)
                {
                    StatKeyHolder* holder = actor->bhkNiCollisionObject_GetWorldObject();
                    StatKey* key = holder ? holder->GetSourceFilesFromObject() : 0;
                    StatForm* form1 = key ? key->Modelloader_GetReferencedThis() : 0;
                    if (form1)
                        counts[15] += BGSSceneInfo_GetHavokFaceCount(form1);
                }
            }
            if (isActor2 && !abTrackActors)
                return;
            if (!actorNode || !addon)
            {
                unsigned int childCount = node3->GetArrayCount();
                for (unsigned int child = 0; child < childCount; child++)
                {
                    StatObject* next = node3->NiNode_GetAt(child);
                    BGSSceneInfo_CollectSceneDataRecursive(next, pStructToFill, false, node3);
                }
            }
        }
        else
        {
            StatObject* geometry = ap3D->AsGeometry();
            if (geometry)
            {
                bool addonGeometry = false;
                bool actorGeometry = false;
                if (!actorGeometry || !addonGeometry)
                {
                    counts[6]++;
                    StatObject* property = (StatObject*)geometry->NiAVObject_GetProperty(3);
                    StatObject* textureProperty1 = !property ? 0 : property->GetMinLevel_00441110() != -1 ? property : 0;
                    if (textureProperty1)
                    {
                        int* textureCount = &counts[10];
                        textureProperty1->Visit(AddToRefCountIfNotFlagged, &textureCount);
                        if ((apParent && NiObject_IsKindOf(&BGSDecalNode_ms_RTTI, apParent)) || textureProperty1->CheckSilhouetteRenderPassArray_004a2020(26) ||
                            textureProperty1->CheckSilhouetteRenderPassArray_004a2020(27))
                            counts[14]++;
                    }
                    StatGeom* shader1 =
                        (StatGeom*)((!property
                                         ? 0
                                         : (property->GetMinLevel_00441110() >= 8 && property->GetMinLevel_00441110() <= 12 ? 1 : 0))
                                        ? property
                                        : 0);
                    if (shader1)
                    {
                        int textureSlots = shader1->BSShaderLightingProperty_GetNumberofActiveLights();
                        void* position1;
                        void* texture1 = shader1->GetFirstActiveLight(&position1);
                        while (texture1)
                        {
                            int uses = 0;
                            ((StatTextureSet*)&g_SceneTextureUseMap)->GetAt_00853130(texture1, &uses);
                            uses++;
                            ((StatTextureSet*)&g_SceneTextureUseMap)->NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(texture1, uses);
                            if (uses == *uLightExcessGeometry.Setting_Int())
                                counts[13]++;
                            texture1 = shader1->BSShaderLightingProperty_GetNextActiveLight(&position1);
                        }
                    }
                    ScriptExecutionContext* data = geometry->GetData();
                    if (data)
                    {
                        counts[7] += data->GetActiveTriangleCount();
                        int bytes = 0;
                        int vertices = data->CallTargetV36();
                        if (data->NiGeometry_View())
                            bytes += vertices * 12;
                        if (data->GetNextProc())
                            bytes += vertices * 16;
                        if (data->NiGeometry_GetNormals())
                            bytes += vertices * 12;
                        if (data->NiGeometry_GetTextures())
                            bytes += vertices * 8;
                        counts[9] += bytes;
                    }
                    if (geometry->NiGeometry_GetModelData())
                    {
                        StatBlocks* blocks = geometry->NiGeometry_GetModelData()->NiTimeController_GetNext();
                        for (unsigned int block = 0; blocks && block < blocks->NiAdditionalGeometryData_GetDataBlockCount(); block++)
                        {
                            unsigned int blockBytes = 0;
                            blocks->GetItemData(block, &blockBytes);
                            counts[9] += blockBytes;
                        }
                    }
                }
            }
            else
            {
                StatObject* particle = (StatObject*)NiObject_DynamicCast(&NiLight_ms_RTTI, ap3D);
                if (particle)
                {
                    StatObject* manager = GetShadowSceneNodeForIndex_00450b80(0);
                    if (manager && manager->ShadowSceneNode_GetLight(particle))
                        counts[12]++;
                }
            }
            StatObject* lines1 = (StatObject*)NiObject_DynamicCast(&g_SceneNodeTypeRTTI, ap3D);
            if (lines1)
            {
                counts[5]++;
                counts[4] += lines1->GetActorBaseFatigue();
            }
        }
    }
    g_TES_011dea10->TES_UnloadAddonNodes();
}
}  // namespace fnv_CollectSceneDataRecursive

namespace fnv_CollectSceneDataForLoadedArea {
struct Cell245
{
    NiNode* TESObjectCELL_Get3D();
};
struct BGSSceneInfo
{
    virtual ~BGSSceneInfo();
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40,
        unk44;
    BGSSceneInfo();
    void SetDifficultyLevel(Cell245*);
    void BGSSceneInfo_CollectSceneDataFromNode(NiNode*, bool, bool);
    void BGSSceneInfo_CollectWaterSceneDataFromCell(Cell245*);
    unsigned int GetValueAt(int);
    float GetScaledSlotValue(int);
};
struct BGSTextureUseMap_View
{
    int unk00, unk04, unk08, unk0c, unk10;
    BGSTextureUseMap_View();
    ~BGSTextureUseMap_View();
    void CollectTexUseData(NiNode*, Cell245*, int);
    unsigned int BGSTextureUseMap_GetTotalTextureSize();
};
struct BSSimpleList_VATS_COMMAND_GlobalObject2
{
    BGSSceneInfo* data;
    void* next;
    BSSimpleList_VATS_COMMAND_GlobalObject2();
    ~BSSimpleList_VATS_COMMAND_GlobalObject2();
    void AddHead_005ae3d0(BGSSceneInfo*&);
    bool IsEmpty_008256d0();
    BGSSceneInfo*& GetItem_ref_006815c0();
    void RemoveHead();
};
struct TES245
{
    Cell245* GetInteriorCell();
    Cell245** TES_GetGridCell(unsigned int, unsigned int);
};
extern TES245* g_TES_011dea10;
extern ConstructIntSetting_GlobalObject2 uGridsToLoad_011c63cc;
struct Cost245
{
    bool disabled;
    int unk04, unk08, unk0c, unk10;
};
extern Cost245 g_aSceneCostLimitTable[16];
struct Clear245
{
    void RemoveAll_00438af0();
};
extern Clear245 g_kRefBoolMap4A8_011c5c40;
void* __cdecl operator new(unsigned int);
// Accumulates cost and count over the interior cell or nearby exterior cells, adding the list total when include is set, then calls RemoveAll_00438af0.
// @fnv 0x004a8bb0
// src: XBOX_RETAIL_PDB 0x004a8bb0
// pdb: BGSSceneInfo::CollectSceneDataForLoadedArea | BGSSceneInfo.obj | retail, upstream name already matches, high
// pdb params: afOutTNumber, afOutMNumber, abCollectTextures, abIncludeAddonNodes
// pdb locals: ulwatermem, tempAutoEvent, cellinfolist, textureusemap, pcell, pinfo, icenter, imin, imax, ix, iy, pgridcell, i
void __cdecl BGSSceneInfo_CollectSceneDataForLoadedArea(float* cost, float* count, bool include, bool addons)
{
    *cost = 0.0f;
    *count = 0.0f;
    BGSSceneInfo_ReloadBudgetCaps();
    BGSTextureUseMap_View list;
    BSSimpleList_VATS_COMMAND_GlobalObject2 map;
    if (g_TES_011dea10->GetInteriorCell())
    {
        Cell245* cell = g_TES_011dea10->GetInteriorCell();
        BGSSceneInfo* scene = new BGSSceneInfo;
        scene->SetDifficultyLevel(cell);
        scene->BGSSceneInfo_CollectSceneDataFromNode(cell->TESObjectCELL_Get3D(), addons, false);
        scene->BGSSceneInfo_CollectWaterSceneDataFromCell(cell);
        list.CollectTexUseData(cell->TESObjectCELL_Get3D(), cell, 0);
        map.AddHead_005ae3d0(scene);
    }
    else
    {
        unsigned int last = *(unsigned int*)uGridsToLoad_011c63cc.Int() >> 1;
        unsigned int center = last - MinInt(last, 2);
        unsigned int first = last + MinInt(last, 2);
        for (unsigned int x = center; x <= first; x++)
        {
            for (unsigned int y = center; y <= first; y++)
            {
                Cell245** entry = g_TES_011dea10->TES_GetGridCell(x, y);
                if (*entry)
                {
                    Cell245* scene2 = *entry;
                    BGSSceneInfo* cell2 = new BGSSceneInfo;
                    cell2->SetDifficultyLevel(scene2);
                    cell2->BGSSceneInfo_CollectSceneDataFromNode(scene2->TESObjectCELL_Get3D(), addons, false);
                    list.CollectTexUseData(scene2->TESObjectCELL_Get3D(), scene2, 0);
                    cell2->BGSSceneInfo_CollectWaterSceneDataFromCell(scene2);
                    map.AddHead_005ae3d0(cell2);
                }
            }
        }
    }
    while (!map.IsEmpty_008256d0())
    {
        BGSSceneInfo* current = map.GetItem_ref_006815c0();
        map.RemoveHead();
        *count += current->GetValueAt(9);
        for (int i = 0; i < 16; i++)
        {
            if (!g_aSceneCostLimitTable[i].disabled)
                *cost += current->GetScaledSlotValue(i);
        }
        delete current;
    }
    if (include)
        *count += list.BGSTextureUseMap_GetTotalTextureSize();
    g_kRefBoolMap4A8_011c5c40.RemoveAll_00438af0();
}
}  // namespace fnv_CollectSceneDataForLoadedArea

// Return the skill-scaled value for a slot: the slot's integer value times its game-setting multiplier.

class A8F70Setting
{
  public:
    float* GetFloat();
};

struct A8F70SlotInfo
{
    A8F70Setting* m_pkMultiplier;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

extern A8F70SlotInfo g_akA8F70Slots[];

class A8F70Owner
{
  public:
    unsigned int GetSlotValue(int iSlot);
    float GetScaledSlotValue(int iSlot);
};

// Returns the slot value multiplied by the slot's multiplier float, or 0.0f if the slot index is out of range or has no multiplier.
// @fnv 0x004a8f70
// pdb: BGSSceneInfo::CollectSceneDataFromNode | BGSSceneInfo.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSSceneInfo::GetBudgetCap
// pdb params: apNode, abIncludeAddonNodes, abTrackActors
float A8F70Owner::GetScaledSlotValue(int iSlot)
{
    if (iSlot >= 0 && iSlot < 16 && g_akA8F70Slots[iSlot].m_pkMultiplier)
        return (float)((double)GetSlotValue(iSlot) * *g_akA8F70Slots[iSlot].m_pkMultiplier->GetFloat());
    return 0.0f;
}

int BGSSceneInfo_GetActorMemoryBudgetCap();
int BGSSceneInfo_GetLoadedAreaNonActorMemoryBudgetCap();
int __cdecl FormatString(char* buffer, const char* format, ...);

// @fnv 0x004a9120
// src: XBOX_RETAIL_PDB 0x004a9120
// pdb: BGSSceneInfo::BuildMNumberString | BGSSceneInfo.obj | retail, string-set bridge, high
// pdb params: afMnumber, aOutText, abForActor
// pdb locals: fmax, fpercent
void __cdecl BGSSceneInfo_BuildMNumberString(float afMnumber, char* aOutText, bool abForActor)
{
    float fTotal = abForActor ? (float)(unsigned int)BGSSceneInfo_GetActorMemoryBudgetCap() : (float)(unsigned int)BGSSceneInfo_GetLoadedAreaNonActorMemoryBudgetCap();
    float fPercent2 = afMnumber * 100.0 / fTotal;
    fTotal = fTotal / 1048576.0;
    if (afMnumber > 1048576.0)
    {
        afMnumber = afMnumber / 1048576.0;
        FormatString(aOutText, "%.2f%% (%.2f MB / %.2f MB)", fPercent2, afMnumber, fTotal);
    }
    else if (afMnumber > 1024.0)
    {
        afMnumber = afMnumber / 1024.0;
        FormatString(aOutText, "%.2f%% (%.2f KB / %.2f MB)", fPercent2, afMnumber, fTotal);
    }
    else
    {
        FormatString(aOutText, "%.2f%% (%.0f bytes / %.2f MB)", fPercent2, afMnumber, fTotal);
    }
}

// RTTI at vftable 0x0101ed0c identifies NiTMap<TESObjectCELL*, bool>.
// @fnv 0x004a9970
// src: XBOX_DEBUG_PDB 0x004a9970
// pdb: NiTMap<TESObjectCELL *,bool>::~NiTMap<TESObjectCELL *,bool> | BGSSceneInfo.obj | debug, call graph, high
template <>
NiTMap<TESObjectCELL*, bool>::~NiTMap()
{
    RemoveAll();
}
