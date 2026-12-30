// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/magic/vampirismeffect.cpp

#include "../../../include/ActiveEffect.h"
#include "../../../include/Actor.h"
#include "../../../include/Character.h"
#include "../../../include/VampirismEffect.h"

void ActiveEffect::InitLoadGame(Actor* apActor)
{
    (void)apActor;
}

// Calls ActiveEffect::InitLoadGame with apActor, then dynamic_casts apActor to Character and discards the result.
// @fnv 0x0082d110
// pdb: VampirismEffect::InitLoadGame | VampirismEffect.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: pcharacter
void VampirismEffect::InitLoadGame(Actor* apActor)
{
    ActiveEffect::InitLoadGame(apActor);
    Character* pcharacter = dynamic_cast<Character*>(apActor);
}

// @fnv 0x0082cfb0
// pdb: VampirismEffect::Copy | VampirismEffect.obj | retail, upstream name already matches, high
// pdb locals: presult
ActiveEffect* VampirismEffect::Copy()
{
    VampirismEffect* spawned = new VampirismEffect(m_pEffectInstance, pSpell, pEffect);
    CopyData(spawned);
    return spawned;
}
