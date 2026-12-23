// src/fallout/ai/combat/grenadeprojectile_decl_variant.cpp

#include "../../../../include/BGSProjectile.h"
#include "../../../../include/GrenadeProjectile.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiTransform.h"
#include "../../../../include/Projectile.h"
#include "../../../../include/NiNode.h"
#include "../../../../include/NiUpdateData.h"
#include "../../../../include/TESSaveLoadGame.h"

// FUN_009b4740 (0x009b4740) reads impact position at +0x04 and normal at +0x10.
class GrenadeImpactDataLayout
{
  public:
    void* unk00;
    NiPoint3 position;
    NiPoint3 normal;
};

extern TESSaveLoadGame* pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)
void bhkWorld_UpdatePosition(NiAVObject*, bool, bool);
void NiPoint3_UnitizeVector(NiPoint3*);
void TESHavokUtilities_AddVelocity(NiAVObject*, const NiPoint3&, bool);

// @fnv 0x009b4740
// src: XBOX_RETAIL_PDB 0x009b4740
// pdb: GrenadeProjectile::ProcessBounce | GrenadeProjectile.obj | retail, object-file run extension, high
// pdb locals: psCollisionData, p3d, UpdateData, reflectedVelocity, accum, vton, fnormalDotDirection
bool __fastcall GrenadeProjectile_ProcessBounce(GrenadeProjectile* projectile)
{
    if (!projectile->kImpacts.IsEmpty())
    {
        NiNode* node1 = projectile->GetNiNode();
        GrenadeImpactDataLayout* impact = reinterpret_cast<GrenadeImpactDataLayout*>(projectile->kImpacts.GetItem());
        if (!pSaveLoadGameOLD->TESActorBaseData_GetCanBeAllRaces())
        {
            bhkWorld_UpdatePosition(node1, true, false);
            node1->NiAVObject_SetTranslate(impact->position + impact->normal * node1->GetWorldBoundRadius());
            NiUpdateData update0(0.0f, false, false);
            node1->Update(update0);
            NiPoint3 velocity6 = NiPoint3::ZERO;
            NiPoint3 forward1;
            node1->NiAVObject_GetWorldRotate().m_Rotate.GetCol(1, forward1);
            forward1 *= -1.0f;
            NiPoint3_UnitizeVector(&forward1);
            NiPoint3_UnitizeVector(&impact->normal);
            float dot0 = impact->normal.Dot(forward1);
            NiPoint3 deflection = 2.0f * (dot0 * impact->normal - forward1);
            velocity6 = forward1 + deflection;
            velocity6 *= projectile->GetProjectileBase()->GetFloatAtOffset68();
            if (projectile->GetProjectileBase()->GetFloatAtOffsetB0() > 0.0)
                velocity6 *= projectile->GetProjectileBase()->GetFloatAtOffsetB0();
            TESHavokUtilities_AddVelocity(node1, velocity6, true);
        }
    }
    return true;
}
