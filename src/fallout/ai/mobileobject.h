#ifndef FNV_MOBILEOBJECT_UNIT_H
#define FNV_MOBILEOBJECT_UNIT_H

#include "mobileobject_topicinfo.h"  // first: its shared headers include <windows.h> before layout_support.h
#include "mobileobject_decls.h"

// @fnv 0x008ae4c0
NiPoint3* MobileObject::GetPos() const
{
    if (!IsMovingAtRunSpeed_005a2030())
        return reinterpret_cast<NiPoint3*>(
            reinterpret_cast<TESTopicInfo*>(const_cast<MobileObject*>(this))->GetAddTopicList());
    if (GetRelevantWaterHeight() == kDouble_m3p40282e38_010241b0)
        return reinterpret_cast<NiPoint3*>(
            reinterpret_cast<TESTopicInfo*>(const_cast<MobileObject*>(this))->GetAddTopicList());
    ++g_iWaterHeightSampleIndex;
    if (g_iWaterHeightSampleIndex >= 5)
        g_iWaterHeightSampleIndex = 0;
    g_akTempPositionBuffer[g_iWaterHeightSampleIndex] = *reinterpret_cast<NiPoint3*>(
        reinterpret_cast<TESTopicInfo*>(const_cast<MobileObject*>(this))->GetAddTopicList());
    TESObjectCELL* cell = const_cast<MobileObject*>(this)->GetParentCell();
    if (cell && reinterpret_cast<MobileObjectCellAccess*>(cell)->HasWater_004518e0())
    {
        MobileObjectWaterPositionHeight heights;
        heights.waterHeight = GetRelevantWaterHeight() - kDouble_5;
        heights.heightOffset = GetActorHeight() * kDouble_0p75;
        if (heights.waterHeight > g_akTempPositionBuffer[g_iWaterHeightSampleIndex].z + heights.heightOffset)
            g_akTempPositionBuffer[g_iWaterHeightSampleIndex].z += heights.heightOffset;
        else
            g_akTempPositionBuffer[g_iWaterHeightSampleIndex].z = heights.waterHeight;
    }
    return &g_akTempPositionBuffer[g_iWaterHeightSampleIndex];
}
// The original linker folded the position-address accessor with this getter.
// Use the decorated name already bound by canonical source.
// @fnv 0x00436aa0
BSSimpleList<TESTopic*>* TESTopicInfo::GetAddTopicList()
{
    return &m_listAddTopics;
}
#endif
