#include "../../include/ProcessLists.h"
// Private animation and event declarations for bgsopencloseform_ctxr_variant.cpp.
#ifndef BGSOPENCLOSEFORM_PACKET_DECLS_H
#define BGSOPENCLOSEFORM_PACKET_DECLS_H

#include "../../include/ENUM_FORM_ID.h"
#include "../../include/NavMeshObstacleManager.h"
class NiProperty;
class SkyShaderProperty;
SkyShaderProperty* NiObject_DynamicCast(const NiRTTI*, NiProperty*);
extern NiRTTI controllerType_011f36ac;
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

class ConstructBoolSetting_GlobalObject
{
};
extern ConstructBoolSetting_GlobalObject bCutDoors;
extern const char str_Open[];
extern const char sCloseButton_default[];
extern float kFloat_3p40282e38;
void bhkNiCollisionObject_ResetSim(NiNode*, bool);
#endif
