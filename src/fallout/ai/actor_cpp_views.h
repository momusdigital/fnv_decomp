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
    float FUN_00453700();
    void SetLipTime(float);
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
    float FUN_0084d030();
};
class TutorialMenu_View4 // src: XBOX_RETAIL_PDB 0x825a58c0 (old: GlobalObject_0045d260)
{
  public:
    bool IsInCombat();
};
extern NiCamera* p1stPersonCamera; // src: XBOX_RETAIL_PDB 0x83079724 (old: DAT_011e07d0)
extern TutorialMenu_View4 ActorAnimationUpdate; // src: XBOX_RETAIL_PDB 0x8307871c (old: g_011df69c)
extern VATS pVATS; // src: XBOX_RETAIL_PDB 0x8302dd30 (old: DAT_011f2250)
extern TimeGlobal g_timeGlobal;
extern Actor* pVATSTarget; // src: XBOX_RETAIL_PDB 0x8308ac00 (old: DAT_011f21cc)
#endif
