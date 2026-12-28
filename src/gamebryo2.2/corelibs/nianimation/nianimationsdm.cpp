
// src/gamebryo2.2/corelibs/nianimation/nianimationsdm.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/nianimationsdm.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

void __cdecl NiStream_UnregisterLoader(const char* pcClassName);
void __cdecl RemovePostProcess(void(__cdecl* pfnCallback)());
void __cdecl NiOldAnimationConverter_Convert();
void __cdecl ClearNodeList();
void __cdecl ClearGlobalStrings();
void __cdecl ResetRegistry();
extern bool g_bAnimationClassesInitialized_011f369d;

static const char s_sz00[] = "NiAlphaController";
static const char s_sz01[] = "NiBlendAccumTransformInterpolator";
static const char s_sz02[] = "NiBlendBoolInterpolator";
static const char s_sz03[] = "NiBlendColorInterpolator";
static const char s_sz04[] = "NiBlendFloatInterpolator";
static const char s_sz05[] = "NiBlendPoint3Interpolator";
static const char s_sz06[] = "NiBlendQuaternionInterpolator";
static const char s_sz07[] = "NiBlendTransformInterpolator";
static const char s_sz08[] = "NiBoneLODController";
static const char s_sz09[] = "NiBoolData";
static const char s_sz10[] = "NiBoolInterpolator";
static const char s_sz11[] = "NiBoolTimelineInterpolator";
static const char s_sz12[] = "NiBSplineBasisData";
static const char s_sz13[] = "NiBSplineData";
static const char s_sz14[] = "NiBSplineColorInterpolator";
static const char s_sz15[] = "NiBSplineCompColorInterpolator";
static const char s_sz16[] = "NiBSplineCompFloatInterpolator";
static const char s_sz17[] = "NiBSplineCompPoint3Interpolator";
static const char s_sz18[] = "NiBSplineCompTransformInterpolator";
static const char s_sz19[] = "NiBSplineFloatInterpolator";
static const char s_sz20[] = "NiBSplinePoint3Interpolator";
static const char s_sz21[] = "NiBSplineTransformInterpolator";
static const char s_sz22[] = "NiColorData";
static const char s_sz23[] = "NiColorExtraDataController";
static const char s_sz24[] = "NiColorInterpolator";
static const char s_sz25[] = "NiControllerManager";
static const char s_sz26[] = "NiControllerSequence";
static const char s_sz27[] = "NiFlipController";
static const char s_sz28[] = "NiFloatData";
static const char s_sz29[] = "NiFloatExtraDataController";
static const char s_sz30[] = "NiFloatInterpolator";
static const char s_sz31[] = "NiFloatsExtraDataController";
static const char s_sz32[] = "NiFloatsExtraDataPoint3Controller";
static const char s_sz33[] = "NiGeomMorpherController";
static const char s_sz34[] = "NiKeyframeController";
static const char s_sz35[] = "NiKeyframeData";
static const char s_sz36[] = "NiKeyframeManager";
static const char s_sz37[] = "NiLightColorController";
static const char s_sz38[] = "NiLightDimmerController";
static const char s_sz39[] = "NiLookAtController";
static const char s_sz40[] = "NiLookAtInterpolator";
static const char s_sz41[] = "NiMaterialColorController";
static const char s_sz42[] = "NiMorphData";
static const char s_sz43[] = "NiMultiTargetTransformController";
static const char s_sz44[] = "NiPathController";
static const char s_sz45[] = "NiPathInterpolator";
static const char s_sz46[] = "NiPoint3Interpolator";
static const char s_sz47[] = "NiPosData";
static const char s_sz48[] = "NiQuaternionInterpolator";
static const char s_sz49[] = "NiRollController";
static const char s_sz50[] = "NiRotData";
static const char s_sz51[] = "NiSequence";
static const char s_sz52[] = "NiSequenceStreamHelper";
static const char s_sz53[] = "NiStringPalette";
static const char s_sz54[] = "NiTextKeyExtraData";
static const char s_sz55[] = "NiTextureTransformController";
static const char s_sz56[] = "NiTransformController";
static const char s_sz57[] = "NiTransformData";
static const char s_sz58[] = "NiTransformInterpolator";
static const char s_sz59[] = "NiUVController";
static const char s_sz60[] = "NiUVData";
static const char s_sz61[] = "NiVisController";
static const char s_sz62[] = "BSAnimNotes";
static const char s_sz63[] = "BSGrabIKNote";
static const char s_sz64[] = "BSLookIKNote";
static const char s_sz65[] = "BSRotAccumTransfInterpolator";
static const char s_sz66[] = "BSTreadTransfInterpolator";
static const char s_sz67[] = "BSBlendTreadTransfInterpolator";
static const char s_sz68[] = "BSMultiTargetTreadTransfController";
static const char s_sz69[] = "BSFrustumFOVController";
static const char s_sz70[] = "NiVisData";
__declspec(selectany) extern const char g_szShutdownEnd[] = "";

// @fnv 0x00a2de70
void __cdecl ShutdownAnimationClasses()
{
    if (!g_bAnimationClassesInitialized_011f369d)
        return;
    g_bAnimationClassesInitialized_011f369d = false;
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
    NiStream_UnregisterLoader(s_sz51);
    NiStream_UnregisterLoader(s_sz52);
    NiStream_UnregisterLoader(s_sz53);
    NiStream_UnregisterLoader(s_sz54);
    NiStream_UnregisterLoader(s_sz55);
    NiStream_UnregisterLoader(s_sz56);
    NiStream_UnregisterLoader(s_sz57);
    NiStream_UnregisterLoader(s_sz58);
    NiStream_UnregisterLoader(s_sz59);
    NiStream_UnregisterLoader(s_sz60);
    NiStream_UnregisterLoader(s_sz61);
    NiStream_UnregisterLoader(s_sz62);
    NiStream_UnregisterLoader(s_sz63);
    NiStream_UnregisterLoader(s_sz64);
    NiStream_UnregisterLoader(s_sz65);
    NiStream_UnregisterLoader(s_sz66);
    NiStream_UnregisterLoader(s_sz67);
    NiStream_UnregisterLoader(s_sz68);
    NiStream_UnregisterLoader(s_sz69);
    NiStream_UnregisterLoader(s_sz70);
    RemovePostProcess(NiOldAnimationConverter_Convert);
    ClearNodeList();
    ClearGlobalStrings();
    ResetRegistry();
}

extern bool g_bAnimationClassesInitialized;
void RegisterLoader(const char*, void (*)());
void RegisterPostProcessFunction(void (*)());
void NiOldAnimationConverter_Convert();
void NiActorManager__SDMInit();
extern const char str_NiAlphaController[];  // NiAlphaController
void CreateFloatInterpController();
extern const char str_NiBlendAccumTransformInterpolator[];  // NiBlendAccumTransformInterpolator
void NiBlendAccumTransformInterpolator_CreateObject();
extern const char str_NiBlendBoolInterpolator[];  // NiBlendBoolInterpolator
void NiBlendBoolInterpolator_CreateObject();
extern const char str_NiBlendColorInterpolator[];  // NiBlendColorInterpolator
void CreateBlendColorInterpolator();
extern const char str_NiBlendFloatInterpolator[];  // NiBlendFloatInterpolator
void CreateNiBlendFloatInterpolator();
extern const char str_NiBlendPoint3Interpolator[];  // NiBlendPoint3Interpolator
void NiBlendPoint3Interpolator_CreateObject();
extern const char str_NiBlendQuaternionInterpolator[];  // NiBlendQuaternionInterpolator
void NiBlendQuaternionInterpolator_CreateObject();
extern const char str_NiBlendTransformInterpolator[];  // NiBlendTransformInterpolator
void NiBlendTransformInterpolator_CreateObject();
extern const char str_NiBoneLODController[];  // NiBoneLODController
void CreateBoneLODController();
extern const char str_NiBoolData[];  // NiBoolData
void NiBoolData_CreateObject();
extern const char str_NiBoolInterpolator[];  // NiBoolInterpolator
void NiBoolInterpolator_CreateObject();
extern const char str_NiBoolTimelineInterpolator[];  // NiBoolTimelineInterpolator
void CreateBoolInterpolator();
extern const char str_NiBSplineBasisData[];  // NiBSplineBasisData
void CreateNiSplineImpl();
extern const char str_NiBSplineData[];  // NiBSplineData
void NiBSplineData_CreateObject();
extern const char str_NiBSplineColorInterpolator[];  // NiBSplineColorInterpolator
void NiBSplineColorInterpolator_CreateObject();
extern const char str_NiBSplineCompColorInterpolator[];  // NiBSplineCompColorInterpolator
void CreateSplineCompColorInterpolator();
extern const char str_NiBSplineCompFloatInterpolator[];  // NiBSplineCompFloatInterpolator
void NiBSplineCompFloatInterpolator_CreateObject();
extern const char str_NiBSplineCompPoint3Interpolator[];  // NiBSplineCompPoint3Interpolator
void CreateComp4();
extern const char str_NiBSplineCompTransformInterpolator[];  // NiBSplineCompTransformInterpolator
void CreateEvaluator();
extern const char str_NiBSplineFloatInterpolator[];  // NiBSplineFloatInterpolator
void NiBSplineFloatInterpolator_CreateObject();
extern const char str_NiBSplinePoint3Interpolator[];  // NiBSplinePoint3Interpolator
void NiBSplinePoint3Interpolator_CreateObject();
extern const char str_NiBSplineTransformInterpolator[];  // NiBSplineTransformInterpolator
void NiBSplineTransformInterpolator_CreateObject();
extern const char str_NiColorData[];  // NiColorData
void CreateNiColorData();
extern const char str_NiColorExtraDataController[];  // NiColorExtraDataController
void NiColorExtraDataController_CreateObject();
extern const char str_NiColorInterpolator[];  // NiColorInterpolator
void NiColorInterpolator_CreateObject();
extern const char str_NiControllerManager[];  // NiControllerManager
void NiControllerManager_CreateObject();
extern const char str_NiControllerSequence[];  // NiControllerSequence
void NiControllerSequence_CreateObject();
extern const char str_NiFlipController[];  // NiFlipController
void CreateNiFlipController();
extern const char str_NiFloatData[];  // NiFloatData
void CreateNiFloatData();
extern const char str_NiFloatExtraDataController[];  // NiFloatExtraDataController
void NiFloatExtraDataController_CreateObject();
extern const char str_NiFloatInterpolator[];  // NiFloatInterpolator
void CreateNiFloatInterpolator();
extern const char str_NiFloatsExtraDataController[];  // NiFloatsExtraDataController
void NiFloatsExtraDataController_CreateObject();
extern const char str_NiFloatsExtraDataPoint3Controller[];  // NiFloatsExtraDataPoint3Controller
void NiFloatsExtraDataPoint3Controller_CreateObject();
extern const char str_NiGeomMorpherController[];  // NiGeomMorpherController
void NiGeomMorpherController_CreateObject();
extern const char str_NiKeyframeController[];  // NiKeyframeController
void NiTransformController_CreateObject();
extern const char str_NiKeyframeData[];  // NiKeyframeData
void CreateTransformData();
extern const char str_NiKeyframeManager[];  // NiKeyframeManager
void NiKeyframeManager_CreateObject();
extern const char str_NiLightColorController[];  // NiLightColorController
void NiLightColorController_CreateObject();
extern const char str_NiLightDimmerController[];  // NiLightDimmerController
void NiLightDimmerController_CreateObject();
extern const char str_NiLookAtController[];  // NiLookAtController
void CreateMorphData();
extern const char str_NiLookAtInterpolator[];  // NiLookAtInterpolator
void NiLookAtInterpolator_CreateObject();
extern const char str_NiMaterialColorController[];  // NiMaterialColorController
void NiMaterialColorController_CreateObject();
extern const char str_NiMorphData[];  // NiMorphData
void CreateA51BF0();
extern const char str_NiMultiTargetTransformController[];  // NiMultiTargetTransformController
void CreateCtl();
extern const char str_NiPathController[];  // NiPathController
void NiPathController_CreateObject();
extern const char str_NiPathInterpolator[];  // NiPathInterpolator
void CreateA51BF0Base();
extern const char str_NiPoint3Interpolator[];  // NiPoint3Interpolator
void NiPoint3Interpolator_CreateObject();
extern const char str_NiPosData[];  // NiPosData
void NiPosData_CreateObject();
extern const char str_NiQuaternionInterpolator[];  // NiQuaternionInterpolator
void CreateNiQuaternionInterpolator();
extern const char str_NiRollController[];  // NiRollController
void NiRollController_CreateObject();
extern const char str_NiRotData[];  // NiRotData
void NiRotData_CreateObject();
extern const char str_NiSequence[];  // NiSequence
void NiSequence_CreateObject();
extern const char str_NiSequenceStreamHelper[];  // NiSequenceStreamHelper
void NiSequenceStreamHelper_CreateObject();
extern const char str_NiStringPalette[];  // NiStringPalette
void NiStringPalette_CreateObject();
extern const char str_NiTextKeyExtraData[];  // NiTextKeyExtraData
void NiTextKeyExtraData_CreateObject();
extern const char str_NiTextureTransformController[];  // NiTextureTransformController
void NiTextureTransformController_CreateObject();
extern const char str_NiTransformController[];  // NiTransformController
void NiTransformController_CreateObject();
extern const char str_NiTransformData[];  // NiTransformData
void CreateTransformData();
extern const char str_NiTransformInterpolator[];  // NiTransformInterpolator
void NiTransformInterpolator_CreateObject();
extern const char str_NiUVController[];  // NiUVController
void NiUVController_CreateObject();
extern const char str_NiUVData[];  // NiUVData
void CreateControllerAllocation();
extern const char str_NiVisController[];  // NiVisController
void NiVisController_CreateObject();
extern const char str_BSAnimNotes[];  // BSAnimNotes
void BSAnimNotes_CreateObject();
extern const char str_BSGrabIKNote[];  // BSGrabIKNote
void BSGrabIKNote_CreateObject();
extern const char str_BSLookIKNote[];  // BSLookIKNote
void CreateLookIKNote();
extern const char str_BSRotAccumTransfInterpolator[];  // BSRotAccumTransfInterpolator
void CreateRotAccumTransfInterpolator();
extern const char str_BSTreadTransfInterpolator[];  // BSTreadTransfInterpolator
void CreateDerivedA43370();
extern const char str_BSBlendTreadTransfInterpolator[];  // BSBlendTreadTransfInterpolator
void BSBlendTreadTransfInterpolator_CreateObject();
extern const char str_BSMultiTargetTreadTransfController[];  // BSMultiTargetTreadTransfController
void BSMultiTargetTreadTransfController_CreateObject();
extern const char str_BSFrustumFOVController[];  // BSFrustumFOVController
void BSFrustumFOVController_CreateObject();
extern const char str_NiVisData[];  // NiVisData
void NiBoolData_CreateObject();
// @fnv 0x00a2d8a0
// src: XBOX_RETAIL_PDB 0x00a2d8a0
// pdb: NiAnimationSDM::Init | NiAnimationSDM.obj | retail, upstream name already matches, high
void NiAnimationSDM_Init()
{
    if (!g_bAnimationClassesInitialized)
    {
        g_bAnimationClassesInitialized = true;
        RegisterLoader(str_NiAlphaController, CreateFloatInterpController);
        RegisterLoader(str_NiBlendAccumTransformInterpolator, NiBlendAccumTransformInterpolator_CreateObject);
        RegisterLoader(str_NiBlendBoolInterpolator, NiBlendBoolInterpolator_CreateObject);
        RegisterLoader(str_NiBlendColorInterpolator, CreateBlendColorInterpolator);
        RegisterLoader(str_NiBlendFloatInterpolator, CreateNiBlendFloatInterpolator);
        RegisterLoader(str_NiBlendPoint3Interpolator, NiBlendPoint3Interpolator_CreateObject);
        RegisterLoader(str_NiBlendQuaternionInterpolator, NiBlendQuaternionInterpolator_CreateObject);
        RegisterLoader(str_NiBlendTransformInterpolator, NiBlendTransformInterpolator_CreateObject);
        RegisterLoader(str_NiBoneLODController, CreateBoneLODController);
        RegisterLoader(str_NiBoolData, NiBoolData_CreateObject);
        RegisterLoader(str_NiBoolInterpolator, NiBoolInterpolator_CreateObject);
        RegisterLoader(str_NiBoolTimelineInterpolator, CreateBoolInterpolator);
        RegisterLoader(str_NiBSplineBasisData, CreateNiSplineImpl);
        RegisterLoader(str_NiBSplineData, NiBSplineData_CreateObject);
        RegisterLoader(str_NiBSplineColorInterpolator, NiBSplineColorInterpolator_CreateObject);
        RegisterLoader(str_NiBSplineCompColorInterpolator, CreateSplineCompColorInterpolator);
        RegisterLoader(str_NiBSplineCompFloatInterpolator, NiBSplineCompFloatInterpolator_CreateObject);
        RegisterLoader(str_NiBSplineCompPoint3Interpolator, CreateComp4);
        RegisterLoader(str_NiBSplineCompTransformInterpolator, CreateEvaluator);
        RegisterLoader(str_NiBSplineFloatInterpolator, NiBSplineFloatInterpolator_CreateObject);
        RegisterLoader(str_NiBSplinePoint3Interpolator, NiBSplinePoint3Interpolator_CreateObject);
        RegisterLoader(str_NiBSplineTransformInterpolator, NiBSplineTransformInterpolator_CreateObject);
        RegisterLoader(str_NiColorData, CreateNiColorData);
        RegisterLoader(str_NiColorExtraDataController, NiColorExtraDataController_CreateObject);
        RegisterLoader(str_NiColorInterpolator, NiColorInterpolator_CreateObject);
        RegisterLoader(str_NiControllerManager, NiControllerManager_CreateObject);
        RegisterLoader(str_NiControllerSequence, NiControllerSequence_CreateObject);
        RegisterLoader(str_NiFlipController, CreateNiFlipController);
        RegisterLoader(str_NiFloatData, CreateNiFloatData);
        RegisterLoader(str_NiFloatExtraDataController, NiFloatExtraDataController_CreateObject);
        RegisterLoader(str_NiFloatInterpolator, CreateNiFloatInterpolator);
        RegisterLoader(str_NiFloatsExtraDataController, NiFloatsExtraDataController_CreateObject);
        RegisterLoader(str_NiFloatsExtraDataPoint3Controller, NiFloatsExtraDataPoint3Controller_CreateObject);
        RegisterLoader(str_NiGeomMorpherController, NiGeomMorpherController_CreateObject);
        RegisterLoader(str_NiKeyframeController, NiTransformController_CreateObject);
        RegisterLoader(str_NiKeyframeData, CreateTransformData);
        RegisterLoader(str_NiKeyframeManager, NiKeyframeManager_CreateObject);
        RegisterLoader(str_NiLightColorController, NiLightColorController_CreateObject);
        RegisterLoader(str_NiLightDimmerController, NiLightDimmerController_CreateObject);
        RegisterLoader(str_NiLookAtController, CreateMorphData);
        RegisterLoader(str_NiLookAtInterpolator, NiLookAtInterpolator_CreateObject);
        RegisterLoader(str_NiMaterialColorController, NiMaterialColorController_CreateObject);
        RegisterLoader(str_NiMorphData, CreateA51BF0);
        RegisterLoader(str_NiMultiTargetTransformController, CreateCtl);
        RegisterLoader(str_NiPathController, NiPathController_CreateObject);
        RegisterLoader(str_NiPathInterpolator, CreateA51BF0Base);
        RegisterLoader(str_NiPoint3Interpolator, NiPoint3Interpolator_CreateObject);
        RegisterLoader(str_NiPosData, NiPosData_CreateObject);
        RegisterLoader(str_NiQuaternionInterpolator, CreateNiQuaternionInterpolator);
        RegisterLoader(str_NiRollController, NiRollController_CreateObject);
        RegisterLoader(str_NiRotData, NiRotData_CreateObject);
        RegisterLoader(str_NiSequence, NiSequence_CreateObject);
        RegisterLoader(str_NiSequenceStreamHelper, NiSequenceStreamHelper_CreateObject);
        RegisterLoader(str_NiStringPalette, NiStringPalette_CreateObject);
        RegisterLoader(str_NiTextKeyExtraData, NiTextKeyExtraData_CreateObject);
        RegisterLoader(str_NiTextureTransformController, NiTextureTransformController_CreateObject);
        RegisterLoader(str_NiTransformController, NiTransformController_CreateObject);
        RegisterLoader(str_NiTransformData, CreateTransformData);
        RegisterLoader(str_NiTransformInterpolator, NiTransformInterpolator_CreateObject);
        RegisterLoader(str_NiUVController, NiUVController_CreateObject);
        RegisterLoader(str_NiUVData, CreateControllerAllocation);
        RegisterLoader(str_NiVisController, NiVisController_CreateObject);
        RegisterLoader(str_BSAnimNotes, BSAnimNotes_CreateObject);
        RegisterLoader(str_BSGrabIKNote, BSGrabIKNote_CreateObject);
        RegisterLoader(str_BSLookIKNote, CreateLookIKNote);
        RegisterLoader(str_BSRotAccumTransfInterpolator, CreateRotAccumTransfInterpolator);
        RegisterLoader(str_BSTreadTransfInterpolator, CreateDerivedA43370);
        RegisterLoader(str_BSBlendTreadTransfInterpolator, BSBlendTreadTransfInterpolator_CreateObject);
        RegisterLoader(str_BSMultiTargetTreadTransfController, BSMultiTargetTreadTransfController_CreateObject);
        RegisterLoader(str_BSFrustumFOVController, BSFrustumFOVController_CreateObject);
        RegisterLoader(str_NiVisData, NiBoolData_CreateObject);
        RegisterPostProcessFunction(NiOldAnimationConverter_Convert);
        NiActorManager__SDMInit();
    }
}
