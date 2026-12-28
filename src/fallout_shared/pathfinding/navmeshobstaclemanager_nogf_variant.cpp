
// src/fallout_shared/pathfinding/navmeshobstaclemanager_nogf_variant.cpp - flag-variant unit created 2026-10-24 by flag_moves.py: the bytes and the matched neighbours of these functions
// say /MT /Od /Oy- /GS /EHsc /Gy (unit src/fallout_shared/pathfinding/navmeshobstaclemanager.cpp lists /MT /Od /Oy- /GS /EHsc /Gy /GF). Declarations copied from that unit's skeleton; move the functions to their real
// unit once identified.


#include <xmmintrin.h>
struct V3
{
    float x, y, z;
    void GetItem_Class_006815c0();
    V3* SubtractIntoVector(V3* ret, const V3* other);
    float BSMultiBound_QShape();
};
struct NavMeshObstacleManager_Obs
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    V3 pos;
};
struct ImageSpaceManager_Ptr
{
    NavMeshObstacleManager_Obs* p;
    ImageSpaceManager_Ptr(NavMeshObstacleManager_Obs* q);
    void ImageSpaceManager_View();
    NavMeshObstacleManager_Obs* Modelloader_GetReferencedThis();
    ~ImageSpaceManager_Ptr();
};
struct bhkWorldObject_Body;
struct hkpRigidBody_Ref2
{
    void* hkpRigidBody_getPosition();
};
struct LockFreeQueue_bhkRigidBody_Queue
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual unsigned int Count();
    void LockFreeQueue_bhkRigidBody_Pop(bhkWorldObject_Body** arData);
};
struct bhkWorldObject_Body
{
    hkpRigidBody_Ref2* GetReferenceFlags();
};
struct NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_Map
{
    bool NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_GetAt(bhkWorldObject_Body* k, ImageSpaceManager_Ptr* out);
};
struct NavMeshObstacleManager_List
{
    void BSSimpleList_NiPointer_bhkAction_Remove(const ImageSpaceManager_Ptr* p);
};
__declspec(align(16)) struct NavMeshObstacleManager_Holder3
{
    __m128 q;
    void assignQuad_Class(void* n);
};
extern "C" void __cdecl SetNiPoint3FromHkVector4_00458620(V3* out, NavMeshObstacleManager_Holder3* in);
extern const float kObsDist;
struct ObsMgr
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
    NavMeshObstacleManager_List list3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    LockFreeQueue_bhkRigidBody_Queue queueA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_Map mapE0;
    void NavMeshObstacleManager_UpdateObstacle(ImageSpaceManager_Ptr* spObstacle);
    void NavMeshObstacleManager_ProcessDeactivatedObstacles();
};

// @fnv 0x006c4ad0
// src: XBOX_RETAIL_PDB 0x006c4ad0
// pdb: NavMeshObstacleManager::ProcessDeactivatedObstacles | NavMeshObstacleManager.obj | retail, upstream name already matches, high
// pdb locals: iobstacleToRemoveCount, i, prb, spObstacle, pos, hkPos
void ObsMgr::NavMeshObstacleManager_ProcessDeactivatedObstacles()
{
    unsigned int count = queueA0.Count();
    for (unsigned int i = 0; i < count; i++)
    {
        bhkWorldObject_Body* body;
        queueA0.LockFreeQueue_bhkRigidBody_Pop(&body);
        ImageSpaceManager_Ptr sp(0);
        if (mapE0.NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_GetAt(body, &sp))
        {
            NavMeshObstacleManager_Holder3 h;
            h.assignQuad_Class(body->GetReferenceFlags()->hkpRigidBody_getPosition());
            V3 v;
            v.GetItem_Class_006815c0();
            SetNiPoint3FromHkVector4_00458620(&v, &h);
            V3 tmp;
            if (v.SubtractIntoVector(&tmp, &sp.Modelloader_GetReferencedThis()->pos)->BSMultiBound_QShape() > kObsDist)
                NavMeshObstacleManager_UpdateObstacle(&sp);
            list3C.BSSimpleList_NiPointer_bhkAction_Remove(&sp);
        }
    }
}
