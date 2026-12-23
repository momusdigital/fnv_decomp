#ifndef FNV_MOBILEOBJECT_UNIT_H
#define FNV_MOBILEOBJECT_UNIT_H

#include "mobileobject_topicinfo.h"  // first: its shared headers include <windows.h> before layout_support.h
#include "mobileobject_decls.h"

// @fnv 0x008ae4c0
NiPoint3* MobileObject::GetPos() const
{
    if (!Actor_IsSwimming())
        return reinterpret_cast<NiPoint3*>(
            reinterpret_cast<TESTopicInfo*>(const_cast<MobileObject*>(this))->GetAddTopicList());
    if (GetRelevantWaterHeight() == DAT_010241b0)
        return reinterpret_cast<NiPoint3*>(
            reinterpret_cast<TESTopicInfo*>(const_cast<MobileObject*>(this))->GetAddTopicList());
    ++currentActorPos;
    if (currentActorPos >= 5)
        currentActorPos = 0;
    iposIndex[currentActorPos] = *reinterpret_cast<NiPoint3*>(
        reinterpret_cast<TESTopicInfo*>(const_cast<MobileObject*>(this))->GetAddTopicList());
    TESObjectCELL* cell = const_cast<MobileObject*>(this)->GetParentCell();
    if (cell && reinterpret_cast<MobileObjectCellAccess*>(cell)->TESObjectCELL_HasWater())
    {
        MobileObjectWaterPositionHeight heights;
        heights.waterHeight = GetRelevantWaterHeight() - DAT_01020998;
        heights.heightOffset = GetActorHeight() * DAT_0101de30;
        if (heights.waterHeight > iposIndex[currentActorPos].z + heights.heightOffset)
            iposIndex[currentActorPos].z += heights.heightOffset;
        else
            iposIndex[currentActorPos].z = heights.waterHeight;
    }
    return &iposIndex[currentActorPos];
}
// The original linker folded the position-address accessor with this getter.
// Use the decorated name already bound by canonical source.
// @fnv 0x00436aa0
BSSimpleList<TESTopic*>* TESTopicInfo::GetAddTopicList()
{
    return &m_listAddTopics;
}
#endif
