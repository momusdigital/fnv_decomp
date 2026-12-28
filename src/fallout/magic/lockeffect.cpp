#include "../../../include/ActiveEffect.h"
#include "../../../include/MagicTarget.h"
#include "../../../include/NonActorMagicTarget.h"
#include "../../../include/TESObjectCONT.h"
#include "../../../include/TESObjectDOOR.h"
#include "../../../include/TESObjectREFR.h"
#include "../../../include/BSExtraData.h"
#include "../../../include/TESBoundObject.h"

// src/fallout/magic/lockeffect.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/magic/lockeffect.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct ConstructOpenEffect_Class
{
    char d[0x48];
    ConstructOpenEffect_Class(int, int, int);
    ~ConstructOpenEffect_Class();
};
struct LockEffect : ConstructOpenEffect_Class
{
    void* __thiscall Copy();
};
// Allocates a ConstructOpenEffect_Class from three fields of this object, copies into it via the object's vtable slot 0x11, and returns the new object.
// @fnv 0x0080f3c0
// src: XBOX_RETAIL_PDB 0x0080f3c0
// pdb: LockEffect::Copy | LockEffect.obj | retail, vtable slot, high
// pdb locals: presult
void* __thiscall LockEffect::Copy()
{
    ConstructOpenEffect_Class* pCopy =
        new ConstructOpenEffect_Class(*(int*)((char*)this + 0x28), *(int*)((char*)this + 8), *(int*)((char*)this + 0xc));
    ((void(__thiscall*)(void*, ConstructOpenEffect_Class*))(*(void***)this)[0x11])(this, pCopy);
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
// src: XBOX_RETAIL_PDB 0x0080f470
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

struct OpenEffect
{
    bool LockEffect_CheckTarget(MagicTarget* a);
};

// Checks whether the parent reference's base object is a TESObjectDOOR or TESObjectCONT.
// @fnv 0x0080f580
// src: XBOX_RETAIL_PDB 0x0080f580
// pdb: OpenEffect::CheckTarget | OpenEffect.obj | retail, vtable slot, high
// pdb params: apTarget
// pdb locals: pcontainer, pnaTarget, pdoor
bool OpenEffect::LockEffect_CheckTarget(MagicTarget* apTarget)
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
