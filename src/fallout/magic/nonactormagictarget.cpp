// fallout/magic/nonactormagictarget.cpp: NonActorMagicTarget (6 functions)

#include "../../../include/NonActorMagicTarget.h"

// @fnv 0x007d6bb0
BSSimpleList<ActiveEffect*>* NonActorMagicTarget::GetActiveEffectList()
{
    return &m_kActiveEffects;
}

// @fnv 0x00826060
// pdb: NonActorMagicTarget::AddTarget | NonActorMagicTarget.obj | retail, vtable slot, high
// pdb params: apCaster, apSpell, apActiveEffect, abAreaTarget
// pdb locals: bresult
bool NonActorMagicTarget::AddEffectToTarget(MagicCaster* apCaster, MagicItem* apSpell, ActiveEffect* apActiveEffect, bool abAreaTarget)
{
    bool bresult;
    bresult = MagicTarget::AddEffectToTarget(apCaster, apSpell, apActiveEffect, abAreaTarget);
    if (bresult)
        UpdateActiveEffects(1.0F);
    return bresult;
}

// @fnv 0x00825fd0
NonActorMagicTarget::NonActorMagicTarget(Owner* o) : BSExtraData(0x33)
{
    pTargetObject = (TESObjectREFR*)o;
}

// The original destructor omits vtable writes; keep the constructor's writes above.
class __declspec(novtable) NonActorMagicTarget;

// @fnv 0x00825f60
// pdb: NonActorMagicTarget::~NonActorMagicTarget | NonActorMagicTarget.obj | debug, upstream name already matches, high
NonActorMagicTarget::~NonActorMagicTarget()
{}

struct BSExtraData_View2 // src: XBOX_DEBUG_PDB 0x824b86a0 (old: B1_25ad0)
{
    virtual void a();
    int m_04;
    int m_08;
    BSExtraData_View2(int v);
    ~BSExtraData_View2();
};
struct MagicCaster_View5 // src: XBOX_DEBUG_PDB 0x82b2fc08 (old: B2_25ad0)
{
    virtual void b();
    int m_04;
    int m_08;
    MagicCaster_View5();
};
class NonActorMagicCaster_View6 : public BSExtraData_View2, public MagicCaster_View5 // src: XBOX_RETAIL_PDB 0x825da078 (old: FUN_00825ad0_cls)
{
  public:
    int m_18;
    int m_1c;
    int m_20;
    NonActorMagicCaster_View6(int v);
    virtual void Body();
};
// Initializes the base BSExtraData_View2 with 0x32, sets m_20 to v, and zeroes m_18 and m_1c.
// @fnv 0x00825ad0
// src: XBOX_RETAIL_PDB 0x825da078
NonActorMagicCaster_View6::NonActorMagicCaster_View6(int aiValue) : BSExtraData_View2(0x32), MagicCaster_View5()
{
    m_20 = aiValue;
    m_18 = 0;
    m_1c = 0;
}
