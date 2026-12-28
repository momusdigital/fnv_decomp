#include "../../../../include/bhkFilter.h"
#include "../../../../include/BGSProjectile.h"
#include "../../../../include/GameSettingCollection.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/PathingRequest.h"
#include "../../../../include/SETTING_VALUE.h"

// src/fallout/ai/combat/combatutilities_o2_variant_od_oy_noo2_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /GS /EHsc /Gy /Oy- (unit src/fallout/ai/combat/combatutilities_o2_variant.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/fallout/ai/combat/combatutilities_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout/ai/combat/combatutilities.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
// src/fallout/ai/combat/combatutilities.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/combatutilities.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
extern "C" float __cdecl NiCos(float);
float __cdecl CombatUtilities_ComputeProjectileTime(float a, float b, float c);
extern int g_iRotationSlotCount;
char RotateSlot(char acSlot, char acAmount);
extern "C" double kDouble_360;
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" int g_iRotationSlotCount;
#else
extern "C" int g_iRotationSlotCount;
#endif
float ScaleCharToFloat(char arg);
struct SetFieldE0_Class
{
    void __thiscall SetFieldE0(float value);
};
extern "C" double kDouble_360_0103c348;
long __cdecl ScaleByRatio(float a);

// CalculateProjectileLOS - trajectory raycast stepper, worker5 v1 one-pass transcription

struct MobileObject_View
{
    bhkFilter* __thiscall MobileObject_DeleteCurrentProcess(void* p);
};
struct Pick_Class
{
    int __thiscall TESObjectCELL_Pick();
};
struct CFilter_SetLayer_Class
{
    void __thiscall CFilter_SetLayer(int a);
};
struct CFilter_SetGroup_Class
{
    void __thiscall CFilter_SetGroup(unsigned int a);
};
struct ConstructChangeFlags_GlobalObject
{
    int m_val;
    ConstructChangeFlags_GlobalObject(int a);
};
struct LockObj
{
    int __thiscall DoIdle_Class();
};
struct hkpAllRayHitCollector;
struct SetFilter_Class
{
    void __thiscall bhkPickData_SetFilter(int value);
};
struct bhkPickData_SetAllCollector_Class
{
    void __thiscall bhkPickData_SetAllCollector(hkpAllRayHitCollector* p);
};
struct bhkPickData_View
{
    void __thiscall bhkPickData_SetFrom(void* p);
};
struct SetTo_Class
{
    void __thiscall bhkPickData_SetTo(void* p);
};

class hkpAllRayHitCollector_View
{
  public:
    hkpAllRayHitCollector_View();
    virtual ~hkpAllRayHitCollector_View();
    union HitVec
    {
        float components[4];
        char bytes[16];
    };
    HitVec m_kHits[50];
    int m_tail0;
};
struct __declspec(align(16)) bhkPickData
{
    bhkPickData();
    float m_v[44];
};

extern LockObj g_kCombatStateProfileLock;
extern GameSettingCollection bDebugCombatProjectileLOS;
extern GameSettingCollection iBallisticProjectilePathPickSegments;
extern int g_pDebugTextRef;
extern int g_thePlayer_011dea3c_2;
extern float g_fWorldGravity;
extern const double kDouble_2_01011590;
extern "C" double gModifierZero;

float __cdecl NiASin(float fValue);
float __cdecl PFSin(float a);
float __cdecl tan_0057dd70(float _X);
float cos(float a);
float __cdecl GetUnclampedZAngleFromVector(NiPoint3* p);
int __cdecl TESObjectREFR_FindReferenceFor3D(int a);
int __cdecl Projectile_ProcessTargetPick(void* apPickData, int apProjectile, void* apProjectileBase, float* apHitFraction, int bUseCharacterController, float afWaterHitRatio);

void __cdecl DrawDebugLine(NiPoint3* from, NiPoint3* to, int hit, float frac, int a4, int a5);

// @fnv 0x009a6e90
// src: XBOX_RETAIL_PDB 0x009a6e90
// pdb: CombatUtilities::CalculateProjectileLOS | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apActor, apProjectile, afProjectileSpeed, aStartLocation, aTargetedPoint, apHitLocation, apRefHit, apDistanceFraction
// pdb locals: collector, startLoc, endLoc, isegment, fhitFraction, pobjHit, inumSegments, pinitialObjHit, pickData, fgravity, filter, ftanLooking, fcosLooking, faimLooking, fsegmentY, fsegmentX, fsegmentLength, frange, fspeed, targetVector, faimHeading, i, fdist, fheight
bool __cdecl CombatUtilities_CalculateProjectileLOS(void* a0, void* a1, float a2, float s0, float s1, float s2, float e0, float e1, float e2,
                          NiPoint3* outPt, int* outInt, float* outFrac)
{
    g_kCombatStateProfileLock.DoIdle_Class();
    ConstructChangeFlags_GlobalObject obj18(0);
    ((CFilter_SetLayer_Class*)&obj18)->CFilter_SetLayer(6);
    int tmp1c;
    ((CFilter_SetGroup_Class*)&obj18)
        ->CFilter_SetGroup((unsigned int)((MobileObject_View*)a0)->MobileObject_DeleteCurrentProcess(&tmp1c)->CFilter_GetGroup());

    double d28;
    if (a1)
    {
        d28 = (double)(((BGSProjectile*)a1)->BGSProjectile_GetGravity() * g_fWorldGravity);
    }
    else
    {
        d28 = 0.0;
    }
    float v2c = (float)d28;
    int v30 = 0;
    int v34 = 0;

    hkpAllRayHitCollector_View obj360;
    bhkPickData obj410;
    ((SetFilter_Class*)&obj410)->bhkPickData_SetFilter(obj18.m_val);
    ((bhkPickData_SetAllCollector_Class*)&obj410)->bhkPickData_SetAllCollector((hkpAllRayHitCollector*)&obj360);

    NiPoint3 vecStart = *(NiPoint3*)&s0;
    NiPoint3 pos = *(NiPoint3*)&e0;
    float frac = 0.0f;
    unsigned int v430 = 1;
    unsigned int cnt = 1;

    if (v2c == gModifierZero)
    {
        ((bhkPickData_View*)&obj410)->bhkPickData_SetFrom(&vecStart);
        ((SetTo_Class*)&obj410)->bhkPickData_SetTo(&pos);
        v30 = ((Pick_Class*)((TESObjectREFR*)a0)->GetTarget(&obj410))->TESObjectCELL_Pick();
        v34 = Projectile_ProcessTargetPick(&obj410, 0, a1, &frac, 0, 3.4028234663852886e38f);
        if (*(unsigned char*)bDebugCombatProjectileLOS.Bool() &&
            (g_pDebugTextRef == 0 || g_pDebugTextRef == g_thePlayer_011dea3c_2 || g_pDebugTextRef == (int)a0))
        {
            DrawDebugLine(&vecStart, &pos, v34, frac, 0, 0);
        }
    }
    else
    {
        NiPoint3 diff = ((const NiPoint3*)&e0)->operator-(*(NiPoint3*)&s0);
        float v448 = NiASin(diff.z / ((const NiPoint3*)&diff)->Length());
        diff.z = 0.0f;
        float v44c = ((const NiPoint3*)&diff)->Length();
        float v450 = GetUnclampedZAngleFromVector(&diff);
        float v454 = a2;
        if (v454 == gModifierZero)
        {
            v454 = ((const PathingRequest*)a1)->GetFloatAtOffset68();
        }
        cnt = (unsigned int)*(int*)&iBallisticProjectilePathPickSegments.Int()->f;
        float v464 = v44c / cnt;
        float v468 = PFSin(v450) * v464;
        float v46c = cos(v450) * v464;
        float v470 = tan_0057dd70(v448);
        float v474 = cos(v448);
        unsigned int i;
        for (i = 0; i < cnt; i++)
        {
            v430 = i + 1;
            pos = *(NiPoint3*)&s0;
            float t = (float)(v430 * v464);
            float v488 = t * v470 - v2c * t * t / (v454 * v454 * v474 * v474 * kDouble_2_01011590);
            pos.x += v430 * v468;
            pos.y += v430 * v46c;
            pos.z += v488;
            ((bhkPickData_View*)&obj410)->bhkPickData_SetFrom(&vecStart);
            ((SetTo_Class*)&obj410)->bhkPickData_SetTo(&pos);
            v30 = ((Pick_Class*)((TESObjectREFR*)a0)->GetTarget(&obj410))->TESObjectCELL_Pick();
            v34 = Projectile_ProcessTargetPick(&obj410, 0, a1, &frac, 0, 3.4028234663852886e38f);
            if (*(unsigned char*)bDebugCombatProjectileLOS.Bool() &&
                (g_pDebugTextRef == 0 || g_pDebugTextRef == g_thePlayer_011dea3c_2 || g_pDebugTextRef == (int)a0))
            {
                DrawDebugLine(&vecStart, &pos, v34, frac, 0, 0);
            }
            if (v34)
                break;
            vecStart = pos;
        }
    }

    if (v34)
    {
        if (outInt)
        {
            *outInt = TESObjectREFR_FindReferenceFor3D(v34);
        }
        if (outPt)
        {
            *outPt = ((const NiPoint3*)&((const NiPoint3*)&((const NiPoint3*)&pos)->operator-(vecStart))->operator*(frac))
                         ->operator+(vecStart);
        }
        if (outFrac)
        {
            if (cnt == 1)
            {
                *outFrac = frac;
            }
            else
            {
                *outFrac = frac / cnt + (v430 - 1) / (float)cnt;
            }
        }
        g_kCombatStateProfileLock.DoIdle_Class();
        return true;
    }
    g_kCombatStateProfileLock.DoIdle_Class();
    return false;
}
