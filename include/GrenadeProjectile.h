#pragma once

#include "Projectile.h"

class BGSLoadFormBuffer;
struct GPContact;
struct ObjHelper;

// pdb: class GrenadeProjectile, size 0x180, bases: Projectile, 1 members
class GrenadeProjectile : public Projectile
{
public:
    GrenadeProjectile(bool flag);
    GrenadeProjectile(void* a1, void* a2, void* a3, NiPoint3 point, float a5, float a6);
    virtual ~GrenadeProjectile();
    virtual bool IsProximityTriggered();

    bool bFlag150;
    unsigned char unk151[0x1f];
    bool bCollisionGroupReset; // src: XBOX_RETAIL_PDB +0x170 (old: m_bProximityTriggered)
    unsigned char layoutPadding171[15];

    void InitProjectileFlags();
    void SetProjFlag(unsigned int flag, bool on);
    bool TestFlag400(unsigned int flag);
    void FinishSetup();
    void SetLightEnabled();
    bool Projectile_IsFlagSet(int flag);
    void TESObjectREFR_SetLight_2(void* apObj, bool abStateOn);
    bool TurnOff(int apActionActor, bool abSilent);
    bool Projectile_DisarmPlacedExplosives(int apActionActor, bool abSilent);
    void ReportHavokDeactivation();
    void GrenadeProjectile_Revert(BGSLoadFormBuffer* buffer);
    void DispatchReferenceSourceFiles(ObjHelper*, void*, void*, void*, void*, void*, void*);
    void HandleContactHit(GPContact* arEvent);
};
