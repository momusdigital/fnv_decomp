// Global objects of the engine: constructor at start-up, destructor at exit. The comment after each definition is the address of its start-up function.
#include <math.h>
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct Point2 { int x; int y; };
struct Quaternion { int w; int x; int y; int z; };
struct Color { float r; float g; float b; };
struct CriticalSection { CriticalSection() { InitializeCriticalSection(data); } ~CriticalSection() { DeleteCriticalSection(data); } int data[6]; };
struct Counted { virtual void v0(); virtual void Delete(); void Release() { if (!InterlockedDecrement(&count)) Delete(); } volatile long count; };
struct Pointer { Pointer() {} ~Pointer() { if (p) p->Release(); } Counted* p; };
struct ListNode; extern ListNode* hkSingletonInitList;
struct ListNode { ListNode(int a_, int b_) : a(a_), b(b_), next(hkSingletonInitList) { hkSingletonInitList = this; } int a; int b; ListNode* next; };
inline float Sqrt(float x) { return (float)sqrt(x); }
struct RemoveAll_Class { RemoveAll_Class() {} ~RemoveAll_Class(); int data; };
struct ReleaseResources_Class { ReleaseResources_Class() {} ~ReleaseResources_Class(); int data; };
struct DestroyLocale_Class { DestroyLocale_Class() {} ~DestroyLocale_Class(); int data; };
struct ClearLights_Class { ClearLights_Class() {} ~ClearLights_Class(); int data; };
struct ImageSpaceTexture { ImageSpaceTexture() {} ~ImageSpaceTexture(); int data; };
struct ConstructStaticEmptyHolder_Class { ConstructStaticEmptyHolder_Class() {} ~ConstructStaticEmptyHolder_Class(); int data; };
struct InitializePlane_Made { InitializePlane_Made(); int data; };
struct NiPixelFormat_Made { NiPixelFormat_Made(); int data; };
struct ConstructNiMainSDM_Made { ConstructNiMainSDM_Made(); int data; };
struct ConstructRendererSDM_Made { ConstructRendererSDM_Made(); int data; };
struct ConstructStaticIntHolder_Made { ConstructStaticIntHolder_Made(); int data; };
struct SettingT_GameSettingCollection_Setting_00404a00 { SettingT_GameSettingCollection_Setting_00404a00(const char*, int); ~SettingT_GameSettingCollection_Setting_00404a00(); int data[3]; };
struct ConstructRegisteredFloatSetting_Setting_0044f4f0 { ConstructRegisteredFloatSetting_Setting_0044f4f0(const char*, float); ~ConstructRegisteredFloatSetting_Setting_0044f4f0(); int data[3]; };
struct ConstructIntSetting_Setting_0044f4f0 { ConstructIntSetting_Setting_0044f4f0(const char*, int); ~ConstructIntSetting_Setting_0044f4f0(); int data[3]; };
struct SettingT_INISettingCollection_Setting_0045d110 { SettingT_INISettingCollection_Setting_0045d110(const char*, float); ~SettingT_INISettingCollection_Setting_0045d110(); int data[3]; };
struct ConstructMemoryManager_Setting_00aa3a40 { ConstructMemoryManager_Setting_00aa3a40(); ~ConstructMemoryManager_Setting_00aa3a40(); int data[3]; };
struct Floats__4_Floats_4 { Floats__4_Floats_4(float, float, float, float); float data[4]; };
struct TESHavokUtilities_Floats_3 { TESHavokUtilities_Floats_3(float, float, float); float data[3]; };
struct TESModel_Item_00489070_24 { TESModel_Item_00489070_24(); ~TESModel_Item_00489070_24(); char data[24]; };
struct Script_Item_005aa1a0_84 { Script_Item_005aa1a0_84(); ~Script_Item_005aa1a0_84(); char data[84]; };
struct NiPointer_Empty_Item_0045cec0_4 { NiPointer_Empty_Item_0045cec0_4(); ~NiPointer_Empty_Item_0045cec0_4(); char data[4]; };
struct ConstructImpactHandle_Item_0083b7d0_36 { ConstructImpactHandle_Item_0083b7d0_36(); ~ConstructImpactHandle_Item_0083b7d0_36(); char data[36]; };
struct Init_Item_0046ffb0_8 { Init_Item_0046ffb0_8(); ~Init_Item_0046ffb0_8(); char data[8]; };
struct NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4 { NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4(); ~NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4(); char data[4]; };
struct NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4 { NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4(); ~NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4(); char data[4]; };
struct NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4 { NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4(); ~NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4(); char data[4]; };
struct Float_Getter { float* Get(); };
struct Zero4 { Zero4() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {} float x; float y; float z; float w; };
#include <xmmintrin.h>
struct Quad3 { Quad3(const Quad3& o) : v0(o.v0), v1(o.v1), v2(o.v2) {} __m128 v0; __m128 v1; __m128 v2; };
struct Quad4 { Quad4(const Quad4& o) : v0(o.v0), v1(o.v1), v2(o.v2), v3(o.v3) {} __m128 v0; __m128 v1; __m128 v2; __m128 v3; };
extern const char* ms_pcEmptyString_0109b220;
struct FixedString { FixedString() throw() : p(ms_pcEmptyString_0109b220) {} ~FixedString() throw() { if (p != ms_pcEmptyString_0109b220) InterlockedDecrement((volatile long*)(p - 8)); } const char* p; };
struct Vector3 { Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {} float x; float y; float z; };
struct Vector4 { Vector4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {} float x; float y; float z; float w; };
bool SetSlotValueIfEmpty(int, void (*)());
bool InitSettingsDefaults();
void CreateAbsorbRecord();
void Instantiate();
void CalmEffect_Create();
void ChameleonEffect_Create();
void CommandCreatureEffect_Create();
void CommandHumanoidEffect_Create();
void CreateConcussionEffect();
void CureEffect_Create();
void CureParalysis_Create();
void CureAddition_Create();
void CurePoision_CurePoision();
void DarknessEffect_Create();
void CreateDemoralizeEffect();
void DetectLifeEffect_Create();
void CreateDisintegrateArmorEffect();
void CreateDisintegrateWeaponEffect();
void CreateDispelEffect();
void CreateFrenzyEffectObject();
void CreateExtraHealth();
void CreateLightEffect();
void LimbConditionEffect_Instantiate();
void CreateOpenEffect();
void NightEyeEffect_Create();
void CreateOpenEffect_00826260();
void ParalysisEffect_Instantiate();
void Object_ConstructObject();
void ScriptEffect_Instantiate();
void ShieldEffect_Instantiate();
void SummonCreatureEffect_Instantiate();
void SunDamageEffect_Instantiate();
void CreateTelekinesisEffect();
void CreateTurnUndeadEffect();
void ValueAndConditionsEffect_Instantiate();
void ValueModifierEffect_Instantiate();
void VampirismEffect_Instantiate();
int PackBytesBigEndian(int, int, int, int);
int RegisterLoader();
int GetBaseObjectVtable();
extern const char str_FLightLODStartFadeDisplay[];
extern const char str_FShadowLODStartFadeDisplay[];
extern const char str_FSpecularLODStartFadeDisplay[];
extern const char str_ILastHDRSetting[];
extern const char str_FGrassStartFadeDistanceGrass[];
extern const char str_IAICombatMinDetection[];
extern const char str_IActorLuckSkillBase[];
extern const char str_IBarterDispositionPenalty[];
extern const char str_IPersuasionDemandDisposition[];
extern const char str_FBlockLoadDistanceLowTerrainManager[];
extern const char str_FTreeLoadDistanceTerrainManager[];
extern const float ISQRT_NEIGHBORHOOD_01093f3c;
extern const float ISQRT_SCALE_01093f40;
extern const float ISQRT_NEIGHBORHOOD_01094ef0;
extern const float ISQRT_SCALE_01094ef4;
extern const float ISQRT_NEIGHBORHOOD_010950a0;
extern const float ISQRT_SCALE_010950a4;
extern const float ISQRT_NEIGHBORHOOD_01095474;
extern const float ISQRT_SCALE_01095478;
extern const float ISQRT_NEIGHBORHOOD_01095694;
extern const float ISQRT_SCALE_01095698;
extern const float ISQRT_NEIGHBORHOOD_010956c0;
extern const float ISQRT_SCALE_010956c4;
extern const float ISQRT_NEIGHBORHOOD_010956cc;
extern const float ISQRT_SCALE_010956d0;
extern const float ISQRT_NEIGHBORHOOD_01095730;
extern const float ISQRT_SCALE_01095734;
extern const float ISQRT_NEIGHBORHOOD_01095744;
extern const float ISQRT_SCALE_01095748;
extern const float ISQRT_NEIGHBORHOOD_010957ac;
extern const float ISQRT_SCALE_010957b0;
extern const char* ms_pcEmptyString_0109b220;
extern const float ISQRT_NEIGHBORHOOD_010a2c08;
extern const float ISQRT_SCALE_010a2c0c;
extern const float ISQRT_NEIGHBORHOOD_010a2c54;
extern const float ISQRT_SCALE_010a2c58;
extern const float ISQRT_NEIGHBORHOOD_010a2d1c;
extern const float ISQRT_SCALE_010a2d20;
extern const float ISQRT_NEIGHBORHOOD_010a2d34;
extern const float ISQRT_SCALE_010a2d38;
extern const float ISQRT_NEIGHBORHOOD_010a2d4c;
extern const float ISQRT_SCALE_010a2d50;
extern const float ISQRT_NEIGHBORHOOD_010a2d90;
extern const float ISQRT_SCALE_010a2d94;
extern const char str_FLODMultTreesLOD[];
extern const char str_FRenderDepthMaxDepthImagespace[];
extern const char str_FTimePerSubStepHAVOK[];
extern const char str_FMaxTimeHAVOK[];
extern const char str_FCharControllerWarpDistSqrHAVOK[];
extern const char str_FCameraDistRagdollAnim[];
extern const char str_FHierarchyGainRagdollAnim[];
extern const char str_FVelocityDampingRagdollAnim[];
extern const char str_FAccelerationGainRagdollAnim[];
extern const char str_FVelocityGainRagdollAnim[];
extern const char str_FPositionGainRagdollAnim[];
extern const char str_FPositionMaxLinearVelocity[];
extern const char str_FPositionMaxAngularVelocity[];
extern const char str_FSnapGainRagdollAnim[];
extern const char str_FSnapMaxLinearVelocityRagdollAnim[];
extern const char str_FSnapMaxAngularVelocityRagdollAnim[];
extern const char str_FSnapMaxLinearDistanceRagdollAnim[];
extern const char str_FSnapMaxAngularDistanceRagdollAnim[];
extern const char str_FMaxTrackingDistLookIK[];
extern const char str_FMinTrackingDistLookIK[];
extern const char str_FAngleMaxLookIK[];
extern const char str_FAngleMaxEaseLookIK[];
extern const char str_FEaseAngleShutOffLookIK[];
extern const char str_FOnOffGainFootIK[];
extern const char str_FGroundAscendingGainFootIK[];
extern const char str_FGroundDescendingGainFootIK[];
extern const char str_FFootRaisedGainFootIK[];
extern const char str_FFootPlantedGainFootIK[];
extern const char str_FOriginalGroundHeightMSFootIK[];
extern const char str_FAnkleOffsetFootIK[];
extern const char str_FPelvisUpDownBiasFootIK[];
extern const char str_FPelvisOffsetDampingFootIK[];
extern const char str_FVertErrorGainFootIK[];
extern const char str_FControllerTetherLenFootIK[];
extern const char str_FMaxStepVertErrorFootIK[];
extern const char str_FMaxFootCastMilliSecFootIK[];
extern const char str_FDriveGainGrabIK[];
extern const char str_FRagdollFeedbackFootIK[];
extern __m128 kFloat_0;
extern const char str_FDesiredVelRagdollAnim[];
extern const char str_FImpulseLimitRagdollAnim[];
extern const char str_FDetectionUpdateTimeSecRagdollAnim[];
extern Point2 g_iWindDirectionX;
extern Quaternion g_kDefaultColor;
extern Quaternion IDENTITY;
extern float kDataBlock_011afe50;
extern float kDataBlock_011afed0;
extern float kDataBlock_011b012c;
extern float g_fConvexRadiusScale;
extern float kDataBlock_011b02ec;
extern float kDataBlock_011b06d0;
extern float kDataBlock_011b07d8;
extern float kDataBlock_011b0ba0;
extern float kDataBlock_011b0ba4;
extern float kDataBlock_011b0c18;
extern float kDataBlock_011b0c3c;
extern float g_fBodyBuildScale;
extern float kDataBlock_011b0f78;
extern float kDataBlock_011b1290;
extern float kDataBlock_011b15c4;
extern float g_fSphereGeometryScale;
extern float kDataBlock_011b1770;
extern float kDataBlock_011b1838;
extern float kDataBlock_011b194c;
extern float kDataBlock_011b1a50;
extern Quad4 kDataBlock_011b1c50;
extern float kDataBlock_011b1cbc;
extern float kDataBlock_011b1cd0;
extern float table_BadAllocation_011b1f34;
extern float g_fLiquidPositionScale;
extern float g_fCollisionBoxMargin;
extern float kDataBlock_011b2920;
extern float kDataBlock_011b296c;
extern float kDataBlock_011b2c1c;
extern float kDataBlock_011b2c48;
extern float kDataBlock_011b2cf4;
extern Quad3 kDataBlock_011b2e60;
extern int table_XRes_011b4fc0;
extern int table_Pointers_011b51c0;
extern float kDataBlock_011b5c40;
extern int table_DisableWelding_011b6a7c;
extern int table_DeterminismCheckFrameCounter_011b6f78;
extern int table_HkpMaterial_011b7218;
extern int table_Pointers_011b72a0;
extern int table_Pointers_011b72a4;
extern int table_Pointers_011b72a8;
extern int table_HkRangeRealAttribute_011b72ac;
extern int table_HkRangeRealAttribute_011b72b0;
extern int table_HkRangeRealAttribute_011b72b4;
extern float kDataBlock_011b7850;
extern int table_HkpWeldingUtility_011b7fe0;
extern int table_BvTreeType_011b81c4;
extern int table_HkpConstraintAtom_011b8820;
extern int table_HkpConstraintAtom_011b8828;
extern int table_Prepad_011b9170;
extern Quad4 kDataBlock_011b9240;
extern int table_Type_011b9560;
extern int table_Type_011b9840;
extern int table_Type_011b9934;
extern int table_HkaSkeletonMapperDataSimpleMappi_011ba090;
extern int table_HkpSerializedTrack1nInfo_011ba8a4;
extern int table_HkpMoppCodeReindexedTerminal_011bac40;
extern int table_HkxMaterialTextureStage_011bbaa0;
extern int table_HkxAttribute_011bbc80;
extern int table_HkMonitorStreamStringMapStringMa_011bbe08;
extern int table_HkColor_011bc1c4;
extern int table_HkClassEnumItem_011bc318;
extern int table_HkClass_011bc3f4;
extern int table_OriginalSkeletonName_011bc6a8;
extern int table_Pointers_011bce30;
extern int table_Atoms_011bd100;
extern int table_CallbackFunc_011bd228;
extern int table_PerVertexFloats_011bd5d8;
extern int table_Name_011bd7d0;
extern int table_Name_011bd888;
extern int table_Type_011bd8f8;
extern int table_IndexType_011bd990;
extern char fShadowLODDefaultStartFade;
extern char fLightLODDefaultStartFade;
extern char fSpecularLODDefaultStartFade;
extern char fGrassDefaultStartFadeDistance;
extern char fDefaultBlockLoadDistanceLow;
extern char fDefaultTreeLoadDistance;
extern Color ZERO_011f426c;
extern Point2 g_kZeroPoint2;
extern Color g_kColorZero;
Quaternion g_uiFallbackQuatW = IDENTITY; // 0x00fb4a20
Quaternion g_kRotKeyFallbackColor = g_kDefaultColor; // 0x00fb4a50
FixedString g_kEndTextKeyName; // 0x00fb4d50
FixedString g_kStartTextKeyName; // 0x00fb4d70
float ISQRT_ADDITIVE_CONSTANT_011f3ff0 = 1.000311017036438 / (float)sqrt(0.9590659737586975); // 0x00fb51c0
float ISQRT_ADDITIVE_CONSTANT_011f4010 = 1.000311017036438 / (float)sqrt(0.9590659737586975); // 0x00fb5270
CriticalSection g_kMorpherTaskPoolLock; // 0x00fb54e0
ReleaseResources_Class g_ppFreeMorpherTasks; // 0x00fb5500
CriticalSection g_NiObjectNETExtraDataLock; // 0x00fb5670
Pointer g_spDefaultAlphaProperty; // 0x00fb56b0
ConstructNiMainSDM_Made g_Object_011f4414; // 0x00fb56c0
Pointer g_spDefaultVertexColorProperty; // 0x00fb5750
Pointer g_spDefaultZBufferProperty; // 0x00fb5780
CriticalSection g_kTextureListCriticalSection; // 0x00fb5800
NiPixelFormat_Made gNiPoint3StartupDst; // 0x00fb5860
CriticalSection _fnv_NiStreamCriticalSection; // 0x00fb5890
CriticalSection g_Object_011f4900; // 0x00fb5910
Pointer lastProperty; // 0x00fb5990
FixedString g_kEmptyFixedString; // 0x00fb5a10
float ISQRT_ADDITIVE_CONSTANT_011f4a00 = 1.000311017036438 / (float)sqrt(0.9590659737586975); // 0x00fb5a50
Pointer g_spDefaultStencilProperty; // 0x00fb5ae0
Pointer g_pkSharedCachedProperty; // 0x00fb5bf0
Pointer g_spSharedImageConverter; // 0x00fb5c40
Pointer g_spDefaultShadeProperty; // 0x00fb5db0
CriticalSection g_kPaletteListCriticalSection; // 0x00fb6090
Pointer g_spDefaultCullingProperty; // 0x00fb6150
Pointer g_Object_011f5ed4; // 0x00fb6340
Pointer g_spDefaultFogProperty; // 0x00fb64d0
Pointer g_Object_011f5f50; // 0x00fb6520
CriticalSection g_kMetricsCriticalSection; // 0x00fb65e0
Pointer ms_pAlphaProperty; // 0x00fb9510
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_kTreeDistanceMultSetting(str_FLODMultTreesLOD, 1.20000005f); // 0x00fb9520
Pointer g_pkRenderer_011f9508; // 0x00fb95f0
Pointer g_spDefaultStageTexture; // 0x00fb9600
Pointer g_spDefaultNormalMap; // 0x00fb9610
Pointer g_pkC0BC90DefaultTexture; // 0x00fb9620
Pointer g_spDefaultGlossTexture; // 0x00fb9630
Pointer g_pkB7C1F0DefaultTexture; // 0x00fb9640
Pointer g_spWindowEnvironmentMap01; // 0x00fb9650
Pointer g_spWindowEnvironmentMap02; // 0x00fb9660
Pointer g_spHiddenSourceTexture; // 0x00fb9670
Pointer g_defaultTexture; // 0x00fb9680
Pointer g_spDefaultShaderTexture; // 0x00fb9690
Pointer g_spAttenuationTexture; // 0x00fb96a0
Pointer g_spAttenuationTextureAlias; // 0x00fb96b0
Pointer g_spNoiseTexturePrimary; // 0x00fb96c0
Pointer g_spNoiseTextureAlternate; // 0x00fb96d0
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4 ms_apShaders[35]; // 0x00fb96e0
Pointer g_spDefaultCubeMap; // 0x00fb9710
Pointer g_spReloadShadersTexture; // 0x00fb9720
Pointer g_spShadowSceneCamera; // 0x00fb9730
Point2 g_iWindDirectionFirst = g_iWindDirectionX; // 0x00fb9740
Pointer g_pGrassPassTexture_0; // 0x00fb9760
Pointer g_pGrassPassTexture_1; // 0x00fb9770
Pointer g_spCurrentAccumulator; // 0x00fb9780
Pointer g_spCurrentAccumulator_011f95f0; // 0x00fb9790
Quaternion g_fRectCenterX = g_kDefaultColor; // 0x00fb97a0
InitializePlane_Made g_kWaterFogPlane; // 0x00fb97d0
Quaternion g_kRendererInitColor = g_kDefaultColor; // 0x00fb97e0
Point2 reloadCurrent = g_kZeroPoint2; // 0x00fb9810
Point2 reloadPrevious = g_kZeroPoint2; // 0x00fb9830
Pointer g_spRenderPassTree; // 0x00fb9950
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4 g_apRefObjectStack[10]; // 0x00fb99a0
Zero4 g_afLightPositionRadiusArray[10]; // 0x00fb9a60
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4 shaderModel1Programs[208]; // 0x00fb9b60
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4 g_aspShadowLightVertexShaders[156]; // 0x00fb9b90
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4 g_passTable[759]; // 0x00fb9bc0
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4 g_aspSecondMapConstantEntries[22]; // 0x00fb9bf0
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4 g_aspFirstMapConstantEntries[22]; // 0x00fb9c20
Pointer g_splatterWhiteFlashTexture; // 0x00fb9c70
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4 g_aPtrA[3]; // 0x00fb9ce0
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4 g_aPtrB[6]; // 0x00fb9d10
Zero4 g_Object_011ff768[8]; // 0x00fb9da0
Zero4 g_Object_011ff7e8[8]; // 0x00fb9e70
Zero4 g_kColorA[3]; // 0x00fb9f60
Zero4 g_kColorD[3]; // 0x00fb9fb0
Quaternion g_kDisplacementLineConstant0 = g_kDefaultColor; // 0x00fba040
Quaternion g_kDisplacementLineConstant1 = g_kDefaultColor; // 0x00fba070
Pointer g_spParticleGeometry; // 0x00fba100
Zero4 g_kTallGrassLightDirection[9]; // 0x00fba1f0
ImageSpaceTexture ImageSpaceEffectHDR_spAdaptedLight; // 0x00fba2d0
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4 g_aspSmall[2]; // 0x00fba480
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4 g_aspLarge[4]; // 0x00fba4b0
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4 g_spSharedResource[1]; // 0x00fba4e0
Zero4 g_kLeafLightDirection[6]; // 0x00fba550
Pointer g_spDistantTreeTextureAtlas; // 0x00fba6d0
Pointer g_spPipboyScanlinesTexture; // 0x00fba750
Pointer g_spPipboyDistortionMap; // 0x00fba760
Pointer g_spBB8590Shared; // 0x00fba770
Pointer spObjA; // 0x00fba780
Pointer spObjB; // 0x00fba790
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4 g_aspLighting30VertexOrPixelShaders_0[50]; // 0x00fba7a0
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4 g_aspLighting30VertexOrPixelShaders_1[50]; // 0x00fba7d0
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4 g_aspLighting30VertexShaders[57]; // 0x00fba800
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4 shaderStates[112]; // 0x00fba830
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4 shaderResources[17]; // 0x00fba860
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4 shaderSettings[10]; // 0x00fba890
Pointer g_ISTex0; // 0x00fba940
Pointer g_ISTex1; // 0x00fba950
Pointer g_ISTex2; // 0x00fba960
Pointer g_spBoltGeometry; // 0x00fba970
int NiFloatKey_LoaderRegistered_01201f8c = RegisterLoader(); // 0x00fbaa20
int NiFloatKey_LoaderRegistered_01201f98 = RegisterLoader(); // 0x00fbaa50
int NiFloatKey_LoaderRegistered_01201fa4 = RegisterLoader(); // 0x00fbaa80
Pointer ms_spShared; // 0x00fbaaf0
Pointer g_Object_01201fd0; // 0x00fbab20
Zero4 g_kNoLightingFogParams[2]; // 0x00fbabb0
Zero4 g_kNoLightingWaterFogParams[2]; // 0x00fbabf0
Pointer g_spDecalShaderDeclaration; // 0x00fbac50
Pointer g_spSkinnedDecalShaderDeclaration; // 0x00fbac60
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4 g_aiPassIndex_ce40[33]; // 0x00fbac90
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4 g_aiPassIndex_fd20[26]; // 0x00fbace0
NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4 g_apvBD4000Shaders[30]; // 0x00fbad90
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_012023dc(str_FRenderDepthMaxDepthImagespace, 10000.0f); // 0x00fbae00
Point2 g_fSunPositionX = g_kZeroPoint2; // 0x00fbae50
CriticalSection g_kParticleUpdateTaskLock; // 0x00fbb110
ReleaseResources_Class g_pParticleUpdateTaskPool; // 0x00fbb130
float GAME_TO_HAVOK_SCALE_01204400 = 1.0f / kDataBlock_011afe50; // 0x00fbc9e0
float GAME_TO_HAVOK_SCALE_012677d8 = 1.0f / kDataBlock_011afed0; // 0x00fbca20
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267b10(str_FTimePerSubStepHAVOK, 0.00800000038f); // 0x00fbcba0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_kMaxLeftoverTimeSetting(str_FMaxTimeHAVOK, 0.0166666675f); // 0x00fbcc10
float GAME_TO_HAVOK_SCALE_01267bac = 1.0f / kDataBlock_011b012c; // 0x00fbccb0
float GAME_TO_HAVOK_SCALE_01267bcc = 1.0f / g_fConvexRadiusScale; // 0x00fbccd0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_kDynamicMotionDistanceSqrSetting(str_FCharControllerWarpDistSqrHAVOK, 6000000.0f); // 0x00fbcd10
Pointer FNV_g_refCounted; // 0x00fbcd40
float GAME_TO_HAVOK_SCALE_01267c20 = 1.0f / kDataBlock_011b02ec; // 0x00fbcd50
ConstructRegisteredFloatSetting_Setting_0044f4f0 originalRuntimeFloatSetting37(str_FCameraDistRagdollAnim, 1000.0f); // 0x00fbce30
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267c78(str_FHierarchyGainRagdollAnim, 0.170000002f); // 0x00fbce60
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267c84(str_FVelocityDampingRagdollAnim, 0.0f); // 0x00fbce90
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267c90(str_FAccelerationGainRagdollAnim, 1.0f); // 0x00fbcec0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267c9c(str_FVelocityGainRagdollAnim, 0.600000024f); // 0x00fbcef0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267ca8(str_FPositionGainRagdollAnim, 0.0500000007f); // 0x00fbcf20
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267cb4(str_FPositionMaxLinearVelocity, 14.0f); // 0x00fbcf50
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267cc0(str_FPositionMaxAngularVelocity, 18.0f); // 0x00fbcf80
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267ccc(str_FSnapGainRagdollAnim, 0.100000001f); // 0x00fbcfb0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267cd8(str_FSnapMaxLinearVelocityRagdollAnim, 3.0f); // 0x00fbcfe0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267ce4(str_FSnapMaxAngularVelocityRagdollAnim, 0.300000012f); // 0x00fbd010
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267cf0(str_FSnapMaxLinearDistanceRagdollAnim, 0.300000012f); // 0x00fbd040
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267cfc(str_FSnapMaxAngularDistanceRagdollAnim, 1.0f); // 0x00fbd070
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_kMaxTrackingDistanceSetting(str_FMaxTrackingDistLookIK, 1500.0f); // 0x00fbd0a0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_kMinTrackingDistanceSetting(str_FMinTrackingDistLookIK, 12.0f); // 0x00fbd0d0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267d20(str_FAngleMaxLookIK, 3.5f); // 0x00fbd100
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267d2c(str_FAngleMaxEaseLookIK, 1.0f); // 0x00fbd130
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267d38(str_FEaseAngleShutOffLookIK, 0.5f); // 0x00fbd160
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267d44(str_FOnOffGainFootIK, 0.00999999978f); // 0x00fbd190
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267d50(str_FGroundAscendingGainFootIK, 0.349999994f); // 0x00fbd1c0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267d5c(str_FGroundDescendingGainFootIK, 0.300000012f); // 0x00fbd1f0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267d68(str_FFootRaisedGainFootIK, 0.200000003f); // 0x00fbd220
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267d74(str_FFootPlantedGainFootIK, 1.0f); // 0x00fbd250
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267d8c(str_FOriginalGroundHeightMSFootIK, -0.109999999f); // 0x00fbd2a0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_kAngleDifferenceSetting(str_FAnkleOffsetFootIK, 0.200000003f); // 0x00fbd2d0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267da4(str_FPelvisUpDownBiasFootIK, 0.75f); // 0x00fbd300
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267db0(str_FPelvisOffsetDampingFootIK, 0.200000003f); // 0x00fbd330
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267dbc(str_FVertErrorGainFootIK, 0.5f); // 0x00fbd360
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267dd4(str_FControllerTetherLenFootIK, 6.0f); // 0x00fbd3b0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_kSetupAngleZSetting(str_FMaxStepVertErrorFootIK, 3.5f); // 0x00fbd3e0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267dec(str_FMaxFootCastMilliSecFootIK, 0.600000024f); // 0x00fbd410
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267df8(str_FDriveGainGrabIK, 0.25f); // 0x00fbd440
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01267e10(str_FRagdollFeedbackFootIK, 0.899999976f); // 0x00fbd490
__m128 g_vZero = kFloat_0; // 0x00fbd560
float GAME_TO_HAVOK_SCALE_01267e44 = 1.0f / kDataBlock_011b06d0; // 0x00fbd570
CriticalSection g_kArenaCriticalSection; // 0x00fbd590
float GAME_TO_HAVOK_SCALE_01267e6c = 1.0f / kDataBlock_011b07d8; // 0x00fbd5b0
float GAME_TO_HAVOK_SCALE_01268128 = 1.0f / kDataBlock_011b0ba0; // 0x00fbd670
CriticalSection g_kCloneCriticalSection; // 0x00fbd6d0
float GAME_TO_HAVOK_SCALE_01268170 = 1.0f / kDataBlock_011b0ba4; // 0x00fbd730
float GAME_TO_HAVOK_SCALE_01268184 = 1.0f / kDataBlock_011b0c18; // 0x00fbd770
float GAME_TO_HAVOK_SCALE_012681a4 = 1.0f / kDataBlock_011b0c3c; // 0x00fbd7f0
float GAME_TO_HAVOK_SCALE_012681c8 = 1.0f / g_fBodyBuildScale; // 0x00fbd850
int table_HkReferencedObjectLock_011b0cec = GetBaseObjectVtable(); // 0x00fbd8b0
ListNode table_HkReferencedObjectLock_011b0cf8(17589072, 13173728); // 0x00fbd8e0
ListNode table_HkDebugDisplay_011b0f00(17590744, 13213568); // 0x00fbd900
float GAME_TO_HAVOK_SCALE_012681e4 = 1.0f / kDataBlock_011b0f78; // 0x00fbd920
float GAME_TO_HAVOK_SCALE_012681f8 = 1.0f / kDataBlock_011b1290; // 0x00fbd960
CriticalSection g_kSharedCriticalSection; // 0x00fbd9c0
float GAME_TO_HAVOK_SCALE_01268260 = 1.0f / kDataBlock_011b15c4; // 0x00fbda80
float GAME_TO_HAVOK_SCALE_01268284 = 1.0f / g_fSphereGeometryScale; // 0x00fbdae0
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_01268298(str_FDesiredVelRagdollAnim, 15.0f); // 0x00fbdb20
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_012682a4(str_FImpulseLimitRagdollAnim, 1500.0f); // 0x00fbdb50
ConstructRegisteredFloatSetting_Setting_0044f4f0 g_Object_012682b0(str_FDetectionUpdateTimeSecRagdollAnim, 5.0f); // 0x00fbdb80
float GAME_TO_HAVOK_SCALE_012682c4 = 1.0f / kDataBlock_011b1770; // 0x00fbdbb0
float GAME_TO_HAVOK_SCALE_012682c8 = 1.0f / kDataBlock_011b1838; // 0x00fbdbf0
Pointer g_kTriStripsShapeEntry; // 0x00fbdc70
float GAME_TO_HAVOK_SCALE_01268300 = 1.0f / kDataBlock_011b194c; // 0x00fbdc80
float GAME_TO_HAVOK_SCALE_01268328 = 1.0f / kDataBlock_011b1a50; // 0x00fbdd00
ListNode table_HkError_011b1c14(17598264, 0); // 0x00fbdda0
ListNode table_HkFileSystem_011b1c24(17598272, 0); // 0x00fbddc0
Quad4 g_kIdentityTransformC8C = kDataBlock_011b1c50; // 0x00fbdde0
float GAME_TO_HAVOK_SCALE_012683c4 = 1.0f / kDataBlock_011b1cbc; // 0x00fbde50
float GAME_TO_HAVOK_SCALE_012683d8 = 1.0f / kDataBlock_011b1cd0; // 0x00fbde90
float GAME_TO_HAVOK_SCALE_012683fc = 1.0f / table_BadAllocation_011b1f34; // 0x00fbdf30
ListNode table_HkDummySingleton_011b2024(17600228, 13351360); // 0x00fbdf90
float GAME_TO_HAVOK_SCALE_01268428 = 1.0f / g_fLiquidPositionScale; // 0x00fbdfb0
float GAME_TO_HAVOK_SCALE_0126844c = 1.0f / g_fCollisionBoxMargin; // 0x00fbe050
float GAME_TO_HAVOK_SCALE_01268690 = 1.0f / kDataBlock_011b2920; // 0x00fbe540
float GAME_TO_HAVOK_SCALE_012686a8 = 1.0f / kDataBlock_011b296c; // 0x00fbe580
float GAME_TO_HAVOK_SCALE_012686e0 = 1.0f / kDataBlock_011b2c1c; // 0x00fbe660
float GAME_TO_HAVOK_SCALE_012686e4 = 1.0f / kDataBlock_011b2c48; // 0x00fbe680
float GAME_TO_HAVOK_SCALE_012686f0 = 1.0f / kDataBlock_011b2cf4; // 0x00fbe6a0
Quad3 g_kIdentityQsTransform = kDataBlock_011b2e60; // 0x00fbe6e0
ListNode table_HkBuiltinTypeRegistry_011b4df4(17627228, 13924384); // 0x00fbeba0
int kDataBlock_011b5030 = table_XRes_011b4fc0; // 0x00fbed80
int kDataBlock_011b53c0 = table_Pointers_011b51c0; // 0x00fbefb0
int kDataBlock_011b54e0 = table_HkpWeldingUtility_011b7fe0; // 0x00fbf030
int kDataBlock_011b5848 = table_HkpWeldingUtility_011b7fe0; // 0x00fbf1f0
float GAME_TO_HAVOK_SCALE_01268fb4 = 1.0f / kDataBlock_011b5c40; // 0x00fbf2e0
int g_iSweptTransformViewerSecondId = PackBytesBigEndian(200, 200, 255, 80); // 0x00fbf300
int g_iSweptTransformViewerFirstId = PackBytesBigEndian(200, 255, 200, 150); // 0x00fbf320
int g_iShapeDisplayViewerFirstSetting = PackBytesBigEndian(240, 240, 240, 255); // 0x00fbf350
int g_iShapeDisplayViewerSecondSetting = PackBytesBigEndian(120, 120, 120, 255); // 0x00fbf380
int g_iPhantomGeometryId = PackBytesBigEndian(240, 200, 0, 200); // 0x00fbf3a0
ListNode table_HkpUserShapePhantomTypeIdentifie_011b5f40(17636436, 14051120); // 0x00fbf3c0
int g_iConvexRadiusViewerTag = PackBytesBigEndian(140, 240, 140, 140); // 0x00fbf3e0
int g_iConvexRadiusViewerGeometryTag = PackBytesBigEndian(70, 200, 70, 140); // 0x00fbf410
int kDataBlock_011b6aa0 = table_DisableWelding_011b6a7c; // 0x00fbf680
ListNode table_HkTraceStream_011b6ca0(17644748, 14187408); // 0x00fbf700
int kDataBlock_011b6fb8 = table_DeterminismCheckFrameCounter_011b6f78; // 0x00fbf720
int kDataBlock_011b7240 = table_HkpMaterial_011b7218; // 0x00fbfa90
int kDataBlock_011b73e0 = table_Pointers_011b72a0; // 0x00fbfb30
int kDataBlock_011b74b8 = table_Pointers_011b72a4; // 0x00fbfb70
int kDataBlock_011b74d0 = table_Pointers_011b72a8; // 0x00fbfbb0
int kDataBlock_011b74e8 = table_HkRangeRealAttribute_011b72ac; // 0x00fbfbf0
int kDataBlock_011b7500 = table_HkRangeRealAttribute_011b72b0; // 0x00fbfc30
int kDataBlock_011b7518 = table_HkRangeRealAttribute_011b72b4; // 0x00fbfca0
ListNode table_HkStackTracer_011b76d4(17649612, 0); // 0x00fbfe10
ListNode table_HkVtableClassRegistry_011b7814(17650608, 14383456); // 0x00fbfe30
ListNode table_HkDefaultClassNameRegistry_011b7824(17650632, 14383552); // 0x00fbfe50
ListNode table_HkTypeInfoRegistry_011b7834(17650660, 14383648); // 0x00fbfe70
float ISQRT_ADDITIVE_CONSTANT_01269b24 = 1.000311017036438 / (float)sqrt(0.9590659737586975); // 0x00fbfe90
float GAME_TO_HAVOK_SCALE_01269b20 = 1.0f / kDataBlock_011b7850; // 0x00fbfee0
ListNode table_HkVersionPatchManager_011b78dc(17654340, 14393824); // 0x00fbff80
ListNode table_HkSerializeDeprecated_011b7948(17654488, 14394896); // 0x00fbffa0
int kDataBlock_011b81d0 = table_BvTreeType_011b81c4; // 0x00fc0110
ListNode table_HkSystemClock_011b8330(17661036, 14520224); // 0x00fc0160
ListNode table_HkProcessFactory_011b83ac(17661084, 14521680); // 0x00fc0180
ListNode table_HkpUserShapeDisplayBuilder_011b8520(17662128, 14548176); // 0x00fc01a0
ListNode table_HkpUserConvexRadiusBuilder_011b8660(17662512, 14566368); // 0x00fc01c0
int kDataBlock_011b8b30 = table_HkpConstraintAtom_011b8820; // 0x00fc01e0
int kDataBlock_011b8b90 = table_HkpConstraintAtom_011b8828; // 0x00fc0590
int kDataBlock_011b9198 = table_Prepad_011b9170; // 0x00fc08f0
Quad4 kIdentityMatrix4 = kDataBlock_011b9240; // 0x00fc09a0
int kDataBlock_011b9570 = table_Type_011b9560; // 0x00fc0ad0
int kDataBlock_011b9850 = table_Type_011b9840; // 0x00fc0b20
int kDataBlock_011b9940 = table_Type_011b9934; // 0x00fc0e90
int kDataBlock_011ba190 = table_HkaSkeletonMapperDataSimpleMappi_011ba090; // 0x00fc1690
int kDataBlock_011ba958 = table_HkpSerializedTrack1nInfo_011ba8a4; // 0x00fc1eb0
int kDataBlock_011bacb0 = table_HkpMoppCodeReindexedTerminal_011bac40; // 0x00fc2180
int kDataBlock_011bb400 = table_HkpWeldingUtility_011b7fe0; // 0x00fc2e30
int kDataBlock_011bbae0 = table_HkxMaterialTextureStage_011bbaa0; // 0x00fc3430
int kDataBlock_011bbec0 = table_HkMonitorStreamStringMapStringMa_011bbe08; // 0x00fc38f0
int kDataBlock_011bbf68 = table_HkColor_011bc1c4; // 0x00fc3930
int kDataBlock_011bc3a0 = table_HkClassEnumItem_011bc318; // 0x00fc3bb0
int kDataBlock_011bc4d8 = table_HkClass_011bc3f4; // 0x00fc3bf0
int kDataBlock_011bc718 = table_OriginalSkeletonName_011bc6a8; // 0x00fc4070
int kDataBlock_011bce98 = table_Pointers_011bce30; // 0x00fc4b60
int kDataBlock_011bd158 = table_Atoms_011bd100; // 0x00fc5220
int kDataBlock_011bd250 = table_CallbackFunc_011bd228; // 0x00fc5630
int kDataBlock_011bd2f8 = table_HkpWeldingUtility_011b7fe0; // 0x00fc5830
int kDataBlock_011bd5fc = table_PerVertexFloats_011bd5d8; // 0x00fc64e0
int kDataBlock_011bd7f8 = table_Name_011bd7d0; // 0x00fc6b30
int kDataBlock_011bd8b0 = table_Name_011bd888; // 0x00fc6bc0
int kDataBlock_011bd908 = table_Type_011bd8f8; // 0x00fc6c50
int kDataBlock_011bd9a0 = table_IndexType_011bd990; // 0x00fc6ce0
int kDataBlock_011bdab0 = table_HkxAttribute_011bbc80; // 0x00fc6ec0
int kDataBlock_011bdb24 = table_HkxAttribute_011bbc80; // 0x00fc6fb0
int kDataBlock_011bdb74 = table_HkxAttribute_011bbc80; // 0x00fc7030
RemoveAll_Class g_kE6EC20List; // 0x00fc72c0
ConstructRendererSDM_Made g_Object_0126f104; // 0x00fc72d0
CriticalSection g_kDepthStencilBufferListLock; // 0x00fc73e0
ClearLights_Class g_pDepthStencilListHead; // 0x00fc7400
DestroyLocale_Class g_Object_0126fbb4; // 0x00fc78bc
ConstructStaticIntHolder_Made g_Object_0126fc48; // 0x00fc791c
ConstructStaticEmptyHolder_Class g_Object_0126fc95; // 0x00fc793c
