#pragma once

#include "BGSPrimitive.h"

class TESCombatStyle;

// pdb: class BGSPrimitiveSphere, size 0x34, bases: BGSPrimitive, 0 members
class BGSPrimitiveSphere : public BGSPrimitive
{
public:
    BGSPrimitiveSphere();
    virtual ~BGSPrimitiveSphere();
    virtual void vfn_04();
    virtual void ApplyColor(NiColorA& color);
    virtual void vf03(NiPoint3& radii);
    virtual bool vf04(TESCombatStyle& point);
    virtual void* vf05(int unused);

    void* BGSPrimitive_ScalarDeletingDestructor(unsigned int flags);
    void SetRadii(NiPoint3& aRadii);
    bool IsInside(TESCombatStyle& point);
    void SetColor(NiColorA& color);

    void CreateSphereGeometry();
    void SetRadius(float fRadius);
};
