
// src/fallout_shared/bgssceneinfo_o2_variant_od_oy_noo2_variant.cpp - flag-variant unit created 2026-10-25 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /GS /EHsc /Gy /Oy- (unit src/fallout_shared/bgssceneinfo_o2_variant.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/fallout_shared/bgssceneinfo_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/bgssceneinfo.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
// src/fallout_shared/bgssceneinfo.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/bgssceneinfo.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../include/Script.h"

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
struct Flt
{
    operator unsigned int() const;
};
struct GetTextures_Class
{
    int NiGeometry_GetTextures();
};
extern unsigned char g_bSceneAggregateInstances;
unsigned char __cdecl BGSSceneInfo_GetAggregateInstances();
int __cdecl MinInt(int iA, int iB);
struct BGSTextureUseMap
{
    void NiTMap_NiTexture_TEX_USER_DATA_NiTMap(int a);
    void* BGSTextureUseMap_BGSTextureUseMap();
};
struct SettingT_GameSettingCollection_GlobalObject2
{
    int* Int();
};
struct ConstructIntSetting_GlobalObject2
{
    int* Int();
};
extern ConstructIntSetting_GlobalObject2 uActorMemoryBudgetCap;
int BGSSceneInfo_GetActorMemoryBudgetCap();
struct DummyArr
{
    int GetBufferElementAddress(unsigned int);
    int GetAt(unsigned int);
};
struct NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
struct NiTMap_NiTexture_TEX_USER_DATA_View
{
    void NiTMap_NiTexture_TEX_USER_DATA();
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
// src: XBOX_RETAIL_PDB 0x004a9240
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
