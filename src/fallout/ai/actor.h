// Reconstructed source: fallout/ai/actor.h
// Actor inline accessors (Doc Speech30 aid segment).
//
// Layout note: the Actor data members below are copied verbatim from the
// canonical Actor.h generated header, including its layout asserts. The
// method declarations after GetActorBase are the original header's inline
// accessors matched here; GetActorStateFlags is declared here and defined in its
// own engine translation unit (only calls are emitted here).
#ifndef FNV_SRC_FALLOUT_AI_ACTOR_H
#define FNV_SRC_FALLOUT_AI_ACTOR_H

#include "mobileobject_topicinfo.h"  // first: its shared headers include <windows.h> before layout_support.h
#include "layout_support.h"
#include "actor_packet.h"
#include "ActorValueOwner.h"
#include "CachedValuesOwner.h"
#include "MagicCaster.h"
#include "MagicTarget.h"
#include "actor_refr.h"
#include "MobileObject.h"
#include "ActorValueModifierList.h"
#include "NiPoint3.h"
// the shared Actor (include/Actor.h); this header keeps the original's inline accessors
#include "../../../include/Actor.h"
#ifdef _MSC_VER
__forceinline
#else
inline __attribute__((always_inline))
#endif
    Actor*
    ActorValueOwner::GetActorOwner()
{
    return static_cast<Actor*>(this);
}

// @fnv 0x0087d6f0
MagicCaster* Actor::GetMagicCaster()
{
    return this;
}

// @fnv 0x0087d7f0
int Actor::GetBaseLevel()
{
    return iEmotionValue;
}

// @fnv 0x008a3b30
// src: XBOX_RETAIL_PDB 0x008a3b30
// pdb: Actor::IsMoving | Animation.obj | retail, upstream name already matches, high
bool Actor::IsMoving()
{
    return GetActorStateFlags() & 0x30;
}
// @fnv 0x008d8100
BSSimpleList<ActiveEffect*>* MiddleHighProcess::GetActiveEffectList() const
{
    return pActiveEffectList;
}
// @fnv 0x004997b0
// src: XBOX_RETAIL_PDB 0x004997b0
// pdb: Actor::IsSneaking | Animation.obj | retail, upstream name already matches, high
bool Actor::IsSneaking()
{
    return (GetActorStateFlags() & 0x400) && !(GetActorStateFlags() & 0x800) ? true : false;
}
// @fnv 0x008a8290
// pdb: Actor::GetStartingAngle | Actor.obj | debug, object-file run extension, low
// pdb locals: point
NiPoint3 Actor::GetMovementPosition()
{
    NiPoint3 result(0.0f, 0.0f, fEditorLocZRot);
    return result;
}
// @fnv 0x00952ff0
// pdb: PlayerCharacter::GetLookingAtLocation | PlayerCharacter.obj | retail, object-file run extension, low
// pdb locals: retval
NiPoint3* Actor::GetMagicCaster(NiPoint3* output)
{
    if (!*(unsigned char*)((char*)this + 0x64a) && xpCameraB_011e07d0)
    {
        NiPoint3 result = xpCameraB_011e07d0->NiAVObject_GetWorldTranslate();
        *output = result;
        return output;
    }
    GetMagicCaster(*output);
    return output;
}
// @fnv 0x00888070
// pdb: Actor::UpdateAnimation | Actor.obj | debug, object-file run extension, low
// pdb params: afDelta
// pdb locals: frotateScale, panim, iframe, p3dObj, bshouldHaveRagDoll, pcreature, pseq
void Actor::UpdateActorMovement(float delta)
{
    Animation* pCurrentAnimation;
    g_kActorMovementQueryObject.IsInCombat();
    if (((ActorPacketView*)this)->GetNiNode() && ((ActorPacketView*)this)->GetNiNode()->GetParent())
    {
        GetAnimation();
        ((ActorProcessView*)pCurrentProcess)->UpdateActor(this);
        float speed;
        pCurrentAnimation = ((ActorPacketView*)this)->GetAnimData();
        if (((ActorPacketView*)this)->IsDead() && pCurrentAnimation && pCurrentAnimation->IsGroupQueued(0xe1) &&
            GetProcess() && ((ActorProcessView*)GetProcess())->GetBuffer())
        {
            unsigned int steps = 0;
            if ((unsigned int)(pCurrentAnimation->GetCoverOffset() * 1000.0) >
                ((ActorProcessView*)GetProcess())->GetTime())
                steps = ((unsigned int)(pCurrentAnimation->GetCoverOffset() * 1000.0) -
                         ((ActorProcessView*)GetProcess())->GetTime()) /
                        33;
            pCurrentAnimation->SetAnimationAmount(((ActorProcessView*)GetProcess())->GetBuffer()->LipSynchAnim_GetPuppetValue(steps));
            if (((ActorProcessView*)GetProcess())->GetBuffer() &&
                steps >
                    (unsigned int)((NiPointer<NiNode>*)((ActorProcessView*)GetProcess())->GetBuffer())->operator->())
            {
                ((ActorProcessView*)GetProcess())->Clear(0);
                ((ActorProcessView*)GetProcess())->SetTime(0);
            }
        }
        if (bDeadFlag && GetProcess())
        {
            NiAVObject* node = TESObjectREFR::Get3DSimple();  // include/Actor.h also declares a void* twin (0x0043fcd0)
            if (node)
            {
                bool ragdoll = true;
                Actor* actor = 0;
                if (GetObjectReference()->GetFormType() == 0x2b)
                    actor = this;
                if (actor && !((ActorPacketView*)actor)->HasRagdoll())
                    ragdoll = false;
                if (!ragdoll && pCurrentAnimation && pCurrentAnimation->IsGroupQueued(0xe0))
                {
                    SetAnimationGroupAction(1);
                    ((ActorPacketView*)this)->Reset();
                    pCurrentAnimation->Animation_ForceSection(20, 0xe0, -1, 0.0f, -1);
                    NiControllerSequence* sequence = pCurrentAnimation->GetControllerSequence(1);
                    if (sequence)
                    {
                        sequence->PathingLOSGridMap_SetSightRadius(sequence->GetEndTime());
                        pCurrentAnimation->Update(this, 0.0f, sequence->GetEndTime());
                        pCurrentAnimation->UpdateMovement(this);
                    }
                    RefreshActorData();
                    bDeadFlag = false;
                }
            }
        }
        if (pCurrentProcess)
        {
            if (((BSSimpleArray<ParentSpaceNode, 1024>*)&actorVats_011f2250)->GetSize() == 4 && this == g_pkUAMVATSTarget_011f21cc)
                ((ActorProcessView*)pCurrentProcess)
                    ->Update(this, g_timeGlobal.BSPerformanceTimer_Start() * actorVats_011f2250.GetUpdateTimeScale());
            else
                ((ActorProcessView*)pCurrentProcess)->Update(this, g_timeGlobal.BSPerformanceTimer_Start());
        }
        if (!((ActorPacketView*)this)->IsMoving(false) && ((ActorProcessView*)GetProcess())->IsInIdleState() &&
            pCurrentAnimation && !pCurrentAnimation->GetControllerSequence(4))
            StartWeaponGroup(17, pCurrentAnimation);
        UpdateAnimationMovement(pCurrentAnimation, delta);
        if (!((ActorPacketView*)this)->IsDead())
            speed = ((PlayerCharacter*)this)->HasCombatState()
                        ? *(float*)((SettingT_GameSettingCollection_*)&fAICombatTurnSpeedScale)->Float()
                        : *(float*)((SettingT_GameSettingCollection_*)&fAITurnSpeedScale)->Float();
        else
            speed = ((PlayerCharacter*)this)->HasCombatState()
                        ? *(float*)((SettingT_GameSettingCollection_*)&fCreatureCombatTurnSpeedScale)->Float()
                        : *(float*)((SettingT_GameSettingCollection_*)&fCreatureTurnSpeedScale)->Float();
        PickAnimations(1.0f, speed);
    }
    g_kActorMovementQueryObject.IsInCombat();
}
#endif
