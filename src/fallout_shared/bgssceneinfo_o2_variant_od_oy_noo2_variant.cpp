
// src/fallout_shared/bgssceneinfo_o2_variant_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/bgssceneinfo_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/bgssceneinfo.cpp
#include "../../include/Script.h"

struct FUN_004a7cf0_shell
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
struct Flt
{
    operator unsigned int() const;
};
struct NiGeometry_View10 // src: XBOX_DEBUG_PDB 0x825cdd40 (old: FUN_004a8070_shell)
{
    int NiGeometry_GetTextures();
};
extern unsigned char DAT_0118868c;
unsigned char __cdecl BGSSceneInfo_GetAggregateInstances();
int __cdecl MinInt(int iA, int iB);
struct BGSTextureUseMap_View2 // src: XBOX_RETAIL_PDB 0x822eb1e8 (old: FUN_004a8f50_shell)
{
    void NiTMap_NiTexture_TEX_USER_DATA_NiTMap(int a);
    void* BGSTextureUseMap_BGSTextureUseMap();
};
struct GlobalObject2_0040c150
{
    int* Int();
};
struct GlobalObject2_0045cfe0
{
    int* Int();
};
extern GlobalObject2_0045cfe0 uActorMemoryBudgetCap; // src: XBOX_RETAIL_PDB 0x82ffe324 (old: g_011c59e0)
int BGSSceneInfo_GetActorMemoryBudgetCap();
struct DummyArr
{
    int GetBufferElementAddress(unsigned int);
    int BSSimpleArray_GetAt(unsigned int);
};
struct NiTMap_View114 // src: XBOX_RETAIL_PDB 0x822ead98 (old: FUN_004a9630_shell)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
struct NiTMap_View115 // src: XBOX_DEBUG_PDB 0x825d11e0 (old: FUN_004a9850_shell)
{
    void NiTMap_Destructor_5();
};
void __cdecl _Deallocate(void* p);

struct __declspec(align(16)) ChildBuffer
{
    char name[512];
};

struct Node;

// SceneChildListView: unit-local view of the children interface Node::GetChildren returns (virtual GetFirst/GetNext/GetAt walked by 0x004a9240), not the shared TileWorkList
struct SceneChildListView
{
    virtual void vf00();
    virtual void vf04();
    virtual int GetFirst();
    virtual int GetNext(int index);
    virtual void vf10();
    virtual Node* GetAt(int index, ChildBuffer* buffer);
};

struct Node
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual SceneChildListView* GetChildren();

    int NiObjectNET_GetControllers();
};

// @fnv 0x004a9240
// src: XBOX_PDB 0x004a9240
// pdb: BGSSceneInfo::GetHavokFaceCount | BGSSceneInfo.obj | retail, upstream name already matches, high
// pdb params: apShape
// pdb locals: ret, ptreeshape, key, pcont, buffer, pshape, plistshape, pcoll
int __cdecl BGSSceneInfo_GetHavokFaceCount(Node* apShape)
{
    if (apShape == 0)
        return 0;
    int count = 0;
    switch (apShape->NiObjectNET_GetControllers())
    {
    case 3:
        return 1;
        break;
    case 10: {
        Node* obj = apShape;
        SceneChildListView* list = obj->GetChildren();
        int index = list->GetFirst();
        while (index != -1)
        {
            ChildBuffer buffer;
            Node* child = list->GetAt(index, &buffer);
            if (child == 0)
                break;
            count += BGSSceneInfo_GetHavokFaceCount(child);
            index = list->GetNext(index);
        }
        return count;
    }
    break;
    case 9: {
        Node* obj = apShape;
        SceneChildListView* list = obj->GetChildren();
        int index = list->GetFirst();
        while (index != -1)
        {
            ChildBuffer buffer;
            Node* child = list->GetAt(index, &buffer);
            if (child == 0)
                break;
            count += BGSSceneInfo_GetHavokFaceCount(child);
            index = list->GetNext(index);
        }
        return count;
    }
    break;
    case 22: {
        Node* obj = apShape;
        SceneChildListView* list = obj->GetChildren();
        int index = list->GetFirst();
        while (index != -1)
        {
            ChildBuffer buffer;
            Node* child = list->GetAt(index, &buffer);
            if (child == 0)
                break;
            count += BGSSceneInfo_GetHavokFaceCount(child);
            index = list->GetNext(index);
        }
        return count;
    }
    break;
    case 23: {
        Node* obj = apShape;
        SceneChildListView* list = obj->GetChildren();
        int index = list->GetFirst();
        while (index != -1)
        {
            ChildBuffer buffer;
            Node* child = list->GetAt(index, &buffer);
            if (child == 0)
                break;
            count += BGSSceneInfo_GetHavokFaceCount(child);
            index = list->GetNext(index);
        }
        return count;
    }
    break;
    default:
        return 10;
    }
}
