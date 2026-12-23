#include "../../../include/ActiveEffect.h"
#include "../../../include/MagicTarget.h"
#include "../../../include/NonActorMagicTarget.h"
#include "../../../include/TESObjectCONT.h"
#include "../../../include/TESObjectDOOR.h"
#include "../../../include/TESObjectREFR.h"
#include "../../../include/BSExtraData.h"
#include "../../../include/TESBoundObject.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/magic/lockeffect.cpp

struct LockEffect_View // src: XBOX_DEBUG_PDB 0x82b28b10 (confidence: medium) (old: FUN_0080f390)
{
    char d[0x48];
    LockEffect_View(int, int, int);
    ~LockEffect_View();
};
struct LockEffect_View2 : LockEffect_View // src: XBOX_RETAIL_PDB 0x825c5e60 (old: FUN_0080f3c0)
{
    void* __thiscall Copy();
};
// Allocates a LockEffect_View from three fields of this object, copies into it via the object's vtable slot 0x11, and returns the new object.
// @fnv 0x0080f3c0
// pdb: LockEffect::Copy | LockEffect.obj | retail, vtable slot, high
// pdb locals: presult
void* __thiscall LockEffect_View2::Copy()
{
    LockEffect_View* pCopy =
        new LockEffect_View(*(int*)((char*)this + 0x28), *(int*)((char*)this + 8), *(int*)((char*)this + 0xc));
    ((void(__thiscall*)(void*, LockEffect_View*))(*(void***)this)[0x11])(this, pCopy);
    return pCopy;
}

struct LockExtraData
{
    char m_cOwner;
    char unk01;
    char unk02;
    char unk03;
    int m_iArrayLength;
    char m_cActionFlags;
};

// @fnv 0x0080f470
// pdb: LockEffect::Start | LockEffect.obj | retail, vtable slot, high
// pdb locals: plock, pnaTarget
void ActiveEffect::ApplyLockEffect()
{
    NonActorMagicTarget* pTarget = dynamic_cast<NonActorMagicTarget*>(GetTarget());
    if (!pTarget || !pTarget->GetMagicTargetReference())
        return;

    LockExtraData* pLock = pTarget->GetMagicTargetReference()->GetLock();
    if (pLock && (!(pLock->m_cActionFlags & 2) || (pLock->m_cActionFlags & 1)))
    {
        Dispel(false);
        return;
    }

    pLock = pTarget->GetMagicTargetReference()->TESObjectREFR_AddLock();
    pLock->m_cOwner = (char)GetFloatAtOffset1C();
    pLock->m_iArrayLength = 0;
    pLock->m_cActionFlags = 2;
    pTarget->GetMagicTargetReference()->TESObjectREFR_AddLockChange();
    pTarget->GetMagicTargetReference()->Lock();
}

struct OpenEffect_View2 // src: XBOX_RETAIL_PDB 0x825c6028 (old: S_80f580_cls)
{
    bool LockEffect_CheckTarget(MagicTarget* a);
};

// Checks whether the parent reference's base object is a TESObjectDOOR or TESObjectCONT.
// @fnv 0x0080f580
// src: COMMUNITY 0x0080f580
// pdb: OpenEffect::CheckTarget | OpenEffect.obj | retail, vtable slot, high
// pdb params: apTarget
// pdb locals: pcontainer, pnaTarget, pdoor
bool OpenEffect_View2::LockEffect_CheckTarget(MagicTarget* apTarget)
{
    NonActorMagicTarget* t = dynamic_cast<NonActorMagicTarget*>(apTarget);
    if (!t || !t->GetMagicTargetReference())
        return false;
    TESObjectDOOR* door =
        dynamic_cast<TESObjectDOOR*>(t->GetMagicTargetReference()->BGSSaveFormBuffer_GetForm());
    TESObjectCONT* cont_2 =
        dynamic_cast<TESObjectCONT*>(t->GetMagicTargetReference()->BGSSaveFormBuffer_GetForm());
    return door || cont_2;
}
