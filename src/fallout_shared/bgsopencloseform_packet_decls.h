#include "../../include/ProcessLists.h"
// Private animation and event declarations for bgsopencloseform_ctxr_variant.cpp.
#ifndef BGSOPENCLOSEFORM_PACKET_DECLS_H
#define BGSOPENCLOSEFORM_PACKET_DECLS_H

#include "../../include/ENUM_FORM_ID.h"
#include "../../include/NavMeshObstacleManager.h"
class NiProperty;
class SkyShaderProperty;
SkyShaderProperty* NiObject_DynamicCast(const NiRTTI*, NiProperty*);
extern NiRTTI NiControllerManager_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c3c (old: DAT_011f36ac)
#include "../../include/OBJECT_ACTION.h"
class AIThreadManager
{
  public:
    static TESObjectREFR* IsConditionMet();
};
bool IsConditionMet();
// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
class TaskQueueInterface
{
  public:
    static TaskQueueInterface* GetSingleton();
    void TaskQueueInterface_QueueSetOpenState(TESObjectREFR*, bool, bool);
};

class SettingT_View // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0045cf30)
{
};
extern SettingT_View bCutDoors; // src: XBOX_RETAIL_PDB 0x83021100 (old: g_011d7188)
extern const char DAT_01011f30[];
extern const char sCloseButton_arg1[];
extern float DAT_0101ab70;
void bhkNiCollisionObject_ResetSim(NiNode*, bool);
#endif
