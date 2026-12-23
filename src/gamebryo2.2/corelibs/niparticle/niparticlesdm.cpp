
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/niparticlesdm.cpp

void __cdecl NiStream_UnregisterLoader(const char* pcClassName);
void __cdecl DestroyManager();
extern bool g_bInitialized_012024d0;

static const char s_sz00[] = "NiMeshParticleSystem";
static const char s_sz01[] = "NiMeshPSysData";
static const char s_sz02[] = "NiParticleSystem";
static const char s_sz03[] = "NiPSysAirFieldAirFrictionCtlr";
static const char s_sz04[] = "NiPSysAirFieldInheritVelocityCtlr";
static const char s_sz05[] = "NiPSysAirFieldModifier";
static const char s_sz06[] = "NiPSysAirFieldSpreadCtlr";
static const char s_sz07[] = "NiPSysAgeDeathModifier";
static const char s_sz08[] = "NiPSysBombModifier";
static const char s_sz09[] = "NiPSysBoundUpdateModifier";
static const char s_sz10[] = "NiPSysBoxEmitter";
static const char s_sz11[] = "NiPSysColliderManager";
static const char s_sz12[] = "NiPSysColorModifier";
static const char s_sz13[] = "NiPSysCylinderEmitter";
static const char s_sz14[] = "NiPSysData";
static const char s_sz15[] = "NiPSysDragFieldModifier";
static const char s_sz16[] = "NiPSysDragModifier";
static const char s_sz17[] = "NiPSysEmitterCtlr";
static const char s_sz18[] = "NiPSysEmitterCtlrData";
static const char s_sz19[] = "NiPSysEmitterDeclinationCtlr";
static const char s_sz20[] = "NiPSysEmitterDeclinationVarCtlr";
static const char s_sz21[] = "NiPSysEmitterInitialRadiusCtlr";
static const char s_sz22[] = "NiPSysEmitterLifeSpanCtlr";
static const char s_sz23[] = "NiPSysEmitterPlanarAngleCtlr";
static const char s_sz24[] = "NiPSysEmitterPlanarAngleVarCtlr";
static const char s_sz25[] = "NiPSysEmitterSpeedCtlr";
static const char s_sz26[] = "NiPSysFieldAttenuationCtlr";
static const char s_sz27[] = "NiPSysFieldMagnitudeCtlr";
static const char s_sz28[] = "NiPSysFieldMaxDistanceCtlr";
static const char s_sz29[] = "NiPSysGravityModifier";
static const char s_sz30[] = "NiPSysGravityFieldModifier";
static const char s_sz31[] = "NiPSysGravityStrengthCtlr";
static const char s_sz32[] = "NiPSysGrowFadeModifier";
static const char s_sz33[] = "NiPSysInitialRotAngleCtlr";
static const char s_sz34[] = "NiPSysInitialRotAngleVarCtlr";
static const char s_sz35[] = "NiPSysInitialRotSpeedCtlr";
static const char s_sz36[] = "NiPSysInitialRotSpeedVarCtlr";
static const char s_sz37[] = "NiPSysMeshEmitter";
static const char s_sz38[] = "NiPSysMeshUpdateModifier";
static const char s_sz39[] = "NiPSysModifierActiveCtlr";
static const char s_sz40[] = "NiPSysPlanarCollider";
static const char s_sz41[] = "NiPSysPositionModifier";
static const char s_sz42[] = "NiPSysRadialFieldModifier";
static const char s_sz43[] = "NiPSysResetOnLoopCtlr";
static const char s_sz44[] = "NiPSysRotationModifier";
static const char s_sz45[] = "NiPSysSpawnModifier";
static const char s_sz46[] = "NiPSysSphereEmitter";
static const char s_sz47[] = "NiPSysSphericalCollider";
static const char s_sz48[] = "NiPSysTurbulenceFieldModifier";
static const char s_sz49[] = "NiPSysUpdateCtlr";
static const char s_sz50[] = "NiPSysVortexFieldModifier";
__declspec(selectany) extern const char g_szShutdownEnd[] = "";

// @fnv 0x00c1a7d0
// src: COMMUNITY 0x00c1a7d0
// pdb: NiParticleSDM::Shutdown | NiParticleSDM.obj | retail, string-set bridge, high
void __cdecl NiParticleSDM_Shutdown()
{
    if (!g_bInitialized_012024d0)
        return;
    g_bInitialized_012024d0 = false;
    NiStream_UnregisterLoader(s_sz00);
    NiStream_UnregisterLoader(s_sz01);
    NiStream_UnregisterLoader(s_sz02);
    NiStream_UnregisterLoader(s_sz03);
    NiStream_UnregisterLoader(s_sz04);
    NiStream_UnregisterLoader(s_sz05);
    NiStream_UnregisterLoader(s_sz06);
    NiStream_UnregisterLoader(s_sz07);
    NiStream_UnregisterLoader(s_sz08);
    NiStream_UnregisterLoader(s_sz09);
    NiStream_UnregisterLoader(s_sz10);
    NiStream_UnregisterLoader(s_sz11);
    NiStream_UnregisterLoader(s_sz12);
    NiStream_UnregisterLoader(s_sz13);
    NiStream_UnregisterLoader(s_sz14);
    NiStream_UnregisterLoader(s_sz15);
    NiStream_UnregisterLoader(s_sz16);
    NiStream_UnregisterLoader(s_sz17);
    NiStream_UnregisterLoader(s_sz18);
    NiStream_UnregisterLoader(s_sz19);
    NiStream_UnregisterLoader(s_sz20);
    NiStream_UnregisterLoader(s_sz21);
    NiStream_UnregisterLoader(s_sz22);
    NiStream_UnregisterLoader(s_sz23);
    NiStream_UnregisterLoader(s_sz24);
    NiStream_UnregisterLoader(s_sz25);
    NiStream_UnregisterLoader(s_sz26);
    NiStream_UnregisterLoader(s_sz27);
    NiStream_UnregisterLoader(s_sz28);
    NiStream_UnregisterLoader(s_sz29);
    NiStream_UnregisterLoader(s_sz30);
    NiStream_UnregisterLoader(s_sz31);
    NiStream_UnregisterLoader(s_sz32);
    NiStream_UnregisterLoader(s_sz33);
    NiStream_UnregisterLoader(s_sz34);
    NiStream_UnregisterLoader(s_sz35);
    NiStream_UnregisterLoader(s_sz36);
    NiStream_UnregisterLoader(s_sz37);
    NiStream_UnregisterLoader(s_sz38);
    NiStream_UnregisterLoader(s_sz39);
    NiStream_UnregisterLoader(s_sz40);
    NiStream_UnregisterLoader(s_sz41);
    NiStream_UnregisterLoader(s_sz42);
    NiStream_UnregisterLoader(s_sz43);
    NiStream_UnregisterLoader(s_sz44);
    NiStream_UnregisterLoader(s_sz45);
    NiStream_UnregisterLoader(s_sz46);
    NiStream_UnregisterLoader(s_sz47);
    NiStream_UnregisterLoader(s_sz48);
    NiStream_UnregisterLoader(s_sz49);
    NiStream_UnregisterLoader(s_sz50);
    DestroyManager();
}

#include <windows.h>
typedef void* (*S_00c1aa00_CreateFunc)();
void NiStream_RegisterLoader(const char* pcName, S_00c1aa00_CreateFunc pfnFunc);

void* NiMeshParticleSystem_CreateObject();
void* CreateNiMeshPSysData();
void* NiParticleSystem_CreateObject();
void* NiPSysAirFieldAirFrictionCtlr_CreateObject();
void* NiPSysAirFieldInheritVelocityCtlr_CreateObject();
void* CreateAirTmp();
void* NiPSysAirFieldSpreadCtlr_CreateObject();
void* NiPSysAgeDeathModifier_CreateObject();
void* NiPSysBombModifier_CreateObject();
void* CreateNiPSysModC2D();
void* NiPSysBoxEmitter_CreateObject();
void* NiPSysColliderManager_CreateObject();
void* NiPSysColorModifier_CreateObject();
void* NiPSysCylinderEmitter_CreateObject();
void* NiPSysData_CreateObject();
void* NiPSysDragFieldModifier_CreateObject();
void* NiPSysDragModifier_CreateObject();
void* NiPSysEmitterCtlr_CreateObject();
void* NiPSysEmitterCtlrData_CreateObject();
void* NiPSysEmitterDeclinationCtlr_CreateObject();
void* NiPSysEmitterDeclinationVarCtlr_CreateObject();
void* NiPSysEmitterInitialRadiusCtlr_CreateObject();
void* NiPSysEmitterLifeSpanCtlr_CreateObject();
void* CreatePSysFactoryObjectB52();
void* CreatePSysFactoryObject();
void* CreateParticleEmitterAllocation();
void* NiPSysFieldAttenuationCtlr_CreateObject();
void* NiPSysFieldMagnitudeCtlr_CreateObject();
void* NiPSysFieldMaxDistanceCtlr_CreateObject();
void* NiPSysGravityModifier_CreateObject();
void* CreateGravityFieldModifier();
void* NiPSysGravityStrengthCtlr_CreateObject();
void* NiPSysGrowFadeModifier_CreateObject();
void* CreateParticleObjectFactory();
void* NiPSysInitialRotAngleVarCtlr_CreateObject();
void* CreateParticleFactoryObject();
void* CreateC29E50Object();
void* CreateNiPSysMeshEmitterObject();
void* CreateModifier();
void* NiPSysModifierActiveCtlr_CreateObject();
void* FUN_00c29af0();
void* NiPSysPositionModifier_CreateObject();
void* NiPSysRadialFieldModifier_CreateObject();
void* NiPSysResetOnLoopCtlr_CreateObject();
void* NiPSysRotationModifier_CreateObject();
void* NiPSysSpawnModifier_CreateObject();
void* NiPSysSphereEmitter_CreateObject();
void* CreateCollider();
void* NiPSysTurbulenceFieldModifier_CreateObject();
void* NiPSysUpdateCtlr_CreateObject();
void* NiPSysVortexFieldModifier_CreateObject();
void* BSStripParticleSystem_CreateObject();
void* BSStripPSysData_CreateObject();

bool DAT_012024d0;
DWORD NiParticleSystem_iMainThreadID;

// Registers particle system class factories with NiStream_RegisterLoader and stores the calling thread ID in NiParticleSystem_iMainThreadID.
// @fnv 0x00c1aa00
// src: XBOX_RETAIL_PDB 0x00c1aa00
// pdb: NiParticleSDM::Init | NiParticleSDM.obj | retail, string-set bridge, high
void NiParticleSDM_Init()
{
    if (DAT_012024d0)
        return;
    DAT_012024d0 = true;

    NiStream_RegisterLoader("NiMeshParticleSystem", NiMeshParticleSystem_CreateObject);
    NiStream_RegisterLoader("NiMeshPSysData", CreateNiMeshPSysData);
    NiStream_RegisterLoader("NiParticleSystem", NiParticleSystem_CreateObject);
    NiStream_RegisterLoader("NiPSysAirFieldAirFrictionCtlr", NiPSysAirFieldAirFrictionCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysAirFieldInheritVelocityCtlr", NiPSysAirFieldInheritVelocityCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysAirFieldModifier", CreateAirTmp);
    NiStream_RegisterLoader("NiPSysAirFieldSpreadCtlr", NiPSysAirFieldSpreadCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysAgeDeathModifier", NiPSysAgeDeathModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysBombModifier", NiPSysBombModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysBoundUpdateModifier", CreateNiPSysModC2D);
    NiStream_RegisterLoader("NiPSysBoxEmitter", NiPSysBoxEmitter_CreateObject);
    NiStream_RegisterLoader("NiPSysColliderManager", NiPSysColliderManager_CreateObject);
    NiStream_RegisterLoader("NiPSysColorModifier", NiPSysColorModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysCylinderEmitter", NiPSysCylinderEmitter_CreateObject);
    NiStream_RegisterLoader("NiPSysData", NiPSysData_CreateObject);
    NiStream_RegisterLoader("NiPSysDragFieldModifier", NiPSysDragFieldModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysDragModifier", NiPSysDragModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysEmitterCtlr", NiPSysEmitterCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysEmitterCtlrData", NiPSysEmitterCtlrData_CreateObject);
    NiStream_RegisterLoader("NiPSysEmitterDeclinationCtlr", NiPSysEmitterDeclinationCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysEmitterDeclinationVarCtlr", NiPSysEmitterDeclinationVarCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysEmitterInitialRadiusCtlr", NiPSysEmitterInitialRadiusCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysEmitterLifeSpanCtlr", NiPSysEmitterLifeSpanCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysEmitterPlanarAngleCtlr", CreatePSysFactoryObjectB52);
    NiStream_RegisterLoader("NiPSysEmitterPlanarAngleVarCtlr", CreatePSysFactoryObject);
    NiStream_RegisterLoader("NiPSysEmitterSpeedCtlr", CreateParticleEmitterAllocation);
    NiStream_RegisterLoader("NiPSysFieldAttenuationCtlr", NiPSysFieldAttenuationCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysFieldMagnitudeCtlr", NiPSysFieldMagnitudeCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysFieldMaxDistanceCtlr", NiPSysFieldMaxDistanceCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysGravityModifier", NiPSysGravityModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysGravityFieldModifier", CreateGravityFieldModifier);
    NiStream_RegisterLoader("NiPSysGravityStrengthCtlr", NiPSysGravityStrengthCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysGrowFadeModifier", NiPSysGrowFadeModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysInitialRotAngleCtlr", CreateParticleObjectFactory);
    NiStream_RegisterLoader("NiPSysInitialRotAngleVarCtlr", NiPSysInitialRotAngleVarCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysInitialRotSpeedCtlr", CreateParticleFactoryObject);
    NiStream_RegisterLoader("NiPSysInitialRotSpeedVarCtlr", CreateC29E50Object);
    NiStream_RegisterLoader("NiPSysMeshEmitter", CreateNiPSysMeshEmitterObject);
    NiStream_RegisterLoader("NiPSysMeshUpdateModifier", CreateModifier);
    NiStream_RegisterLoader("NiPSysModifierActiveCtlr", NiPSysModifierActiveCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysPlanarCollider", FUN_00c29af0);
    NiStream_RegisterLoader("NiPSysPositionModifier", NiPSysPositionModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysRadialFieldModifier", NiPSysRadialFieldModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysResetOnLoopCtlr", NiPSysResetOnLoopCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysRotationModifier", NiPSysRotationModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysSpawnModifier", NiPSysSpawnModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysSphereEmitter", NiPSysSphereEmitter_CreateObject);
    NiStream_RegisterLoader("NiPSysSphericalCollider", CreateCollider);
    NiStream_RegisterLoader("NiPSysTurbulenceFieldModifier", NiPSysTurbulenceFieldModifier_CreateObject);
    NiStream_RegisterLoader("NiPSysUpdateCtlr", NiPSysUpdateCtlr_CreateObject);
    NiStream_RegisterLoader("NiPSysVortexFieldModifier", NiPSysVortexFieldModifier_CreateObject);
    NiStream_RegisterLoader("BSStripParticleSystem", BSStripParticleSystem_CreateObject);
    NiStream_RegisterLoader("BSStripPSysData", BSStripPSysData_CreateObject);

    NiParticleSystem_iMainThreadID = GetCurrentThreadId();
}
