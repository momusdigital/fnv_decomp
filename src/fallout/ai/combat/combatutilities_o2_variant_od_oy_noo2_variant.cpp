#include "../../../../include/bhkFilter.h"
#include "../../../../include/BGSProjectile.h"
#include "../../../../include/GameSettingCollection.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/PathingRequest.h"
#include "../../../../include/SETTING_VALUE.h"

// src/fallout/ai/combat/combatutilities_o2_variant_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout/ai/combat/combatutilities_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/combatutilities.cpp
extern "C" float __cdecl NiCos(float);
float __cdecl CombatUtilities_ComputeProjectileTime(float a, float b, float c);
extern int MAX_SLOTS; // src: XBOX_RETAIL_PDB 0x8302d630 (confidence: medium) (old: DAT_011a558c)
char RotateSlot(char acSlot, char acAmount);
extern "C" double DAT_0103c348;
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" int MAX_SLOTS; // src: XBOX_RETAIL_PDB 0x8302d630 (confidence: medium) (old: DAT_011a558c)
#else
extern "C" int MAX_SLOTS; // src: XBOX_RETAIL_PDB 0x8302d630 (confidence: medium) (old: DAT_011a558c)
#endif
float ScaleCharToFloat(char arg);
struct FUN_009a9f00_shell
{
    void __thiscall SetFieldE0(float value);
};
extern "C" double _DAT_0103c348;
long __cdecl ScaleByRatio(float a);

// FUN_009a6e90 - trajectory raycast stepper, worker5 v1 one-pass transcription

struct MobileObject_View30 // src: XBOX_RETAIL_PDB 0x826b7438 (old: FUN_00931ed0_shell)
{
    bhkFilter* __thiscall MobileObject_DeleteCurrentProcess(void* p);
};
struct TESObjectCELL_View97 // src: XBOX_RETAIL_PDB 0x82370038 (old: FUN_00553ee0_shell)
{
    int __thiscall TESObjectCELL_Pick();
};
struct CFilter_View9 // src: XBOX_DEBUG_PDB 0x825c54f0 (old: FUN_004a39f0_shell)
{
    void __thiscall CFilter_SetLayer(int a);
};
struct CFilter_View12 // src: XBOX_DEBUG_PDB 0x82743410 (old: FUN_0059ce80_shell)
{
    void __thiscall CFilter_SetGroup(unsigned int a);
};
struct GlobalObject_008c71b0
{
    int m_val;
    GlobalObject_008c71b0(int a);
};
struct LockObj
{
    int __thiscall FUN_00483710();
};
struct hkpAllRayHitCollector;
struct bhkPickData_View14 // src: XBOX_DEBUG_PDB 0x825c5c20 (old: FUN_004a3f70_shell)
{
    void __thiscall bhkPickData_SetFilter(int value);
};
struct bhkPickData_View15 // src: XBOX_DEBUG_PDB 0x825c5ca0 (confidence: medium) (old: FUN_004a3fb0_shell)
{
    void __thiscall bhkPickData_SetAllCollector(hkpAllRayHitCollector* p);
};
struct bhkPickData_View12 // src: XBOX_DEBUG_PDB 0x825c5990 (old: FUN_004a3da0_shell)
{
    void __thiscall bhkPickData_SetFrom(void* p);
};
struct FUN_004a3eb0_shell
{
    void __thiscall bhkPickData_SetTo(void* p);
};

class hkpAllRayHitCollector_View2 // src: EXE 0x0101e588 (old: FUN_004a3a70)
{
  public:
    hkpAllRayHitCollector_View2();
    virtual ~hkpAllRayHitCollector_View2();
    union HitVec
    {
        float components[4];
        char bytes[16];
    };
    HitVec m_kHits[50];
    int m_tail0;
};
struct __declspec(align(16)) bhkPickData_View11 // src: XBOX_DEBUG_PDB 0x825c5788 (old: FUN_004a3c20_shell)
{
    bhkPickData_View11();
    float m_v[44];
};

extern LockObj CombatAILOS; // src: XBOX_RETAIL_PDB 0x8308a794 (old: DAT_011f1c7c)
extern GameSettingCollection bDebugCombatProjectileLOS; // src: XBOX_RETAIL_PDB 0x8302d66c (old: DAT_011f1c4c)
extern GameSettingCollection iBallisticProjectilePathPickSegments; // src: XBOX_RETAIL_PDB 0x830164b4 (old: DAT_011cfd7c)
extern int Main_pDebugTextReference; // src: XBOX_RETAIL_PDB 0x83077df4 (confidence: medium) (old: DAT_011dea24)
extern int crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern float CombatUtilities_fWorldGravity; // src: XBOX_RETAIL_PDB 0x8308a754 (old: DAT_011f1c00)
extern const double DAT_01011590;
extern "C" double gModifierZero;

float __cdecl NiASin_2(float fValue);
float __cdecl sin_004e44b0(float a);
float __cdecl crt_tan(float _X);
float cos(float a);
float __cdecl GetUnclampedZAngleFromVector(NiPoint3* p);
int __cdecl TESObjectREFR_FindReferenceFor3D(int a);
int __cdecl Projectile_ProcessTargetPick(void* apPickData, int apProjectile, void* apProjectileBase, float* apHitFraction, int bUseCharacterController, float afWaterHitRatio);

void __cdecl CombatUtilities_AddLOSDebugGeomtry(NiPoint3* from, NiPoint3* to, int hit, float frac, int a4, int a5);

// @fnv 0x009a6e90
// src: XBOX_PDB 0x009a6e90
// pdb: CombatUtilities::CalculateProjectileLOS | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apActor, apProjectile, afProjectileSpeed, aStartLocation, aTargetedPoint, apHitLocation, apRefHit, apDistanceFraction
// pdb locals: collector, startLoc, endLoc, isegment, fhitFraction, pobjHit, inumSegments, pinitialObjHit, pickData, fgravity, filter, ftanLooking, fcosLooking, faimLooking, fsegmentY, fsegmentX, fsegmentLength, frange, fspeed, targetVector, faimHeading, i, fdist, fheight
bool __cdecl CombatUtilities_CalculateProjectileLOS(void* a0, void* a1, float a2, float s0, float s1, float s2, float e0, float e1, float e2,
                          NiPoint3* outPt, int* outInt, float* outFrac)
{
    CombatAILOS.FUN_00483710();
    GlobalObject_008c71b0 obj18(0);
    ((CFilter_View9*)&obj18)->CFilter_SetLayer(6);
    int tmp1c;
    ((CFilter_View12*)&obj18)
        ->CFilter_SetGroup((unsigned int)((MobileObject_View30*)a0)->MobileObject_DeleteCurrentProcess(&tmp1c)->CFilter_GetGroup());

    double d28;
    if (a1)
    {
        d28 = (double)(((BGSProjectile*)a1)->BGSProjectile_GetGravity() * CombatUtilities_fWorldGravity);
    }
    else
    {
        d28 = 0.0;
    }
    float v2c = (float)d28;
    int v30 = 0;
    int v34 = 0;

    hkpAllRayHitCollector_View2 obj360;
    bhkPickData_View11 obj410;
    ((bhkPickData_View14*)&obj410)->bhkPickData_SetFilter(obj18.m_val);
    ((bhkPickData_View15*)&obj410)->bhkPickData_SetAllCollector((hkpAllRayHitCollector*)&obj360);

    NiPoint3 vecStart = *(NiPoint3*)&s0;
    NiPoint3 pos = *(NiPoint3*)&e0;
    float frac = 0.0f;
    unsigned int v430 = 1;
    unsigned int cnt = 1;

    if (v2c == gModifierZero)
    {
        ((bhkPickData_View12*)&obj410)->bhkPickData_SetFrom(&vecStart);
        ((FUN_004a3eb0_shell*)&obj410)->bhkPickData_SetTo(&pos);
        v30 = ((TESObjectCELL_View97*)((TESObjectREFR*)a0)->GetTarget(&obj410))->TESObjectCELL_Pick();
        v34 = Projectile_ProcessTargetPick(&obj410, 0, a1, &frac, 0, 3.4028234663852886e38f);
        if (*(unsigned char*)bDebugCombatProjectileLOS.Bool() &&
            (Main_pDebugTextReference == 0 || Main_pDebugTextReference == crt_pPlayer || Main_pDebugTextReference == (int)a0))
        {
            CombatUtilities_AddLOSDebugGeomtry(&vecStart, &pos, v34, frac, 0, 0);
        }
    }
    else
    {
        NiPoint3 diff = ((const NiPoint3*)&e0)->operator-(*(NiPoint3*)&s0);
        float v448 = NiASin_2(diff.z / ((const NiPoint3*)&diff)->Length());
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
        float v468 = sin_004e44b0(v450) * v464;
        float v46c = cos(v450) * v464;
        float v470 = crt_tan(v448);
        float v474 = cos(v448);
        unsigned int i;
        for (i = 0; i < cnt; i++)
        {
            v430 = i + 1;
            pos = *(NiPoint3*)&s0;
            float t = (float)(v430 * v464);
            float v488 = t * v470 - v2c * t * t / (v454 * v454 * v474 * v474 * DAT_01011590);
            pos.x += v430 * v468;
            pos.y += v430 * v46c;
            pos.z += v488;
            ((bhkPickData_View12*)&obj410)->bhkPickData_SetFrom(&vecStart);
            ((FUN_004a3eb0_shell*)&obj410)->bhkPickData_SetTo(&pos);
            v30 = ((TESObjectCELL_View97*)((TESObjectREFR*)a0)->GetTarget(&obj410))->TESObjectCELL_Pick();
            v34 = Projectile_ProcessTargetPick(&obj410, 0, a1, &frac, 0, 3.4028234663852886e38f);
            if (*(unsigned char*)bDebugCombatProjectileLOS.Bool() &&
                (Main_pDebugTextReference == 0 || Main_pDebugTextReference == crt_pPlayer || Main_pDebugTextReference == (int)a0))
            {
                CombatUtilities_AddLOSDebugGeomtry(&vecStart, &pos, v34, frac, 0, 0);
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
        CombatAILOS.FUN_00483710();
        return true;
    }
    CombatAILOS.FUN_00483710();
    return false;
}
