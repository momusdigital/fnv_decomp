
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/specificitemcollector.cpp

void __fastcall SpecificItemCollector_dtor(void*);
void __cdecl Deallocate(void*);

struct SpecificItemCollector_View3 // src: XBOX_DEBUG_PDB 0x82819d70 (old: FUN_0062a2f0)
{
    void* DeleteThis(unsigned int flags);
};

// Calls FUN_0059cee0 on this, frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0062a2f0
// pdb: SpecificItemCollector::`scalar deleting destructor' | SpecificItemCollector.obj | debug, vtable slot, medium
void* SpecificItemCollector_View3::DeleteThis(unsigned int flags)
{
    SpecificItemCollector_dtor(this);
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct CFilter_View4 // src: XBOX_DEBUG_PDB 0x824fb8a0 (old: S_0062a320_Key)
{
    unsigned int m_uiFilterValue;
    CFilter_View4(unsigned int v);
    unsigned int CFilter_GetLayer();
    unsigned int CFilter_GetGroup();
};

struct hkpCollidable_View4 // src: XBOX_DEBUG_PDB 0x824fb920 (old: S_0062a320_Node)
{
    unsigned int hkpCollidable_getCollisionFilterInfo();
};

struct hkpCdBody_View2 // src: XBOX_DEBUG_PDB 0x8280ede8 (old: S_0062a320_Arg)
{
    hkpCollidable_View4* GetLastNode();
};

struct S_0062a320_Data
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    float unk10;
};

struct SpecificItemCollector_View2 // src: XBOX_DEBUG_PDB 0x82819db8 (old: S_0062a320)
{
    char pad[0x70];
    CFilter_View4 unk70;
    float unk74;
    void SpecificItemCollector_addRayHit(hkpCdBody_View2* arBody, S_0062a320_Data* arHitInfo);
    void hkpClosestRayHitCollector_addRayHit(hkpCdBody_View2* cdBody, S_0062a320_Data* hitInfo);
};

// @fnv 0x0062a320
// src: XBOX_PDB 0x0062a320
// pdb: SpecificItemCollector::addRayHit | SpecificItemCollector.obj | debug, upstream name already matches, high
// pdb params: arBody, arHitInfo
// pdb locals: pcol, ifltr
void SpecificItemCollector_View2::SpecificItemCollector_addRayHit(hkpCdBody_View2* arBody, S_0062a320_Data* arHitInfo)
{
    hkpCollidable_View4* node = arBody->GetLastNode();
    if (node)
    {
        CFilter_View4 nodeKey(node->hkpCollidable_getCollisionFilterInfo());
        if (nodeKey.CFilter_GetLayer() != unk70.CFilter_GetLayer() || nodeKey.CFilter_GetGroup() == unk70.CFilter_GetGroup())
        {
            if (unk74 <= arHitInfo->unk10)
            {
                hkpClosestRayHitCollector_addRayHit(arBody, arHitInfo);
            }
        }
    }
}
