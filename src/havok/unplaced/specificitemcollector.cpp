
// src/havok/unplaced/specificitemcollector.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/specificitemcollector.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

void __fastcall SpecificItemCollector_dtor(void*);
void __cdecl Deallocate(void*);

struct DeleteThis_Class
{
    void* DeleteThis(unsigned int flags);
};

// Calls SpecificItemCollector::~SpecificItemCollector on this, frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0062a2f0
// pdb: SpecificItemCollector::`scalar deleting destructor' | SpecificItemCollector.obj | debug, vtable slot, medium
void* DeleteThis_Class::DeleteThis(unsigned int flags)
{
    SpecificItemCollector_dtor(this);
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct SpecificItemCollector_Key
{
    unsigned int m_uiFilterValue;
    SpecificItemCollector_Key(unsigned int v);
    unsigned int CFilter_GetLayer();
    unsigned int CFilter_GetGroup();
};

struct hkpCollidable_Node
{
    unsigned int hkpCollidable_getCollisionFilterInfo();
};

struct SpecificItemCollector_Arg
{
    hkpCollidable_Node* GetLastNode();
};

struct SpecificItemCollector_Data
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    float unk10;
};

struct hkpClosestRayHitCollector
{
    char pad[0x70];
    SpecificItemCollector_Key unk70;
    float unk74;
    void SpecificItemCollector_addRayHit(SpecificItemCollector_Arg* arBody, SpecificItemCollector_Data* arHitInfo);
    void hkpClosestRayHitCollector_addRayHit(SpecificItemCollector_Arg* cdBody, SpecificItemCollector_Data* hitInfo);
};

// @fnv 0x0062a320
// src: XBOX_DEBUG_PDB 0x0062a320
// pdb: SpecificItemCollector::addRayHit | SpecificItemCollector.obj | debug, upstream name already matches, high
// pdb params: arBody, arHitInfo
// pdb locals: pcol, ifltr
void hkpClosestRayHitCollector::SpecificItemCollector_addRayHit(SpecificItemCollector_Arg* arBody, SpecificItemCollector_Data* arHitInfo)
{
    hkpCollidable_Node* node = arBody->GetLastNode();
    if (node)
    {
        SpecificItemCollector_Key nodeKey(node->hkpCollidable_getCollisionFilterInfo());
        if (nodeKey.CFilter_GetLayer() != unk70.CFilter_GetLayer() || nodeKey.CFilter_GetGroup() == unk70.CFilter_GetGroup())
        {
            if (unk74 <= arHitInfo->unk10)
            {
                hkpClosestRayHitCollector_addRayHit(arBody, arHitInfo);
            }
        }
    }
}
