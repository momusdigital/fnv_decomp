// fallout/ai/actor_cpp_views.h: remaining animation and global call declarations for actor.cpp.
// Actor calls use the checked shared class and its inherited virtual declarations.
#ifndef FNV_ACTOR_CPP_VIEWS_H
#define FNV_ACTOR_CPP_VIEWS_H

#include "../../../include/Actor.h"
#include "../../../include/NiControllerSequence.h"
#include "../../../include/NiControllerManager.h"
class NiCamera;
class ParentSpaceNode;
// Animation has no shared header yet; the members actor.cpp calls (old actor_packet.h)
// pdb: class Animation, size 0x13c (here 0x1), 33 members
class Animation
{
  public:
    bool IsGroupQueued(unsigned short);
    float GetCoverOffset();
    void SetAnimationAmount(float);
    void Animation_ForceSection(int, int, int, float, int);
    NiControllerSequence* GetControllerSequence(int);
    unsigned short Animation_GetGroup(int);
    NiControllerManager* GetControllerManager();
    void Update(Actor*, float, float);
    void UpdateMovement(Actor*);
};

// pdb: class VATS, size 0x48 (here 0x1), 17 members
class VATS
{
  public:
    float GetUpdateTimeScale();
};
class TimeGlobal
{
  public:
    float BSPerformanceTimer_Start();
};
class TutorialMenu_GlobalObject
{
  public:
    bool IsInCombat();
};
extern NiCamera* xpCameraB_011e07d0;
extern TutorialMenu_GlobalObject g_kActorMovementQueryObject;
extern VATS actorVats_011f2250;
extern TimeGlobal g_timeGlobal;
extern Actor* g_pkUAMVATSTarget_011f21cc;
#endif
