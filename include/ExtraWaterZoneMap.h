#pragma once

#include "BSExtraData.h"
#include "DummyPointerMap.h"

class TESForm;

// pdb: class ExtraWaterZoneMap, size 0x20, bases: BSExtraData, 2 members
class ExtraWaterZoneMap : public BSExtraData
{
public:
    // RTTI: the member's ctor 0x004383b0 stores vftable 0x01015fbc, NiTMap<WaterZone *,int>
    // (: NiTMapBase<DFALL<NiTMapItem<WaterZone *,int> >,WaterZone *,int>); named for that until NiTMap.h is shared.
    class WaterZoneMap : public ::DummyPointerMap
    {
    public:
        WaterZoneMap(int);
        ~WaterZoneMap();
    };

    struct Cleanup
    {
        BSExtraData base;
        WaterZoneMap member;

        ~Cleanup();
    };

    ExtraWaterZoneMap();
    virtual ~ExtraWaterZoneMap();
    virtual bool Compare(BSExtraData* extra);

    void ExtraWaterZoneMap_Destructor();
    void* ExtraWaterZoneMap_ScalarDeletingDestructor(unsigned int flags);
    void ExtraWaterZoneMap_SetInWaterZone(TESForm* form, bool flag);

    WaterZoneMap m_map;
    void* pTarget;
};
