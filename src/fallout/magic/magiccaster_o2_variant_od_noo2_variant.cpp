
// src/fallout/magic/magiccaster_o2_variant_od_noo2_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /GS /EHsc /Gy /GF (unit src/fallout/magic/magiccaster_o2_variant.cpp lists /MT /O2 /GS /EHsc /Gy /GF). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/fallout/magic/magiccaster_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout/magic/magiccaster.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
#include "../../../include/NiPoint3.h"
#include "../../../include/Setting.h"

#include <xmmintrin.h>
struct __declspec(align(16)) BoundShape
{
    int field00, field04, field08, field0c, field10, field14, field18, field1c;
    __m128 low, high;
    BoundShape();
    ~BoundShape();
};
struct PhantomShape
{
    int field00, field04, field08, field0c, field10, field14;
    PhantomShape(BoundShape* bounds);
    ~PhantomShape();
    void bhkWorldObject_Add(void* apWorld);
    struct ListEntries* GetOverlappingCollidables();
    void bhkPhantom_Remove();
};
struct ListEntries
{
    int BSstrcat_00726070();
    int* NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(int at);
};
struct TargetInterface
{
    void** vtable;
    int unused04;
    int unused08;
    int unused0c;
    int unused10;
    int unused14;
    int unused18;
    int unused1c;
    int unused20;
    int unused24;
    int unused28;
    int unused2c;
    int unused30;
    int unused34;
    int unused38;
    int unused3c;
    int unused40;
    int unused44;
    int unused48;
    int unused4c;
    int unused50;
    int unused54;
    int unused58;
    int unused5c;
    int unused60;
    int unused64;
    int unused68;
    int unused6c;
    int unused70;
    int unused74;
    int unused78;
    int unused7c;
    int unused80;
    int unused84;
    int unused88;
    int unused8c;
    int unused90;
    int origin94;
    bool Actor_GetGhost();
    float TESObjectREFR_GetDistanceFromPoint(NiPoint3* point);
    struct TargetInterface** GetItem_Class_006815c0();
    TargetInterface* BSstrcat_00726070();
};
typedef bool(__thiscall* TargetAvailable)(TargetInterface*);
typedef int(__thiscall* TargetActive)(TargetInterface*);
typedef bool(__thiscall* TargetDisabled)(TargetInterface*, int);
struct RangeManager
{
    struct TimeObject* GetSection_00825c00();
    int GetArea();
    int GetFormID_0084e3a0_2();
    int GetMagnitude();
    int GetDuration();
};
struct TimeObject
{
    bool EffectSetting_IsFlagSet(unsigned int flags);
    float GetLowestAllowedSlope();
};
struct ListHandle
{
    void* TESObjectCELL_GetbhkWorld();
};
struct Master
{
    int reserved;
    int field04;
    int field08;
    int field0c;
    int field10;
    int field14;
    int field18;
    void MagicCaster_DoExplosion(NiPoint3 aSourceLoc, ListHandle* apCell, void* apSpell, RangeManager* apDominantEffect, TargetInterface* aTargetList,
                      float afPowerScale, float afAreaScale);
    TargetInterface* MagicCaster_GetCasterAsActor();
    bool CheckHealthDamageKill(int* origin, void* filter);
    void MagicCaster_ExplodeRigidBody(TargetInterface* apRigidBody, NiPoint3 aSourceLoc, RangeManager* apDominantEffect, float afSpellCost);
    void MagicCaster_ExplodeActor(TargetInterface* apTargetActor, NiPoint3 aSourceLoc, RangeManager* apDominantEffect, float afSpellCost);
};
extern TargetInterface* g_thePlayer_011dea3c_2;
extern Setting fMagicUnitsPerFoot;
extern const double _gModifierZero_01012060;
extern const double kDouble_0p5_01011588;
extern void* __stdcall bhkCollisionFilter_GetNewSystemGroup(int which);
struct FormRef;
struct MediaSelector
{
    int field00;
    FormRef* CFilter_CFilter(int aeLayer, void* aiGroup);
};
struct FormRef
{
    int Modelloader_GetReferencedThis();
};
extern int __cdecl hkpGetRigidBody(int object);
extern float __cdecl MagicFormulas_GetMagicEffectCost(float value, int area, int duration, int magnitude, bool special);
extern int __cdecl Stamp_00ec62c0();
extern void __cdecl NI2HK(NiPoint3* arhkTran, NiPoint3* arNiTran);
extern int* __cdecl Float_00403e20(unsigned int);
extern void* __cdecl SetComponents(float, float, float);

// @fnv 0x00817b90
// src: XBOX_RETAIL_PDB 0x00817b90
// pdb: MagicCaster::DoExplosion | MagicCaster.obj | retail, upstream name already matches, high
// pdb params: aSourceLoc, apCell, apSpell, apDominantEffect, aTargetList, afPowerScale, afAreaScale
// pdb locals: farea, fspellCost, pw, info, pphantom, fareahalf, pmob, parray, pcasterActor, i, rb, pitem, ptargetActor, fdistance
void Master::MagicCaster_DoExplosion(NiPoint3 aSourceLoc, ListHandle* apCell, void* apSpell, RangeManager* apDominantEffect, TargetInterface* aTargetList,
                          float afPowerScale, float afAreaScale)
{
    if (apDominantEffect->GetSection_00825c00()->EffectSetting_IsFlagSet(0x20000000))
    {
        float range = (double)apDominantEffect->GetArea() * *fMagicUnitsPerFoot.Float_00403e20() * afAreaScale;
        if (range > _gModifierZero_01012060)
        {
            float attenuation = MagicFormulas_GetMagicEffectCost(apDominantEffect->GetSection_00825c00()->GetLowestAllowedSlope(), apDominantEffect->GetArea(),
                                               (int)(apDominantEffect->GetDuration() * afPowerScale),
                                               (int)(apDominantEffect->GetMagnitude() * afPowerScale), apDominantEffect->GetFormID_0084e3a0_2() == 2);
            float size = (float)(range * kDouble_0p5_01011588);
            BoundShape space;
            NI2HK((NiPoint3*)&space.low, &aSourceLoc.ProjectileLaunched_00439e90(NiPoint3(-size, -size, -size)));
            NI2HK((NiPoint3*)&space.high, &aSourceLoc.ProjectileLaunched_00439e90(NiPoint3(size, size, size)));
            MediaSelector obj;
            space.field00 = obj.CFilter_CFilter(0x29, bhkCollisionFilter_GetNewSystemGroup(0))->Modelloader_GetReferencedThis();
            PhantomShape results(&space);
            void* world = apCell->TESObjectCELL_GetbhkWorld();
            results.bhkWorldObject_Add(world);
            ListEntries* entries = results.GetOverlappingCollidables();
            for (int i = 0; i < entries->BSstrcat_00726070(); ++i)
            {
                int target = hkpGetRigidBody(*entries->NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(i));
                if (target)
                {
                    MagicCaster_ExplodeRigidBody((TargetInterface*)target, aSourceLoc, apDominantEffect, attenuation);
                }
            }

            results.bhkPhantom_Remove();
            TargetInterface* node = aTargetList;
            TargetInterface* skip = MagicCaster_GetCasterAsActor();
            while (node && *node->GetItem_Class_006815c0())
            {
                TargetInterface* current = *node->GetItem_Class_006815c0();
                TargetInterface* candidate = ((TargetAvailable)current->vtable[64])(current) ? current : 0;
                if (candidate)
                    if (candidate && candidate != skip && ((TargetActive)candidate->vtable[116])(candidate))
                    {
                        float distance = candidate->TESObjectREFR_GetDistanceFromPoint(&aSourceLoc);
                        if (distance <= range && !((TargetDisabled)candidate->vtable[139])(candidate, 0) &&
                            !candidate->Actor_GetGhost())
                        {
                            if (CheckHealthDamageKill(candidate ? &candidate->origin94 : 0, apSpell))
                            {
                                MagicCaster_ExplodeActor(candidate, aSourceLoc, apDominantEffect, attenuation);
                            }
                        }
                    }
                node = node->BSstrcat_00726070();
            }
            if (g_thePlayer_011dea3c_2 && g_thePlayer_011dea3c_2 != skip && ((TargetActive)g_thePlayer_011dea3c_2->vtable[116])(g_thePlayer_011dea3c_2))
            {
                float distance = g_thePlayer_011dea3c_2->TESObjectREFR_GetDistanceFromPoint(&aSourceLoc);
                if (distance <= range && !((TargetDisabled)g_thePlayer_011dea3c_2->vtable[139])(g_thePlayer_011dea3c_2, 0) &&
                    !g_thePlayer_011dea3c_2->Actor_GetGhost())
                {
                    if (CheckHealthDamageKill(g_thePlayer_011dea3c_2 ? &g_thePlayer_011dea3c_2->origin94 : 0, apSpell))
                    {
                        MagicCaster_ExplodeActor(g_thePlayer_011dea3c_2, aSourceLoc, apDominantEffect, attenuation);
                    }
                }
            }
        }
    }
}
